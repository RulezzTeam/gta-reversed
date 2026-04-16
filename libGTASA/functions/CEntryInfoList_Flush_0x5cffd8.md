# Function: `Flush`

> **Qualified Name:** `CEntryInfoList::Flush`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cffd8` |
| **Signature** | `void Flush(CEntryInfoList * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEntryInfoList` |
| **Class** | `CEntryInfoList` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x5cffd8` .. `0x5d007b` |

## Function Metadata

**Comment:**

EntryInfoList.cpp:18
DWARF DIE: 9bbba6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Flush(CEntryInfoList * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5cffd8
 * Qualified namespace: CEntryInfoList
 * Class / struct (namespace): CEntryInfoList
 * Signature: void Flush(CEntryInfoList * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: CEntryInfoNode * | CEntryInfoNode
 * TYPE: CEntryInfoNodePool * | CEntryInfoNodePool
 * TYPE: CEntryInfoList * | CEntryInfoList
 */

/* EntryInfoList.cpp:18
   DWARF DIE: 9bbba6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Flush(CEntryInfoList * this) */

void __thiscall CEntryInfoList::Flush(CEntryInfoList *this)

{
  CEntryInfoNodePool *pCVar1;
  CEntryInfoNode *pCVar2;
  int iVar3;
  CEntryInfoNode *pCVar4;
  CEntryInfoNode *pCVar5;
  
                    /* Unresolved local var: CEntryInfoNode * pNode@[???] */
  pCVar4 = this->m_pHead;
  pCVar5 = pCVar4;
  if (pCVar4 != (CEntryInfoNode *)0x0) {
    while( true ) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CEntryInfoNode * pOldNode@[???] */
      pCVar2 = pCVar4->m_pNext;
                    /* Begin: inline void Remove(CEntryInfoNode * this, CEntryInfoList * list) */
      if (pCVar5 == pCVar4) {
        this->m_pHead = pCVar2;
        pCVar5 = pCVar4->m_pPrevious;
      }
      else {
        pCVar5 = pCVar4->m_pPrevious;
      }
      if (pCVar5 != (CEntryInfoNode *)0x0) {
        pCVar5->m_pNext = pCVar4->m_pNext;
      }
      if (pCVar4->m_pNext != (CEntryInfoNode *)0x0) {
        pCVar4->m_pNext->m_pPrevious = pCVar4->m_pPrevious;
      }
                    /* Begin: inline void operator_delete(void * pVoid) */
      pCVar1 = CPools::ms_pEntryInfoNodePool;
                    /* Begin: inline void Delete(CPool<CEntryInfoNode,_CEntryInfoNode> * this,
                       CEntryInfoNode * pT)
                       Unresolved local var: int32 index@[???] */
      iVar3 = (int)((long)pCVar4 - (long)CPools::ms_pEntryInfoNodePool->m_aStorage >> 3) *
              -0x33333333;
                    /* Begin: inline void SetIsFree(CPool<CEntryInfoNode,_CEntryInfoNode> * this,
                       int32 index, bool bIsFree) */
      CPools::ms_pEntryInfoNodePool->m_aFlags[iVar3] =
           CPools::ms_pEntryInfoNodePool->m_aFlags[iVar3] | 0x80;
      if (iVar3 < pCVar1->m_nFreeIndex) {
        pCVar1->m_nFreeIndex = iVar3;
      }
      if (pCVar2 == (CEntryInfoNode *)0x0) break;
      pCVar4 = pCVar2;
      pCVar5 = this->m_pHead;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cffd8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000029, 8)` | Load value from memory address |
| 1 | `0x5cffd8` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5cffdc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x5cffdc` | **CBRANCH** | `` | `(ram, 0x5d0078, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5cffdc` | **COPY** | `(unique, 0x100000cc, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 5 | `0x5cfff8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000031, 8)` | Load value from memory address |
| 6 | `0x5cfff8` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5cfffc` | **COPY** | `(unique, 0x100000bc, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 8 | `0x5cfffc` | **COPY** | `(unique, 0x100000c4, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 9 | `0x5d0000` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x5d0000` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100000bc, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x5d0000` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100000c4, 8), (unique, 0x100000cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x5d0000` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x5d0000` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5d0004` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4058, 8)` | Integer equality comparison (==) |
| 15 | `0x5d0008` | **CBRANCH** | `` | `(ram, 0x5d0068, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5d000c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x5d000c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5d0014` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x5d0014` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5d0018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4068, 8)` | Store value to memory address |
| 21 | `0x5d0018` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(unique, 0x100000aa, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5d0018` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5d001c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x5d001c` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(unique, 0x100000aa, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x5d001c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5d0020` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x5d0020` | **CBRANCH** | `` | `(ram, 0x5d002c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5d0024` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x5d0024` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5d0028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4068, 8)` | Store value to memory address |
| 31 | `0x5d0028` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5d0028` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5d002c` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5d002c` | **COPY** | `(unique, 0x100000b4, 8)` | `(ram, 0xcc3bb0, 8)` | Direct copy/assignment of a value |
| 35 | `0x5d0030` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000071, 8)` | Load value from memory address |
| 36 | `0x5d0030` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 37 | `0x5d0030` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5d0030` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5d0034` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x100000d4, 8), (unique, 0x100000dc, 8)` | Integer subtraction |
| 40 | `0x5d0034` | **CAST** | `(unique, 0x100000d4, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 41 | `0x5d0034` | **CAST** | `(unique, 0x100000dc, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 42 | `0x5d0038` | **INT_SRIGHT** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 43 | `0x5d003c` | **INT_MULT** | `(register, 0x4058, 4)` | `(unique, 0x10000014, 4), (const, 0xcccccccd, 4)` | Integer multiplication |
| 44 | `0x5d0040` | **SUBPIECE** | `(unique, 0x10000014, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x5d0040` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 46 | `0x5d0040` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 47 | `0x5d0044` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x5d0044` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 49 | `0x5d0048` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 50 | `0x5d004c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x5d004c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 52 | `0x5d004c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5d0050` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x5d0050` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b4, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5d0058` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4058, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 56 | `0x5d0058` | **CBRANCH** | `` | `(ram, 0x5d0060, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x5d005c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4058, 4)` | Store value to memory address |
| 58 | `0x5d005c` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5d005c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b4, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5d0060` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 61 | `0x5d0060` | **CBRANCH** | `` | `(ram, 0x5cfff8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 62 | `0x5d0060` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5d0068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000091, 8), (register, 0x4050, 8)` | Store value to memory address |
| 64 | `0x5d0068` | **INDIRECT** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5d0068` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5d006c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x5d006c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5d0070` | **INT_NOTEQUAL** | `(unique, 0x100000a9, 1)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x5d0070` | **CBRANCH** | `` | `(ram, 0x5d0014, 1), (unique, 0x100000a9, 1)` | Conditional branch based on boolean condition |
| 70 | `0x5d0070` | **MULTIEQUAL** | `(unique, 0x100000a1, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5d0070` | **MULTIEQUAL** | `(unique, 0x100000aa, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x5d0078` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 73 | `0x5d0078` | **COPY** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8)` | Direct copy/assignment of a value |
| 74 | `0x5d0078` | **MULTIEQUAL** | `(ram, 0xcc3bb0, 8)` | `(ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (register, 0x4058, 4) | ? | — | 51 | 248 | 197 |
| pCVar2 | (register, 0x4050, 8) | ? | — | 14 | 250 | 236 |
| pCVar1 | (unique, 0x100000b4, 8) | ? | — | 238 | 249 | 11 |
| this | (register, 0x4000, 8) | ? | — | 227 | 240 | 13 |
| pCVar5 | (unique, 0x100000a1, 8) | ? | — | 96 | 242 | 146 |
| pCVar5 | (unique, 0x100000c4, 8) | ? | — | 178 | 251 | 73 |
| pCVar5 | (unique, 0x100000cc, 8) | ? | — | 178 | 252 | 74 |
| pCVar5 | (register, 0x4060, 8) | ? | — | 19 | 178 | 159 |
| pCVar5 | (register, 0x4060, 8) | ? | — | 95 | 242 | 147 |
| pCVar5 | (register, 0x4060, 8) | ? | — | 26 | 242 | 216 |
| pCVar4 | (unique, 0x100000bc, 8) | ? | — | 176 | 250 | 74 |
| pCVar4 | (register, 0x4058, 8) | ? | — | 19 | 253 | 234 |
| pCVar4 | (register, 0x4060, 8) | ? | — | 1 | 252 | 251 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntryInfoList * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar5 | (unique, 0x100000a1, 8) | 0x5d0070 | INT_NOTEQUAL@0x5d0070, PTRSUB@0x5d0018 |
| pCVar5 | (register, 0x4060, 8) | 0x5d0000 | INT_EQUAL@0x5d0004 |
| pCVar4 | (register, 0x4058, 8) | 0x5d0000 | PTRSUB@0x5d0000, INT_EQUAL@0x5d0004, PTRSUB@0x5d006c, PTRSUB@0x5d000c, PTRSUB@0x5d0014,... |

### SSA Def-Use Graph

Nodes: 13 | Edges: 43

## Decompiler AST

Nodes: 164 | Edges: 163

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5cffd8 | — |
| block_1 | BlockNode | B1 | 0x5d0000 | — |
| block_2 | BlockNode | B2 | 0x5d0068 | — |
| block_3 | BlockNode | B3 | 0x5d000c | — |
| block_4 | BlockNode | B4 | 0x5d0070 | — |
| block_5 | BlockNode | B5 | 0x5d0014 | — |
| block_6 | BlockNode | B6 | 0x5d001c | — |
| block_7 | BlockNode | B7 | 0x5d0024 | — |
| block_8 | BlockNode | B8 | 0x5d002c | — |
| block_9 | BlockNode | B9 | 0x5d005c | — |
| block_10 | BlockNode | B10 | 0x5d0060 | — |
| block_11 | BlockNode | B11 | 0x5d0078 | — |
| block_12 | BlockNode | B12 | 0x5cfff8 | — |
| stmt_0 | StmtNode | load | 0x5cffd8 | 0 |
| expr_1 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x10000029, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5cffd8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5cffdc | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5cffdc | 3 |
| expr_7 | ExprNode | None (ram, 0x5d0078, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5cffdc | 4 |
| expr_9 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4060, 8) | — | — |
| stmt_10 | StmtNode | load | 0x5cfff8 | 5 |
| expr_11 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x10000031, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5cfff8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5cfffc | 7 |
| expr_15 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4050, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5cfffc | 8 |
| expr_17 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4060, 8) | — | — |
| stmt_18 | StmtNode | load | 0x5d0000 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d0000 | 10 |
| expr_21 | ExprNode | (register, 0x4058, 8) (unique, 0x100000bc, 8), (register, 0x4060, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d0000 | 11 |
| expr_23 | ExprNode | (register, 0x4060, 8) (unique, 0x100000c4, 8), (unique, 0x100000cc, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d0000 | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bb0, 8) (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d0000 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d0004 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4058, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x5d0008 | 15 |
| expr_31 | ExprNode | None (ram, 0x5d0068, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x5d000c | 16 |
| expr_33 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d000c | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | load | 0x5d0014 | 18 |
| expr_37 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d0014 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | store | 0x5d0018 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4068, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d0018 | 21 |
| expr_43 | ExprNode | (ram, 0xcc3bb0, 8) (unique, 0x100000aa, 8), (const, 0x20, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d0018 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a1, 8), (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | load | 0x5d001c | 23 |
| expr_47 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d001c | 24 |
| expr_49 | ExprNode | (ram, 0xcc3bb0, 8) (unique, 0x100000aa, 8), (ram, 0xcc3bb0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d001c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d0020 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x5d0020 | 27 |
| expr_55 | ExprNode | None (ram, 0x5d002c, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | load | 0x5d0024 | 28 |
| expr_57 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d0024 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | store | 0x5d0028 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4068, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d0028 | 31 |
| expr_63 | ExprNode | (ram, 0xcc3bb0, 8) (ram, 0xcc3bb0, 8), (const, 0x28, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d0028 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4060, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d002c | 33 |
| expr_67 | ExprNode | (ram, 0xcc3bb0, 8) (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d002c | 34 |
| expr_69 | ExprNode | (unique, 0x100000b4, 8) (ram, 0xcc3bb0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x5d0030 | 35 |
| expr_71 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000071, 8) | — | — |
| stmt_72 | StmtNode | load | 0x5d0030 | 36 |
| expr_73 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d0030 | 37 |
| expr_75 | ExprNode | (unique, 0x10000071, 8) (ram, 0xcc3bb0, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d0030 | 38 |
| expr_77 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3bb0, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d0034 | 39 |
| expr_79 | ExprNode | (register, 0x4058, 8) (unique, 0x100000d4, 8), (unique, 0x100000dc, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d0034 | 40 |
| expr_81 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4058, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d0034 | 41 |
| expr_83 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x48400, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d0038 | 42 |
| expr_85 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x3, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d003c | 43 |
| expr_87 | ExprNode | (register, 0x4058, 4) (unique, 0x10000014, 4), (const, 0xcccccccd, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d0040 | 44 |
| expr_89 | ExprNode | (unique, 0x10000014, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d0040 | 45 |
| expr_91 | ExprNode | (register, 0x4068, 8) (register, 0x4058, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d0040 | 46 |
| expr_93 | ExprNode | (register, 0x4068, 8) (register, 0x4058, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d0044 | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | load | 0x5d0044 | 48 |
| expr_97 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d0048 | 49 |
| expr_99 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d004c | 50 |
| expr_101 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | store | 0x5d004c | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d004c | 52 |
| expr_105 | ExprNode | (ram, 0xcc3bb0, 8) (ram, 0xcc3bb0, 8), (const, 0x42, 4) | — | — |
| stmt_106 | StmtNode | load | 0x5d0050 | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d0050 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b4, 8), (const, 0x14, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d0058 | 55 |
| expr_111 | ExprNode | (unique, 0x2b00, 1) (register, 0x4058, 4), (unique, 0x48f00, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x5d0058 | 56 |
| expr_113 | ExprNode | None (ram, 0x5d0060, 1), (unique, 0x2b00, 1) | — | — |
| stmt_114 | StmtNode | store | 0x5d005c | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4058, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d005c | 58 |
| expr_117 | ExprNode | (ram, 0xcc3bb0, 8) (ram, 0xcc3bb0, 8), (const, 0x53, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5d005c | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b4, 8), (const, 0x14, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d0060 | 60 |
| expr_121 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x5d0060 | 61 |
| expr_123 | ExprNode | None (ram, 0x5cfff8, 1), (unique, 0x31400, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x5d0060 | 62 |
| expr_125 | ExprNode | (ram, 0xcc3bb0, 8) (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8) | — | — |
| stmt_126 | StmtNode | store | 0x5d0068 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000091, 8), (register, 0x4050, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d0068 | 64 |
| expr_129 | ExprNode | (ram, 0xcc3bb0, 8) (ram, 0xcc3bb0, 8), (const, 0x5d, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5d0068 | 65 |
| expr_131 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | load | 0x5d006c | 66 |
| expr_133 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d006c | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x18, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5d0070 | 68 |
| expr_137 | ExprNode | (unique, 0x100000a9, 1) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x5d0070 | 69 |
| expr_139 | ExprNode | None (ram, 0x5d0014, 1), (unique, 0x100000a9, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x5d0070 | 70 |
| expr_141 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4060, 8), (register, 0x4060, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d0070 | 71 |
| expr_143 | ExprNode | (unique, 0x100000aa, 8) (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8) | — | — |
| stmt_144 | StmtNode | return | 0x5d0078 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5d0078 | 73 |
| expr_147 | ExprNode | (ram, 0xcc3bb0, 8) (ram, 0xcc3bb0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5d0078 | 74 |
| expr_149 | ExprNode | (ram, 0xcc3bb0, 8) (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5cffd8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x10000029, 8) | exact |
| 1 | 0x5cffd8 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5cffdc | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5cffdc | if ((unique, 0x31600, 1)) goto (ram, 0x5d0078, 1) |  | (ram, 0x5d0078, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x5cffdc | (unique, 0x100000cc, 8) = copy((register, 0x4060, 8)) | (unique, 0x100000cc, 8) | (register, 0x4060, 8) | inferred |
| 5 | 0x5cfff8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x10000031, 8) | exact |
| 6 | 0x5cfff8 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5cfffc | (unique, 0x100000bc, 8) = copy((register, 0x4050, 8)) | (unique, 0x100000bc, 8) | (register, 0x4050, 8) | inferred |
| 8 | 0x5cfffc | (unique, 0x100000c4, 8) = copy((register, 0x4060, 8)) | (unique, 0x100000c4, 8) | (register, 0x4060, 8) | inferred |
| 9 | 0x5d0000 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x5d0000 | (register, 0x4058, 8) = phi((unique, 0x100000bc, 8), (register, 0x4060, 8)) | (register, 0x4058, 8) | (unique, 0x100000bc, 8), (register, 0x4060, 8) | inferred |
| 11 | 0x5d0000 | (register, 0x4060, 8) = phi((unique, 0x100000c4, 8), (unique, 0x100000cc, 8)) | (register, 0x4060, 8) | (unique, 0x100000c4, 8), (unique, 0x100000cc, 8) | inferred |
| 12 | 0x5d0000 | (ram, 0xcc3bb0, 8) = phi((ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8) | inferred |
| 13 | 0x5d0000 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x20, 8) | inferred |
| 14 | 0x5d0004 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4058, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4058, 8) | inferred |
| 15 | 0x5d0008 | if ((register, 0x108, 1)) goto (ram, 0x5d0068, 1) |  | (ram, 0x5d0068, 1), (register, 0x108, 1) | inferred |
| 16 | 0x5d000c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x5d000c | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 18 | 0x5d0014 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x5d0014 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x20, 8) | inferred |
| 20 | 0x5d0018 | *((unique, 0xc200, 8)) = (register, 0x4068, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4068, 8) | exact |
| 21 | 0x5d0018 | (ram, 0xcc3bb0, 8) = indirect((unique, 0x100000aa, 8), (const, 0x20, 4)) | (ram, 0xcc3bb0, 8) | (unique, 0x100000aa, 8), (const, 0x20, 4) | inferred |
| 22 | 0x5d0018 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a1, 8), (const, 0x20, 8) | inferred |
| 23 | 0x5d001c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x5d001c | (ram, 0xcc3bb0, 8) = phi((unique, 0x100000aa, 8), (ram, 0xcc3bb0, 8)) | (ram, 0xcc3bb0, 8) | (unique, 0x100000aa, 8), (ram, 0xcc3bb0, 8) | inferred |
| 25 | 0x5d001c | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x20, 8) | inferred |
| 26 | 0x5d0020 | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5d0020 | if ((unique, 0x31600, 1)) goto (ram, 0x5d002c, 1) |  | (ram, 0x5d002c, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x5d0024 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x5d0024 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 30 | 0x5d0028 | *((unique, 0xc200, 8)) = (register, 0x4068, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4068, 8) | exact |
| 31 | 0x5d0028 | (ram, 0xcc3bb0, 8) = indirect((ram, 0xcc3bb0, 8), (const, 0x28, 4)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (const, 0x28, 4) | inferred |
| 32 | 0x5d0028 | (unique, 0xc200, 8) = ptrsub((register, 0x4060, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4060, 8), (const, 0x18, 8) | inferred |
| 33 | 0x5d002c | (ram, 0xcc3bb0, 8) = phi((ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8) | inferred |
| 34 | 0x5d002c | (unique, 0x100000b4, 8) = copy((ram, 0xcc3bb0, 8)) | (unique, 0x100000b4, 8) | (ram, 0xcc3bb0, 8) | inferred |
| 35 | 0x5d0030 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000071, 8) | exact |
| 36 | 0x5d0030 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 37 | 0x5d0030 | (unique, 0x10000071, 8) = ptrsub((ram, 0xcc3bb0, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (ram, 0xcc3bb0, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5d0030 | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3bb0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3bb0, 8), (const, 0x8, 8) | inferred |
| 39 | 0x5d0034 | (register, 0x4058, 8) = (unique, 0x100000d4, 8) - (unique, 0x100000dc, 8) | (register, 0x4058, 8) | (unique, 0x100000d4, 8), (unique, 0x100000dc, 8) | exact |
| 40 | 0x5d0034 | (unique, 0x100000d4, 8) = cast((register, 0x4058, 8)) | (unique, 0x100000d4, 8) | (register, 0x4058, 8) | inferred |
| 41 | 0x5d0034 | (unique, 0x100000dc, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100000dc, 8) | (unique, 0x48400, 8) | inferred |
| 42 | 0x5d0038 | (register, 0x4058, 8) = int_sright((register, 0x4058, 8), (const, 0x3, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x3, 8) | inferred |
| 43 | 0x5d003c | (register, 0x4058, 4) = int_mult((unique, 0x10000014, 4), (const, 0xcccccccd, 4)) | (register, 0x4058, 4) | (unique, 0x10000014, 4), (const, 0xcccccccd, 4) | inferred |
| 44 | 0x5d0040 | (unique, 0x10000014, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (unique, 0x10000014, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 45 | 0x5d0040 | (register, 0x4068, 8) = int_sext((register, 0x4058, 4)) | (register, 0x4068, 8) | (register, 0x4058, 4) | inferred |
| 46 | 0x5d0040 | (register, 0x4068, 8) = int_sext((register, 0x4058, 4)) | (register, 0x4068, 8) | (register, 0x4058, 4) | inferred |
| 47 | 0x5d0044 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 48 | 0x5d0044 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 49 | 0x5d0048 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 50 | 0x5d004c | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 51 | 0x5d004c | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 52 | 0x5d004c | (ram, 0xcc3bb0, 8) = indirect((ram, 0xcc3bb0, 8), (const, 0x42, 4)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (const, 0x42, 4) | inferred |
| 53 | 0x5d0050 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x5d0050 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b4, 8), (const, 0x14, 8) | inferred |
| 55 | 0x5d0058 | (unique, 0x2b00, 1) = int_sless((register, 0x4058, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4058, 4), (unique, 0x48f00, 4) | inferred |
| 56 | 0x5d0058 | if ((unique, 0x2b00, 1)) goto (ram, 0x5d0060, 1) |  | (ram, 0x5d0060, 1), (unique, 0x2b00, 1) | inferred |
| 57 | 0x5d005c | *((unique, 0xc000, 8)) = (register, 0x4058, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4058, 4) | exact |
| 58 | 0x5d005c | (ram, 0xcc3bb0, 8) = indirect((ram, 0xcc3bb0, 8), (const, 0x53, 4)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (const, 0x53, 4) | inferred |
| 59 | 0x5d005c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b4, 8), (const, 0x14, 8) | inferred |
| 60 | 0x5d0060 | (unique, 0x31400, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 61 | 0x5d0060 | if ((unique, 0x31400, 1)) goto (ram, 0x5cfff8, 1) |  | (ram, 0x5cfff8, 1), (unique, 0x31400, 1) | inferred |
| 62 | 0x5d0060 | (ram, 0xcc3bb0, 8) = phi((ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8) | inferred |
| 63 | 0x5d0068 | *((unique, 0x10000091, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x10000091, 8), (register, 0x4050, 8) | exact |
| 64 | 0x5d0068 | (ram, 0xcc3bb0, 8) = indirect((ram, 0xcc3bb0, 8), (const, 0x5d, 4)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (const, 0x5d, 4) | inferred |
| 65 | 0x5d0068 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x5d006c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x5d006c | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 68 | 0x5d0070 | (unique, 0x100000a9, 1) = int_notequal((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 1) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 69 | 0x5d0070 | if ((unique, 0x100000a9, 1)) goto (ram, 0x5d0014, 1) |  | (ram, 0x5d0014, 1), (unique, 0x100000a9, 1) | inferred |
| 70 | 0x5d0070 | (unique, 0x100000a1, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (unique, 0x100000a1, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 71 | 0x5d0070 | (unique, 0x100000aa, 8) = phi((ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)) | (unique, 0x100000aa, 8) | (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8) | inferred |
| 72 | 0x5d0078 | return  |  | (const, 0x0, 8) | inferred |
| 73 | 0x5d0078 | (ram, 0xcc3bb0, 8) = copy((ram, 0xcc3bb0, 8)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8) | inferred |
| 74 | 0x5d0078 | (ram, 0xcc3bb0, 8) = phi((ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8)) | (ram, 0xcc3bb0, 8) | (ram, 0xcc3bb0, 8), (ram, 0xcc3bb0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5cffd8\n0x5cffdc"]
    BB1["Block 1\n0x5d0000\n0x5d0008"]
    BB2["Block 2\n0x5d0068\n0x5d0070"]
    BB3["Block 3\n0x5d000c\n0x5d0010"]
    BB4["Block 4\n0x5d0070\n0x5d0070"]
    BB5["Block 5\n0x5d0014\n0x5d0018"]
    BB6["Block 6\n0x5d001c\n0x5d0020"]
    BB7["Block 7\n0x5d0024\n0x5d0028"]
    BB8["Block 8\n0x5d002c\n0x5d0058"]
    BB9["Block 9\n0x5d005c\n0x5d005c"]
    BB10["Block 10\n0x5d0060\n0x5d0060"]
    BB11["Block 11\n0x5d0078\n0x5d0078"]
    BB12["Block 12\n0x5cfff8\n0x5cfffc"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cffd8 | 0x5cffdc | 0 | 2 |
| 1 | 0x5d0000 | 0x5d0008 | 2 | 2 |
| 2 | 0x5d0068 | 0x5d0070 | 1 | 1 |
| 3 | 0x5d000c | 0x5d0010 | 1 | 1 |
| 4 | 0x5d0070 | 0x5d0070 | 2 | 2 |
| 5 | 0x5d0014 | 0x5d0018 | 1 | 1 |
| 6 | 0x5d001c | 0x5d0020 | 2 | 2 |
| 7 | 0x5d0024 | 0x5d0028 | 1 | 1 |
| 8 | 0x5d002c | 0x5d0058 | 2 | 2 |
| 9 | 0x5d005c | 0x5d005c | 1 | 1 |
| 10 | 0x5d0060 | 0x5d0060 | 2 | 2 |
| 11 | 0x5d0078 | 0x5d0078 | 2 | 0 |
| 12 | 0x5cfff8 | 0x5cfffc | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x5cffd8\n0x5cffdf"]
    BB1["Block 1\n0x5cffe0\n0x5cfff7"]
    BB2["Block 2\n0x5cfff8\n0x5cffff"]
    BB3["Block 3\n0x5d0000\n0x5d000b"]
    BB4["Block 4\n0x5d000c\n0x5d0013"]
    BB5["Block 5\n0x5d0014\n0x5d001b"]
    BB6["Block 6\n0x5d001c\n0x5d0023"]
    BB7["Block 7\n0x5d0024\n0x5d002b"]
    BB8["Block 8\n0x5d002c\n0x5d005b"]
    BB9["Block 9\n0x5d005c\n0x5d005f"]
    BB10["Block 10\n0x5d0060\n0x5d0063"]
    BB11["Block 11\n0x5d0064\n0x5d0067"]
    BB12["Block 12\n0x5d0068\n0x5d0073"]
    BB13["Block 13\n0x5d0074\n0x5d0077"]
    BB14["Block 14\n0x5d0078\n0x5d007b"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"CONDITIONAL JUMP"| BB5
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5cffd8 | 0x5cffdf | 2 |
| 1 | 0x5cffe0 | 0x5cfff7 | 6 |
| 2 | 0x5cfff8 | 0x5cffff | 2 |
| 3 | 0x5d0000 | 0x5d000b | 3 |
| 4 | 0x5d000c | 0x5d0013 | 2 |
| 5 | 0x5d0014 | 0x5d001b | 2 |
| 6 | 0x5d001c | 0x5d0023 | 2 |
| 7 | 0x5d0024 | 0x5d002b | 2 |
| 8 | 0x5d002c | 0x5d005b | 12 |
| 9 | 0x5d005c | 0x5d005f | 1 |
| 10 | 0x5d0060 | 0x5d0063 | 1 |
| 11 | 0x5d0064 | 0x5d0067 | 1 |
| 12 | 0x5d0068 | 0x5d0073 | 3 |
| 13 | 0x5d0074 | 0x5d0077 | 1 |
| 14 | 0x5d0078 | 0x5d007b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 0 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntryInfoList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000091, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Flush["Flush"]
    Flush_caller["Flush"]
    Flush_caller --> Flush
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Flush` | `CEntryInfoList` | `0x328ab0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945608` | — | — | DATA | No | Yes |
| `0x328abc` | CEntryInfoList::Flush | CEntryInfoList | COMPUTED_CALL | Yes | Yes |
| `0x8783e8` | — | — | INDIRECTION | No | Yes |
| `0x8cf0c8` | — | — | DATA | No | Yes |

## Class Context: `CEntryInfoList`

```mermaid
classDiagram
    class CEntryInfoList {
        CEntryInfoNode * m_pHead
        Flush()
        Flush()
    }
    note "No inheritance relations found"
```

