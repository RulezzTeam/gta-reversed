# Function: `Flush`

> **Qualified Name:** `CPtrListDoubleLink::Flush`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f29fc` |
| **Signature** | `void Flush(CPtrListDoubleLink * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPtrListDoubleLink` |
| **Class** | `CPtrListDoubleLink` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x5f29fc` .. `0x5f2a9f` |

## Function Metadata

**Comment:**

PtrList.cpp:40
DWARF DIE: a65999
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Flush(CPtrListDoubleLink * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f29fc
 * Qualified namespace: CPtrListDoubleLink
 * Class / struct (namespace): CPtrListDoubleLink
 * Signature: void Flush(CPtrListDoubleLink * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: void * | void
 * TYPE: CPtrNodeDoubleLinkPool * | CPtrNodeDoubleLinkPool
 * TYPE: CPtrListDoubleLink * | CPtrListDoubleLink
 * TYPE: int | int
 */

/* PtrList.cpp:40
   DWARF DIE: a65999
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Flush(CPtrListDoubleLink * this) */

void __thiscall CPtrListDoubleLink::Flush(CPtrListDoubleLink *this)

{
  CPtrNodeDoubleLinkPool *pCVar1;
  CPtrNode *pCVar2;
  int iVar3;
  CPtrNode *pCVar4;
  CPtrNode *pCVar5;
  void *pvVar6;
  
                    /* Unresolved local var: CPtrNodeDoubleLink * pNode@[???] */
  pCVar4 = (this->super_CPtrList).m_pHead;
  pCVar5 = pCVar4;
  if (pCVar4 != (CPtrNode *)0x0) {
    while( true ) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CPtrNodeDoubleLink * pOldNode@[???] */
      pCVar2 = pCVar4->m_pNext;
                    /* Begin: inline void Remove(CPtrNodeDoubleLink * this, CPtrListDoubleLink *
                       list) */
      if (pCVar5 == pCVar4) {
        (this->super_CPtrList).m_pHead = pCVar2;
        pvVar6 = pCVar4[1].m_pVoid;
      }
      else {
        pvVar6 = pCVar4[1].m_pVoid;
      }
      if (pvVar6 != (void *)0x0) {
        *(CPtrNode **)((long)pvVar6 + 8) = pCVar4->m_pNext;
      }
      if (pCVar4->m_pNext != (CPtrNode *)0x0) {
        pCVar4->m_pNext[1].m_pVoid = pCVar4[1].m_pVoid;
      }
                    /* Begin: inline void operator_delete(void * pVoid) */
      pCVar1 = CPools::ms_pPtrNodeDoubleLinkPool;
                    /* Begin: inline void Delete(CPool<CPtrNodeDoubleLink,_CPtrNodeDoubleLink> *
                       this, CPtrNodeDoubleLink * pT)
                       Unresolved local var: int32 index@[???] */
      iVar3 = (int)((long)pCVar4 - (long)CPools::ms_pPtrNodeDoubleLinkPool->m_aStorage >> 3) *
              -0x55555555;
                    /* Begin: inline void SetIsFree(CPool<CPtrNodeDoubleLink,_CPtrNodeDoubleLink> *
                       this, int32 index, bool bIsFree) */
      CPools::ms_pPtrNodeDoubleLinkPool->m_aFlags[iVar3] =
           CPools::ms_pPtrNodeDoubleLinkPool->m_aFlags[iVar3] | 0x80;
      if (iVar3 < pCVar1->m_nFreeIndex) {
        pCVar1->m_nFreeIndex = iVar3;
      }
      if (pCVar2 == (CPtrNode *)0x0) break;
      pCVar4 = pCVar2;
      pCVar5 = (this->super_CPtrList).m_pHead;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f29fc` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cb, 8)` | Load value from memory address |
| 1 | `0x5f29fc` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f29fc` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5f2a00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x5f2a00` | **CBRANCH** | `` | `(ram, 0x5f2a9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5f2a00` | **COPY** | `(unique, 0x100000fc, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 6 | `0x5f2a1c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8)` | Load value from memory address |
| 7 | `0x5f2a1c` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5f2a1c` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5f2a20` | **COPY** | `(unique, 0x100000ec, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 10 | `0x5f2a20` | **COPY** | `(unique, 0x100000f4, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 11 | `0x5f2a24` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x5f2a24` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100000ec, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x5f2a24` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100000f4, 8), (unique, 0x100000fc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x5f2a24` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x5f2a24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5f2a28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4058, 8)` | Integer equality comparison (==) |
| 17 | `0x5f2a2c` | **CBRANCH** | `` | `(ram, 0x5f2a8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x5f2a30` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000049, 8)` | Load value from memory address |
| 19 | `0x5f2a30` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x5f2a30` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5f2a38` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x5f2a38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5f2a3c` | **INT_ADD** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000104, 8), (const, 0x8, 8)` | Integer addition |
| 24 | `0x5f2a3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4068, 8)` | Store value to memory address |
| 25 | `0x5f2a3c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(unique, 0x100000c2, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5f2a3c` | **CAST** | `(unique, 0x10000104, 8)` | `(unique, 0x100000b9, 8)` | Type cast without changing bit representation |
| 27 | `0x5f2a3c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000010c, 8)` | Type cast without changing bit representation |
| 28 | `0x5f2a40` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x5f2a40` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(unique, 0x100000c2, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x5f2a40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5f2a44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x5f2a44` | **CBRANCH** | `` | `(ram, 0x5f2a50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5f2a48` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x10000069, 8)` | Load value from memory address |
| 34 | `0x5f2a48` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x5f2a48` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5f2a4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000079, 8), (register, 0x4068, 8)` | Store value to memory address |
| 37 | `0x5f2a4c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5f2a4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x5f2a4c` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5f2a50` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5f2a50` | **COPY** | `(unique, 0x100000e4, 8)` | `(ram, 0xcc3ba8, 8)` | Direct copy/assignment of a value |
| 42 | `0x5f2a54` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000081, 8)` | Load value from memory address |
| 43 | `0x5f2a54` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 44 | `0x5f2a54` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5f2a54` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5f2a58` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x10000114, 8), (unique, 0x1000011c, 8)` | Integer subtraction |
| 47 | `0x5f2a58` | **CAST** | `(unique, 0x10000114, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 48 | `0x5f2a58` | **CAST** | `(unique, 0x1000011c, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 49 | `0x5f2a5c` | **INT_SRIGHT** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 50 | `0x5f2a60` | **INT_MULT** | `(register, 0x4058, 4)` | `(unique, 0x10000014, 4), (const, 0xaaaaaaab, 4)` | Integer multiplication |
| 51 | `0x5f2a64` | **SUBPIECE** | `(unique, 0x10000014, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x5f2a64` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 53 | `0x5f2a64` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 54 | `0x5f2a68` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x5f2a68` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 56 | `0x5f2a6c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 57 | `0x5f2a70` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x5f2a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 59 | `0x5f2a70` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5f2a74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x5f2a74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e4, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5f2a7c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4058, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 63 | `0x5f2a7c` | **CBRANCH** | `` | `(ram, 0x5f2a84, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 64 | `0x5f2a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4058, 4)` | Store value to memory address |
| 65 | `0x5f2a80` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5f2a80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e4, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5f2a84` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 68 | `0x5f2a84` | **CBRANCH** | `` | `(ram, 0x5f2a1c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 69 | `0x5f2a84` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x5f2a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000db, 8), (register, 0x4050, 8)` | Store value to memory address |
| 71 | `0x5f2a8c` | **INDIRECT** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5f2a8c` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5f2a8c` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5f2a90` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8)` | Load value from memory address |
| 75 | `0x5f2a90` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x5f2a90` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5f2a94` | **INT_NOTEQUAL** | `(unique, 0x100000c1, 1)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x5f2a94` | **CBRANCH** | `` | `(ram, 0x5f2a38, 1), (unique, 0x100000c1, 1)` | Conditional branch based on boolean condition |
| 79 | `0x5f2a94` | **MULTIEQUAL** | `(unique, 0x100000b9, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x5f2a94` | **MULTIEQUAL** | `(unique, 0x100000c2, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x5f2a9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 82 | `0x5f2a9c` | **COPY** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8)` | Direct copy/assignment of a value |
| 83 | `0x5f2a9c` | **MULTIEQUAL** | `(ram, 0xcc3ba8, 8)` | `(ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)` | SSA phi-node: merge values from multiple control-flow paths |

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
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar5 | (unique, 0x100000f4, 8) | ? | — | 178 | 257 | 79 |
| pCVar5 | (unique, 0x100000fc, 8) | ? | — | 178 | 258 | 80 |
| pCVar5 | (register, 0x4060, 8) | ? | — | 19 | 178 | 159 |
| pCVar4 | (unique, 0x100000ec, 8) | ? | — | 176 | 256 | 80 |
| pCVar4 | (register, 0x4058, 8) | ? | — | 19 | 261 | 242 |
| pCVar4 | (register, 0x4060, 8) | ? | — | 1 | 258 | 257 |
| pvVar6 | (unique, 0x100000b9, 8) | ? | — | 96 | 259 | 163 |
| pvVar6 | (register, 0x4060, 8) | ? | — | 95 | 245 | 150 |
| pvVar6 | (register, 0x4060, 8) | ? | — | 26 | 245 | 219 |
| pCVar1 | (unique, 0x100000e4, 8) | ? | — | 240 | 255 | 15 |
| this | (register, 0x4000, 8) | ? | — | 227 | 242 | 15 |
| iVar3 | (register, 0x4058, 4) | ? | — | 51 | 254 | 203 |
| pCVar2 | (register, 0x4050, 8) | ? | — | 14 | 256 | 242 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPtrListDoubleLink * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar5 | (register, 0x4060, 8) | 0x5f2a24 | INT_EQUAL@0x5f2a28 |
| pCVar4 | (register, 0x4058, 8) | 0x5f2a24 | PTRSUB@0x5f2a24, INT_EQUAL@0x5f2a28, PTRADD@0x5f2a90, PTRADD@0x5f2a30, PTRSUB@0x5f2a38,... |
| pvVar6 | (unique, 0x100000b9, 8) | 0x5f2a94 | INT_NOTEQUAL@0x5f2a94, CAST@0x5f2a3c |

### SSA Def-Use Graph

Nodes: 13 | Edges: 43

## Decompiler AST

Nodes: 182 | Edges: 181

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f29fc | — |
| block_1 | BlockNode | B1 | 0x5f2a24 | — |
| block_2 | BlockNode | B2 | 0x5f2a8c | — |
| block_3 | BlockNode | B3 | 0x5f2a30 | — |
| block_4 | BlockNode | B4 | 0x5f2a94 | — |
| block_5 | BlockNode | B5 | 0x5f2a38 | — |
| block_6 | BlockNode | B6 | 0x5f2a40 | — |
| block_7 | BlockNode | B7 | 0x5f2a48 | — |
| block_8 | BlockNode | B8 | 0x5f2a50 | — |
| block_9 | BlockNode | B9 | 0x5f2a80 | — |
| block_10 | BlockNode | B10 | 0x5f2a84 | — |
| block_11 | BlockNode | B11 | 0x5f2a9c | — |
| block_12 | BlockNode | B12 | 0x5f2a1c | — |
| stmt_0 | StmtNode | load | 0x5f29fc | 0 |
| expr_1 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x100000cb, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f29fc | 1 |
| expr_3 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f29fc | 2 |
| expr_5 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f2a00 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x5f2a00 | 4 |
| expr_9 | ExprNode | None (ram, 0x5f2a9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f2a00 | 5 |
| expr_11 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4060, 8) | — | — |
| stmt_12 | StmtNode | load | 0x5f2a1c | 6 |
| expr_13 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x100000d3, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f2a1c | 7 |
| expr_15 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f2a1c | 8 |
| expr_17 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f2a20 | 9 |
| expr_19 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4050, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f2a20 | 10 |
| expr_21 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4060, 8) | — | — |
| stmt_22 | StmtNode | load | 0x5f2a24 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5f2a24 | 12 |
| expr_25 | ExprNode | (register, 0x4058, 8) (unique, 0x100000ec, 8), (register, 0x4060, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f2a24 | 13 |
| expr_27 | ExprNode | (register, 0x4060, 8) (unique, 0x100000f4, 8), (unique, 0x100000fc, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5f2a24 | 14 |
| expr_29 | ExprNode | (ram, 0xcc3ba8, 8) (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f2a24 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5f2a28 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4058, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x5f2a2c | 17 |
| expr_35 | ExprNode | None (ram, 0x5f2a8c, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | load | 0x5f2a30 | 18 |
| expr_37 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x10000049, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f2a30 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5f2a30 | 20 |
| expr_41 | ExprNode | (unique, 0x10000049, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x5f2a38 | 21 |
| expr_43 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5f2a38 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f2a3c | 23 |
| expr_47 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000104, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | store | 0x5f2a3c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4068, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f2a3c | 25 |
| expr_51 | ExprNode | (ram, 0xcc3ba8, 8) (unique, 0x100000c2, 8), (const, 0x20, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5f2a3c | 26 |
| expr_53 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000b9, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f2a3c | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010c, 8) | — | — |
| stmt_56 | StmtNode | load | 0x5f2a40 | 28 |
| expr_57 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f2a40 | 29 |
| expr_59 | ExprNode | (ram, 0xcc3ba8, 8) (unique, 0x100000c2, 8), (ram, 0xcc3ba8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5f2a40 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f2a44 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x5f2a44 | 32 |
| expr_65 | ExprNode | None (ram, 0x5f2a50, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | load | 0x5f2a48 | 33 |
| expr_67 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0x10000069, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5f2a48 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f2a48 | 35 |
| expr_71 | ExprNode | (unique, 0x10000069, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | store | 0x5f2a4c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000079, 8), (register, 0x4068, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f2a4c | 37 |
| expr_75 | ExprNode | (ram, 0xcc3ba8, 8) (ram, 0xcc3ba8, 8), (const, 0x28, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5f2a4c | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f2a4c | 39 |
| expr_79 | ExprNode | (unique, 0x10000079, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5f2a50 | 40 |
| expr_81 | ExprNode | (ram, 0xcc3ba8, 8) (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f2a50 | 41 |
| expr_83 | ExprNode | (unique, 0x100000e4, 8) (ram, 0xcc3ba8, 8) | — | — |
| stmt_84 | StmtNode | load | 0x5f2a54 | 42 |
| expr_85 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000081, 8) | — | — |
| stmt_86 | StmtNode | load | 0x5f2a54 | 43 |
| expr_87 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5f2a54 | 44 |
| expr_89 | ExprNode | (unique, 0x10000081, 8) (ram, 0xcc3ba8, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f2a54 | 45 |
| expr_91 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3ba8, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5f2a58 | 46 |
| expr_93 | ExprNode | (register, 0x4058, 8) (unique, 0x10000114, 8), (unique, 0x1000011c, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f2a58 | 47 |
| expr_95 | ExprNode | (unique, 0x10000114, 8) (register, 0x4058, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5f2a58 | 48 |
| expr_97 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x48400, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5f2a5c | 49 |
| expr_99 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x3, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5f2a60 | 50 |
| expr_101 | ExprNode | (register, 0x4058, 4) (unique, 0x10000014, 4), (const, 0xaaaaaaab, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5f2a64 | 51 |
| expr_103 | ExprNode | (unique, 0x10000014, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5f2a64 | 52 |
| expr_105 | ExprNode | (register, 0x4068, 8) (register, 0x4058, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5f2a64 | 53 |
| expr_107 | ExprNode | (register, 0x4068, 8) (register, 0x4058, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f2a68 | 54 |
| expr_109 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | load | 0x5f2a68 | 55 |
| expr_111 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5f2a6c | 56 |
| expr_113 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x5f2a70 | 57 |
| expr_115 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | store | 0x5f2a70 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f2a70 | 59 |
| expr_119 | ExprNode | (ram, 0xcc3ba8, 8) (ram, 0xcc3ba8, 8), (const, 0x42, 4) | — | — |
| stmt_120 | StmtNode | load | 0x5f2a74 | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f2a74 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e4, 8), (const, 0x14, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5f2a7c | 62 |
| expr_125 | ExprNode | (unique, 0x2b00, 1) (register, 0x4058, 4), (unique, 0x48f00, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x5f2a7c | 63 |
| expr_127 | ExprNode | None (ram, 0x5f2a84, 1), (unique, 0x2b00, 1) | — | — |
| stmt_128 | StmtNode | store | 0x5f2a80 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4058, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5f2a80 | 65 |
| expr_131 | ExprNode | (ram, 0xcc3ba8, 8) (ram, 0xcc3ba8, 8), (const, 0x53, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5f2a80 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e4, 8), (const, 0x14, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5f2a84 | 67 |
| expr_135 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x5f2a84 | 68 |
| expr_137 | ExprNode | None (ram, 0x5f2a1c, 1), (unique, 0x31400, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x5f2a84 | 69 |
| expr_139 | ExprNode | (ram, 0xcc3ba8, 8) (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8) | — | — |
| stmt_140 | StmtNode | store | 0x5f2a8c | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000db, 8), (register, 0x4050, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5f2a8c | 71 |
| expr_143 | ExprNode | (ram, 0xcc3ba8, 8) (ram, 0xcc3ba8, 8), (const, 0x5d, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5f2a8c | 72 |
| expr_145 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5f2a8c | 73 |
| expr_147 | ExprNode | (unique, 0x100000db, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | load | 0x5f2a90 | 74 |
| expr_149 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x100000b1, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5f2a90 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5f2a90 | 76 |
| expr_153 | ExprNode | (unique, 0x100000b1, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5f2a94 | 77 |
| expr_155 | ExprNode | (unique, 0x100000c1, 1) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x5f2a94 | 78 |
| expr_157 | ExprNode | None (ram, 0x5f2a38, 1), (unique, 0x100000c1, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x5f2a94 | 79 |
| expr_159 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4060, 8), (register, 0x4060, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5f2a94 | 80 |
| expr_161 | ExprNode | (unique, 0x100000c2, 8) (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8) | — | — |
| stmt_162 | StmtNode | return | 0x5f2a9c | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5f2a9c | 82 |
| expr_165 | ExprNode | (ram, 0xcc3ba8, 8) (ram, 0xcc3ba8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5f2a9c | 83 |
| expr_167 | ExprNode | (ram, 0xcc3ba8, 8) (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f29fc | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x100000cb, 8) | exact |
| 1 | 0x5f29fc | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5f29fc | (unique, 0x100000cb, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5f2a00 | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5f2a00 | if ((unique, 0x31600, 1)) goto (ram, 0x5f2a9c, 1) |  | (ram, 0x5f2a9c, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x5f2a00 | (unique, 0x100000fc, 8) = copy((register, 0x4060, 8)) | (unique, 0x100000fc, 8) | (register, 0x4060, 8) | inferred |
| 6 | 0x5f2a1c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x100000d3, 8) | exact |
| 7 | 0x5f2a1c | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5f2a1c | (unique, 0x100000d3, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5f2a20 | (unique, 0x100000ec, 8) = copy((register, 0x4050, 8)) | (unique, 0x100000ec, 8) | (register, 0x4050, 8) | inferred |
| 10 | 0x5f2a20 | (unique, 0x100000f4, 8) = copy((register, 0x4060, 8)) | (unique, 0x100000f4, 8) | (register, 0x4060, 8) | inferred |
| 11 | 0x5f2a24 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x5f2a24 | (register, 0x4058, 8) = phi((unique, 0x100000ec, 8), (register, 0x4060, 8)) | (register, 0x4058, 8) | (unique, 0x100000ec, 8), (register, 0x4060, 8) | inferred |
| 13 | 0x5f2a24 | (register, 0x4060, 8) = phi((unique, 0x100000f4, 8), (unique, 0x100000fc, 8)) | (register, 0x4060, 8) | (unique, 0x100000f4, 8), (unique, 0x100000fc, 8) | inferred |
| 14 | 0x5f2a24 | (ram, 0xcc3ba8, 8) = phi((ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8) | inferred |
| 15 | 0x5f2a24 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 16 | 0x5f2a28 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4058, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4058, 8) | inferred |
| 17 | 0x5f2a2c | if ((register, 0x108, 1)) goto (ram, 0x5f2a8c, 1) |  | (ram, 0x5f2a8c, 1), (register, 0x108, 1) | inferred |
| 18 | 0x5f2a30 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x10000049, 8) | exact |
| 19 | 0x5f2a30 | (unique, 0xc200, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 20 | 0x5f2a30 | (unique, 0x10000049, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5f2a38 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x5f2a38 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 23 | 0x5f2a3c | (unique, 0x1000010c, 8) = (unique, 0x10000104, 8) + (const, 0x8, 8) | (unique, 0x1000010c, 8) | (unique, 0x10000104, 8), (const, 0x8, 8) | exact |
| 24 | 0x5f2a3c | *((unique, 0xc200, 8)) = (register, 0x4068, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4068, 8) | exact |
| 25 | 0x5f2a3c | (ram, 0xcc3ba8, 8) = indirect((unique, 0x100000c2, 8), (const, 0x20, 4)) | (ram, 0xcc3ba8, 8) | (unique, 0x100000c2, 8), (const, 0x20, 4) | inferred |
| 26 | 0x5f2a3c | (unique, 0x10000104, 8) = cast((unique, 0x100000b9, 8)) | (unique, 0x10000104, 8) | (unique, 0x100000b9, 8) | inferred |
| 27 | 0x5f2a3c | (unique, 0xc200, 8) = cast((unique, 0x1000010c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010c, 8) | inferred |
| 28 | 0x5f2a40 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x5f2a40 | (ram, 0xcc3ba8, 8) = phi((unique, 0x100000c2, 8), (ram, 0xcc3ba8, 8)) | (ram, 0xcc3ba8, 8) | (unique, 0x100000c2, 8), (ram, 0xcc3ba8, 8) | inferred |
| 30 | 0x5f2a40 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 31 | 0x5f2a44 | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5f2a44 | if ((unique, 0x31600, 1)) goto (ram, 0x5f2a50, 1) |  | (ram, 0x5f2a50, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x5f2a48 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0x10000069, 8) | exact |
| 34 | 0x5f2a48 | (unique, 0xc200, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 35 | 0x5f2a48 | (unique, 0x10000069, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5f2a4c | *((unique, 0x10000079, 8)) = (register, 0x4068, 8) |  | (const, 0x1b1, 4), (unique, 0x10000079, 8), (register, 0x4068, 8) | exact |
| 37 | 0x5f2a4c | (ram, 0xcc3ba8, 8) = indirect((ram, 0xcc3ba8, 8), (const, 0x28, 4)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (const, 0x28, 4) | inferred |
| 38 | 0x5f2a4c | (unique, 0xc200, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 39 | 0x5f2a4c | (unique, 0x10000079, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5f2a50 | (ram, 0xcc3ba8, 8) = phi((ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8) | inferred |
| 41 | 0x5f2a50 | (unique, 0x100000e4, 8) = copy((ram, 0xcc3ba8, 8)) | (unique, 0x100000e4, 8) | (ram, 0xcc3ba8, 8) | inferred |
| 42 | 0x5f2a54 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000081, 8) | exact |
| 43 | 0x5f2a54 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 44 | 0x5f2a54 | (unique, 0x10000081, 8) = ptrsub((ram, 0xcc3ba8, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (ram, 0xcc3ba8, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5f2a54 | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3ba8, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3ba8, 8), (const, 0x8, 8) | inferred |
| 46 | 0x5f2a58 | (register, 0x4058, 8) = (unique, 0x10000114, 8) - (unique, 0x1000011c, 8) | (register, 0x4058, 8) | (unique, 0x10000114, 8), (unique, 0x1000011c, 8) | exact |
| 47 | 0x5f2a58 | (unique, 0x10000114, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000114, 8) | (register, 0x4058, 8) | inferred |
| 48 | 0x5f2a58 | (unique, 0x1000011c, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000011c, 8) | (unique, 0x48400, 8) | inferred |
| 49 | 0x5f2a5c | (register, 0x4058, 8) = int_sright((register, 0x4058, 8), (const, 0x3, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x3, 8) | inferred |
| 50 | 0x5f2a60 | (register, 0x4058, 4) = int_mult((unique, 0x10000014, 4), (const, 0xaaaaaaab, 4)) | (register, 0x4058, 4) | (unique, 0x10000014, 4), (const, 0xaaaaaaab, 4) | inferred |
| 51 | 0x5f2a64 | (unique, 0x10000014, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (unique, 0x10000014, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 52 | 0x5f2a64 | (register, 0x4068, 8) = int_sext((register, 0x4058, 4)) | (register, 0x4068, 8) | (register, 0x4058, 4) | inferred |
| 53 | 0x5f2a64 | (register, 0x4068, 8) = int_sext((register, 0x4058, 4)) | (register, 0x4068, 8) | (register, 0x4058, 4) | inferred |
| 54 | 0x5f2a68 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 55 | 0x5f2a68 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 56 | 0x5f2a6c | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 57 | 0x5f2a70 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 58 | 0x5f2a70 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 59 | 0x5f2a70 | (ram, 0xcc3ba8, 8) = indirect((ram, 0xcc3ba8, 8), (const, 0x42, 4)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (const, 0x42, 4) | inferred |
| 60 | 0x5f2a74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x5f2a74 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e4, 8), (const, 0x14, 8) | inferred |
| 62 | 0x5f2a7c | (unique, 0x2b00, 1) = int_sless((register, 0x4058, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4058, 4), (unique, 0x48f00, 4) | inferred |
| 63 | 0x5f2a7c | if ((unique, 0x2b00, 1)) goto (ram, 0x5f2a84, 1) |  | (ram, 0x5f2a84, 1), (unique, 0x2b00, 1) | inferred |
| 64 | 0x5f2a80 | *((unique, 0xc000, 8)) = (register, 0x4058, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4058, 4) | exact |
| 65 | 0x5f2a80 | (ram, 0xcc3ba8, 8) = indirect((ram, 0xcc3ba8, 8), (const, 0x53, 4)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (const, 0x53, 4) | inferred |
| 66 | 0x5f2a80 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e4, 8), (const, 0x14, 8) | inferred |
| 67 | 0x5f2a84 | (unique, 0x31400, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 68 | 0x5f2a84 | if ((unique, 0x31400, 1)) goto (ram, 0x5f2a1c, 1) |  | (ram, 0x5f2a1c, 1), (unique, 0x31400, 1) | inferred |
| 69 | 0x5f2a84 | (ram, 0xcc3ba8, 8) = phi((ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8) | inferred |
| 70 | 0x5f2a8c | *((unique, 0x100000db, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x100000db, 8), (register, 0x4050, 8) | exact |
| 71 | 0x5f2a8c | (ram, 0xcc3ba8, 8) = indirect((ram, 0xcc3ba8, 8), (const, 0x5d, 4)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (const, 0x5d, 4) | inferred |
| 72 | 0x5f2a8c | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x5f2a8c | (unique, 0x100000db, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 74 | 0x5f2a90 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x100000b1, 8) | exact |
| 75 | 0x5f2a90 | (unique, 0xc200, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 76 | 0x5f2a90 | (unique, 0x100000b1, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 77 | 0x5f2a94 | (unique, 0x100000c1, 1) = int_notequal((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 1) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5f2a94 | if ((unique, 0x100000c1, 1)) goto (ram, 0x5f2a38, 1) |  | (ram, 0x5f2a38, 1), (unique, 0x100000c1, 1) | inferred |
| 79 | 0x5f2a94 | (unique, 0x100000b9, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (unique, 0x100000b9, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 80 | 0x5f2a94 | (unique, 0x100000c2, 8) = phi((ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)) | (unique, 0x100000c2, 8) | (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8) | inferred |
| 81 | 0x5f2a9c | return  |  | (const, 0x0, 8) | inferred |
| 82 | 0x5f2a9c | (ram, 0xcc3ba8, 8) = copy((ram, 0xcc3ba8, 8)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8) | inferred |
| 83 | 0x5f2a9c | (ram, 0xcc3ba8, 8) = phi((ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8)) | (ram, 0xcc3ba8, 8) | (ram, 0xcc3ba8, 8), (ram, 0xcc3ba8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5f29fc\n0x5f2a00"]
    BB1["Block 1\n0x5f2a24\n0x5f2a2c"]
    BB2["Block 2\n0x5f2a8c\n0x5f2a94"]
    BB3["Block 3\n0x5f2a30\n0x5f2a34"]
    BB4["Block 4\n0x5f2a94\n0x5f2a94"]
    BB5["Block 5\n0x5f2a38\n0x5f2a3c"]
    BB6["Block 6\n0x5f2a40\n0x5f2a44"]
    BB7["Block 7\n0x5f2a48\n0x5f2a4c"]
    BB8["Block 8\n0x5f2a50\n0x5f2a7c"]
    BB9["Block 9\n0x5f2a80\n0x5f2a80"]
    BB10["Block 10\n0x5f2a84\n0x5f2a84"]
    BB11["Block 11\n0x5f2a9c\n0x5f2a9c"]
    BB12["Block 12\n0x5f2a1c\n0x5f2a20"]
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
| 0 | 0x5f29fc | 0x5f2a00 | 0 | 2 |
| 1 | 0x5f2a24 | 0x5f2a2c | 2 | 2 |
| 2 | 0x5f2a8c | 0x5f2a94 | 1 | 1 |
| 3 | 0x5f2a30 | 0x5f2a34 | 1 | 1 |
| 4 | 0x5f2a94 | 0x5f2a94 | 2 | 2 |
| 5 | 0x5f2a38 | 0x5f2a3c | 1 | 1 |
| 6 | 0x5f2a40 | 0x5f2a44 | 2 | 2 |
| 7 | 0x5f2a48 | 0x5f2a4c | 1 | 1 |
| 8 | 0x5f2a50 | 0x5f2a7c | 2 | 2 |
| 9 | 0x5f2a80 | 0x5f2a80 | 1 | 1 |
| 10 | 0x5f2a84 | 0x5f2a84 | 2 | 2 |
| 11 | 0x5f2a9c | 0x5f2a9c | 2 | 0 |
| 12 | 0x5f2a1c | 0x5f2a20 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x5f29fc\n0x5f2a03"]
    BB1["Block 1\n0x5f2a04\n0x5f2a1b"]
    BB2["Block 2\n0x5f2a1c\n0x5f2a23"]
    BB3["Block 3\n0x5f2a24\n0x5f2a2f"]
    BB4["Block 4\n0x5f2a30\n0x5f2a37"]
    BB5["Block 5\n0x5f2a38\n0x5f2a3f"]
    BB6["Block 6\n0x5f2a40\n0x5f2a47"]
    BB7["Block 7\n0x5f2a48\n0x5f2a4f"]
    BB8["Block 8\n0x5f2a50\n0x5f2a7f"]
    BB9["Block 9\n0x5f2a80\n0x5f2a83"]
    BB10["Block 10\n0x5f2a84\n0x5f2a87"]
    BB11["Block 11\n0x5f2a88\n0x5f2a8b"]
    BB12["Block 12\n0x5f2a8c\n0x5f2a97"]
    BB13["Block 13\n0x5f2a98\n0x5f2a9b"]
    BB14["Block 14\n0x5f2a9c\n0x5f2a9f"]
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
| 0 | 0x5f29fc | 0x5f2a03 | 2 |
| 1 | 0x5f2a04 | 0x5f2a1b | 6 |
| 2 | 0x5f2a1c | 0x5f2a23 | 2 |
| 3 | 0x5f2a24 | 0x5f2a2f | 3 |
| 4 | 0x5f2a30 | 0x5f2a37 | 2 |
| 5 | 0x5f2a38 | 0x5f2a3f | 2 |
| 6 | 0x5f2a40 | 0x5f2a47 | 2 |
| 7 | 0x5f2a48 | 0x5f2a4f | 2 |
| 8 | 0x5f2a50 | 0x5f2a7f | 12 |
| 9 | 0x5f2a80 | 0x5f2a83 | 1 |
| 10 | 0x5f2a84 | 0x5f2a87 | 1 |
| 11 | 0x5f2a88 | 0x5f2a8b | 1 |
| 12 | 0x5f2a8c | 0x5f2a97 | 3 |
| 13 | 0x5f2a98 | 0x5f2a9b | 1 |
| 14 | 0x5f2a9c | 0x5f2a9f | 1 |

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
| parameter | this | CPtrListDoubleLink * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000079, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000db, 8) |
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
| `Flush` | `CPtrListDoubleLink` | `0x32e1d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948198` | — | — | DATA | No | Yes |
| `0x32e1dc` | CPtrListDoubleLink::Flush | CPtrListDoubleLink | COMPUTED_CALL | Yes | Yes |
| `0x879288` | — | — | INDIRECTION | No | Yes |
| `0x8d2cc0` | — | — | DATA | No | Yes |

## Class Context: `CPtrListDoubleLink`

```mermaid
classDiagram
    class CPtrListDoubleLink {
        CPtrList super_CPtrList
        Flush()
        Flush()
        ~CPtrListDoubleLink()
    }
    note "No inheritance relations found"
```

