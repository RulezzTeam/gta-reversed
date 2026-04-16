# Function: `Clone`

> **Qualified Name:** `CEventPedToChase::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54db0c` |
| **Signature** | `CEvent * Clone(CEventPedToChase * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventPedToChase` |
| **Class** | `CEventPedToChase` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x54db0c` .. `0x54dbd3` |

## Function Metadata

**Comment:**

Events.h:1303
DWARF DIE: 7c44c3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEvent * Clone(CEventPedToChase * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54db0c
 * Qualified namespace: CEventPedToChase
 * Class / struct (namespace): CEventPedToChase
 * Signature: CEvent * Clone(CEventPedToChase * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CEventPedToChase * | CEventPedToChase
 * TYPE: bool | bool
 * TYPE: CEventPool * | CEventPool
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: CEvent * | CEvent
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:1303
   DWARF DIE: 7c44c3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEvent * Clone(CEventPedToChase * this) */

CEvent * __thiscall CEventPedToChase::Clone(CEventPedToChase *this)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  CEventPool *pCVar4;
  CPed *this_00;
  int iVar5;
  CEvent *pCVar6;
  
  pCVar4 = CPools::ms_pEventPool;
                    /* Begin: inline void * operator_new(size_t nSize)
                       Unresolved local var: void * mem@[???]
                       Begin: inline CEventPool * GetEventPool(void) */
  bVar3 = false;
  iVar1 = CPools::ms_pEventPool->m_nSize;
  iVar5 = CPools::ms_pEventPool->m_nFreeIndex;
  do {
                    /* Begin: inline CEvent * New(CPool<CEvent,_char_[88]> * this)
                       Unresolved local var: bool wrap@[???] */
    iVar5 = iVar5 + 1;
    pCVar4->m_nFreeIndex = iVar5;
    if (iVar5 == iVar1) {
      pCVar4->m_nFreeIndex = 0;
      if (bVar3) {
        pCVar6 = (CEvent *)0x0;
        goto LAB_0054db98;
      }
      iVar5 = 0;
      bVar3 = true;
    }
                    /* Begin: inline bool GetIsFree(CPool<CEvent,_char_[88]> * this, int32 index) */
    bVar2 = pCVar4->m_aFlags[iVar5];
  } while (-1 < (char)bVar2);
                    /* Begin: inline void SetIsFree(CPool<CEvent,_char_[88]> * this, int32 index,
                       bool bIsFree) */
  pCVar4->m_aFlags[iVar5] = bVar2 & 0x7f;
                    /* Begin: inline int32 GetReference(CPool<CEvent,_char_[88]> * this, int32
                       index) */
  bVar2 = pCVar4->m_aFlags[pCVar4->m_nFreeIndex];
                    /* Begin: inline void SetReference(CPool<CEvent,_char_[88]> * this, int32 index,
                       int32 nReference) */
  pCVar4->m_aFlags[pCVar4->m_nFreeIndex] = bVar2 & 0x80 | bVar2 + 1 & 0x7f;
  pCVar6 = (CEvent *)(pCVar4->m_aStorage + pCVar4->m_nFreeIndex);
LAB_0054db98:
  this_00 = this->m_pPedToChase;
                    /* Begin: inline void CEventPedToChase(CEventPedToChase * this, CPed *
                       pPedToChase)
                       Begin: inline void CEvent(CEvent * this) */
  pCVar6->m_iAccumulatedTime = 0;
  pCVar6->m_bIsPersistent = false;
  pCVar6->_vptr_CEvent = (_func_int **)&PTR__CEventPedToChase_0092d910;
  pCVar6[1]._vptr_CEvent = (_func_int **)this_00;
  if (this_00 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_00,(CEntity **)(pCVar6 + 1));
  }
  return pCVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54db0c` | **COPY** | `(unique, 0x100000ae, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |
| 1 | `0x54db20` | **COPY** | `(unique, 0x10000024, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x54db28` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x54db28` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4 | `0x54db28` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x54db28` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54db2c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 7 | `0x54db2c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48000, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x54db2c` | **MULTIEQUAL** | `(unique, 0x10000021, 1)` | `(unique, 0x10000024, 1), (unique, 0x10000022, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x54db2c` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x54db30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 11 | `0x54db34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 12 | `0x54db34` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x54db34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ae, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54db38` | **CBRANCH** | `` | `(ram, 0x54db4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x54db3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x54db3c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x54db3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ae, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x54db40` | **CBRANCH** | `` | `(ram, 0x54db94, 1), (unique, 0x10000021, 1)` | Conditional branch based on boolean condition |
| 19 | `0x54db44` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x54db48` | **COPY** | `(unique, 0x10000023, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x54db4c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x54db4c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x54db4c` | **MULTIEQUAL** | `(unique, 0x10000022, 1)` | `(unique, 0x10000021, 1), (unique, 0x10000023, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x54db4c` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x54db4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x54db50` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x54db50` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x54db54` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x54db54` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x54db58` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100000b6, 1)` | Signed integer less-than (<) |
| 31 | `0x54db58` | **CBRANCH** | `` | `(ram, 0x54db2c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x54db58` | **CAST** | `(unique, 0x100000b6, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 33 | `0x54db5c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 34 | `0x54db60` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x54db60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 36 | `0x54db60` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x54db64` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x54db64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x54db68` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x54db68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ae, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x54db68` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x54db68` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x54db6c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x54db6c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x54db70` | **INT_ADD** | `(unique, 0x10000019, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 46 | `0x54db78` | **INT_AND** | `(unique, 0x10000016, 1)` | `(unique, 0x10000019, 1), (const, 0x7f, 1)` | Bitwise AND |
| 47 | `0x54db78` | **INT_AND** | `(unique, 0x10000015, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 48 | `0x54db78` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x10000015, 1), (unique, 0x10000016, 1)` | Bitwise OR |
| 49 | `0x54db7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x54db7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 51 | `0x54db7c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x54db80` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000066, 8)` | Load value from memory address |
| 53 | `0x54db80` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x54db84` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x54db84` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x54db84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ae, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x54db8c` | **PTRADD** | `(unique, 0x100000b7, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x54db8c` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100000b7, 8)` | Type cast without changing bit representation |
| 59 | `0x54db90` | **BRANCH** | `` | `(ram, 0x54db98, 1)` | Unconditional jump to target address |
| 60 | `0x54db94` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x54db98` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x54db98` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x54db98` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x54db98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x54db9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 66 | `0x54db9c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x54db9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x54dba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 69 | `0x54dba0` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x54dba0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x54dbb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008e, 8), (unique, 0x100000bf, 8)` | Store value to memory address |
| 72 | `0x54dbb4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x54dbb4` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x92d910, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x54dbb4` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x54dbb4` | **CAST** | `(unique, 0x100000bf, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 76 | `0x54dbb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009e, 8), (unique, 0x100000c7, 8)` | Store value to memory address |
| 77 | `0x54dbb8` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x54dbb8` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x54dbb8` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x54dbb8` | **CAST** | `(unique, 0x100000c7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 81 | `0x54dbbc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 82 | `0x54dbbc` | **CBRANCH** | `` | `(ram, 0x54dbc4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 83 | `0x54dbc0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000cf, 8), (unique, 0x100000d7, 8)` | Direct function call |
| 84 | `0x54dbc0` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x54dbc0` | **CAST** | `(unique, 0x100000cf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 86 | `0x54dbc0` | **CAST** | `(unique, 0x100000d7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 87 | `0x54dbc4` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x54dbc8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 89 | `0x54dbd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 90 | `0x54dbd0` | **COPY** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |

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
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 380 | 380 | 0 |
| bVar3 | (unique, 0x10000021, 1) | ? | — | 58 | 352 | 294 |
| bVar3 | (unique, 0x10000022, 1) | ? | — | 351 | 352 | 1 |
| bVar3 | (unique, 0x10000023, 1) | ? | — | 352 | 353 | 1 |
| bVar3 | (unique, 0x10000024, 1) | ? | — | 351 | 354 | 3 |
| pCVar4 | (unique, 0x100000ae, 8) | ? | — | 373 | 391 | 18 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 24 | 42 | 18 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 93 | 109 | 16 |
| bVar2 | (unique, 0x4b700, 1) | ? | — | 69 | 392 | 323 |
| pCVar6 | (register, 0x4098, 8) | ? | — | 162 | 384 | 222 |
| pCVar6 | (register, 0x4098, 8) | ? | — | 308 | 393 | 85 |
| pCVar6 | (register, 0x4098, 8) | ? | — | 168 | 308 | 140 |
| this_00 | (register, 0x4000, 8) | ? | — | 128 | 396 | 268 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 34 | 319 | 285 |
| iVar5 | (unique, 0x48000, 4) | ? | — | 27 | 318 | 291 |
| iVar5 | (register, 0x4050, 4) | ? | — | 34 | 318 | 284 |
| iVar5 | (register, 0x4050, 4) | ? | — | 318 | 388 | 70 |
| iVar5 | (register, 0x4050, 4) | ? | — | 319 | 320 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventPedToChase * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CEventPedToChase * | (register, 0x4000, 8) |
| this_00 | CPed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (unique, 0x10000021, 1) | 0x54db2c | CBRANCH@0x54db40, MULTIEQUAL@0x54db4c |
| bVar3 | (unique, 0x10000022, 1) | 0x54db4c | MULTIEQUAL@0x54db2c |
| pCVar6 | (register, 0x4098, 8) | 0x54db98 | PTRSUB@0x54db9c, PTRSUB@0x54dba0, PTRSUB@0x54dbb4, PTRADD@0x54dbb8, COPY@0x54dbc8 |
| iVar5 | (register, 0x4050, 4) | 0x54db2c | INT_ADD@0x54db2c |
| iVar5 | (register, 0x4050, 4) | 0x54db4c | MULTIEQUAL@0x54db2c, INT_SEXT@0x54db50, INT_SEXT@0x54db50 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 54

## Decompiler AST

Nodes: 193 | Edges: 192

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54db0c | — |
| block_1 | BlockNode | B1 | 0x54db2c | — |
| block_2 | BlockNode | B2 | 0x54db3c | — |
| block_3 | BlockNode | B3 | 0x54db94 | — |
| block_4 | BlockNode | B4 | 0x54db44 | — |
| block_5 | BlockNode | B5 | 0x54db4c | — |
| block_6 | BlockNode | B6 | 0x54db5c | — |
| block_7 | BlockNode | B7 | 0x54db98 | — |
| block_8 | BlockNode | B8 | 0x54dbc0 | — |
| block_9 | BlockNode | B9 | 0x54dbc4 | — |
| stmt_0 | StmtNode | assignment | 0x54db0c | 0 |
| expr_1 | ExprNode | (unique, 0x100000ae, 8) (ram, 0xcc3bf0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54db20 | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | load | 0x54db28 | 2 |
| expr_5 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x54db28 | 3 |
| expr_7 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54db28 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (ram, 0xcc3bf0, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54db28 | 5 |
| expr_11 | ExprNode | (unique, 0x47f00, 8) (ram, 0xcc3bf0, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54db2c | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x54db2c | 7 |
| expr_15 | ExprNode | (register, 0x4050, 4) (unique, 0x48000, 4), (register, 0x4050, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x54db2c | 8 |
| expr_17 | ExprNode | (unique, 0x10000021, 1) (unique, 0x10000024, 1), (unique, 0x10000022, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x54db2c | 9 |
| expr_19 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54db30 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_22 | StmtNode | store | 0x54db34 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x54db34 | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x30, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x54db34 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ae, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x54db38 | 14 |
| expr_29 | ExprNode | None (ram, 0x54db4c, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | store | 0x54db3c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x54db3c | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x35, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x54db3c | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ae, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x54db40 | 18 |
| expr_37 | ExprNode | None (ram, 0x54db94, 1), (unique, 0x10000021, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x54db44 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x54db48 | 20 |
| expr_41 | ExprNode | (unique, 0x10000023, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | load | 0x54db4c | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54db4c | 22 |
| expr_45 | ExprNode | (register, 0x4050, 4) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x54db4c | 23 |
| expr_47 | ExprNode | (unique, 0x10000022, 1) (unique, 0x10000021, 1), (unique, 0x10000023, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x54db4c | 24 |
| expr_49 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54db4c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ae, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54db50 | 26 |
| expr_53 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x54db50 | 27 |
| expr_55 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x54db54 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | load | 0x54db54 | 29 |
| expr_59 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54db58 | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100000b6, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x54db58 | 31 |
| expr_63 | ExprNode | None (ram, 0x54db2c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x54db58 | 32 |
| expr_65 | ExprNode | (unique, 0x100000b6, 1) (unique, 0x4b700, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x54db5c | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x54db60 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_70 | StmtNode | store | 0x54db60 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x54db60 | 36 |
| expr_73 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x53, 4) | — | — |
| stmt_74 | StmtNode | load | 0x54db64 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x54db64 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ae, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x54db68 | 39 |
| expr_79 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x54db68 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ae, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x54db68 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x54db68 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x54db6c | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | load | 0x54db6c | 44 |
| expr_89 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x54db70 | 45 |
| expr_91 | ExprNode | (unique, 0x10000019, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x54db78 | 46 |
| expr_93 | ExprNode | (unique, 0x10000016, 1) (unique, 0x10000019, 1), (const, 0x7f, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x54db78 | 47 |
| expr_95 | ExprNode | (unique, 0x10000015, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x54db78 | 48 |
| expr_97 | ExprNode | (unique, 0x74900, 1) (unique, 0x10000015, 1), (unique, 0x10000016, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x54db7c | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_100 | StmtNode | store | 0x54db7c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x54db7c | 51 |
| expr_103 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x75, 4) | — | — |
| stmt_104 | StmtNode | load | 0x54db80 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000066, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x54db80 | 53 |
| expr_107 | ExprNode | (unique, 0x10000066, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x54db84 | 54 |
| expr_109 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x54db84 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x54db84 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ae, 8), (const, 0x14, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x54db8c | 57 |
| expr_115 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_116 | StmtNode | assignment | 0x54db8c | 58 |
| expr_117 | ExprNode | (register, 0x4098, 8) (unique, 0x100000b7, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x54db90 | 59 |
| expr_119 | ExprNode | None (ram, 0x54db98, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x54db94 | 60 |
| expr_121 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | load | 0x54db98 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x54db98 | 62 |
| expr_125 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x54db98 | 63 |
| expr_127 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x54db98 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | store | 0x54db9c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x54db9c | 66 |
| expr_133 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x83, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x54db9c | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | store | 0x54dba0 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x54dba0 | 69 |
| expr_139 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x87, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x54dba0 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0xc, 8) | — | — |
| stmt_142 | StmtNode | store | 0x54dbb4 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008e, 8), (unique, 0x100000bf, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x54dbb4 | 72 |
| expr_145 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x94, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x54dbb4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x92d910, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x54dbb4 | 74 |
| expr_149 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x54dbb4 | 75 |
| expr_151 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x10000026, 8) | — | — |
| stmt_152 | StmtNode | store | 0x54dbb8 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009e, 8), (unique, 0x100000c7, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x54dbb8 | 77 |
| expr_155 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x97, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x54dbb8 | 78 |
| expr_157 | ExprNode | (register, 0x4008, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x54dbb8 | 79 |
| expr_159 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x54dbb8 | 80 |
| expr_161 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x54dbbc | 81 |
| expr_163 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x54dbbc | 82 |
| expr_165 | ExprNode | None (ram, 0x54dbc4, 1), (unique, 0x31600, 1) | — | — |
| stmt_166 | StmtNode | call | 0x54dbc0 | 83 |
| expr_167 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000cf, 8), (unique, 0x100000d7, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x54dbc0 | 84 |
| expr_169 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x9b, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x54dbc0 | 85 |
| expr_171 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x54dbc0 | 86 |
| expr_173 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4008, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x54dbc4 | 87 |
| expr_175 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x54dbc8 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_178 | StmtNode | return | 0x54dbd0 | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x54dbd0 | 90 |
| expr_181 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54db0c | (unique, 0x100000ae, 8) = copy((ram, 0xcc3bf0, 8)) | (unique, 0x100000ae, 8) | (ram, 0xcc3bf0, 8) | inferred |
| 1 | 0x54db20 | (unique, 0x10000024, 1) = copy((const, 0x0, 1)) | (unique, 0x10000024, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x54db28 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x54db28 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 4 | 0x54db28 | (unique, 0xef00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcc3bf0, 8), (const, 0x10, 8) | inferred |
| 5 | 0x54db28 | (unique, 0x47f00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xcc3bf0, 8), (const, 0x14, 8) | inferred |
| 6 | 0x54db2c | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 7 | 0x54db2c | (register, 0x4050, 4) = phi((unique, 0x48000, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x48000, 4), (register, 0x4050, 4) | inferred |
| 8 | 0x54db2c | (unique, 0x10000021, 1) = phi((unique, 0x10000024, 1), (unique, 0x10000022, 1)) | (unique, 0x10000021, 1) | (unique, 0x10000024, 1), (unique, 0x10000022, 1) | inferred |
| 9 | 0x54db2c | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 10 | 0x54db30 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 11 | 0x54db34 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 12 | 0x54db34 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x30, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x30, 4) | inferred |
| 13 | 0x54db34 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ae, 8), (const, 0x14, 8) | inferred |
| 14 | 0x54db38 | if ((register, 0x108, 1)) goto (ram, 0x54db4c, 1) |  | (ram, 0x54db4c, 1), (register, 0x108, 1) | inferred |
| 15 | 0x54db3c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 16 | 0x54db3c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x35, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x35, 4) | inferred |
| 17 | 0x54db3c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ae, 8), (const, 0x14, 8) | inferred |
| 18 | 0x54db40 | if ((unique, 0x10000021, 1)) goto (ram, 0x54db94, 1) |  | (ram, 0x54db94, 1), (unique, 0x10000021, 1) | inferred |
| 19 | 0x54db44 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x54db48 | (unique, 0x10000023, 1) = copy((const, 0x1, 1)) | (unique, 0x10000023, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x54db4c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x54db4c | (register, 0x4050, 4) = phi((unique, 0x22f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4) | inferred |
| 23 | 0x54db4c | (unique, 0x10000022, 1) = phi((unique, 0x10000021, 1), (unique, 0x10000023, 1)) | (unique, 0x10000022, 1) | (unique, 0x10000021, 1), (unique, 0x10000023, 1) | inferred |
| 24 | 0x54db4c | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 25 | 0x54db4c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ae, 8), (const, 0x8, 8) | inferred |
| 26 | 0x54db50 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 27 | 0x54db50 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 28 | 0x54db54 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 29 | 0x54db54 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x54db58 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100000b6, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100000b6, 1) | inferred |
| 31 | 0x54db58 | if ((unique, 0x30c00, 1)) goto (ram, 0x54db2c, 1) |  | (ram, 0x54db2c, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x54db58 | (unique, 0x100000b6, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100000b6, 1) | (unique, 0x4b700, 1) | inferred |
| 33 | 0x54db5c | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 34 | 0x54db60 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 35 | 0x54db60 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 36 | 0x54db60 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x53, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x53, 4) | inferred |
| 37 | 0x54db64 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x54db64 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ae, 8), (const, 0x8, 8) | inferred |
| 39 | 0x54db68 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x54db68 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ae, 8), (const, 0x14, 8) | inferred |
| 41 | 0x54db68 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 42 | 0x54db68 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 43 | 0x54db6c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 44 | 0x54db6c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x54db70 | (unique, 0x10000019, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x10000019, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 46 | 0x54db78 | (unique, 0x10000016, 1) = int_and((unique, 0x10000019, 1), (const, 0x7f, 1)) | (unique, 0x10000016, 1) | (unique, 0x10000019, 1), (const, 0x7f, 1) | inferred |
| 47 | 0x54db78 | (unique, 0x10000015, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x10000015, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 48 | 0x54db78 | (unique, 0x74900, 1) = int_or((unique, 0x10000015, 1), (unique, 0x10000016, 1)) | (unique, 0x74900, 1) | (unique, 0x10000015, 1), (unique, 0x10000016, 1) | inferred |
| 49 | 0x54db7c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 50 | 0x54db7c | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 51 | 0x54db7c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x75, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x75, 4) | inferred |
| 52 | 0x54db80 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000066, 8) | exact |
| 53 | 0x54db80 | (unique, 0x10000066, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 54 | 0x54db84 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x54db84 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 56 | 0x54db84 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ae, 8), (const, 0x14, 8) | inferred |
| 57 | 0x54db8c | (unique, 0x100000b7, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0x100000b7, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 58 | 0x54db8c | (register, 0x4098, 8) = cast((unique, 0x100000b7, 8)) | (register, 0x4098, 8) | (unique, 0x100000b7, 8) | inferred |
| 59 | 0x54db90 | branch((ram, 0x54db98, 1)) |  | (ram, 0x54db98, 1) | inferred |
| 60 | 0x54db94 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x54db98 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x54db98 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 63 | 0x54db98 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 64 | 0x54db98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 65 | 0x54db9c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 66 | 0x54db9c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x83, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x83, 4) | inferred |
| 67 | 0x54db9c | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 68 | 0x54dba0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 69 | 0x54dba0 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x87, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x87, 4) | inferred |
| 70 | 0x54dba0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0xc, 8) | inferred |
| 71 | 0x54dbb4 | *((unique, 0x1000008e, 8)) = (unique, 0x100000bf, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008e, 8), (unique, 0x100000bf, 8) | exact |
| 72 | 0x54dbb4 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x94, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x94, 4) | inferred |
| 73 | 0x54dbb4 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x92d910, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x92d910, 8) | inferred |
| 74 | 0x54dbb4 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 75 | 0x54dbb4 | (unique, 0x100000bf, 8) = cast((unique, 0x10000026, 8)) | (unique, 0x100000bf, 8) | (unique, 0x10000026, 8) | inferred |
| 76 | 0x54dbb8 | *((unique, 0x1000009e, 8)) = (unique, 0x100000c7, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009e, 8), (unique, 0x100000c7, 8) | exact |
| 77 | 0x54dbb8 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x97, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x97, 4) | inferred |
| 78 | 0x54dbb8 | (register, 0x4008, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 79 | 0x54dbb8 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 80 | 0x54dbb8 | (unique, 0x100000c7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c7, 8) | (register, 0x4000, 8) | inferred |
| 81 | 0x54dbbc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x54dbbc | if ((unique, 0x31600, 1)) goto (ram, 0x54dbc4, 1) |  | (ram, 0x54dbc4, 1), (unique, 0x31600, 1) | inferred |
| 83 | 0x54dbc0 | (ram, 0x325aa0, 8)((unique, 0x100000cf, 8), (unique, 0x100000d7, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000cf, 8), (unique, 0x100000d7, 8) | inferred |
| 84 | 0x54dbc0 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x9b, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x9b, 4) | inferred |
| 85 | 0x54dbc0 | (unique, 0x100000cf, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000cf, 8) | (register, 0x4000, 8) | inferred |
| 86 | 0x54dbc0 | (unique, 0x100000d7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000d7, 8) | (register, 0x4008, 8) | inferred |
| 87 | 0x54dbc4 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 88 | 0x54dbc8 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 89 | 0x54dbd0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 90 | 0x54dbd0 | (ram, 0xcc3bf0, 8) = copy((ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x54db0c\n0x54db28"]
    BB1["Block 1\n0x54db2c\n0x54db38"]
    BB2["Block 2\n0x54db3c\n0x54db40"]
    BB3["Block 3\n0x54db94\n0x54db94"]
    BB4["Block 4\n0x54db44\n0x54db48"]
    BB5["Block 5\n0x54db4c\n0x54db58"]
    BB6["Block 6\n0x54db5c\n0x54db90"]
    BB7["Block 7\n0x54db98\n0x54dbbc"]
    BB8["Block 8\n0x54dbc0\n0x54dbc0"]
    BB9["Block 9\n0x54dbc4\n0x54dbd0"]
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
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54db0c | 0x54db28 | 0 | 1 |
| 1 | 0x54db2c | 0x54db38 | 2 | 2 |
| 2 | 0x54db3c | 0x54db40 | 1 | 2 |
| 3 | 0x54db94 | 0x54db94 | 1 | 1 |
| 4 | 0x54db44 | 0x54db48 | 1 | 1 |
| 5 | 0x54db4c | 0x54db58 | 2 | 2 |
| 6 | 0x54db5c | 0x54db90 | 1 | 1 |
| 7 | 0x54db98 | 0x54dbbc | 2 | 2 |
| 8 | 0x54dbc0 | 0x54dbc0 | 1 | 1 |
| 9 | 0x54dbc4 | 0x54dbd0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x54db0c\n0x54db2b"]
    BB1["Block 1\n0x54db2c\n0x54db3b"]
    BB2["Block 2\n0x54db3c\n0x54db43"]
    BB3["Block 3\n0x54db44\n0x54db4b"]
    BB4["Block 4\n0x54db4c\n0x54db5b"]
    BB5["Block 5\n0x54db5c\n0x54db93"]
    BB6["Block 6\n0x54db94\n0x54db97"]
    BB7["Block 7\n0x54db98\n0x54dbbf"]
    BB8["Block 8\n0x54dbc0\n0x54dbc3"]
    BB9["Block 9\n0x54dbc4\n0x54dbd3"]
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
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54db0c | 0x54db2b | 8 |
| 1 | 0x54db2c | 0x54db3b | 4 |
| 2 | 0x54db3c | 0x54db43 | 2 |
| 3 | 0x54db44 | 0x54db4b | 2 |
| 4 | 0x54db4c | 0x54db5b | 4 |
| 5 | 0x54db5c | 0x54db93 | 14 |
| 6 | 0x54db94 | 0x54db97 | 1 |
| 7 | 0x54db98 | 0x54dbbf | 10 |
| 8 | 0x54dbc0 | 0x54dbc3 | 1 |
| 9 | 0x54dbc4 | 0x54dbd3 | 4 |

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
| 7 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventPedToChase * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000008e, 8) |
| global_write | addr: (unique, 0x1000009e, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x54dbc0` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874db0` | — | — | INDIRECTION | No | Yes |
| `0x8c1780` | — | — | DATA | No | Yes |
| `0x92d938` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventPedToChase::Clone | CEventPedToChase | WRITE | Yes | Yes |

## Class Context: `CEventPedToChase`

```mermaid
classDiagram
    class CEventPedToChase {
        CEvent super_CEvent
        CPed * m_pPedToChase
        CEventPedToChase()
        ~CEventPedToChase()
        CEventPedToChase()
        virtual ~CEventPedToChase()
        virtual ~CEventPedToChase()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d900`
