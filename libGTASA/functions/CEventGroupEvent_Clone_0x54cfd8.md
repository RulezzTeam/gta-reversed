# Function: `Clone`

> **Qualified Name:** `CEventGroupEvent::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54cfd8` |
| **Signature** | `CEvent * Clone(CEventGroupEvent * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventGroupEvent` |
| **Class** | `CEventGroupEvent` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x54cfd8` .. `0x54d0b7` |

## Function Metadata

**Comment:**

Events.h:837
DWARF DIE: 7c2dbd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEvent * Clone(CEventGroupEvent * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54cfd8
 * Qualified namespace: CEventGroupEvent
 * Class / struct (namespace): CEventGroupEvent
 * Signature: CEvent * Clone(CEventGroupEvent * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: int | int
 * TYPE: CEvent * | CEvent
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: bool | bool
 * TYPE: CEventPool * | CEventPool
 * TYPE: CPed * | CPed
 * TYPE: byte | byte
 * TYPE: CEventGroupEvent * | CEventGroupEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:837
   DWARF DIE: 7c2dbd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEvent * Clone(CEventGroupEvent * this) */

CEvent * __thiscall CEventGroupEvent::Clone(CEventGroupEvent *this)

{
  int iVar1;
  CPed *this_00;
  byte bVar2;
  bool bVar3;
  CEventPool *pCVar4;
  uint uVar5;
  int iVar7;
  CEvent *pCVar8;
  ulong uVar6;
  
  pCVar4 = CPools::ms_pEventPool;
                    /* Begin: inline void * operator_new(size_t nSize)
                       Unresolved local var: void * mem@[???]
                       Begin: inline CEventPool * GetEventPool(void) */
  bVar3 = false;
  iVar1 = CPools::ms_pEventPool->m_nSize;
  iVar7 = CPools::ms_pEventPool->m_nFreeIndex;
  do {
                    /* Begin: inline CEvent * New(CPool<CEvent,_char_[88]> * this)
                       Unresolved local var: bool wrap@[???] */
    iVar7 = iVar7 + 1;
    pCVar4->m_nFreeIndex = iVar7;
    if (iVar7 == iVar1) {
      pCVar4->m_nFreeIndex = 0;
      if (bVar3) {
        pCVar8 = (CEvent *)0x0;
        goto LAB_0054d064;
      }
      iVar7 = 0;
      bVar3 = true;
    }
                    /* Begin: inline bool GetIsFree(CPool<CEvent,_char_[88]> * this, int32 index) */
    bVar2 = pCVar4->m_aFlags[iVar7];
  } while (-1 < (char)bVar2);
                    /* Begin: inline void SetIsFree(CPool<CEvent,_char_[88]> * this, int32 index,
                       bool bIsFree) */
  pCVar4->m_aFlags[iVar7] = bVar2 & 0x7f;
                    /* Begin: inline int32 GetReference(CPool<CEvent,_char_[88]> * this, int32
                       index) */
  bVar2 = pCVar4->m_aFlags[pCVar4->m_nFreeIndex];
                    /* Begin: inline void SetReference(CPool<CEvent,_char_[88]> * this, int32 index,
                       int32 nReference) */
  pCVar4->m_aFlags[pCVar4->m_nFreeIndex] = bVar2 & 0x80 | bVar2 + 1 & 0x7f;
  pCVar8 = (CEvent *)(pCVar4->m_aStorage + pCVar4->m_nFreeIndex);
LAB_0054d064:
  this_00 = this->m_pDistressedPed;
  uVar5 = (*this->m_pEvent->_vptr_CEvent[5])(this->m_pEvent);
  uVar6 = (ulong)uVar5;
                    /* Begin: inline void CEventGroupEvent(CEventGroupEvent * this, CPed *
                       pDistressedPed, CEvent * pEvent)
                       Begin: inline void CEvent(CEvent * this) */
  pCVar8->m_iAccumulatedTime = 0;
  pCVar8->m_bIsPersistent = false;
  pCVar8->_vptr_CEvent = (_func_int **)&PTR__CEventGroupEvent_0092d258;
  pCVar8[1]._vptr_CEvent = (_func_int **)this_00;
  pCVar8[1].m_iAccumulatedTime = (int)uVar6;
  pCVar8[1].m_bIsPersistent = (bool)(char)(uVar6 >> 0x20);
  *(int3 *)&pCVar8[1].field_0xd = (int3)(uVar6 >> 0x28);
  if (this_00 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_00,(CEntity **)(pCVar8 + 1));
  }
  return pCVar8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54cfd8` | **COPY** | `(unique, 0x1000011f, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |
| 1 | `0x54cfec` | **COPY** | `(unique, 0x1000002d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x54cff4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x54cff4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4 | `0x54cff4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x54cff4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54cff8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 7 | `0x54cff8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48000, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x54cff8` | **MULTIEQUAL** | `(unique, 0x1000002a, 1)` | `(unique, 0x1000002d, 1), (unique, 0x1000002b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x54cff8` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x54cffc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 11 | `0x54d000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 12 | `0x54d000` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x54d000` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54d004` | **CBRANCH** | `` | `(ram, 0x54d018, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x54d008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x54d008` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x54d008` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x54d00c` | **CBRANCH** | `` | `(ram, 0x54d060, 1), (unique, 0x1000002a, 1)` | Conditional branch based on boolean condition |
| 19 | `0x54d010` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x54d014` | **COPY** | `(unique, 0x1000002c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x54d018` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x54d018` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x54d018` | **MULTIEQUAL** | `(unique, 0x1000002b, 1)` | `(unique, 0x1000002a, 1), (unique, 0x1000002c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x54d018` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x54d018` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x54d01c` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x54d01c` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x54d020` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x54d020` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x54d024` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000127, 1)` | Signed integer less-than (<) |
| 31 | `0x54d024` | **CBRANCH** | `` | `(ram, 0x54cff8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x54d024` | **CAST** | `(unique, 0x10000127, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 33 | `0x54d028` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 34 | `0x54d02c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x54d02c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 36 | `0x54d02c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x54d030` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x54d030` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x54d034` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x54d034` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x54d034` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x54d034` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x54d038` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x54d038` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x54d03c` | **INT_ADD** | `(unique, 0x10000022, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 46 | `0x54d044` | **INT_AND** | `(unique, 0x1000001f, 1)` | `(unique, 0x10000022, 1), (const, 0x7f, 1)` | Bitwise AND |
| 47 | `0x54d044` | **INT_AND** | `(unique, 0x1000001e, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 48 | `0x54d044` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x1000001e, 1), (unique, 0x1000001f, 1)` | Bitwise OR |
| 49 | `0x54d048` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x54d048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 51 | `0x54d048` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x54d04c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006f, 8)` | Load value from memory address |
| 53 | `0x54d04c` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x54d050` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x54d050` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x54d050` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x54d058` | **PTRADD** | `(unique, 0x10000128, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x54d058` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10000128, 8)` | Type cast without changing bit representation |
| 59 | `0x54d05c` | **BRANCH** | `` | `(ram, 0x54d064, 1)` | Unconditional jump to target address |
| 60 | `0x54d060` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x54d064` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 62 | `0x54d064` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 63 | `0x54d064` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x54d064` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x54d064` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x54d064` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x54d068` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008f, 8)` | Load value from memory address |
| 68 | `0x54d068` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x54d070` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x54d070` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x54d074` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (unique, 0x48700, 8)` | Indirect (virtual/computed) function call |
| 72 | `0x54d074` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 73 | `0x54d074` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x54d078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 75 | `0x54d078` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x54d078` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x54d07c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 78 | `0x54d07c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x54d07c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x54d090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a7, 8), (unique, 0x10000130, 8)` | Store value to memory address |
| 81 | `0x54d090` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x54d090` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(const, 0x0, 8), (const, 0x92d258, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x54d090` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x54d090` | **CAST** | `(unique, 0x10000130, 8)` | `(unique, 0x1000002f, 8)` | Type cast without changing bit representation |
| 85 | `0x54d094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b7, 8), (unique, 0x10000138, 8)` | Store value to memory address |
| 86 | `0x54d094` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x54d094` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x54d094` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x54d094` | **CAST** | `(unique, 0x10000138, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 90 | `0x54d098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e7, 8), (register, 0x4000, 4)` | Store value to memory address |
| 91 | `0x54d098` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x54d098` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 93 | `0x54d098` | **SUBPIECE** | `(register, 0x4004, 1)` | `(unique, 0x1000010f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x54d098` | **SUBPIECE** | `(register, 0x4005, 3)` | `(unique, 0x10000117, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 95 | `0x54d098` | **PTRADD** | `(unique, 0x100000df, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x54d098` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(unique, 0x100000df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x54d098` | **PTRADD** | `(unique, 0x100000ef, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x54d098` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(unique, 0x100000ef, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x54d098` | **PTRADD** | `(unique, 0x100000ff, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x54d098` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(unique, 0x100000ff, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x54d098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f7, 8), (unique, 0x10000140, 1)` | Store value to memory address |
| 102 | `0x54d098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000141, 8), (register, 0x4005, 3)` | Store value to memory address |
| 103 | `0x54d098` | **INT_RIGHT** | `(unique, 0x1000010f, 8)` | `(register, 0x4000, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 104 | `0x54d098` | **INT_RIGHT** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 105 | `0x54d098` | **CAST** | `(unique, 0x10000140, 1)` | `(register, 0x4004, 1)` | Type cast without changing bit representation |
| 106 | `0x54d098` | **CAST** | `(unique, 0x10000141, 8)` | `(unique, 0x10000107, 8)` | Type cast without changing bit representation |
| 107 | `0x54d09c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 108 | `0x54d09c` | **CBRANCH** | `` | `(ram, 0x54d0a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 109 | `0x54d0a4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000149, 8), (unique, 0x10000151, 8)` | Direct function call |
| 110 | `0x54d0a4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x54d0a4` | **CAST** | `(unique, 0x10000149, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 112 | `0x54d0a4` | **CAST** | `(unique, 0x10000151, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 113 | `0x54d0a8` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x54d0ac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 115 | `0x54d0b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 116 | `0x54d0b4` | **COPY** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |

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
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 37 | 365 | 328 |
| iVar7 | (unique, 0x48000, 4) | ? | — | 30 | 364 | 334 |
| iVar7 | (register, 0x4050, 4) | ? | — | 37 | 364 | 327 |
| iVar7 | (register, 0x4050, 4) | ? | — | 364 | 447 | 83 |
| iVar7 | (register, 0x4050, 4) | ? | — | 365 | 366 | 1 |
| pCVar8 | (register, 0x4098, 8) | ? | — | 180 | 457 | 277 |
| pCVar8 | (register, 0x4098, 8) | ? | — | 354 | 465 | 111 |
| pCVar8 | (register, 0x4098, 8) | ? | — | 190 | 354 | 164 |
| uVar5 | (register, 0x4000, 4) | ? | — | 143 | 290 | 147 |
| uVar6 | (register, 0x4000, 8) | ? | — | 290 | 462 | 172 |
| bVar3 | (unique, 0x1000002a, 1) | ? | — | 61 | 404 | 343 |
| bVar3 | (unique, 0x1000002b, 1) | ? | — | 403 | 404 | 1 |
| bVar3 | (unique, 0x1000002c, 1) | ? | — | 404 | 405 | 1 |
| bVar3 | (unique, 0x1000002d, 1) | ? | — | 403 | 406 | 3 |
| pCVar4 | (unique, 0x1000011f, 8) | ? | — | 427 | 463 | 36 |
| this_00 | (unique, 0x48400, 8) | ? | — | 131 | 470 | 339 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 96 | 112 | 16 |
| bVar2 | (unique, 0x4b700, 1) | ? | — | 72 | 464 | 392 |
| this | (register, 0x4000, 8) | ? | — | 434 | 435 | 1 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 27 | 45 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventGroupEvent * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar6 | ulong | (register, 0x4000, 8) |
| this | CEventGroupEvent * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar7 | (register, 0x4050, 4) | 0x54cff8 | INT_ADD@0x54cff8 |
| iVar7 | (register, 0x4050, 4) | 0x54d018 | MULTIEQUAL@0x54cff8, INT_SEXT@0x54d01c, INT_SEXT@0x54d01c |
| pCVar8 | (register, 0x4098, 8) | 0x54d064 | PTRSUB@0x54d078, PTRSUB@0x54d07c, PTRSUB@0x54d090, PTRADD@0x54d094, PTRADD@0x54d098, PT... |
| bVar3 | (unique, 0x1000002a, 1) | 0x54cff8 | CBRANCH@0x54d00c, MULTIEQUAL@0x54d018 |
| bVar3 | (unique, 0x1000002b, 1) | 0x54d018 | MULTIEQUAL@0x54cff8 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 64

## Decompiler AST

Nodes: 245 | Edges: 244

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54cfd8 | — |
| block_1 | BlockNode | B1 | 0x54cff8 | — |
| block_2 | BlockNode | B2 | 0x54d008 | — |
| block_3 | BlockNode | B3 | 0x54d060 | — |
| block_4 | BlockNode | B4 | 0x54d010 | — |
| block_5 | BlockNode | B5 | 0x54d018 | — |
| block_6 | BlockNode | B6 | 0x54d028 | — |
| block_7 | BlockNode | B7 | 0x54d064 | — |
| block_8 | BlockNode | B8 | 0x54d0a0 | — |
| block_9 | BlockNode | B9 | 0x54d0a8 | — |
| stmt_0 | StmtNode | assignment | 0x54cfd8 | 0 |
| expr_1 | ExprNode | (unique, 0x1000011f, 8) (ram, 0xcc3bf0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54cfec | 1 |
| expr_3 | ExprNode | (unique, 0x1000002d, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | load | 0x54cff4 | 2 |
| expr_5 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x54cff4 | 3 |
| expr_7 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54cff4 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (ram, 0xcc3bf0, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54cff4 | 5 |
| expr_11 | ExprNode | (unique, 0x47f00, 8) (ram, 0xcc3bf0, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54cff8 | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x54cff8 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 4) (unique, 0x48000, 4), (register, 0x4050, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x54cff8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002a, 1) (unique, 0x1000002d, 1), (unique, 0x1000002b, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x54cff8 | 9 |
| expr_19 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54cffc | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_22 | StmtNode | store | 0x54d000 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x54d000 | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x33, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x54d000 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011f, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x54d004 | 14 |
| expr_29 | ExprNode | None (ram, 0x54d018, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | store | 0x54d008 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x54d008 | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x38, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x54d008 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011f, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x54d00c | 18 |
| expr_37 | ExprNode | None (ram, 0x54d060, 1), (unique, 0x1000002a, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x54d010 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x54d014 | 20 |
| expr_41 | ExprNode | (unique, 0x1000002c, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | load | 0x54d018 | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54d018 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 4) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x54d018 | 23 |
| expr_47 | ExprNode | (unique, 0x1000002b, 1) (unique, 0x1000002a, 1), (unique, 0x1000002c, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x54d018 | 24 |
| expr_49 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54d018 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011f, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54d01c | 26 |
| expr_53 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x54d01c | 27 |
| expr_55 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x54d020 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | load | 0x54d020 | 29 |
| expr_59 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54d024 | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000127, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x54d024 | 31 |
| expr_63 | ExprNode | None (ram, 0x54cff8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x54d024 | 32 |
| expr_65 | ExprNode | (unique, 0x10000127, 1) (unique, 0x4b700, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x54d028 | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x54d02c | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_70 | StmtNode | store | 0x54d02c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x54d02c | 36 |
| expr_73 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x56, 4) | — | — |
| stmt_74 | StmtNode | load | 0x54d030 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x54d030 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011f, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x54d034 | 39 |
| expr_79 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x54d034 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011f, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x54d034 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x54d034 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x54d038 | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | load | 0x54d038 | 44 |
| expr_89 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x54d03c | 45 |
| expr_91 | ExprNode | (unique, 0x10000022, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x54d044 | 46 |
| expr_93 | ExprNode | (unique, 0x1000001f, 1) (unique, 0x10000022, 1), (const, 0x7f, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x54d044 | 47 |
| expr_95 | ExprNode | (unique, 0x1000001e, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x54d044 | 48 |
| expr_97 | ExprNode | (unique, 0x74900, 1) (unique, 0x1000001e, 1), (unique, 0x1000001f, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x54d048 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_100 | StmtNode | store | 0x54d048 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x54d048 | 51 |
| expr_103 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x78, 4) | — | — |
| stmt_104 | StmtNode | load | 0x54d04c | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000006f, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x54d04c | 53 |
| expr_107 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x54d050 | 54 |
| expr_109 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x54d050 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x54d050 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011f, 8), (const, 0x14, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x54d058 | 57 |
| expr_115 | ExprNode | (unique, 0x10000128, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_116 | StmtNode | assignment | 0x54d058 | 58 |
| expr_117 | ExprNode | (register, 0x4098, 8) (unique, 0x10000128, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x54d05c | 59 |
| expr_119 | ExprNode | None (ram, 0x54d064, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x54d060 | 60 |
| expr_121 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | load | 0x54d064 | 61 |
| expr_123 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_124 | StmtNode | load | 0x54d064 | 62 |
| expr_125 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x54d064 | 63 |
| expr_127 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x54d064 | 64 |
| expr_129 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x54d064 | 65 |
| expr_131 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x54d064 | 66 |
| expr_133 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | load | 0x54d068 | 67 |
| expr_135 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000008f, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x54d068 | 68 |
| expr_137 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | load | 0x54d070 | 69 |
| expr_139 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x54d070 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | call | 0x54d074 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 4) (register, 0x4048, 8), (unique, 0x48700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x54d074 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x54d074 | 73 |
| expr_147 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x8f, 4) | — | — |
| stmt_148 | StmtNode | store | 0x54d078 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x54d078 | 75 |
| expr_151 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x92, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x54d078 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | store | 0x54d07c | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x54d07c | 78 |
| expr_157 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x96, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x54d07c | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0xc, 8) | — | — |
| stmt_160 | StmtNode | store | 0x54d090 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a7, 8), (unique, 0x10000130, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x54d090 | 81 |
| expr_163 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa3, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x54d090 | 82 |
| expr_165 | ExprNode | (unique, 0x1000002f, 8) (const, 0x0, 8), (const, 0x92d258, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x54d090 | 83 |
| expr_167 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x54d090 | 84 |
| expr_169 | ExprNode | (unique, 0x10000130, 8) (unique, 0x1000002f, 8) | — | — |
| stmt_170 | StmtNode | store | 0x54d094 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b7, 8), (unique, 0x10000138, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x54d094 | 86 |
| expr_173 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa6, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x54d094 | 87 |
| expr_175 | ExprNode | (register, 0x4008, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x54d094 | 88 |
| expr_177 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x54d094 | 89 |
| expr_179 | ExprNode | (unique, 0x10000138, 8) (unique, 0x48400, 8) | — | — |
| stmt_180 | StmtNode | store | 0x54d098 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e7, 8), (register, 0x4000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x54d098 | 91 |
| expr_183 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa8, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x54d098 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x54d098 | 93 |
| expr_187 | ExprNode | (register, 0x4004, 1) (unique, 0x1000010f, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x54d098 | 94 |
| expr_189 | ExprNode | (register, 0x4005, 3) (unique, 0x10000117, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x54d098 | 95 |
| expr_191 | ExprNode | (unique, 0x100000df, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x54d098 | 96 |
| expr_193 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x100000df, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x54d098 | 97 |
| expr_195 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x54d098 | 98 |
| expr_197 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x100000ef, 8), (const, 0xc, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x54d098 | 99 |
| expr_199 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x54d098 | 100 |
| expr_201 | ExprNode | (unique, 0x10000107, 8) (unique, 0x100000ff, 8), (const, 0xd, 8) | — | — |
| stmt_202 | StmtNode | store | 0x54d098 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f7, 8), (unique, 0x10000140, 1) | — | — |
| stmt_204 | StmtNode | store | 0x54d098 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000141, 8), (register, 0x4005, 3) | — | — |
| stmt_206 | StmtNode | assignment | 0x54d098 | 103 |
| expr_207 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4000, 8), (const, 0x20, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x54d098 | 104 |
| expr_209 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8), (const, 0x28, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x54d098 | 105 |
| expr_211 | ExprNode | (unique, 0x10000140, 1) (register, 0x4004, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x54d098 | 106 |
| expr_213 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000107, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x54d09c | 107 |
| expr_215 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x54d09c | 108 |
| expr_217 | ExprNode | None (ram, 0x54d0a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_218 | StmtNode | call | 0x54d0a4 | 109 |
| expr_219 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000149, 8), (unique, 0x10000151, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x54d0a4 | 110 |
| expr_221 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xad, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x54d0a4 | 111 |
| expr_223 | ExprNode | (unique, 0x10000149, 8) (unique, 0x48400, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x54d0a4 | 112 |
| expr_225 | ExprNode | (unique, 0x10000151, 8) (register, 0x4008, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x54d0a8 | 113 |
| expr_227 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x54d0ac | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_230 | StmtNode | return | 0x54d0b4 | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x54d0b4 | 116 |
| expr_233 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54cfd8 | (unique, 0x1000011f, 8) = copy((ram, 0xcc3bf0, 8)) | (unique, 0x1000011f, 8) | (ram, 0xcc3bf0, 8) | inferred |
| 1 | 0x54cfec | (unique, 0x1000002d, 1) = copy((const, 0x0, 1)) | (unique, 0x1000002d, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x54cff4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x54cff4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 4 | 0x54cff4 | (unique, 0xef00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcc3bf0, 8), (const, 0x10, 8) | inferred |
| 5 | 0x54cff4 | (unique, 0x47f00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xcc3bf0, 8), (const, 0x14, 8) | inferred |
| 6 | 0x54cff8 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 7 | 0x54cff8 | (register, 0x4050, 4) = phi((unique, 0x48000, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x48000, 4), (register, 0x4050, 4) | inferred |
| 8 | 0x54cff8 | (unique, 0x1000002a, 1) = phi((unique, 0x1000002d, 1), (unique, 0x1000002b, 1)) | (unique, 0x1000002a, 1) | (unique, 0x1000002d, 1), (unique, 0x1000002b, 1) | inferred |
| 9 | 0x54cff8 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 10 | 0x54cffc | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 11 | 0x54d000 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 12 | 0x54d000 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x33, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x33, 4) | inferred |
| 13 | 0x54d000 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011f, 8), (const, 0x14, 8) | inferred |
| 14 | 0x54d004 | if ((register, 0x108, 1)) goto (ram, 0x54d018, 1) |  | (ram, 0x54d018, 1), (register, 0x108, 1) | inferred |
| 15 | 0x54d008 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 16 | 0x54d008 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x38, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x38, 4) | inferred |
| 17 | 0x54d008 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011f, 8), (const, 0x14, 8) | inferred |
| 18 | 0x54d00c | if ((unique, 0x1000002a, 1)) goto (ram, 0x54d060, 1) |  | (ram, 0x54d060, 1), (unique, 0x1000002a, 1) | inferred |
| 19 | 0x54d010 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x54d014 | (unique, 0x1000002c, 1) = copy((const, 0x1, 1)) | (unique, 0x1000002c, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x54d018 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x54d018 | (register, 0x4050, 4) = phi((unique, 0x22f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4) | inferred |
| 23 | 0x54d018 | (unique, 0x1000002b, 1) = phi((unique, 0x1000002a, 1), (unique, 0x1000002c, 1)) | (unique, 0x1000002b, 1) | (unique, 0x1000002a, 1), (unique, 0x1000002c, 1) | inferred |
| 24 | 0x54d018 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 25 | 0x54d018 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011f, 8), (const, 0x8, 8) | inferred |
| 26 | 0x54d01c | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 27 | 0x54d01c | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 28 | 0x54d020 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 29 | 0x54d020 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x54d024 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000127, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000127, 1) | inferred |
| 31 | 0x54d024 | if ((unique, 0x30c00, 1)) goto (ram, 0x54cff8, 1) |  | (ram, 0x54cff8, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x54d024 | (unique, 0x10000127, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000127, 1) | (unique, 0x4b700, 1) | inferred |
| 33 | 0x54d028 | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 34 | 0x54d02c | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 35 | 0x54d02c | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 36 | 0x54d02c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x56, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x56, 4) | inferred |
| 37 | 0x54d030 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x54d030 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011f, 8), (const, 0x8, 8) | inferred |
| 39 | 0x54d034 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x54d034 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011f, 8), (const, 0x14, 8) | inferred |
| 41 | 0x54d034 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 42 | 0x54d034 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 43 | 0x54d038 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 44 | 0x54d038 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x54d03c | (unique, 0x10000022, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x10000022, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 46 | 0x54d044 | (unique, 0x1000001f, 1) = int_and((unique, 0x10000022, 1), (const, 0x7f, 1)) | (unique, 0x1000001f, 1) | (unique, 0x10000022, 1), (const, 0x7f, 1) | inferred |
| 47 | 0x54d044 | (unique, 0x1000001e, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x1000001e, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 48 | 0x54d044 | (unique, 0x74900, 1) = int_or((unique, 0x1000001e, 1), (unique, 0x1000001f, 1)) | (unique, 0x74900, 1) | (unique, 0x1000001e, 1), (unique, 0x1000001f, 1) | inferred |
| 49 | 0x54d048 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 50 | 0x54d048 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 51 | 0x54d048 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x78, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x78, 4) | inferred |
| 52 | 0x54d04c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000006f, 8) | exact |
| 53 | 0x54d04c | (unique, 0x1000006f, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 54 | 0x54d050 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x54d050 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 56 | 0x54d050 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011f, 8), (const, 0x14, 8) | inferred |
| 57 | 0x54d058 | (unique, 0x10000128, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0x10000128, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 58 | 0x54d058 | (register, 0x4098, 8) = cast((unique, 0x10000128, 8)) | (register, 0x4098, 8) | (unique, 0x10000128, 8) | inferred |
| 59 | 0x54d05c | branch((ram, 0x54d064, 1)) |  | (ram, 0x54d064, 1) | inferred |
| 60 | 0x54d060 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x54d064 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 62 | 0x54d064 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 63 | 0x54d064 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 64 | 0x54d064 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 65 | 0x54d064 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 66 | 0x54d064 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 67 | 0x54d068 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000008f, 8) | exact |
| 68 | 0x54d068 | (unique, 0x1000008f, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 69 | 0x54d070 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x54d070 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 71 | 0x54d074 | (register, 0x4000, 4) = (register, 0x4048, 8)((unique, 0x48700, 8)) | (register, 0x4000, 4) | (register, 0x4048, 8), (unique, 0x48700, 8) | inferred |
| 72 | 0x54d074 | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 73 | 0x54d074 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x8f, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x8f, 4) | inferred |
| 74 | 0x54d078 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 75 | 0x54d078 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x92, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x92, 4) | inferred |
| 76 | 0x54d078 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 77 | 0x54d07c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 78 | 0x54d07c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x96, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x96, 4) | inferred |
| 79 | 0x54d07c | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0xc, 8) | inferred |
| 80 | 0x54d090 | *((unique, 0x100000a7, 8)) = (unique, 0x10000130, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a7, 8), (unique, 0x10000130, 8) | exact |
| 81 | 0x54d090 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa3, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa3, 4) | inferred |
| 82 | 0x54d090 | (unique, 0x1000002f, 8) = ptrsub((const, 0x0, 8), (const, 0x92d258, 8)) | (unique, 0x1000002f, 8) | (const, 0x0, 8), (const, 0x92d258, 8) | inferred |
| 83 | 0x54d090 | (unique, 0x100000a7, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 84 | 0x54d090 | (unique, 0x10000130, 8) = cast((unique, 0x1000002f, 8)) | (unique, 0x10000130, 8) | (unique, 0x1000002f, 8) | inferred |
| 85 | 0x54d094 | *((unique, 0x100000b7, 8)) = (unique, 0x10000138, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b7, 8), (unique, 0x10000138, 8) | exact |
| 86 | 0x54d094 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa6, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa6, 4) | inferred |
| 87 | 0x54d094 | (register, 0x4008, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 88 | 0x54d094 | (unique, 0x100000b7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 89 | 0x54d094 | (unique, 0x10000138, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000138, 8) | (unique, 0x48400, 8) | inferred |
| 90 | 0x54d098 | *((unique, 0x100000e7, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e7, 8), (register, 0x4000, 4) | exact |
| 91 | 0x54d098 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa8, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa8, 4) | inferred |
| 92 | 0x54d098 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 93 | 0x54d098 | (register, 0x4004, 1) = subpiece((unique, 0x1000010f, 8), (const, 0x0, 4)) | (register, 0x4004, 1) | (unique, 0x1000010f, 8), (const, 0x0, 4) | inferred |
| 94 | 0x54d098 | (register, 0x4005, 3) = subpiece((unique, 0x10000117, 8), (const, 0x0, 4)) | (register, 0x4005, 3) | (unique, 0x10000117, 8), (const, 0x0, 4) | inferred |
| 95 | 0x54d098 | (unique, 0x100000df, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000df, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 96 | 0x54d098 | (unique, 0x100000e7, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x8, 8)) | (unique, 0x100000e7, 8) | (unique, 0x100000df, 8), (const, 0x8, 8) | inferred |
| 97 | 0x54d098 | (unique, 0x100000ef, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000ef, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 98 | 0x54d098 | (unique, 0x100000f7, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0xc, 8)) | (unique, 0x100000f7, 8) | (unique, 0x100000ef, 8), (const, 0xc, 8) | inferred |
| 99 | 0x54d098 | (unique, 0x100000ff, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000ff, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 100 | 0x54d098 | (unique, 0x10000107, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0xd, 8)) | (unique, 0x10000107, 8) | (unique, 0x100000ff, 8), (const, 0xd, 8) | inferred |
| 101 | 0x54d098 | *((unique, 0x100000f7, 8)) = (unique, 0x10000140, 1) |  | (const, 0x1b1, 4), (unique, 0x100000f7, 8), (unique, 0x10000140, 1) | exact |
| 102 | 0x54d098 | *((unique, 0x10000141, 8)) = (register, 0x4005, 3) |  | (const, 0x1b1, 4), (unique, 0x10000141, 8), (register, 0x4005, 3) | exact |
| 103 | 0x54d098 | (unique, 0x1000010f, 8) = int_right((register, 0x4000, 8), (const, 0x20, 4)) | (unique, 0x1000010f, 8) | (register, 0x4000, 8), (const, 0x20, 4) | inferred |
| 104 | 0x54d098 | (unique, 0x10000117, 8) = int_right((register, 0x4000, 8), (const, 0x28, 4)) | (unique, 0x10000117, 8) | (register, 0x4000, 8), (const, 0x28, 4) | inferred |
| 105 | 0x54d098 | (unique, 0x10000140, 1) = cast((register, 0x4004, 1)) | (unique, 0x10000140, 1) | (register, 0x4004, 1) | inferred |
| 106 | 0x54d098 | (unique, 0x10000141, 8) = cast((unique, 0x10000107, 8)) | (unique, 0x10000141, 8) | (unique, 0x10000107, 8) | inferred |
| 107 | 0x54d09c | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 108 | 0x54d09c | if ((unique, 0x31600, 1)) goto (ram, 0x54d0a8, 1) |  | (ram, 0x54d0a8, 1), (unique, 0x31600, 1) | inferred |
| 109 | 0x54d0a4 | (ram, 0x325aa0, 8)((unique, 0x10000149, 8), (unique, 0x10000151, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000149, 8), (unique, 0x10000151, 8) | inferred |
| 110 | 0x54d0a4 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xad, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xad, 4) | inferred |
| 111 | 0x54d0a4 | (unique, 0x10000149, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000149, 8) | (unique, 0x48400, 8) | inferred |
| 112 | 0x54d0a4 | (unique, 0x10000151, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000151, 8) | (register, 0x4008, 8) | inferred |
| 113 | 0x54d0a8 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 114 | 0x54d0ac | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 115 | 0x54d0b4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 116 | 0x54d0b4 | (ram, 0xcc3bf0, 8) = copy((ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x54cfd8\n0x54cff4"]
    BB1["Block 1\n0x54cff8\n0x54d004"]
    BB2["Block 2\n0x54d008\n0x54d00c"]
    BB3["Block 3\n0x54d060\n0x54d060"]
    BB4["Block 4\n0x54d010\n0x54d014"]
    BB5["Block 5\n0x54d018\n0x54d024"]
    BB6["Block 6\n0x54d028\n0x54d05c"]
    BB7["Block 7\n0x54d064\n0x54d09c"]
    BB8["Block 8\n0x54d0a0\n0x54d0a4"]
    BB9["Block 9\n0x54d0a8\n0x54d0b4"]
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
| 0 | 0x54cfd8 | 0x54cff4 | 0 | 1 |
| 1 | 0x54cff8 | 0x54d004 | 2 | 2 |
| 2 | 0x54d008 | 0x54d00c | 1 | 2 |
| 3 | 0x54d060 | 0x54d060 | 1 | 1 |
| 4 | 0x54d010 | 0x54d014 | 1 | 1 |
| 5 | 0x54d018 | 0x54d024 | 2 | 2 |
| 6 | 0x54d028 | 0x54d05c | 1 | 1 |
| 7 | 0x54d064 | 0x54d09c | 2 | 2 |
| 8 | 0x54d0a0 | 0x54d0a4 | 1 | 1 |
| 9 | 0x54d0a8 | 0x54d0b4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x54cfd8\n0x54cff7"]
    BB1["Block 1\n0x54cff8\n0x54d007"]
    BB2["Block 2\n0x54d008\n0x54d00f"]
    BB3["Block 3\n0x54d010\n0x54d017"]
    BB4["Block 4\n0x54d018\n0x54d027"]
    BB5["Block 5\n0x54d028\n0x54d05f"]
    BB6["Block 6\n0x54d060\n0x54d063"]
    BB7["Block 7\n0x54d064\n0x54d09f"]
    BB8["Block 8\n0x54d0a0\n0x54d0a7"]
    BB9["Block 9\n0x54d0a8\n0x54d0b7"]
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
| 0 | 0x54cfd8 | 0x54cff7 | 8 |
| 1 | 0x54cff8 | 0x54d007 | 4 |
| 2 | 0x54d008 | 0x54d00f | 2 |
| 3 | 0x54d010 | 0x54d017 | 2 |
| 4 | 0x54d018 | 0x54d027 | 4 |
| 5 | 0x54d028 | 0x54d05f | 14 |
| 6 | 0x54d060 | 0x54d063 | 1 |
| 7 | 0x54d064 | 0x54d09f | 15 |
| 8 | 0x54d0a0 | 0x54d0a7 | 2 |
| 9 | 0x54d0a8 | 0x54d0b7 | 4 |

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
| parameter | this | CEventGroupEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000a7, 8) |
| global_write | addr: (unique, 0x100000b7, 8) |
| global_write | addr: (unique, 0x100000e7, 8) |
| global_write | addr: (unique, 0x100000f7, 8) |
| global_write | addr: (unique, 0x10000141, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    None_callee[""]
    Clone --->|"indirect"| None_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x54d074` | Yes | No |  |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x54d0a4` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874bf8` | — | — | INDIRECTION | No | Yes |
| `0x8c11f8` | — | — | DATA | No | Yes |
| `0x92d280` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventGroupEvent::Clone | CEventGroupEvent | WRITE | Yes | Yes |

## Class Context: `CEventGroupEvent`

```mermaid
classDiagram
    class CEventGroupEvent {
        CEvent super_CEvent
        CPed * m_pDistressedPed
        CEvent * m_pEvent
        BaseEventTakesPriorityOverBaseEvent()
        CEventGroupEvent()
        ~CEventGroupEvent()
        CEventGroupEvent()
        virtual ~CEventGroupEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d248`
