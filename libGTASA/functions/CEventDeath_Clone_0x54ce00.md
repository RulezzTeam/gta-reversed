# Function: `Clone`

> **Qualified Name:** `CEventDeath::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54ce00` |
| **Signature** | `CEvent * Clone(CEventDeath * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventDeath` |
| **Class** | `CEventDeath` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x54ce00` .. `0x54ceaf` |

## Function Metadata

**Comment:**

Events.h:768
DWARF DIE: 7c29e2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CEvent * Clone(CEventDeath * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54ce00
 * Qualified namespace: CEventDeath
 * Class / struct (namespace): CEventDeath
 * Signature: CEvent * Clone(CEventDeath * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 * TYPE: CEventPool * | CEventPool
 * TYPE: CEvent * | CEvent
 * TYPE: int | int
 * TYPE: CEventDeath * | CEventDeath
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: byte | byte
 */

/* WARNING: Struct "CEventDeath": ignoring overlapping field "m_bHasDrowned" */
/* Events.h:768
   DWARF DIE: 7c29e2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CEvent * Clone(CEventDeath * this) */

CEvent * __thiscall CEventDeath::Clone(CEventDeath *this)

{
  int iVar1;
  uint8 uVar2;
  byte bVar3;
  bool bVar4;
  CEventPool *pCVar5;
  CEvent *pCVar6;
  int iVar7;
  
                    /* Begin: inline void * operator_new(size_t nSize)
                       Unresolved local var: void * mem@[???]
                       Begin: inline CEventPool * GetEventPool(void) */
  pCVar5 = CPools::ms_pEventPool;
  bVar4 = false;
  iVar1 = CPools::ms_pEventPool->m_nSize;
  iVar7 = CPools::ms_pEventPool->m_nFreeIndex;
  do {
                    /* Begin: inline CEvent * New(CPool<CEvent,_char_[88]> * this)
                       Unresolved local var: bool wrap@[???] */
    iVar7 = iVar7 + 1;
    pCVar5->m_nFreeIndex = iVar7;
    if (iVar7 == iVar1) {
      pCVar5->m_nFreeIndex = 0;
      if (bVar4) {
        pCVar6 = (CEvent *)0x0;
        goto LAB_0054ce80;
      }
      iVar7 = 0;
      bVar4 = true;
    }
                    /* Begin: inline bool GetIsFree(CPool<CEvent,_char_[88]> * this, int32 index) */
    bVar3 = pCVar5->m_aFlags[iVar7];
  } while (-1 < (char)bVar3);
                    /* Begin: inline void SetIsFree(CPool<CEvent,_char_[88]> * this, int32 index,
                       bool bIsFree) */
  pCVar5->m_aFlags[iVar7] = bVar3 & 0x7f;
                    /* Begin: inline int32 GetReference(CPool<CEvent,_char_[88]> * this, int32
                       index) */
  bVar3 = pCVar5->m_aFlags[pCVar5->m_nFreeIndex];
                    /* Begin: inline void SetReference(CPool<CEvent,_char_[88]> * this, int32 index,
                       int32 nReference) */
  pCVar5->m_aFlags[pCVar5->m_nFreeIndex] = bVar3 & 0x80 | bVar3 + 1 & 0x7f;
  pCVar6 = (CEvent *)(pCVar5->m_aStorage + pCVar5->m_nFreeIndex);
LAB_0054ce80:
  uVar2 = (this->super_CEvent).field_0xd;
  iVar7 = this->m_iTimeOfDeath;
                    /* Begin: inline void CEventDeath(CEventDeath * this, bool bHasDrowned, int
                       iTimeOfDeath)
                       Begin: inline void CEvent(CEvent * this) */
  pCVar6->m_iAccumulatedTime = 0;
  pCVar6->m_bIsPersistent = false;
  pCVar6->field_0xd = uVar2;
  *(int *)&pCVar6[1]._vptr_CEvent = iVar7;
  pCVar6->_vptr_CEvent = (_func_int **)&PTR__CEvent_0092d120;
  return pCVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54ce00` | **COPY** | `(unique, 0x100000c4, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |
| 1 | `0x54ce08` | **COPY** | `(unique, 0x1000001b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x54ce10` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x54ce10` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4 | `0x54ce10` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x54ce10` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54ce14` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 7 | `0x54ce14` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48000, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x54ce14` | **MULTIEQUAL** | `(unique, 0x10000018, 1)` | `(unique, 0x1000001b, 1), (unique, 0x10000019, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x54ce14` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x54ce18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 11 | `0x54ce1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 12 | `0x54ce1c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x54ce1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c4, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54ce20` | **CBRANCH** | `` | `(ram, 0x54ce34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x54ce24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x54ce24` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x54ce24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c4, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x54ce28` | **CBRANCH** | `` | `(ram, 0x54ce7c, 1), (unique, 0x10000018, 1)` | Conditional branch based on boolean condition |
| 19 | `0x54ce2c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x54ce30` | **COPY** | `(unique, 0x1000001a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x54ce34` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x54ce34` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x54ce34` | **MULTIEQUAL** | `(unique, 0x10000019, 1)` | `(unique, 0x10000018, 1), (unique, 0x1000001a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x54ce34` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x54ce34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x54ce38` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x54ce38` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x54ce3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x54ce3c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x54ce40` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100000cc, 1)` | Signed integer less-than (<) |
| 31 | `0x54ce40` | **CBRANCH** | `` | `(ram, 0x54ce14, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x54ce40` | **CAST** | `(unique, 0x100000cc, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 33 | `0x54ce44` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 34 | `0x54ce48` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x54ce48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 36 | `0x54ce48` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x54ce4c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x54ce4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x54ce50` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x54ce50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c4, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x54ce50` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x54ce50` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x54ce54` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x54ce54` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x54ce58` | **INT_ADD** | `(unique, 0x10000010, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 46 | `0x54ce60` | **INT_AND** | `(unique, 0x1000000d, 1)` | `(unique, 0x10000010, 1), (const, 0x7f, 1)` | Bitwise AND |
| 47 | `0x54ce60` | **INT_AND** | `(unique, 0x1000000c, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 48 | `0x54ce60` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x1000000c, 1), (unique, 0x1000000d, 1)` | Bitwise OR |
| 49 | `0x54ce64` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x54ce64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 51 | `0x54ce64` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x54ce68` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005c, 8)` | Load value from memory address |
| 53 | `0x54ce68` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x54ce6c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x54ce6c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x54ce6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c4, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x54ce74` | **PTRADD** | `(unique, 0x100000cd, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x54ce74` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100000cd, 8)` | Type cast without changing bit representation |
| 59 | `0x54ce78` | **BRANCH** | `` | `(ram, 0x54ce80, 1)` | Unconditional jump to target address |
| 60 | `0x54ce7c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x54ce80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 62 | `0x54ce80` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x54ce80` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x54ce80` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x54ce80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006c, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x54ce84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x54ce84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x54ce88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 69 | `0x54ce88` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x54ce88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x54ce8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 72 | `0x54ce8c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x54ce8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x54ce98` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 75 | `0x54ce9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 76 | `0x54ce9c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x54ce9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x54cea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d5, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 79 | `0x54cea0` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x54cea0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x54cea0` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x54cea0` | **CAST** | `(unique, 0x100000d5, 8)` | `(unique, 0x100000a4, 8)` | Type cast without changing bit representation |
| 83 | `0x54cea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8), (unique, 0x100000dd, 8)` | Store value to memory address |
| 84 | `0x54cea8` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x54cea8` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x92d120, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x54cea8` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x54cea8` | **CAST** | `(unique, 0x100000dd, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 88 | `0x54ceac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 89 | `0x54ceac` | **COPY** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |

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
| bVar4 | (unique, 0x10000018, 1) | ? | — | 42 | 289 | 247 |
| bVar4 | (unique, 0x10000019, 1) | ? | — | 288 | 289 | 1 |
| bVar4 | (unique, 0x1000001a, 1) | ? | — | 289 | 290 | 1 |
| bVar4 | (unique, 0x1000001b, 1) | ? | — | 288 | 291 | 3 |
| pCVar5 | (unique, 0x100000c4, 8) | ? | — | 308 | 330 | 22 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 127 | 323 | 196 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 211 | 332 | 121 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 144 | 211 | 67 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 18 | 258 | 240 |
| iVar7 | (unique, 0x48000, 4) | ? | — | 11 | 257 | 246 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 115 | 132 | 17 |
| iVar7 | (register, 0x4050, 4) | ? | — | 18 | 257 | 239 |
| iVar7 | (register, 0x4050, 4) | ? | — | 257 | 327 | 70 |
| iVar7 | (register, 0x4050, 4) | ? | — | 258 | 259 | 1 |
| this | (register, 0x4000, 8) | ? | — | 315 | 317 | 2 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 8 | 26 | 18 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 112 | 130 | 18 |
| bVar3 | (unique, 0x4a300, 1) | ? | — | 77 | 93 | 16 |
| bVar3 | (unique, 0x4b700, 1) | ? | — | 53 | 331 | 278 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventDeath * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CEventDeath * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar4 | (unique, 0x10000018, 1) | 0x54ce14 | CBRANCH@0x54ce28, MULTIEQUAL@0x54ce34 |
| bVar4 | (unique, 0x10000019, 1) | 0x54ce34 | MULTIEQUAL@0x54ce14 |
| pCVar6 | (register, 0x4040, 8) | 0x54ce80 | PTRSUB@0x54ce88, PTRSUB@0x54ce8c, COPY@0x54ce98, PTRSUB@0x54ce9c, PTRADD@0x54cea0, PTRS... |
| iVar7 | (register, 0x4050, 4) | 0x54ce14 | INT_ADD@0x54ce14 |
| iVar7 | (register, 0x4050, 4) | 0x54ce34 | MULTIEQUAL@0x54ce14, INT_SEXT@0x54ce38, INT_SEXT@0x54ce38 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 56

## Decompiler AST

Nodes: 189 | Edges: 188

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54ce00 | — |
| block_1 | BlockNode | B1 | 0x54ce14 | — |
| block_2 | BlockNode | B2 | 0x54ce24 | — |
| block_3 | BlockNode | B3 | 0x54ce7c | — |
| block_4 | BlockNode | B4 | 0x54ce2c | — |
| block_5 | BlockNode | B5 | 0x54ce34 | — |
| block_6 | BlockNode | B6 | 0x54ce44 | — |
| block_7 | BlockNode | B7 | 0x54ce80 | — |
| stmt_0 | StmtNode | assignment | 0x54ce00 | 0 |
| expr_1 | ExprNode | (unique, 0x100000c4, 8) (ram, 0xcc3bf0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54ce08 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001b, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | load | 0x54ce10 | 2 |
| expr_5 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x54ce10 | 3 |
| expr_7 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54ce10 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (ram, 0xcc3bf0, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54ce10 | 5 |
| expr_11 | ExprNode | (unique, 0x47f00, 8) (ram, 0xcc3bf0, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54ce14 | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x54ce14 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 4) (unique, 0x48000, 4), (register, 0x4050, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x54ce14 | 8 |
| expr_17 | ExprNode | (unique, 0x10000018, 1) (unique, 0x1000001b, 1), (unique, 0x10000019, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x54ce14 | 9 |
| expr_19 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54ce18 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_22 | StmtNode | store | 0x54ce1c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x54ce1c | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x20, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x54ce1c | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c4, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x54ce20 | 14 |
| expr_29 | ExprNode | None (ram, 0x54ce34, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | store | 0x54ce24 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x54ce24 | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x25, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x54ce24 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c4, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x54ce28 | 18 |
| expr_37 | ExprNode | None (ram, 0x54ce7c, 1), (unique, 0x10000018, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x54ce2c | 19 |
| expr_39 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x54ce30 | 20 |
| expr_41 | ExprNode | (unique, 0x1000001a, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | load | 0x54ce34 | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54ce34 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 4) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x54ce34 | 23 |
| expr_47 | ExprNode | (unique, 0x10000019, 1) (unique, 0x10000018, 1), (unique, 0x1000001a, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x54ce34 | 24 |
| expr_49 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54ce34 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c4, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54ce38 | 26 |
| expr_53 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x54ce38 | 27 |
| expr_55 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x54ce3c | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | load | 0x54ce3c | 29 |
| expr_59 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54ce40 | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100000cc, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x54ce40 | 31 |
| expr_63 | ExprNode | None (ram, 0x54ce14, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x54ce40 | 32 |
| expr_65 | ExprNode | (unique, 0x100000cc, 1) (unique, 0x4b700, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x54ce44 | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x54ce48 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_70 | StmtNode | store | 0x54ce48 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x54ce48 | 36 |
| expr_73 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x43, 4) | — | — |
| stmt_74 | StmtNode | load | 0x54ce4c | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x54ce4c | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c4, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x54ce50 | 39 |
| expr_79 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x54ce50 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c4, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x54ce50 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x54ce50 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x54ce54 | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | load | 0x54ce54 | 44 |
| expr_89 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x54ce58 | 45 |
| expr_91 | ExprNode | (unique, 0x10000010, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x54ce60 | 46 |
| expr_93 | ExprNode | (unique, 0x1000000d, 1) (unique, 0x10000010, 1), (const, 0x7f, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x54ce60 | 47 |
| expr_95 | ExprNode | (unique, 0x1000000c, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x54ce60 | 48 |
| expr_97 | ExprNode | (unique, 0x74900, 1) (unique, 0x1000000c, 1), (unique, 0x1000000d, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x54ce64 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_100 | StmtNode | store | 0x54ce64 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x54ce64 | 51 |
| expr_103 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x65, 4) | — | — |
| stmt_104 | StmtNode | load | 0x54ce68 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000005c, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x54ce68 | 53 |
| expr_107 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x54ce6c | 54 |
| expr_109 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x54ce6c | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x54ce6c | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c4, 8), (const, 0x14, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x54ce74 | 57 |
| expr_115 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_116 | StmtNode | assignment | 0x54ce74 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (unique, 0x100000cd, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x54ce78 | 59 |
| expr_119 | ExprNode | None (ram, 0x54ce80, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x54ce7c | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | load | 0x54ce80 | 61 |
| expr_123 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x54ce80 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x54ce80 | 63 |
| expr_127 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x54ce80 | 64 |
| expr_129 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x54ce80 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006c, 8), (const, 0xd, 8) | — | — |
| stmt_132 | StmtNode | load | 0x54ce84 | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x54ce84 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | store | 0x54ce88 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x54ce88 | 69 |
| expr_139 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x77, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x54ce88 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | store | 0x54ce8c | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x54ce8c | 72 |
| expr_145 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x7b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x54ce8c | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x54ce98 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_150 | StmtNode | store | 0x54ce9c | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x54ce9c | 76 |
| expr_153 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x82, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x54ce9c | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xd, 8) | — | — |
| stmt_156 | StmtNode | store | 0x54cea0 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d5, 8), (unique, 0x48f00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x54cea0 | 79 |
| expr_159 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x84, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x54cea0 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x54cea0 | 81 |
| expr_163 | ExprNode | (unique, 0x100000a4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x54cea0 | 82 |
| expr_165 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x100000a4, 8) | — | — |
| stmt_166 | StmtNode | store | 0x54cea8 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ac, 8), (unique, 0x100000dd, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x54cea8 | 84 |
| expr_169 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x8d, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x54cea8 | 85 |
| expr_171 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x92d120, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x54cea8 | 86 |
| expr_173 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x54cea8 | 87 |
| expr_175 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_176 | StmtNode | return | 0x54ceac | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x54ceac | 89 |
| expr_179 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54ce00 | (unique, 0x100000c4, 8) = copy((ram, 0xcc3bf0, 8)) | (unique, 0x100000c4, 8) | (ram, 0xcc3bf0, 8) | inferred |
| 1 | 0x54ce08 | (unique, 0x1000001b, 1) = copy((const, 0x0, 1)) | (unique, 0x1000001b, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x54ce10 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x54ce10 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 4 | 0x54ce10 | (unique, 0xef00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcc3bf0, 8), (const, 0x10, 8) | inferred |
| 5 | 0x54ce10 | (unique, 0x47f00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xcc3bf0, 8), (const, 0x14, 8) | inferred |
| 6 | 0x54ce14 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 7 | 0x54ce14 | (register, 0x4050, 4) = phi((unique, 0x48000, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x48000, 4), (register, 0x4050, 4) | inferred |
| 8 | 0x54ce14 | (unique, 0x10000018, 1) = phi((unique, 0x1000001b, 1), (unique, 0x10000019, 1)) | (unique, 0x10000018, 1) | (unique, 0x1000001b, 1), (unique, 0x10000019, 1) | inferred |
| 9 | 0x54ce14 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 10 | 0x54ce18 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 11 | 0x54ce1c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 12 | 0x54ce1c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x20, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x20, 4) | inferred |
| 13 | 0x54ce1c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c4, 8), (const, 0x14, 8) | inferred |
| 14 | 0x54ce20 | if ((register, 0x108, 1)) goto (ram, 0x54ce34, 1) |  | (ram, 0x54ce34, 1), (register, 0x108, 1) | inferred |
| 15 | 0x54ce24 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 16 | 0x54ce24 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x25, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x25, 4) | inferred |
| 17 | 0x54ce24 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c4, 8), (const, 0x14, 8) | inferred |
| 18 | 0x54ce28 | if ((unique, 0x10000018, 1)) goto (ram, 0x54ce7c, 1) |  | (ram, 0x54ce7c, 1), (unique, 0x10000018, 1) | inferred |
| 19 | 0x54ce2c | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x54ce30 | (unique, 0x1000001a, 1) = copy((const, 0x1, 1)) | (unique, 0x1000001a, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x54ce34 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x54ce34 | (register, 0x4050, 4) = phi((unique, 0x22f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4) | inferred |
| 23 | 0x54ce34 | (unique, 0x10000019, 1) = phi((unique, 0x10000018, 1), (unique, 0x1000001a, 1)) | (unique, 0x10000019, 1) | (unique, 0x10000018, 1), (unique, 0x1000001a, 1) | inferred |
| 24 | 0x54ce34 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 25 | 0x54ce34 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c4, 8), (const, 0x8, 8) | inferred |
| 26 | 0x54ce38 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 27 | 0x54ce38 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 28 | 0x54ce3c | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 29 | 0x54ce3c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x54ce40 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100000cc, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100000cc, 1) | inferred |
| 31 | 0x54ce40 | if ((unique, 0x30c00, 1)) goto (ram, 0x54ce14, 1) |  | (ram, 0x54ce14, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x54ce40 | (unique, 0x100000cc, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100000cc, 1) | (unique, 0x4b700, 1) | inferred |
| 33 | 0x54ce44 | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 34 | 0x54ce48 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 35 | 0x54ce48 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 36 | 0x54ce48 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x43, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x43, 4) | inferred |
| 37 | 0x54ce4c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x54ce4c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c4, 8), (const, 0x8, 8) | inferred |
| 39 | 0x54ce50 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x54ce50 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c4, 8), (const, 0x14, 8) | inferred |
| 41 | 0x54ce50 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 42 | 0x54ce50 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 43 | 0x54ce54 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 44 | 0x54ce54 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x54ce58 | (unique, 0x10000010, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x10000010, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 46 | 0x54ce60 | (unique, 0x1000000d, 1) = int_and((unique, 0x10000010, 1), (const, 0x7f, 1)) | (unique, 0x1000000d, 1) | (unique, 0x10000010, 1), (const, 0x7f, 1) | inferred |
| 47 | 0x54ce60 | (unique, 0x1000000c, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x1000000c, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 48 | 0x54ce60 | (unique, 0x74900, 1) = int_or((unique, 0x1000000c, 1), (unique, 0x1000000d, 1)) | (unique, 0x74900, 1) | (unique, 0x1000000c, 1), (unique, 0x1000000d, 1) | inferred |
| 49 | 0x54ce64 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 50 | 0x54ce64 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 51 | 0x54ce64 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x65, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x65, 4) | inferred |
| 52 | 0x54ce68 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000005c, 8) | exact |
| 53 | 0x54ce68 | (unique, 0x1000005c, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 54 | 0x54ce6c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x54ce6c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 56 | 0x54ce6c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c4, 8), (const, 0x14, 8) | inferred |
| 57 | 0x54ce74 | (unique, 0x100000cd, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0x100000cd, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 58 | 0x54ce74 | (register, 0x4040, 8) = cast((unique, 0x100000cd, 8)) | (register, 0x4040, 8) | (unique, 0x100000cd, 8) | inferred |
| 59 | 0x54ce78 | branch((ram, 0x54ce80, 1)) |  | (ram, 0x54ce80, 1) | inferred |
| 60 | 0x54ce7c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x54ce80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 62 | 0x54ce80 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 63 | 0x54ce80 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 64 | 0x54ce80 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x54ce80 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006c, 8), (const, 0xd, 8) | inferred |
| 66 | 0x54ce84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x54ce84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 68 | 0x54ce88 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 69 | 0x54ce88 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x77, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x77, 4) | inferred |
| 70 | 0x54ce88 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 71 | 0x54ce8c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 72 | 0x54ce8c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x7b, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x7b, 4) | inferred |
| 73 | 0x54ce8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 74 | 0x54ce98 | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 75 | 0x54ce9c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 76 | 0x54ce9c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x82, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x82, 4) | inferred |
| 77 | 0x54ce9c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xd, 8) | inferred |
| 78 | 0x54cea0 | *((unique, 0x100000d5, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d5, 8), (unique, 0x48f00, 4) | exact |
| 79 | 0x54cea0 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x84, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x84, 4) | inferred |
| 80 | 0x54cea0 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 81 | 0x54cea0 | (unique, 0x100000a4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x54cea0 | (unique, 0x100000d5, 8) = cast((unique, 0x100000a4, 8)) | (unique, 0x100000d5, 8) | (unique, 0x100000a4, 8) | inferred |
| 83 | 0x54cea8 | *((unique, 0x100000ac, 8)) = (unique, 0x100000dd, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ac, 8), (unique, 0x100000dd, 8) | exact |
| 84 | 0x54cea8 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x8d, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x8d, 4) | inferred |
| 85 | 0x54cea8 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x92d120, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x92d120, 8) | inferred |
| 86 | 0x54cea8 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 87 | 0x54cea8 | (unique, 0x100000dd, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x100000dd, 8) | (unique, 0x1000001c, 8) | inferred |
| 88 | 0x54ceac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 89 | 0x54ceac | (ram, 0xcc3bf0, 8) = copy((ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x54ce00\n0x54ce10"]
    BB1["Block 1\n0x54ce14\n0x54ce20"]
    BB2["Block 2\n0x54ce24\n0x54ce28"]
    BB3["Block 3\n0x54ce7c\n0x54ce7c"]
    BB4["Block 4\n0x54ce2c\n0x54ce30"]
    BB5["Block 5\n0x54ce34\n0x54ce40"]
    BB6["Block 6\n0x54ce44\n0x54ce78"]
    BB7["Block 7\n0x54ce80\n0x54ceac"]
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
| 0 | 0x54ce00 | 0x54ce10 | 0 | 1 |
| 1 | 0x54ce14 | 0x54ce20 | 2 | 2 |
| 2 | 0x54ce24 | 0x54ce28 | 1 | 2 |
| 3 | 0x54ce7c | 0x54ce7c | 1 | 1 |
| 4 | 0x54ce2c | 0x54ce30 | 1 | 1 |
| 5 | 0x54ce34 | 0x54ce40 | 2 | 2 |
| 6 | 0x54ce44 | 0x54ce78 | 1 | 1 |
| 7 | 0x54ce80 | 0x54ceac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x54ce00\n0x54ce13"]
    BB1["Block 1\n0x54ce14\n0x54ce23"]
    BB2["Block 2\n0x54ce24\n0x54ce2b"]
    BB3["Block 3\n0x54ce2c\n0x54ce33"]
    BB4["Block 4\n0x54ce34\n0x54ce43"]
    BB5["Block 5\n0x54ce44\n0x54ce7b"]
    BB6["Block 6\n0x54ce7c\n0x54ce7f"]
    BB7["Block 7\n0x54ce80\n0x54ceaf"]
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
| 0 | 0x54ce00 | 0x54ce13 | 5 |
| 1 | 0x54ce14 | 0x54ce23 | 4 |
| 2 | 0x54ce24 | 0x54ce2b | 2 |
| 3 | 0x54ce2c | 0x54ce33 | 2 |
| 4 | 0x54ce34 | 0x54ce43 | 4 |
| 5 | 0x54ce44 | 0x54ce7b | 14 |
| 6 | 0x54ce7c | 0x54ce7f | 1 |
| 7 | 0x54ce80 | 0x54ceaf | 12 |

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
| parameter | this | CEventDeath * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000d5, 8) |
| global_write | addr: (unique, 0x100000ac, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874ba8` | — | — | INDIRECTION | No | Yes |
| `0x8c1100` | — | — | DATA | No | Yes |
| `0x92d148` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CEventDeath::Clone | CEventDeath | DATA | Yes | Yes |

## Class Context: `CEventDeath`

```mermaid
classDiagram
    class CEventDeath {
        CEvent super_CEvent
        bool m_bHasDrowned
        undefined ?
        undefined ?
        int m_iTimeOfDeath
        CEventDeath()
        CEventDeath()
        CEventDeath()
        virtual AffectsPed()
        virtual ~CEventDeath()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d110`
