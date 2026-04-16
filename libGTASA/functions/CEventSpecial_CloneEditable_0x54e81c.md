# Function: `CloneEditable`

> **Qualified Name:** `CEventSpecial::CloneEditable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54e81c` |
| **Signature** | `CEvent * CloneEditable(CEventSpecial * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventSpecial` |
| **Class** | `CEventSpecial` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x54e81c` .. `0x54e8bf` |

## Function Metadata

**Comment:**

Events.h:2917
DWARF DIE: 7c601e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CEvent * CloneEditable(CEventSpecial * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54e81c
 * Qualified namespace: CEventSpecial
 * Class / struct (namespace): CEventSpecial
 * Signature: CEvent * CloneEditable(CEventSpecial * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: CEventSpecial * | CEventSpecial
 * TYPE: CEvent * | CEvent
 * TYPE: CEventPool * | CEventPool
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Events.h:2917
   DWARF DIE: 7c601e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CEvent * CloneEditable(CEventSpecial * this) */

CEvent * __thiscall CEventSpecial::CloneEditable(CEventSpecial *this)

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
        goto LAB_0054e89c;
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
LAB_0054e89c:
                    /* Begin: inline void CEventSpecial(CEventSpecial * this) */
                    /* Begin: inline void CEventEditableResponse(CEventEditableResponse * this)
                       Begin: inline void CEvent(CEvent * this) */
  pCVar5->_vptr_CEvent = (_func_int **)&PTR__CEvent_0092e360;
  pCVar5->m_iAccumulatedTime = 0;
  pCVar5->m_bIsPersistent = false;
  *(undefined3 *)&pCVar5->field_0xd = 0xc801;
  *(undefined2 *)&pCVar5[1]._vptr_CEvent = 0xffff;
  return pCVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54e81c` | **COPY** | `(unique, 0x100000ac, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |
| 1 | `0x54e824` | **COPY** | `(unique, 0x1000001b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x54e82c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x54e82c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4 | `0x54e82c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x54e82c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54e830` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 7 | `0x54e830` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48000, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x54e830` | **MULTIEQUAL** | `(unique, 0x10000018, 1)` | `(unique, 0x1000001b, 1), (unique, 0x10000019, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x54e830` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x54e834` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 11 | `0x54e838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 12 | `0x54e838` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x54e838` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ac, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54e83c` | **CBRANCH** | `` | `(ram, 0x54e850, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x54e840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x54e840` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x54e840` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ac, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x54e844` | **CBRANCH** | `` | `(ram, 0x54e898, 1), (unique, 0x10000018, 1)` | Conditional branch based on boolean condition |
| 19 | `0x54e848` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x54e84c` | **COPY** | `(unique, 0x1000001a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x54e850` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x54e850` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x54e850` | **MULTIEQUAL** | `(unique, 0x10000019, 1)` | `(unique, 0x10000018, 1), (unique, 0x1000001a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x54e850` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x54e850` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x54e854` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x54e854` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x54e858` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x54e858` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x54e85c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100000b4, 1)` | Signed integer less-than (<) |
| 31 | `0x54e85c` | **CBRANCH** | `` | `(ram, 0x54e830, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x54e85c` | **CAST** | `(unique, 0x100000b4, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 33 | `0x54e860` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 34 | `0x54e864` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x54e864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 36 | `0x54e864` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x54e868` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x54e868` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x54e86c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x54e86c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ac, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x54e86c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x54e86c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x54e870` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x54e870` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x54e874` | **INT_ADD** | `(unique, 0x10000010, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 46 | `0x54e87c` | **INT_AND** | `(unique, 0x1000000d, 1)` | `(unique, 0x10000010, 1), (const, 0x7f, 1)` | Bitwise AND |
| 47 | `0x54e87c` | **INT_AND** | `(unique, 0x1000000c, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 48 | `0x54e87c` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x1000000c, 1), (unique, 0x1000000d, 1)` | Bitwise OR |
| 49 | `0x54e880` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x54e880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 51 | `0x54e880` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x54e884` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005c, 8)` | Load value from memory address |
| 53 | `0x54e884` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x54e888` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x54e888` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x54e888` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ac, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x54e890` | **PTRADD** | `(unique, 0x100000b5, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x54e890` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000b5, 8)` | Type cast without changing bit representation |
| 59 | `0x54e894` | **BRANCH** | `` | `(ram, 0x54e89c, 1)` | Unconditional jump to target address |
| 60 | `0x54e898` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x54e89c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x54e89c` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x54e8b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8), (unique, 0x100000bd, 8)` | Store value to memory address |
| 64 | `0x54e8b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000094, 8), (const, 0x0, 4)` | Store value to memory address |
| 65 | `0x54e8b4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x54e8b4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x54e8b4` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x92e360, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x54e8b4` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x54e8b4` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x54e8b4` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x54e8b4` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x54e8b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8), (const, 0x0, 1)` | Store value to memory address |
| 73 | `0x54e8b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c5, 8), (const, 0xc801, 3)` | Store value to memory address |
| 74 | `0x54e8b4` | **CAST** | `(unique, 0x100000bd, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 75 | `0x54e8b4` | **CAST** | `(unique, 0x100000c5, 8)` | `(unique, 0x100000a4, 8)` | Type cast without changing bit representation |
| 76 | `0x54e8b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8), (const, 0xffff, 2)` | Store value to memory address |
| 77 | `0x54e8b8` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x54e8b8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x54e8b8` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x54e8b8` | **CAST** | `(unique, 0x100000cd, 8)` | `(unique, 0x10000084, 8)` | Type cast without changing bit representation |
| 81 | `0x54e8bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 82 | `0x54e8bc` | **COPY** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |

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
| bVar3 | (unique, 0x10000018, 1) | ? | — | 42 | 279 | 237 |
| bVar3 | (unique, 0x10000019, 1) | ? | — | 278 | 279 | 1 |
| bVar3 | (unique, 0x1000001a, 1) | ? | — | 279 | 280 | 1 |
| bVar3 | (unique, 0x1000001b, 1) | ? | — | 278 | 281 | 3 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 77 | 93 | 16 |
| bVar2 | (unique, 0x4b700, 1) | ? | — | 53 | 318 | 265 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 8 | 26 | 18 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 18 | 251 | 233 |
| iVar6 | (unique, 0x48000, 4) | ? | — | 11 | 250 | 239 |
| iVar6 | (register, 0x4050, 4) | ? | — | 18 | 250 | 232 |
| iVar6 | (register, 0x4050, 4) | ? | — | 250 | 309 | 59 |
| iVar6 | (register, 0x4050, 4) | ? | — | 251 | 252 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 137 | 314 | 177 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 204 | 319 | 115 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 138 | 204 | 66 |
| pCVar4 | (unique, 0x100000ac, 8) | ? | — | 296 | 317 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventSpecial * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CEventSpecial * | (register, 0x4000, 8) |
| pCVar5 | CEvent * | (register, 0x4000, 8) |
| pCVar5 | CEvent * | (register, 0x4000, 8) |
| pCVar5 | CEvent * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (unique, 0x10000018, 1) | 0x54e830 | CBRANCH@0x54e844, MULTIEQUAL@0x54e850 |
| bVar3 | (unique, 0x10000019, 1) | 0x54e850 | MULTIEQUAL@0x54e830 |
| iVar6 | (register, 0x4050, 4) | 0x54e830 | INT_ADD@0x54e830 |
| iVar6 | (register, 0x4050, 4) | 0x54e850 | MULTIEQUAL@0x54e830, INT_SEXT@0x54e854, INT_SEXT@0x54e854 |
| pCVar5 | (register, 0x4000, 8) | 0x54e89c | PTRSUB@0x54e8b4, PTRSUB@0x54e8b4, PTRSUB@0x54e8b4, PTRSUB@0x54e8b4, PTRADD@0x54e8b8, RE... |

### SSA Def-Use Graph

Nodes: 17 | Edges: 50

## Decompiler AST

Nodes: 175 | Edges: 174

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54e81c | — |
| block_1 | BlockNode | B1 | 0x54e830 | — |
| block_2 | BlockNode | B2 | 0x54e840 | — |
| block_3 | BlockNode | B3 | 0x54e898 | — |
| block_4 | BlockNode | B4 | 0x54e848 | — |
| block_5 | BlockNode | B5 | 0x54e850 | — |
| block_6 | BlockNode | B6 | 0x54e860 | — |
| block_7 | BlockNode | B7 | 0x54e89c | — |
| stmt_0 | StmtNode | assignment | 0x54e81c | 0 |
| expr_1 | ExprNode | (unique, 0x100000ac, 8) (ram, 0xcc3bf0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54e824 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001b, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | load | 0x54e82c | 2 |
| expr_5 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x54e82c | 3 |
| expr_7 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54e82c | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (ram, 0xcc3bf0, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54e82c | 5 |
| expr_11 | ExprNode | (unique, 0x47f00, 8) (ram, 0xcc3bf0, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54e830 | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x54e830 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 4) (unique, 0x48000, 4), (register, 0x4050, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x54e830 | 8 |
| expr_17 | ExprNode | (unique, 0x10000018, 1) (unique, 0x1000001b, 1), (unique, 0x10000019, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x54e830 | 9 |
| expr_19 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54e834 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_22 | StmtNode | store | 0x54e838 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x54e838 | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x20, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x54e838 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ac, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x54e83c | 14 |
| expr_29 | ExprNode | None (ram, 0x54e850, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | store | 0x54e840 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x54e840 | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x25, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x54e840 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ac, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x54e844 | 18 |
| expr_37 | ExprNode | None (ram, 0x54e898, 1), (unique, 0x10000018, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x54e848 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x54e84c | 20 |
| expr_41 | ExprNode | (unique, 0x1000001a, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | load | 0x54e850 | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54e850 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 4) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x54e850 | 23 |
| expr_47 | ExprNode | (unique, 0x10000019, 1) (unique, 0x10000018, 1), (unique, 0x1000001a, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x54e850 | 24 |
| expr_49 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54e850 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ac, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54e854 | 26 |
| expr_53 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x54e854 | 27 |
| expr_55 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x54e858 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | load | 0x54e858 | 29 |
| expr_59 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54e85c | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100000b4, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x54e85c | 31 |
| expr_63 | ExprNode | None (ram, 0x54e830, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x54e85c | 32 |
| expr_65 | ExprNode | (unique, 0x100000b4, 1) (unique, 0x4b700, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x54e860 | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x54e864 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_70 | StmtNode | store | 0x54e864 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x54e864 | 36 |
| expr_73 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x43, 4) | — | — |
| stmt_74 | StmtNode | load | 0x54e868 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x54e868 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ac, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x54e86c | 39 |
| expr_79 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x54e86c | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ac, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x54e86c | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x54e86c | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x54e870 | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | load | 0x54e870 | 44 |
| expr_89 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x54e874 | 45 |
| expr_91 | ExprNode | (unique, 0x10000010, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x54e87c | 46 |
| expr_93 | ExprNode | (unique, 0x1000000d, 1) (unique, 0x10000010, 1), (const, 0x7f, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x54e87c | 47 |
| expr_95 | ExprNode | (unique, 0x1000000c, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x54e87c | 48 |
| expr_97 | ExprNode | (unique, 0x74900, 1) (unique, 0x1000000c, 1), (unique, 0x1000000d, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x54e880 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_100 | StmtNode | store | 0x54e880 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x54e880 | 51 |
| expr_103 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x65, 4) | — | — |
| stmt_104 | StmtNode | load | 0x54e884 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000005c, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x54e884 | 53 |
| expr_107 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x54e888 | 54 |
| expr_109 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x54e888 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x54e888 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ac, 8), (const, 0x14, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x54e890 | 57 |
| expr_115 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_116 | StmtNode | assignment | 0x54e890 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (unique, 0x100000b5, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x54e894 | 59 |
| expr_119 | ExprNode | None (ram, 0x54e89c, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x54e898 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x54e89c | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x54e89c | 62 |
| expr_125 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_126 | StmtNode | store | 0x54e8b4 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006c, 8), (unique, 0x100000bd, 8) | — | — |
| stmt_128 | StmtNode | store | 0x54e8b4 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000094, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x54e8b4 | 65 |
| expr_131 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x82, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x54e8b4 | 66 |
| expr_133 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x84, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x54e8b4 | 67 |
| expr_135 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x92e360, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x54e8b4 | 68 |
| expr_137 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x54e8b4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x54e8b4 | 70 |
| expr_141 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x54e8b4 | 71 |
| expr_143 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0xd, 8) | — | — |
| stmt_144 | StmtNode | store | 0x54e8b4 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009c, 8), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | store | 0x54e8b4 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c5, 8), (const, 0xc801, 3) | — | — |
| stmt_148 | StmtNode | assignment | 0x54e8b4 | 74 |
| expr_149 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x54e8b4 | 75 |
| expr_151 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x100000a4, 8) | — | — |
| stmt_152 | StmtNode | store | 0x54e8b8 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cd, 8), (const, 0xffff, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x54e8b8 | 77 |
| expr_155 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x87, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x54e8b8 | 78 |
| expr_157 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x54e8b8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000084, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x54e8b8 | 80 |
| expr_161 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x10000084, 8) | — | — |
| stmt_162 | StmtNode | return | 0x54e8bc | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x54e8bc | 82 |
| expr_165 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54e81c | (unique, 0x100000ac, 8) = copy((ram, 0xcc3bf0, 8)) | (unique, 0x100000ac, 8) | (ram, 0xcc3bf0, 8) | inferred |
| 1 | 0x54e824 | (unique, 0x1000001b, 1) = copy((const, 0x0, 1)) | (unique, 0x1000001b, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x54e82c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x54e82c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 4 | 0x54e82c | (unique, 0xef00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcc3bf0, 8), (const, 0x10, 8) | inferred |
| 5 | 0x54e82c | (unique, 0x47f00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xcc3bf0, 8), (const, 0x14, 8) | inferred |
| 6 | 0x54e830 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 7 | 0x54e830 | (register, 0x4050, 4) = phi((unique, 0x48000, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x48000, 4), (register, 0x4050, 4) | inferred |
| 8 | 0x54e830 | (unique, 0x10000018, 1) = phi((unique, 0x1000001b, 1), (unique, 0x10000019, 1)) | (unique, 0x10000018, 1) | (unique, 0x1000001b, 1), (unique, 0x10000019, 1) | inferred |
| 9 | 0x54e830 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 10 | 0x54e834 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 11 | 0x54e838 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 12 | 0x54e838 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x20, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x20, 4) | inferred |
| 13 | 0x54e838 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ac, 8), (const, 0x14, 8) | inferred |
| 14 | 0x54e83c | if ((register, 0x108, 1)) goto (ram, 0x54e850, 1) |  | (ram, 0x54e850, 1), (register, 0x108, 1) | inferred |
| 15 | 0x54e840 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 16 | 0x54e840 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x25, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x25, 4) | inferred |
| 17 | 0x54e840 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ac, 8), (const, 0x14, 8) | inferred |
| 18 | 0x54e844 | if ((unique, 0x10000018, 1)) goto (ram, 0x54e898, 1) |  | (ram, 0x54e898, 1), (unique, 0x10000018, 1) | inferred |
| 19 | 0x54e848 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x54e84c | (unique, 0x1000001a, 1) = copy((const, 0x1, 1)) | (unique, 0x1000001a, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x54e850 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x54e850 | (register, 0x4050, 4) = phi((unique, 0x22f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4) | inferred |
| 23 | 0x54e850 | (unique, 0x10000019, 1) = phi((unique, 0x10000018, 1), (unique, 0x1000001a, 1)) | (unique, 0x10000019, 1) | (unique, 0x10000018, 1), (unique, 0x1000001a, 1) | inferred |
| 24 | 0x54e850 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 25 | 0x54e850 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ac, 8), (const, 0x8, 8) | inferred |
| 26 | 0x54e854 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 27 | 0x54e854 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 28 | 0x54e858 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 29 | 0x54e858 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x54e85c | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100000b4, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100000b4, 1) | inferred |
| 31 | 0x54e85c | if ((unique, 0x30c00, 1)) goto (ram, 0x54e830, 1) |  | (ram, 0x54e830, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x54e85c | (unique, 0x100000b4, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100000b4, 1) | (unique, 0x4b700, 1) | inferred |
| 33 | 0x54e860 | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 34 | 0x54e864 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 35 | 0x54e864 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 36 | 0x54e864 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x43, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x43, 4) | inferred |
| 37 | 0x54e868 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x54e868 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ac, 8), (const, 0x8, 8) | inferred |
| 39 | 0x54e86c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x54e86c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ac, 8), (const, 0x14, 8) | inferred |
| 41 | 0x54e86c | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 42 | 0x54e86c | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 43 | 0x54e870 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 44 | 0x54e870 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x54e874 | (unique, 0x10000010, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x10000010, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 46 | 0x54e87c | (unique, 0x1000000d, 1) = int_and((unique, 0x10000010, 1), (const, 0x7f, 1)) | (unique, 0x1000000d, 1) | (unique, 0x10000010, 1), (const, 0x7f, 1) | inferred |
| 47 | 0x54e87c | (unique, 0x1000000c, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x1000000c, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 48 | 0x54e87c | (unique, 0x74900, 1) = int_or((unique, 0x1000000c, 1), (unique, 0x1000000d, 1)) | (unique, 0x74900, 1) | (unique, 0x1000000c, 1), (unique, 0x1000000d, 1) | inferred |
| 49 | 0x54e880 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 50 | 0x54e880 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 51 | 0x54e880 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x65, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x65, 4) | inferred |
| 52 | 0x54e884 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000005c, 8) | exact |
| 53 | 0x54e884 | (unique, 0x1000005c, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 54 | 0x54e888 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x54e888 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 56 | 0x54e888 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ac, 8), (const, 0x14, 8) | inferred |
| 57 | 0x54e890 | (unique, 0x100000b5, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0x100000b5, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 58 | 0x54e890 | (register, 0x4000, 8) = cast((unique, 0x100000b5, 8)) | (register, 0x4000, 8) | (unique, 0x100000b5, 8) | inferred |
| 59 | 0x54e894 | branch((ram, 0x54e89c, 1)) |  | (ram, 0x54e89c, 1) | inferred |
| 60 | 0x54e898 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x54e89c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x54e89c | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 63 | 0x54e8b4 | *((unique, 0x1000006c, 8)) = (unique, 0x100000bd, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006c, 8), (unique, 0x100000bd, 8) | exact |
| 64 | 0x54e8b4 | *((unique, 0x10000094, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000094, 8), (const, 0x0, 4) | exact |
| 65 | 0x54e8b4 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x82, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x82, 4) | inferred |
| 66 | 0x54e8b4 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x84, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x84, 4) | inferred |
| 67 | 0x54e8b4 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x92e360, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x92e360, 8) | inferred |
| 68 | 0x54e8b4 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x54e8b4 | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 70 | 0x54e8b4 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 71 | 0x54e8b4 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0xd, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0xd, 8) | inferred |
| 72 | 0x54e8b4 | *((unique, 0x1000009c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000009c, 8), (const, 0x0, 1) | exact |
| 73 | 0x54e8b4 | *((unique, 0x100000c5, 8)) = (const, 0xc801, 3) |  | (const, 0x1b1, 4), (unique, 0x100000c5, 8), (const, 0xc801, 3) | exact |
| 74 | 0x54e8b4 | (unique, 0x100000bd, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x100000bd, 8) | (unique, 0x1000001c, 8) | inferred |
| 75 | 0x54e8b4 | (unique, 0x100000c5, 8) = cast((unique, 0x100000a4, 8)) | (unique, 0x100000c5, 8) | (unique, 0x100000a4, 8) | inferred |
| 76 | 0x54e8b8 | *((unique, 0x100000cd, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100000cd, 8), (const, 0xffff, 2) | exact |
| 77 | 0x54e8b8 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x87, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x87, 4) | inferred |
| 78 | 0x54e8b8 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 79 | 0x54e8b8 | (unique, 0x10000084, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 80 | 0x54e8b8 | (unique, 0x100000cd, 8) = cast((unique, 0x10000084, 8)) | (unique, 0x100000cd, 8) | (unique, 0x10000084, 8) | inferred |
| 81 | 0x54e8bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 82 | 0x54e8bc | (ram, 0xcc3bf0, 8) = copy((ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x54e81c\n0x54e82c"]
    BB1["Block 1\n0x54e830\n0x54e83c"]
    BB2["Block 2\n0x54e840\n0x54e844"]
    BB3["Block 3\n0x54e898\n0x54e898"]
    BB4["Block 4\n0x54e848\n0x54e84c"]
    BB5["Block 5\n0x54e850\n0x54e85c"]
    BB6["Block 6\n0x54e860\n0x54e894"]
    BB7["Block 7\n0x54e89c\n0x54e8bc"]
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
| 0 | 0x54e81c | 0x54e82c | 0 | 1 |
| 1 | 0x54e830 | 0x54e83c | 2 | 2 |
| 2 | 0x54e840 | 0x54e844 | 1 | 2 |
| 3 | 0x54e898 | 0x54e898 | 1 | 1 |
| 4 | 0x54e848 | 0x54e84c | 1 | 1 |
| 5 | 0x54e850 | 0x54e85c | 2 | 2 |
| 6 | 0x54e860 | 0x54e894 | 1 | 1 |
| 7 | 0x54e89c | 0x54e8bc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x54e81c\n0x54e82f"]
    BB1["Block 1\n0x54e830\n0x54e83f"]
    BB2["Block 2\n0x54e840\n0x54e847"]
    BB3["Block 3\n0x54e848\n0x54e84f"]
    BB4["Block 4\n0x54e850\n0x54e85f"]
    BB5["Block 5\n0x54e860\n0x54e897"]
    BB6["Block 6\n0x54e898\n0x54e89b"]
    BB7["Block 7\n0x54e89c\n0x54e8bf"]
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
| 0 | 0x54e81c | 0x54e82f | 5 |
| 1 | 0x54e830 | 0x54e83f | 4 |
| 2 | 0x54e840 | 0x54e847 | 2 |
| 3 | 0x54e848 | 0x54e84f | 2 |
| 4 | 0x54e850 | 0x54e85f | 4 |
| 5 | 0x54e860 | 0x54e897 | 14 |
| 6 | 0x54e898 | 0x54e89b | 1 |
| 7 | 0x54e89c | 0x54e8bf | 9 |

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
| parameter | this | CEventSpecial * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x1000006c, 8) |
| global_write | addr: (unique, 0x10000094, 8) |
| global_write | addr: (unique, 0x1000009c, 8) |
| global_write | addr: (unique, 0x100000c5, 8) |
| global_write | addr: (unique, 0x100000cd, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874fc0` | — | — | INDIRECTION | No | Yes |
| `0x8c1e08` | — | — | DATA | No | Yes |
| `0x92e3e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CEventSpecial::CloneEditable | CEventSpecial | DATA | Yes | Yes |

## Class Context: `CEventSpecial`

```mermaid
classDiagram
    class CEventSpecial {
        CEventEditableResponse super_CEventEditableResponse
        CEventSpecial()
        virtual ~CEventSpecial()
        virtual GetEventType()
        virtual GetEventPriority()
        virtual GetLifeTime()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e350`
