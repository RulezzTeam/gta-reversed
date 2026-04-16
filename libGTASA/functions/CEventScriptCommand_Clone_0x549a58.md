# Function: `Clone`

> **Qualified Name:** `CEventScriptCommand::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x549a58` |
| **Signature** | `CEvent * Clone(CEventScriptCommand * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventScriptCommand` |
| **Class** | `CEventScriptCommand` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x549a58` .. `0x549b2f` |

## Function Metadata

**Comment:**

Events.cpp:5741
DWARF DIE: 7bb1f9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEvent * Clone(CEventScriptCommand * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x549a58
 * Qualified namespace: CEventScriptCommand
 * Class / struct (namespace): CEventScriptCommand
 * Signature: CEvent * Clone(CEventScriptCommand * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CEvent * | CEvent
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: byte | byte
 * TYPE: CEventScriptCommand * | CEventScriptCommand
 * TYPE: CEventPool * | CEventPool
 */

/* Events.cpp:5741
   DWARF DIE: 7bb1f9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEvent * Clone(CEventScriptCommand * this) */

CEvent * __thiscall CEventScriptCommand::Clone(CEventScriptCommand *this)

{
  int iVar1;
  bool bVar2;
  byte bVar3;
  CEventPool *pCVar4;
  uint uVar5;
  CEvent *pCVar7;
  int iVar8;
  ulong uVar6;
  
                    /* Unresolved local var: CTask * p@[???] */
  uVar5 = (*(this->super_CEvent)._vptr_CEvent[0x11])();
  pCVar4 = CPools::ms_pEventPool;
  uVar6 = (ulong)uVar5;
                    /* Begin: inline void * operator_new(size_t nSize)
                       Unresolved local var: void * mem@[???]
                       Begin: inline CEventPool * GetEventPool(void) */
  bVar2 = false;
  iVar1 = CPools::ms_pEventPool->m_nSize;
  iVar8 = CPools::ms_pEventPool->m_nFreeIndex;
  do {
                    /* Begin: inline CEvent * New(CPool<CEvent,_char_[88]> * this)
                       Unresolved local var: bool wrap@[???] */
    iVar8 = iVar8 + 1;
    pCVar4->m_nFreeIndex = iVar8;
    if (iVar8 == iVar1) {
      pCVar4->m_nFreeIndex = 0;
      if (bVar2) {
        pCVar7 = (CEvent *)0x0;
        goto LAB_00549af4;
      }
      iVar8 = 0;
      bVar2 = true;
    }
                    /* Begin: inline bool GetIsFree(CPool<CEvent,_char_[88]> * this, int32 index) */
    bVar3 = pCVar4->m_aFlags[iVar8];
  } while (-1 < (char)bVar3);
                    /* Begin: inline void SetIsFree(CPool<CEvent,_char_[88]> * this, int32 index,
                       bool bIsFree) */
  pCVar4->m_aFlags[iVar8] = bVar3 & 0x7f;
                    /* Begin: inline int32 GetReference(CPool<CEvent,_char_[88]> * this, int32
                       index) */
  bVar3 = pCVar4->m_aFlags[pCVar4->m_nFreeIndex];
                    /* Begin: inline void SetReference(CPool<CEvent,_char_[88]> * this, int32 index,
                       int32 nReference) */
  pCVar4->m_aFlags[pCVar4->m_nFreeIndex] = bVar3 & 0x80 | bVar3 + 1 & 0x7f;
  pCVar7 = (CEvent *)(pCVar4->m_aStorage + pCVar4->m_nFreeIndex);
LAB_00549af4:
  iVar8 = this->m_iTaskPriority;
  bVar2 = this->m_bAcceptWhenDead;
                    /* Begin: inline void CEventScriptCommand(CEventScriptCommand * this, int
                       iTaskPriority, CTask * pTask, bool bAcceptWhenDead)
                       Begin: inline void CEvent(CEvent * this) */
  pCVar7->m_iAccumulatedTime = 0;
  pCVar7->m_bIsPersistent = false;
  pCVar7[1].m_iAccumulatedTime = (int)uVar6;
  pCVar7[1].m_bIsPersistent = (bool)(char)(uVar6 >> 0x20);
  *(int3 *)&pCVar7[1].field_0xd = (int3)(uVar6 >> 0x28);
  *(int *)&pCVar7[1]._vptr_CEvent = iVar8;
  *(bool *)&pCVar7[2]._vptr_CEvent = bVar2;
  pCVar7->_vptr_CEvent = (_func_int **)&PTR__CEventScriptCommand_0092ddf0;
  return pCVar7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x549a68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d5, 8)` | Load value from memory address |
| 1 | `0x549a68` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x549a68` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(unique, 0x1000002d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x549a6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x549a6c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x549a70` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 6 | `0x549a70` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x549a70` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x549a70` | **COPY** | `(unique, 0x1000012d, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |
| 9 | `0x549a7c` | **COPY** | `(unique, 0x10000024, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x549a84` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 11 | `0x549a84` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 12 | `0x549a84` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x549a84` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x549a88` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 15 | `0x549a88` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48000, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x549a88` | **MULTIEQUAL** | `(unique, 0x10000021, 1)` | `(unique, 0x10000024, 1), (unique, 0x10000022, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x549a88` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x549a8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 19 | `0x549a90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 20 | `0x549a90` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x549a90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x549a94` | **CBRANCH** | `` | `(ram, 0x549aa8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x549a98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x549a98` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x549a98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x549a9c` | **CBRANCH** | `` | `(ram, 0x549af0, 1), (unique, 0x10000021, 1)` | Conditional branch based on boolean condition |
| 27 | `0x549aa0` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x549aa4` | **COPY** | `(unique, 0x10000023, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 29 | `0x549aa8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x549aa8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x549aa8` | **MULTIEQUAL** | `(unique, 0x10000022, 1)` | `(unique, 0x10000021, 1), (unique, 0x10000023, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x549aa8` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x549aa8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x549aac` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x549aac` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x549ab0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x549ab0` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 38 | `0x549ab4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000135, 1)` | Signed integer less-than (<) |
| 39 | `0x549ab4` | **CBRANCH** | `` | `(ram, 0x549a88, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x549ab4` | **CAST** | `(unique, 0x10000135, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 41 | `0x549ab8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 42 | `0x549abc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x549abc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 44 | `0x549abc` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x549ac0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x549ac0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x549ac4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x549ac4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x549ac4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 50 | `0x549ac4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 51 | `0x549ac8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x549ac8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 53 | `0x549acc` | **INT_ADD** | `(unique, 0x10000019, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 54 | `0x549ad4` | **INT_AND** | `(unique, 0x10000016, 1)` | `(unique, 0x10000019, 1), (const, 0x7f, 1)` | Bitwise AND |
| 55 | `0x549ad4` | **INT_AND** | `(unique, 0x10000015, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 56 | `0x549ad4` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x10000015, 1), (unique, 0x10000016, 1)` | Bitwise OR |
| 57 | `0x549ad8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x549ad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 59 | `0x549ad8` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x549adc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006d, 8)` | Load value from memory address |
| 61 | `0x549adc` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0x1000012d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x549ae0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x549ae0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 64 | `0x549ae0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x549ae8` | **PTRADD** | `(unique, 0x10000136, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x549ae8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000136, 8)` | Type cast without changing bit representation |
| 67 | `0x549aec` | **BRANCH** | `` | `(ram, 0x549af4, 1)` | Unconditional jump to target address |
| 68 | `0x549af0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 69 | `0x549af4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x549af4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x549af4` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x549af4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x549af8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 74 | `0x549af8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x549afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 76 | `0x549afc` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x549afc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x549b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 79 | `0x549b00` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x549b00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x549b0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f5, 8), (register, 0x4000, 4)` | Store value to memory address |
| 82 | `0x549b0c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x549b0c` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 84 | `0x549b0c` | **SUBPIECE** | `(register, 0x4004, 1)` | `(unique, 0x1000011d, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 85 | `0x549b0c` | **SUBPIECE** | `(register, 0x4005, 3)` | `(unique, 0x10000125, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x549b0c` | **PTRADD** | `(unique, 0x100000ed, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x549b0c` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x100000ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x549b0c` | **PTRADD** | `(unique, 0x100000fd, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x549b0c` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x100000fd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x549b0c` | **PTRADD** | `(unique, 0x1000010d, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x549b0c` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x1000010d, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x549b0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000105, 8), (unique, 0x1000013e, 1)` | Store value to memory address |
| 93 | `0x549b0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013f, 8), (register, 0x4005, 3)` | Store value to memory address |
| 94 | `0x549b0c` | **INT_RIGHT** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 95 | `0x549b0c` | **INT_RIGHT** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 96 | `0x549b0c` | **CAST** | `(unique, 0x1000013e, 1)` | `(register, 0x4004, 1)` | Type cast without changing bit representation |
| 97 | `0x549b0c` | **CAST** | `(unique, 0x1000013f, 8)` | `(unique, 0x10000115, 8)` | Type cast without changing bit representation |
| 98 | `0x549b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000147, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 99 | `0x549b10` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x549b10` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x549b10` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x549b10` | **CAST** | `(unique, 0x10000147, 8)` | `(unique, 0x100000b5, 8)` | Type cast without changing bit representation |
| 103 | `0x549b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014f, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 104 | `0x549b14` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x549b14` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x549b14` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x549b14` | **CAST** | `(unique, 0x1000014f, 8)` | `(unique, 0x100000c5, 8)` | Type cast without changing bit representation |
| 108 | `0x549b1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8), (unique, 0x10000157, 8)` | Store value to memory address |
| 109 | `0x549b1c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x549b1c` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0x92ddf0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x549b1c` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x549b1c` | **CAST** | `(unique, 0x10000157, 8)` | `(unique, 0x10000025, 8)` | Type cast without changing bit representation |
| 113 | `0x549b24` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 114 | `0x549b2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 115 | `0x549b2c` | **COPY** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 32 | 50 | 18 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 139 | 157 | 18 |
| bVar2 | (unique, 0x10000021, 1) | ? | — | 66 | 350 | 284 |
| bVar2 | (unique, 0x10000022, 1) | ? | — | 349 | 350 | 1 |
| bVar2 | (unique, 0x10000023, 1) | ? | — | 350 | 351 | 1 |
| bVar2 | (unique, 0x10000024, 1) | ? | — | 349 | 352 | 3 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 173 | 404 | 231 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 263 | 412 | 149 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 179 | 263 | 84 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 42 | 316 | 274 |
| iVar8 | (unique, 0x48000, 4) | ? | — | 35 | 315 | 280 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 136 | 154 | 18 |
| iVar8 | (register, 0x4050, 4) | ? | — | 42 | 315 | 273 |
| iVar8 | (register, 0x4050, 4) | ? | — | 315 | 394 | 79 |
| iVar8 | (register, 0x4050, 4) | ? | — | 316 | 317 | 1 |
| uVar5 | (register, 0x4000, 4) | ? | — | 23 | 260 | 237 |
| uVar6 | (register, 0x4000, 8) | ? | — | 260 | 409 | 149 |
| bVar3 | (unique, 0x4a300, 1) | ? | — | 101 | 117 | 16 |
| bVar3 | (unique, 0x4b700, 1) | ? | — | 77 | 411 | 334 |
| this | (register, 0x4000, 8) | ? | — | 369 | 380 | 11 |
| pCVar4 | (unique, 0x1000012d, 8) | ? | — | 372 | 410 | 38 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventScriptCommand * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar6 | ulong | (register, 0x4000, 8) |
| this | CEventScriptCommand * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (unique, 0x10000021, 1) | 0x549a88 | CBRANCH@0x549a9c, MULTIEQUAL@0x549aa8 |
| bVar2 | (unique, 0x10000022, 1) | 0x549aa8 | MULTIEQUAL@0x549a88 |
| pCVar7 | (register, 0x4040, 8) | 0x549af4 | PTRSUB@0x549afc, PTRSUB@0x549b00, PTRADD@0x549b0c, PTRADD@0x549b0c, PTRADD@0x549b0c, PT... |
| iVar8 | (register, 0x4050, 4) | 0x549a88 | INT_ADD@0x549a88 |
| iVar8 | (register, 0x4050, 4) | 0x549aa8 | MULTIEQUAL@0x549a88, INT_SEXT@0x549aac, INT_SEXT@0x549aac |

### SSA Def-Use Graph

Nodes: 21 | Edges: 66

## Decompiler AST

Nodes: 241 | Edges: 240

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x549a58 | — |
| block_1 | BlockNode | B1 | 0x549a88 | — |
| block_2 | BlockNode | B2 | 0x549a98 | — |
| block_3 | BlockNode | B3 | 0x549af0 | — |
| block_4 | BlockNode | B4 | 0x549aa0 | — |
| block_5 | BlockNode | B5 | 0x549aa8 | — |
| block_6 | BlockNode | B6 | 0x549ab8 | — |
| block_7 | BlockNode | B7 | 0x549af4 | — |
| stmt_0 | StmtNode | load | 0x549a68 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d5, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x549a68 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x549a68 | 2 |
| expr_5 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x1000002d, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x549a6c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x549a6c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x549a70 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x549a70 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x549a70 | 7 |
| expr_15 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x17, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x549a70 | 8 |
| expr_17 | ExprNode | (unique, 0x1000012d, 8) (ram, 0xcc3bf0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x549a7c | 9 |
| expr_19 | ExprNode | (unique, 0x10000024, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | load | 0x549a84 | 10 |
| expr_21 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_22 | StmtNode | load | 0x549a84 | 11 |
| expr_23 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x549a84 | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (ram, 0xcc3bf0, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x549a84 | 13 |
| expr_27 | ExprNode | (unique, 0x47f00, 8) (ram, 0xcc3bf0, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x549a88 | 14 |
| expr_29 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x549a88 | 15 |
| expr_31 | ExprNode | (register, 0x4050, 4) (unique, 0x48000, 4), (register, 0x4050, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x549a88 | 16 |
| expr_33 | ExprNode | (unique, 0x10000021, 1) (unique, 0x10000024, 1), (unique, 0x10000022, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x549a88 | 17 |
| expr_35 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x549a8c | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_38 | StmtNode | store | 0x549a90 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x549a90 | 20 |
| expr_41 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x38, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x549a90 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012d, 8), (const, 0x14, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x549a94 | 22 |
| expr_45 | ExprNode | None (ram, 0x549aa8, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | store | 0x549a98 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x549a98 | 24 |
| expr_49 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x3d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x549a98 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012d, 8), (const, 0x14, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x549a9c | 26 |
| expr_53 | ExprNode | None (ram, 0x549af0, 1), (unique, 0x10000021, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x549aa0 | 27 |
| expr_55 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x549aa4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000023, 1) (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | load | 0x549aa8 | 29 |
| expr_59 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x549aa8 | 30 |
| expr_61 | ExprNode | (register, 0x4050, 4) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x549aa8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000022, 1) (unique, 0x10000021, 1), (unique, 0x10000023, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x549aa8 | 32 |
| expr_65 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x549aa8 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012d, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x549aac | 34 |
| expr_69 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x549aac | 35 |
| expr_71 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x549ab0 | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_74 | StmtNode | load | 0x549ab0 | 37 |
| expr_75 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x549ab4 | 38 |
| expr_77 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000135, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x549ab4 | 39 |
| expr_79 | ExprNode | None (ram, 0x549a88, 1), (unique, 0x30c00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x549ab4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000135, 1) (unique, 0x4b700, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x549ab8 | 41 |
| expr_83 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x549abc | 42 |
| expr_85 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_86 | StmtNode | store | 0x549abc | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x549abc | 44 |
| expr_89 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x5b, 4) | — | — |
| stmt_90 | StmtNode | load | 0x549ac0 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x549ac0 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012d, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | load | 0x549ac4 | 47 |
| expr_95 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x549ac4 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012d, 8), (const, 0x14, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x549ac4 | 49 |
| expr_99 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x549ac4 | 50 |
| expr_101 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x549ac8 | 51 |
| expr_103 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_104 | StmtNode | load | 0x549ac8 | 52 |
| expr_105 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x549acc | 53 |
| expr_107 | ExprNode | (unique, 0x10000019, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x549ad4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000016, 1) (unique, 0x10000019, 1), (const, 0x7f, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x549ad4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000015, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x549ad4 | 56 |
| expr_113 | ExprNode | (unique, 0x74900, 1) (unique, 0x10000015, 1), (unique, 0x10000016, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x549ad8 | 57 |
| expr_115 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_116 | StmtNode | store | 0x549ad8 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x549ad8 | 59 |
| expr_119 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x7d, 4) | — | — |
| stmt_120 | StmtNode | load | 0x549adc | 60 |
| expr_121 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000006d, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x549adc | 61 |
| expr_123 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x1000012d, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | load | 0x549ae0 | 62 |
| expr_125 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x549ae0 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x549ae0 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012d, 8), (const, 0x14, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x549ae8 | 65 |
| expr_131 | ExprNode | (unique, 0x10000136, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_132 | StmtNode | assignment | 0x549ae8 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (unique, 0x10000136, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x549aec | 67 |
| expr_135 | ExprNode | None (ram, 0x549af4, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x549af0 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | load | 0x549af4 | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x549af4 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x549af4 | 71 |
| expr_143 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x549af4 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_146 | StmtNode | load | 0x549af8 | 73 |
| expr_147 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x549af8 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_150 | StmtNode | store | 0x549afc | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x549afc | 76 |
| expr_153 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x8f, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x549afc | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | store | 0x549b00 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x549b00 | 79 |
| expr_159 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x93, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x549b00 | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_162 | StmtNode | store | 0x549b0c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f5, 8), (register, 0x4000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x549b0c | 82 |
| expr_165 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x98, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x549b0c | 83 |
| expr_167 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x549b0c | 84 |
| expr_169 | ExprNode | (register, 0x4004, 1) (unique, 0x1000011d, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x549b0c | 85 |
| expr_171 | ExprNode | (register, 0x4005, 3) (unique, 0x10000125, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x549b0c | 86 |
| expr_173 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x549b0c | 87 |
| expr_175 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x100000ed, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x549b0c | 88 |
| expr_177 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x549b0c | 89 |
| expr_179 | ExprNode | (unique, 0x10000105, 8) (unique, 0x100000fd, 8), (const, 0xc, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x549b0c | 90 |
| expr_181 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x549b0c | 91 |
| expr_183 | ExprNode | (unique, 0x10000115, 8) (unique, 0x1000010d, 8), (const, 0xd, 8) | — | — |
| stmt_184 | StmtNode | store | 0x549b0c | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000105, 8), (unique, 0x1000013e, 1) | — | — |
| stmt_186 | StmtNode | store | 0x549b0c | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013f, 8), (register, 0x4005, 3) | — | — |
| stmt_188 | StmtNode | assignment | 0x549b0c | 94 |
| expr_189 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8), (const, 0x20, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x549b0c | 95 |
| expr_191 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x28, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x549b0c | 96 |
| expr_193 | ExprNode | (unique, 0x1000013e, 1) (register, 0x4004, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x549b0c | 97 |
| expr_195 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x10000115, 8) | — | — |
| stmt_196 | StmtNode | store | 0x549b10 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000147, 8), (unique, 0x48f00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x549b10 | 99 |
| expr_199 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x9a, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x549b10 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x549b10 | 101 |
| expr_203 | ExprNode | (unique, 0x100000b5, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x549b10 | 102 |
| expr_205 | ExprNode | (unique, 0x10000147, 8) (unique, 0x100000b5, 8) | — | — |
| stmt_206 | StmtNode | store | 0x549b14 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014f, 8), (unique, 0x4a100, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x549b14 | 104 |
| expr_209 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x9d, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x549b14 | 105 |
| expr_211 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x549b14 | 106 |
| expr_213 | ExprNode | (unique, 0x100000c5, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x549b14 | 107 |
| expr_215 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x100000c5, 8) | — | — |
| stmt_216 | StmtNode | store | 0x549b1c | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cd, 8), (unique, 0x10000157, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x549b1c | 109 |
| expr_219 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa6, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x549b1c | 110 |
| expr_221 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0x92ddf0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x549b1c | 111 |
| expr_223 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x549b1c | 112 |
| expr_225 | ExprNode | (unique, 0x10000157, 8) (unique, 0x10000025, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x549b24 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_228 | StmtNode | return | 0x549b2c | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x549b2c | 115 |
| expr_231 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x549a68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d5, 8) | exact |
| 1 | 0x549a68 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x549a68 | (unique, 0x100000d5, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (unique, 0x1000002d, 8), (const, 0x0, 8) | inferred |
| 3 | 0x549a6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x549a6c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 5 | 0x549a70 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 6 | 0x549a70 | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 7 | 0x549a70 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x17, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x17, 4) | inferred |
| 8 | 0x549a70 | (unique, 0x1000012d, 8) = copy((ram, 0xcc3bf0, 8)) | (unique, 0x1000012d, 8) | (ram, 0xcc3bf0, 8) | inferred |
| 9 | 0x549a7c | (unique, 0x10000024, 1) = copy((const, 0x0, 1)) | (unique, 0x10000024, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x549a84 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 11 | 0x549a84 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 12 | 0x549a84 | (unique, 0xef00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcc3bf0, 8), (const, 0x10, 8) | inferred |
| 13 | 0x549a84 | (unique, 0x47f00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xcc3bf0, 8), (const, 0x14, 8) | inferred |
| 14 | 0x549a88 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 15 | 0x549a88 | (register, 0x4050, 4) = phi((unique, 0x48000, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x48000, 4), (register, 0x4050, 4) | inferred |
| 16 | 0x549a88 | (unique, 0x10000021, 1) = phi((unique, 0x10000024, 1), (unique, 0x10000022, 1)) | (unique, 0x10000021, 1) | (unique, 0x10000024, 1), (unique, 0x10000022, 1) | inferred |
| 17 | 0x549a88 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 18 | 0x549a8c | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 19 | 0x549a90 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 20 | 0x549a90 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x38, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x38, 4) | inferred |
| 21 | 0x549a90 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012d, 8), (const, 0x14, 8) | inferred |
| 22 | 0x549a94 | if ((register, 0x108, 1)) goto (ram, 0x549aa8, 1) |  | (ram, 0x549aa8, 1), (register, 0x108, 1) | inferred |
| 23 | 0x549a98 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 24 | 0x549a98 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x3d, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x3d, 4) | inferred |
| 25 | 0x549a98 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012d, 8), (const, 0x14, 8) | inferred |
| 26 | 0x549a9c | if ((unique, 0x10000021, 1)) goto (ram, 0x549af0, 1) |  | (ram, 0x549af0, 1), (unique, 0x10000021, 1) | inferred |
| 27 | 0x549aa0 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x549aa4 | (unique, 0x10000023, 1) = copy((const, 0x1, 1)) | (unique, 0x10000023, 1) | (const, 0x1, 1) | inferred |
| 29 | 0x549aa8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x549aa8 | (register, 0x4050, 4) = phi((unique, 0x22f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4) | inferred |
| 31 | 0x549aa8 | (unique, 0x10000022, 1) = phi((unique, 0x10000021, 1), (unique, 0x10000023, 1)) | (unique, 0x10000022, 1) | (unique, 0x10000021, 1), (unique, 0x10000023, 1) | inferred |
| 32 | 0x549aa8 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 33 | 0x549aa8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012d, 8), (const, 0x8, 8) | inferred |
| 34 | 0x549aac | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 35 | 0x549aac | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 36 | 0x549ab0 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 37 | 0x549ab0 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 38 | 0x549ab4 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000135, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000135, 1) | inferred |
| 39 | 0x549ab4 | if ((unique, 0x30c00, 1)) goto (ram, 0x549a88, 1) |  | (ram, 0x549a88, 1), (unique, 0x30c00, 1) | inferred |
| 40 | 0x549ab4 | (unique, 0x10000135, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000135, 1) | (unique, 0x4b700, 1) | inferred |
| 41 | 0x549ab8 | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 42 | 0x549abc | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 43 | 0x549abc | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 44 | 0x549abc | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x5b, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x5b, 4) | inferred |
| 45 | 0x549ac0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x549ac0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012d, 8), (const, 0x8, 8) | inferred |
| 47 | 0x549ac4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x549ac4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012d, 8), (const, 0x14, 8) | inferred |
| 49 | 0x549ac4 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 50 | 0x549ac4 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 51 | 0x549ac8 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 52 | 0x549ac8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 53 | 0x549acc | (unique, 0x10000019, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x10000019, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 54 | 0x549ad4 | (unique, 0x10000016, 1) = int_and((unique, 0x10000019, 1), (const, 0x7f, 1)) | (unique, 0x10000016, 1) | (unique, 0x10000019, 1), (const, 0x7f, 1) | inferred |
| 55 | 0x549ad4 | (unique, 0x10000015, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x10000015, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 56 | 0x549ad4 | (unique, 0x74900, 1) = int_or((unique, 0x10000015, 1), (unique, 0x10000016, 1)) | (unique, 0x74900, 1) | (unique, 0x10000015, 1), (unique, 0x10000016, 1) | inferred |
| 57 | 0x549ad8 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 58 | 0x549ad8 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 59 | 0x549ad8 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x7d, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x7d, 4) | inferred |
| 60 | 0x549adc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000006d, 8) | exact |
| 61 | 0x549adc | (unique, 0x1000006d, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (unique, 0x1000012d, 8), (const, 0x0, 8) | inferred |
| 62 | 0x549ae0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x549ae0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 64 | 0x549ae0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012d, 8), (const, 0x14, 8) | inferred |
| 65 | 0x549ae8 | (unique, 0x10000136, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0x10000136, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 66 | 0x549ae8 | (register, 0x4040, 8) = cast((unique, 0x10000136, 8)) | (register, 0x4040, 8) | (unique, 0x10000136, 8) | inferred |
| 67 | 0x549aec | branch((ram, 0x549af4, 1)) |  | (ram, 0x549af4, 1) | inferred |
| 68 | 0x549af0 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 69 | 0x549af4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x549af4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 71 | 0x549af4 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 72 | 0x549af4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 73 | 0x549af8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 74 | 0x549af8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 75 | 0x549afc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 76 | 0x549afc | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x8f, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x8f, 4) | inferred |
| 77 | 0x549afc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 78 | 0x549b00 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 79 | 0x549b00 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x93, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x93, 4) | inferred |
| 80 | 0x549b00 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 81 | 0x549b0c | *((unique, 0x100000f5, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f5, 8), (register, 0x4000, 4) | exact |
| 82 | 0x549b0c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x98, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x98, 4) | inferred |
| 83 | 0x549b0c | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 84 | 0x549b0c | (register, 0x4004, 1) = subpiece((unique, 0x1000011d, 8), (const, 0x0, 4)) | (register, 0x4004, 1) | (unique, 0x1000011d, 8), (const, 0x0, 4) | inferred |
| 85 | 0x549b0c | (register, 0x4005, 3) = subpiece((unique, 0x10000125, 8), (const, 0x0, 4)) | (register, 0x4005, 3) | (unique, 0x10000125, 8), (const, 0x0, 4) | inferred |
| 86 | 0x549b0c | (unique, 0x100000ed, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000ed, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 87 | 0x549b0c | (unique, 0x100000f5, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x8, 8)) | (unique, 0x100000f5, 8) | (unique, 0x100000ed, 8), (const, 0x8, 8) | inferred |
| 88 | 0x549b0c | (unique, 0x100000fd, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000fd, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 89 | 0x549b0c | (unique, 0x10000105, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0xc, 8)) | (unique, 0x10000105, 8) | (unique, 0x100000fd, 8), (const, 0xc, 8) | inferred |
| 90 | 0x549b0c | (unique, 0x1000010d, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000010d, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 91 | 0x549b0c | (unique, 0x10000115, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0xd, 8)) | (unique, 0x10000115, 8) | (unique, 0x1000010d, 8), (const, 0xd, 8) | inferred |
| 92 | 0x549b0c | *((unique, 0x10000105, 8)) = (unique, 0x1000013e, 1) |  | (const, 0x1b1, 4), (unique, 0x10000105, 8), (unique, 0x1000013e, 1) | exact |
| 93 | 0x549b0c | *((unique, 0x1000013f, 8)) = (register, 0x4005, 3) |  | (const, 0x1b1, 4), (unique, 0x1000013f, 8), (register, 0x4005, 3) | exact |
| 94 | 0x549b0c | (unique, 0x1000011d, 8) = int_right((register, 0x4000, 8), (const, 0x20, 4)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8), (const, 0x20, 4) | inferred |
| 95 | 0x549b0c | (unique, 0x10000125, 8) = int_right((register, 0x4000, 8), (const, 0x28, 4)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x28, 4) | inferred |
| 96 | 0x549b0c | (unique, 0x1000013e, 1) = cast((register, 0x4004, 1)) | (unique, 0x1000013e, 1) | (register, 0x4004, 1) | inferred |
| 97 | 0x549b0c | (unique, 0x1000013f, 8) = cast((unique, 0x10000115, 8)) | (unique, 0x1000013f, 8) | (unique, 0x10000115, 8) | inferred |
| 98 | 0x549b10 | *((unique, 0x10000147, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000147, 8), (unique, 0x48f00, 4) | exact |
| 99 | 0x549b10 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x9a, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x9a, 4) | inferred |
| 100 | 0x549b10 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 101 | 0x549b10 | (unique, 0x100000b5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x549b10 | (unique, 0x10000147, 8) = cast((unique, 0x100000b5, 8)) | (unique, 0x10000147, 8) | (unique, 0x100000b5, 8) | inferred |
| 103 | 0x549b14 | *((unique, 0x1000014f, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x1000014f, 8), (unique, 0x4a100, 1) | exact |
| 104 | 0x549b14 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x9d, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x9d, 4) | inferred |
| 105 | 0x549b14 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 106 | 0x549b14 | (unique, 0x100000c5, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 107 | 0x549b14 | (unique, 0x1000014f, 8) = cast((unique, 0x100000c5, 8)) | (unique, 0x1000014f, 8) | (unique, 0x100000c5, 8) | inferred |
| 108 | 0x549b1c | *((unique, 0x100000cd, 8)) = (unique, 0x10000157, 8) |  | (const, 0x1b1, 4), (unique, 0x100000cd, 8), (unique, 0x10000157, 8) | exact |
| 109 | 0x549b1c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa6, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa6, 4) | inferred |
| 110 | 0x549b1c | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0x92ddf0, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0x92ddf0, 8) | inferred |
| 111 | 0x549b1c | (unique, 0x100000cd, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 112 | 0x549b1c | (unique, 0x10000157, 8) = cast((unique, 0x10000025, 8)) | (unique, 0x10000157, 8) | (unique, 0x10000025, 8) | inferred |
| 113 | 0x549b24 | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 114 | 0x549b2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 115 | 0x549b2c | (ram, 0xcc3bf0, 8) = copy((ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x549a58\n0x549a84"]
    BB1["Block 1\n0x549a88\n0x549a94"]
    BB2["Block 2\n0x549a98\n0x549a9c"]
    BB3["Block 3\n0x549af0\n0x549af0"]
    BB4["Block 4\n0x549aa0\n0x549aa4"]
    BB5["Block 5\n0x549aa8\n0x549ab4"]
    BB6["Block 6\n0x549ab8\n0x549aec"]
    BB7["Block 7\n0x549af4\n0x549b2c"]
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
| 0 | 0x549a58 | 0x549a84 | 0 | 1 |
| 1 | 0x549a88 | 0x549a94 | 2 | 2 |
| 2 | 0x549a98 | 0x549a9c | 1 | 2 |
| 3 | 0x549af0 | 0x549af0 | 1 | 1 |
| 4 | 0x549aa0 | 0x549aa4 | 1 | 1 |
| 5 | 0x549aa8 | 0x549ab4 | 2 | 2 |
| 6 | 0x549ab8 | 0x549aec | 1 | 1 |
| 7 | 0x549af4 | 0x549b2c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x549a58\n0x549a87"]
    BB1["Block 1\n0x549a88\n0x549a97"]
    BB2["Block 2\n0x549a98\n0x549a9f"]
    BB3["Block 3\n0x549aa0\n0x549aa7"]
    BB4["Block 4\n0x549aa8\n0x549ab7"]
    BB5["Block 5\n0x549ab8\n0x549aef"]
    BB6["Block 6\n0x549af0\n0x549af3"]
    BB7["Block 7\n0x549af4\n0x549b2f"]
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
| 0 | 0x549a58 | 0x549a87 | 12 |
| 1 | 0x549a88 | 0x549a97 | 4 |
| 2 | 0x549a98 | 0x549a9f | 2 |
| 3 | 0x549aa0 | 0x549aa7 | 2 |
| 4 | 0x549aa8 | 0x549ab7 | 4 |
| 5 | 0x549ab8 | 0x549aef | 14 |
| 6 | 0x549af0 | 0x549af3 | 1 |
| 7 | 0x549af4 | 0x549b2f | 15 |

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
| parameter | this | CEventScriptCommand * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000f5, 8) |
| global_write | addr: (unique, 0x10000105, 8) |
| global_write | addr: (unique, 0x1000013f, 8) |
| global_write | addr: (unique, 0x10000147, 8) |
| global_write | addr: (unique, 0x1000014f, 8) |
| global_write | addr: (unique, 0x100000cd, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    None_callee[""]
    Clone --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x549a70` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874688` | — | — | INDIRECTION | No | Yes |
| `0x8bff88` | — | — | DATA | No | Yes |
| `0x92de18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventScriptCommand::Clone | CEventScriptCommand | WRITE | Yes | Yes |

## Class Context: `CEventScriptCommand`

```mermaid
classDiagram
    class CEventScriptCommand {
        CEvent super_CEvent
        int m_iTaskPriority
        CTask * m_pTask
        bool m_bAcceptWhenDead
        CEventScriptCommand()
        ~CEventScriptCommand()
        CEventScriptCommand()
        virtual ~CEventScriptCommand()
        virtual ~CEventScriptCommand()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92dde0`
