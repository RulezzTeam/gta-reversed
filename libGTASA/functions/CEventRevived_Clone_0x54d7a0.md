# Function: `Clone`

> **Qualified Name:** `CEventRevived::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54d7a0` |
| **Signature** | `CEvent * Clone(CEventRevived * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventRevived` |
| **Class** | `CEventRevived` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x54d7a0` .. `0x54d83b` |

## Function Metadata

**Comment:**

Events.h:1100
DWARF DIE: 7c3d53
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CEvent * Clone(CEventRevived * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54d7a0
 * Qualified namespace: CEventRevived
 * Class / struct (namespace): CEventRevived
 * Signature: CEvent * Clone(CEventRevived * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEventRevived * | CEventRevived
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: CEventPool * | CEventPool
 * TYPE: CEvent * | CEvent
 */

/* Events.h:1100
   DWARF DIE: 7c3d53
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CEvent * Clone(CEventRevived * this) */

CEvent * __thiscall CEventRevived::Clone(CEventRevived *this)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  CEventPool *pCVar4;
  CEvent *pCVar5;
  int iVar6;
  
                    /* Begin: inline void * operator_new(size_t nSize)
                       Begin: inline CEventPool * GetEventPool(void) */
  pCVar4 = CPools::ms_pEventPool;
  bVar3 = false;
  iVar1 = CPools::ms_pEventPool->m_nSize;
  iVar6 = CPools::ms_pEventPool->m_nFreeIndex;
  do {
                    /* Begin: inline CEvent * New(CPool<CEvent,_char_[88]> * this)
                       Unresolved local var: bool wrap@[???] */
    iVar6 = iVar6 + 1;
    pCVar4->m_nFreeIndex = iVar6;
    if (iVar6 == iVar1) {
      pCVar4->m_nFreeIndex = 0;
      if (bVar3) {
        pCVar5 = (CEvent *)0x0;
        goto LAB_0054d820;
      }
      iVar6 = 0;
      bVar3 = true;
    }
                    /* Begin: inline bool GetIsFree(CPool<CEvent,_char_[88]> * this, int32 index) */
    bVar2 = pCVar4->m_aFlags[iVar6];
  } while (-1 < (char)bVar2);
                    /* Begin: inline void SetIsFree(CPool<CEvent,_char_[88]> * this, int32 index,
                       bool bIsFree) */
  pCVar4->m_aFlags[iVar6] = bVar2 & 0x7f;
                    /* Begin: inline int32 GetReference(CPool<CEvent,_char_[88]> * this, int32
                       index) */
  bVar2 = pCVar4->m_aFlags[pCVar4->m_nFreeIndex];
                    /* Begin: inline void SetReference(CPool<CEvent,_char_[88]> * this, int32 index,
                       int32 nReference) */
  pCVar4->m_aFlags[pCVar4->m_nFreeIndex] = bVar2 & 0x80 | bVar2 + 1 & 0x7f;
  pCVar5 = (CEvent *)(pCVar4->m_aStorage + pCVar4->m_nFreeIndex);
LAB_0054d820:
                    /* Begin: inline void CEventRevived(CEventRevived * this)
                       Begin: inline void CEvent(CEvent * this) */
  pCVar5->m_iAccumulatedTime = 0;
  pCVar5->m_bIsPersistent = false;
  pCVar5->_vptr_CEvent = (_func_int **)&PTR__CEvent_0092d6a8;
  return pCVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54d7a0` | **COPY** | `(unique, 0x1000008c, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |
| 1 | `0x54d7a8` | **COPY** | `(unique, 0x1000001b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x54d7b0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x54d7b0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4 | `0x54d7b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x54d7b0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54d7b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 7 | `0x54d7b4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48000, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x54d7b4` | **MULTIEQUAL** | `(unique, 0x10000018, 1)` | `(unique, 0x1000001b, 1), (unique, 0x10000019, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x54d7b4` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x54d7b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 11 | `0x54d7bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 12 | `0x54d7bc` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x54d7bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54d7c0` | **CBRANCH** | `` | `(ram, 0x54d7d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x54d7c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x54d7c4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x54d7c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x54d7c8` | **CBRANCH** | `` | `(ram, 0x54d81c, 1), (unique, 0x10000018, 1)` | Conditional branch based on boolean condition |
| 19 | `0x54d7cc` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x54d7d0` | **COPY** | `(unique, 0x1000001a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x54d7d4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x54d7d4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x54d7d4` | **MULTIEQUAL** | `(unique, 0x10000019, 1)` | `(unique, 0x10000018, 1), (unique, 0x1000001a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x54d7d4` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x54d7d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x54d7d8` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x54d7d8` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x54d7dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x54d7dc` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x54d7e0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000094, 1)` | Signed integer less-than (<) |
| 31 | `0x54d7e0` | **CBRANCH** | `` | `(ram, 0x54d7b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x54d7e0` | **CAST** | `(unique, 0x10000094, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 33 | `0x54d7e4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 34 | `0x54d7e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x54d7e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 36 | `0x54d7e8` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x54d7ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x54d7ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x54d7f0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x54d7f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x54d7f0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x54d7f0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x54d7f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x54d7f4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x54d7f8` | **INT_ADD** | `(unique, 0x10000010, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 46 | `0x54d800` | **INT_AND** | `(unique, 0x1000000d, 1)` | `(unique, 0x10000010, 1), (const, 0x7f, 1)` | Bitwise AND |
| 47 | `0x54d800` | **INT_AND** | `(unique, 0x1000000c, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 48 | `0x54d800` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x1000000c, 1), (unique, 0x1000000d, 1)` | Bitwise OR |
| 49 | `0x54d804` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x54d804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 51 | `0x54d804` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x54d808` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005c, 8)` | Load value from memory address |
| 53 | `0x54d808` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x54d80c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x54d80c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x54d80c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x54d814` | **PTRADD** | `(unique, 0x10000095, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x54d814` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000095, 8)` | Type cast without changing bit representation |
| 59 | `0x54d818` | **BRANCH** | `` | `(ram, 0x54d820, 1)` | Unconditional jump to target address |
| 60 | `0x54d81c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x54d820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 62 | `0x54d820` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x54d820` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x54d820` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x54d820` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x54d824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 67 | `0x54d824` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x54d824` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x54d834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8), (unique, 0x1000009d, 8)` | Store value to memory address |
| 70 | `0x54d834` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x54d834` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x92d6a8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x54d834` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x54d834` | **CAST** | `(unique, 0x1000009d, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 74 | `0x54d838` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 75 | `0x54d838` | **COPY** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 8 | 26 | 18 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 77 | 93 | 16 |
| bVar2 | (unique, 0x4b700, 1) | ? | — | 53 | 304 | 251 |
| bVar3 | (unique, 0x10000018, 1) | ? | — | 42 | 271 | 229 |
| bVar3 | (unique, 0x10000019, 1) | ? | — | 270 | 271 | 1 |
| bVar3 | (unique, 0x1000001a, 1) | ? | — | 271 | 272 | 1 |
| bVar3 | (unique, 0x1000001b, 1) | ? | — | 270 | 273 | 3 |
| pCVar4 | (unique, 0x1000008c, 8) | ? | — | 288 | 303 | 15 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 131 | 297 | 166 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 198 | 305 | 107 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 132 | 198 | 66 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 18 | 244 | 226 |
| iVar6 | (unique, 0x48000, 4) | ? | — | 11 | 243 | 232 |
| iVar6 | (register, 0x4050, 4) | ? | — | 18 | 243 | 225 |
| iVar6 | (register, 0x4050, 4) | ? | — | 243 | 300 | 57 |
| iVar6 | (register, 0x4050, 4) | ? | — | 244 | 245 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventRevived * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CEventRevived * | (register, 0x4000, 8) |
| pCVar5 | CEvent * | (register, 0x4000, 8) |
| pCVar5 | CEvent * | (register, 0x4000, 8) |
| pCVar5 | CEvent * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (unique, 0x10000018, 1) | 0x54d7b4 | CBRANCH@0x54d7c8, MULTIEQUAL@0x54d7d4 |
| bVar3 | (unique, 0x10000019, 1) | 0x54d7d4 | MULTIEQUAL@0x54d7b4 |
| pCVar5 | (register, 0x4000, 8) | 0x54d820 | PTRSUB@0x54d820, PTRSUB@0x54d824, PTRSUB@0x54d834, RETURN@0x54d838 |
| iVar6 | (register, 0x4050, 4) | 0x54d7b4 | INT_ADD@0x54d7b4 |
| iVar6 | (register, 0x4050, 4) | 0x54d7d4 | MULTIEQUAL@0x54d7b4, INT_SEXT@0x54d7d8, INT_SEXT@0x54d7d8 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 48

## Decompiler AST

Nodes: 161 | Edges: 160

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54d7a0 | — |
| block_1 | BlockNode | B1 | 0x54d7b4 | — |
| block_2 | BlockNode | B2 | 0x54d7c4 | — |
| block_3 | BlockNode | B3 | 0x54d81c | — |
| block_4 | BlockNode | B4 | 0x54d7cc | — |
| block_5 | BlockNode | B5 | 0x54d7d4 | — |
| block_6 | BlockNode | B6 | 0x54d7e4 | — |
| block_7 | BlockNode | B7 | 0x54d820 | — |
| stmt_0 | StmtNode | assignment | 0x54d7a0 | 0 |
| expr_1 | ExprNode | (unique, 0x1000008c, 8) (ram, 0xcc3bf0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54d7a8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001b, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | load | 0x54d7b0 | 2 |
| expr_5 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x54d7b0 | 3 |
| expr_7 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54d7b0 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (ram, 0xcc3bf0, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54d7b0 | 5 |
| expr_11 | ExprNode | (unique, 0x47f00, 8) (ram, 0xcc3bf0, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54d7b4 | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x54d7b4 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 4) (unique, 0x48000, 4), (register, 0x4050, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x54d7b4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000018, 1) (unique, 0x1000001b, 1), (unique, 0x10000019, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x54d7b4 | 9 |
| expr_19 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54d7b8 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_22 | StmtNode | store | 0x54d7bc | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x54d7bc | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x20, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x54d7bc | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008c, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x54d7c0 | 14 |
| expr_29 | ExprNode | None (ram, 0x54d7d4, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | store | 0x54d7c4 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x54d7c4 | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x25, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x54d7c4 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008c, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x54d7c8 | 18 |
| expr_37 | ExprNode | None (ram, 0x54d81c, 1), (unique, 0x10000018, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x54d7cc | 19 |
| expr_39 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x54d7d0 | 20 |
| expr_41 | ExprNode | (unique, 0x1000001a, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | load | 0x54d7d4 | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54d7d4 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 4) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x54d7d4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000019, 1) (unique, 0x10000018, 1), (unique, 0x1000001a, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x54d7d4 | 24 |
| expr_49 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54d7d4 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008c, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54d7d8 | 26 |
| expr_53 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x54d7d8 | 27 |
| expr_55 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x54d7dc | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | load | 0x54d7dc | 29 |
| expr_59 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54d7e0 | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000094, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x54d7e0 | 31 |
| expr_63 | ExprNode | None (ram, 0x54d7b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x54d7e0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000094, 1) (unique, 0x4b700, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x54d7e4 | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x54d7e8 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_70 | StmtNode | store | 0x54d7e8 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x54d7e8 | 36 |
| expr_73 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x43, 4) | — | — |
| stmt_74 | StmtNode | load | 0x54d7ec | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x54d7ec | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008c, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x54d7f0 | 39 |
| expr_79 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x54d7f0 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008c, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x54d7f0 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x54d7f0 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x54d7f4 | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | load | 0x54d7f4 | 44 |
| expr_89 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x54d7f8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000010, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x54d800 | 46 |
| expr_93 | ExprNode | (unique, 0x1000000d, 1) (unique, 0x10000010, 1), (const, 0x7f, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x54d800 | 47 |
| expr_95 | ExprNode | (unique, 0x1000000c, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x54d800 | 48 |
| expr_97 | ExprNode | (unique, 0x74900, 1) (unique, 0x1000000c, 1), (unique, 0x1000000d, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x54d804 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_100 | StmtNode | store | 0x54d804 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x54d804 | 51 |
| expr_103 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x65, 4) | — | — |
| stmt_104 | StmtNode | load | 0x54d808 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000005c, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x54d808 | 53 |
| expr_107 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x54d80c | 54 |
| expr_109 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x54d80c | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x54d80c | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008c, 8), (const, 0x14, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x54d814 | 57 |
| expr_115 | ExprNode | (unique, 0x10000095, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_116 | StmtNode | assignment | 0x54d814 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (unique, 0x10000095, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x54d818 | 59 |
| expr_119 | ExprNode | None (ram, 0x54d820, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x54d81c | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | store | 0x54d820 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x54d820 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x54d820 | 63 |
| expr_127 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x71, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x54d820 | 64 |
| expr_129 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x54d820 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | store | 0x54d824 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x54d824 | 67 |
| expr_135 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x75, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x54d824 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_138 | StmtNode | store | 0x54d834 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007c, 8), (unique, 0x1000009d, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x54d834 | 70 |
| expr_141 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x81, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x54d834 | 71 |
| expr_143 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x92d6a8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x54d834 | 72 |
| expr_145 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x54d834 | 73 |
| expr_147 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_148 | StmtNode | return | 0x54d838 | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x54d838 | 75 |
| expr_151 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54d7a0 | (unique, 0x1000008c, 8) = copy((ram, 0xcc3bf0, 8)) | (unique, 0x1000008c, 8) | (ram, 0xcc3bf0, 8) | inferred |
| 1 | 0x54d7a8 | (unique, 0x1000001b, 1) = copy((const, 0x0, 1)) | (unique, 0x1000001b, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x54d7b0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x54d7b0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 4 | 0x54d7b0 | (unique, 0xef00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcc3bf0, 8), (const, 0x10, 8) | inferred |
| 5 | 0x54d7b0 | (unique, 0x47f00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xcc3bf0, 8), (const, 0x14, 8) | inferred |
| 6 | 0x54d7b4 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 7 | 0x54d7b4 | (register, 0x4050, 4) = phi((unique, 0x48000, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x48000, 4), (register, 0x4050, 4) | inferred |
| 8 | 0x54d7b4 | (unique, 0x10000018, 1) = phi((unique, 0x1000001b, 1), (unique, 0x10000019, 1)) | (unique, 0x10000018, 1) | (unique, 0x1000001b, 1), (unique, 0x10000019, 1) | inferred |
| 9 | 0x54d7b4 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 10 | 0x54d7b8 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 11 | 0x54d7bc | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 12 | 0x54d7bc | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x20, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x20, 4) | inferred |
| 13 | 0x54d7bc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008c, 8), (const, 0x14, 8) | inferred |
| 14 | 0x54d7c0 | if ((register, 0x108, 1)) goto (ram, 0x54d7d4, 1) |  | (ram, 0x54d7d4, 1), (register, 0x108, 1) | inferred |
| 15 | 0x54d7c4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 16 | 0x54d7c4 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x25, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x25, 4) | inferred |
| 17 | 0x54d7c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008c, 8), (const, 0x14, 8) | inferred |
| 18 | 0x54d7c8 | if ((unique, 0x10000018, 1)) goto (ram, 0x54d81c, 1) |  | (ram, 0x54d81c, 1), (unique, 0x10000018, 1) | inferred |
| 19 | 0x54d7cc | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x54d7d0 | (unique, 0x1000001a, 1) = copy((const, 0x1, 1)) | (unique, 0x1000001a, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x54d7d4 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x54d7d4 | (register, 0x4050, 4) = phi((unique, 0x22f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4) | inferred |
| 23 | 0x54d7d4 | (unique, 0x10000019, 1) = phi((unique, 0x10000018, 1), (unique, 0x1000001a, 1)) | (unique, 0x10000019, 1) | (unique, 0x10000018, 1), (unique, 0x1000001a, 1) | inferred |
| 24 | 0x54d7d4 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 25 | 0x54d7d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008c, 8), (const, 0x8, 8) | inferred |
| 26 | 0x54d7d8 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 27 | 0x54d7d8 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 28 | 0x54d7dc | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 29 | 0x54d7dc | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x54d7e0 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000094, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000094, 1) | inferred |
| 31 | 0x54d7e0 | if ((unique, 0x30c00, 1)) goto (ram, 0x54d7b4, 1) |  | (ram, 0x54d7b4, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x54d7e0 | (unique, 0x10000094, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000094, 1) | (unique, 0x4b700, 1) | inferred |
| 33 | 0x54d7e4 | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 34 | 0x54d7e8 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 35 | 0x54d7e8 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 36 | 0x54d7e8 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x43, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x43, 4) | inferred |
| 37 | 0x54d7ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x54d7ec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008c, 8), (const, 0x8, 8) | inferred |
| 39 | 0x54d7f0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x54d7f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008c, 8), (const, 0x14, 8) | inferred |
| 41 | 0x54d7f0 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 42 | 0x54d7f0 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 43 | 0x54d7f4 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 44 | 0x54d7f4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x54d7f8 | (unique, 0x10000010, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x10000010, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 46 | 0x54d800 | (unique, 0x1000000d, 1) = int_and((unique, 0x10000010, 1), (const, 0x7f, 1)) | (unique, 0x1000000d, 1) | (unique, 0x10000010, 1), (const, 0x7f, 1) | inferred |
| 47 | 0x54d800 | (unique, 0x1000000c, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x1000000c, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 48 | 0x54d800 | (unique, 0x74900, 1) = int_or((unique, 0x1000000c, 1), (unique, 0x1000000d, 1)) | (unique, 0x74900, 1) | (unique, 0x1000000c, 1), (unique, 0x1000000d, 1) | inferred |
| 49 | 0x54d804 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 50 | 0x54d804 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 51 | 0x54d804 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x65, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x65, 4) | inferred |
| 52 | 0x54d808 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000005c, 8) | exact |
| 53 | 0x54d808 | (unique, 0x1000005c, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 54 | 0x54d80c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x54d80c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 56 | 0x54d80c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008c, 8), (const, 0x14, 8) | inferred |
| 57 | 0x54d814 | (unique, 0x10000095, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0x10000095, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 58 | 0x54d814 | (register, 0x4000, 8) = cast((unique, 0x10000095, 8)) | (register, 0x4000, 8) | (unique, 0x10000095, 8) | inferred |
| 59 | 0x54d818 | branch((ram, 0x54d820, 1)) |  | (ram, 0x54d820, 1) | inferred |
| 60 | 0x54d81c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x54d820 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 62 | 0x54d820 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x54d820 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x71, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x71, 4) | inferred |
| 64 | 0x54d820 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 65 | 0x54d820 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 66 | 0x54d824 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 67 | 0x54d824 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x75, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x75, 4) | inferred |
| 68 | 0x54d824 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 69 | 0x54d834 | *((unique, 0x1000007c, 8)) = (unique, 0x1000009d, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007c, 8), (unique, 0x1000009d, 8) | exact |
| 70 | 0x54d834 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x81, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x81, 4) | inferred |
| 71 | 0x54d834 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x92d6a8, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x92d6a8, 8) | inferred |
| 72 | 0x54d834 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x54d834 | (unique, 0x1000009d, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x1000009d, 8) | (unique, 0x1000001c, 8) | inferred |
| 74 | 0x54d838 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 75 | 0x54d838 | (ram, 0xcc3bf0, 8) = copy((ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x54d7a0\n0x54d7b0"]
    BB1["Block 1\n0x54d7b4\n0x54d7c0"]
    BB2["Block 2\n0x54d7c4\n0x54d7c8"]
    BB3["Block 3\n0x54d81c\n0x54d81c"]
    BB4["Block 4\n0x54d7cc\n0x54d7d0"]
    BB5["Block 5\n0x54d7d4\n0x54d7e0"]
    BB6["Block 6\n0x54d7e4\n0x54d818"]
    BB7["Block 7\n0x54d820\n0x54d838"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54d7a0 | 0x54d7b0 | 0 | 1 |
| 1 | 0x54d7b4 | 0x54d7c0 | 2 | 2 |
| 2 | 0x54d7c4 | 0x54d7c8 | 1 | 2 |
| 3 | 0x54d81c | 0x54d81c | 1 | 1 |
| 4 | 0x54d7cc | 0x54d7d0 | 1 | 1 |
| 5 | 0x54d7d4 | 0x54d7e0 | 2 | 2 |
| 6 | 0x54d7e4 | 0x54d818 | 1 | 1 |
| 7 | 0x54d820 | 0x54d838 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x54d7a0\n0x54d7b3"]
    BB1["Block 1\n0x54d7b4\n0x54d7c3"]
    BB2["Block 2\n0x54d7c4\n0x54d7cb"]
    BB3["Block 3\n0x54d7cc\n0x54d7d3"]
    BB4["Block 4\n0x54d7d4\n0x54d7e3"]
    BB5["Block 5\n0x54d7e4\n0x54d81b"]
    BB6["Block 6\n0x54d81c\n0x54d81f"]
    BB7["Block 7\n0x54d820\n0x54d83b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54d7a0 | 0x54d7b3 | 5 |
| 1 | 0x54d7b4 | 0x54d7c3 | 4 |
| 2 | 0x54d7c4 | 0x54d7cb | 2 |
| 3 | 0x54d7cc | 0x54d7d3 | 2 |
| 4 | 0x54d7d4 | 0x54d7e3 | 4 |
| 5 | 0x54d7e4 | 0x54d81b | 14 |
| 6 | 0x54d81c | 0x54d81f | 1 |
| 7 | 0x54d820 | 0x54d83b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 1 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventRevived * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000007c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874d28` | — | — | INDIRECTION | No | Yes |
| `0x8c15d0` | — | — | DATA | No | Yes |
| `0x92d6d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CEventRevived::Clone | CEventRevived | DATA | Yes | Yes |

## Class Context: `CEventRevived`

```mermaid
classDiagram
    class CEventRevived {
        CEvent super_CEvent
        CEventRevived()
        CEventRevived()
        virtual ~CEventRevived()
        virtual AffectsPed()
        virtual GetEventType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d698`
