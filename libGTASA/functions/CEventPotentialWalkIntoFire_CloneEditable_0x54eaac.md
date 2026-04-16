# Function: `CloneEditable`

> **Qualified Name:** `CEventPotentialWalkIntoFire::CloneEditable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54eaac` |
| **Signature** | `CEvent * CloneEditable(CEventPotentialWalkIntoFire * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventPotentialWalkIntoFire` |
| **Class** | `CEventPotentialWalkIntoFire` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x54eaac` .. `0x54eb9f` |

## Function Metadata

**Comment:**

Events.h:2997
DWARF DIE: 7c65db
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CEvent * CloneEditable(CEventPotentialWalkIntoFire * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54eaac
 * Qualified namespace: CEventPotentialWalkIntoFire
 * Class / struct (namespace): CEventPotentialWalkIntoFire
 * Signature: CEvent * CloneEditable(CEventPotentialWalkIntoFire * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: CEventPotentialWalkIntoFire * | CEventPotentialWalkIntoFire
 * TYPE: int | int
 * TYPE: CEvent * | CEvent
 * TYPE: undefined3 | undefined3
 * TYPE: CEventPool * | CEventPool
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventPotentialWalkIntoFire": ignoring overlapping field "m_vFirePos" */
/* Events.h:2997
   DWARF DIE: 7c65db
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CEvent * CloneEditable(CEventPotentialWalkIntoFire * this) */

CEvent * __thiscall CEventPotentialWalkIntoFire::CloneEditable(CEventPotentialWalkIntoFire *this)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  undefined3 uVar4;
  CEventPool *pCVar5;
  CEvent *pCVar6;
  int iVar7;
  undefined8 uVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
                    /* Begin: inline void * operator_new(size_t nSize)
                       Unresolved local var: void * mem@[???]
                       Begin: inline CEventPool * GetEventPool(void) */
  pCVar5 = CPools::ms_pEventPool;
  bVar3 = false;
  iVar1 = CPools::ms_pEventPool->m_nSize;
  iVar7 = CPools::ms_pEventPool->m_nFreeIndex;
  do {
                    /* Begin: inline CEvent * New(CPool<CEvent,_char_[88]> * this)
                       Unresolved local var: bool wrap@[???] */
    iVar7 = iVar7 + 1;
    pCVar5->m_nFreeIndex = iVar7;
    if (iVar7 == iVar1) {
      pCVar5->m_nFreeIndex = 0;
      if (bVar3) {
        pCVar6 = (CEvent *)0x0;
        goto LAB_0054eb2c;
      }
      iVar7 = 0;
      bVar3 = true;
    }
                    /* Begin: inline bool GetIsFree(CPool<CEvent,_char_[88]> * this, int32 index) */
    bVar2 = pCVar5->m_aFlags[iVar7];
  } while (-1 < (char)bVar2);
                    /* Begin: inline void SetIsFree(CPool<CEvent,_char_[88]> * this, int32 index,
                       bool bIsFree) */
  pCVar5->m_aFlags[iVar7] = bVar2 & 0x7f;
                    /* Begin: inline int32 GetReference(CPool<CEvent,_char_[88]> * this, int32
                       index) */
  bVar2 = pCVar5->m_aFlags[pCVar5->m_nFreeIndex];
                    /* Begin: inline void SetReference(CPool<CEvent,_char_[88]> * this, int32 index,
                       int32 nReference) */
  pCVar5->m_aFlags[pCVar5->m_nFreeIndex] = bVar2 & 0x80 | bVar2 + 1 & 0x7f;
  pCVar6 = (CEvent *)(pCVar5->m_aStorage + pCVar5->m_nFreeIndex);
LAB_0054eb2c:
                    /* Begin: inline void CEventPotentialWalkIntoFire(CEventPotentialWalkIntoFire *
                       this, CVector * vFirePos, float fStrength, int iMoveState) */
  fVar9 = this->m_fStrength;
  iVar7 = this->m_iMoveState;
                    /* Begin: inline void CEventEditableResponse(CEventEditableResponse * this)
                       Begin: inline void CEvent(CEvent * this) */
  *(undefined2 *)&pCVar6[1]._vptr_CEvent = 0xffff;
  pCVar6->_vptr_CEvent = (_func_int **)&PTR__CEvent_0092e538;
  pCVar6->m_iAccumulatedTime = 0;
  pCVar6->m_bIsPersistent = false;
  *(undefined3 *)&pCVar6->field_0xd = 0xc801;
  uVar10 = *(undefined4 *)(&DAT_00844a04 + (ulong)(fVar9 < 2.0) * 4);
  uVar4 = *(undefined3 *)&this->field_0x1d;
  pCVar6[1].m_bIsPersistent = (bool)this->field_0x1c;
  *(undefined3 *)&pCVar6[1].field_0xd = uVar4;
  uVar8 = *(undefined8 *)&(this->super_CEventEditableResponse).field_0x14;
  uVar11 = 0x3f866666;
  if (1.0 <= fVar9) {
    uVar11 = uVar10;
  }
  pCVar6[2].m_iAccumulatedTime = iVar7;
  *(undefined8 *)((long)&pCVar6[1]._vptr_CEvent + 4) = uVar8;
  *(float *)&pCVar6[2]._vptr_CEvent = fVar9;
  *(undefined4 *)((long)&pCVar6[2]._vptr_CEvent + 4) = uVar11;
  return pCVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54eaac` | **COPY** | `(unique, 0x10000181, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |
| 1 | `0x54eab4` | **COPY** | `(unique, 0x10000021, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x54eabc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x54eabc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4 | `0x54eabc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x54eabc` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54eac0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 7 | `0x54eac0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48000, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x54eac0` | **MULTIEQUAL** | `(unique, 0x1000001e, 1)` | `(unique, 0x10000021, 1), (unique, 0x1000001f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x54eac0` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x54eac4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 11 | `0x54eac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 12 | `0x54eac8` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x54eac8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000181, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54eacc` | **CBRANCH** | `` | `(ram, 0x54eae0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x54ead0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x54ead0` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x54ead0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000181, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x54ead4` | **CBRANCH** | `` | `(ram, 0x54eb28, 1), (unique, 0x1000001e, 1)` | Conditional branch based on boolean condition |
| 19 | `0x54ead8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x54eadc` | **COPY** | `(unique, 0x10000020, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x54eae0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x54eae0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x54eae0` | **MULTIEQUAL** | `(unique, 0x1000001f, 1)` | `(unique, 0x1000001e, 1), (unique, 0x10000020, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x54eae0` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x54eae0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000181, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x54eae4` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x54eae4` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x54eae8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x54eae8` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x54eaec` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000191, 1)` | Signed integer less-than (<) |
| 31 | `0x54eaec` | **CBRANCH** | `` | `(ram, 0x54eac0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x54eaec` | **CAST** | `(unique, 0x10000191, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 33 | `0x54eaf0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 34 | `0x54eaf4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x54eaf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 36 | `0x54eaf4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x54eaf8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x54eaf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000181, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x54eafc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x54eafc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000181, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x54eafc` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x54eafc` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x54eb00` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x54eb00` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x54eb04` | **INT_ADD** | `(unique, 0x10000016, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 46 | `0x54eb0c` | **INT_AND** | `(unique, 0x10000013, 1)` | `(unique, 0x10000016, 1), (const, 0x7f, 1)` | Bitwise AND |
| 47 | `0x54eb0c` | **INT_AND** | `(unique, 0x10000012, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 48 | `0x54eb0c` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x10000012, 1), (unique, 0x10000013, 1)` | Bitwise OR |
| 49 | `0x54eb10` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x54eb10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 51 | `0x54eb10` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x54eb14` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006d, 8)` | Load value from memory address |
| 53 | `0x54eb14` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(unique, 0x10000181, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x54eb18` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x54eb18` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x54eb18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000181, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x54eb20` | **PTRADD** | `(unique, 0x10000192, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x54eb20` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000192, 8)` | Type cast without changing bit representation |
| 59 | `0x54eb24` | **BRANCH** | `` | `(ram, 0x54eb2c, 1)` | Unconditional jump to target address |
| 60 | `0x54eb28` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x54eb2c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x54eb2c` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x54eb30` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x54eb30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x54eb34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x54eb34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x54eb4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019a, 8), (const, 0xffff, 2)` | Store value to memory address |
| 68 | `0x54eb4c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x54eb4c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x54eb4c` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x54eb4c` | **CAST** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000095, 8)` | Type cast without changing bit representation |
| 72 | `0x54eb58` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point less-than |
| 73 | `0x54eb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009d, 8), (unique, 0x100001a2, 8)` | Store value to memory address |
| 74 | `0x54eb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000135, 8), (const, 0x0, 4)` | Store value to memory address |
| 75 | `0x54eb60` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x54eb60` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x54eb60` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0x92e538, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x54eb60` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x54eb60` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x54eb60` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x54eb60` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4040, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x54eb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013d, 8), (const, 0x0, 1)` | Store value to memory address |
| 83 | `0x54eb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001aa, 8), (const, 0xc801, 3)` | Store value to memory address |
| 84 | `0x54eb60` | **CAST** | `(unique, 0x100001a2, 8)` | `(unique, 0x1000002d, 8)` | Type cast without changing bit representation |
| 85 | `0x54eb60` | **CAST** | `(unique, 0x100001aa, 8)` | `(unique, 0x10000145, 8)` | Type cast without changing bit representation |
| 86 | `0x54eb64` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x100, 1)` | Zero-extend integer to a larger bit-width |
| 87 | `0x54eb68` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 88 | `0x54eb68` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000025, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x54eb68` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b2, 8)` | Load value from memory address |
| 90 | `0x54eb68` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0x844a04, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x54eb68` | **CAST** | `(unique, 0x100001b2, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 92 | `0x54eb6c` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x54eb6c` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4000, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x54eb6c` | **LOAD** | `(unique, 0x1000015d, 1)` | `(const, 0x1b1, 4), (unique, 0x1000014d, 8)` | Load value from memory address |
| 95 | `0x54eb6c` | **LOAD** | `(unique, 0x1000015e, 3)` | `(const, 0x1b1, 4), (unique, 0x100001ba, 8)` | Load value from memory address |
| 96 | `0x54eb6c` | **CAST** | `(unique, 0x100001ba, 8)` | `(unique, 0x10000155, 8)` | Type cast without changing bit representation |
| 97 | `0x54eb74` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3f866666, 4)` | Direct copy/assignment of a value |
| 98 | `0x54eb7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000169, 8), (unique, 0x100001c2, 1)` | Store value to memory address |
| 99 | `0x54eb7c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x54eb7c` | **PTRADD** | `(unique, 0x10000161, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x54eb7c` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0x10000161, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x54eb7c` | **PTRADD** | `(unique, 0x10000171, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x54eb7c` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x10000171, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x54eb7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c3, 8), (unique, 0x1000015e, 3)` | Store value to memory address |
| 105 | `0x54eb7c` | **CAST** | `(unique, 0x100001c2, 1)` | `(unique, 0x1000015d, 1)` | Type cast without changing bit representation |
| 106 | `0x54eb7c` | **CAST** | `(unique, 0x100001c3, 8)` | `(unique, 0x10000179, 8)` | Type cast without changing bit representation |
| 107 | `0x54eb80` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100001cb, 8)` | Load value from memory address |
| 108 | `0x54eb80` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x54eb80` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000c5, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x54eb80` | **CAST** | `(unique, 0x100001cb, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 111 | `0x54eb84` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 112 | `0x54eb88` | **CBRANCH** | `` | `(ram, 0x54eb8c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 113 | `0x54eb88` | **COPY** | `(unique, 0x10000189, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 114 | `0x54eb88` | **COPY** | `(unique, 0x1000018d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 115 | `0x54eb8c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 116 | `0x54eb8c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000189, 4), (unique, 0x1000018d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x54eb90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 118 | `0x54eb90` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x54eb90` | **PTRADD** | `(unique, 0x100000d5, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x54eb90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x54eb94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4050, 8)` | Store value to memory address |
| 122 | `0x54eb94` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x54eb94` | **PTRADD** | `(unique, 0x100000e5, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x54eb94` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x54eb94` | **INT_ADD** | `(unique, 0x100001db, 8)` | `(unique, 0x100001d3, 8), (const, 0x4, 8)` | Integer addition |
| 126 | `0x54eb94` | **CAST** | `(unique, 0x100001d3, 8)` | `(unique, 0x100000ed, 8)` | Type cast without changing bit representation |
| 127 | `0x54eb94` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001db, 8)` | Type cast without changing bit representation |
| 128 | `0x54eb98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e3, 8), (register, 0x5000, 4)` | Store value to memory address |
| 129 | `0x54eb98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 130 | `0x54eb98` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x54eb98` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x54eb98` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x54eb98` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x54eb98` | **PTRADD** | `(unique, 0x1000010d, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x54eb98` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x1000010d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x54eb98` | **INT_ADD** | `(unique, 0x100001f3, 8)` | `(unique, 0x100001eb, 8), (const, 0x4, 8)` | Integer addition |
| 137 | `0x54eb98` | **CAST** | `(unique, 0x100001e3, 8)` | `(unique, 0x10000105, 8)` | Type cast without changing bit representation |
| 138 | `0x54eb98` | **CAST** | `(unique, 0x100001eb, 8)` | `(unique, 0x10000115, 8)` | Type cast without changing bit representation |
| 139 | `0x54eb98` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x100001f3, 8)` | Type cast without changing bit representation |
| 140 | `0x54eb9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 141 | `0x54eb9c` | **COPY** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |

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
| FLOAT_LESS | Floating-point less-than |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar10 | (register, 0x5020, 4) | ? | — | 175 | 478 | 303 |
| uVar11 | (unique, 0x10000189, 4) | ? | — | 350 | 477 | 127 |
| uVar11 | (unique, 0x1000018d, 4) | ? | — | 350 | 478 | 128 |
| uVar11 | (register, 0x5020, 4) | ? | — | 233 | 350 | 117 |
| uVar8 | (register, 0x4050, 8) | ? | — | 198 | 229 | 31 |
| fVar9 | (register, 0x5000, 4) | ? | — | 113 | 381 | 268 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 77 | 93 | 16 |
| bVar2 | (unique, 0x4b700, 1) | ? | — | 53 | 479 | 426 |
| bVar3 | (unique, 0x1000001e, 1) | ? | — | 42 | 402 | 360 |
| bVar3 | (unique, 0x1000001f, 1) | ? | — | 401 | 402 | 1 |
| bVar3 | (unique, 0x10000020, 1) | ? | — | 402 | 403 | 1 |
| bVar3 | (unique, 0x10000021, 1) | ? | — | 401 | 404 | 3 |
| this | (register, 0x4000, 8) | ? | — | 435 | 468 | 33 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 8 | 26 | 18 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 224 | 473 | 249 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 310 | 480 | 170 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 236 | 310 | 74 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 18 | 364 | 346 |
| iVar7 | (unique, 0x48000, 4) | ? | — | 11 | 363 | 352 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 119 | 226 | 107 |
| iVar7 | (register, 0x4050, 4) | ? | — | 18 | 363 | 345 |
| iVar7 | (register, 0x4050, 4) | ? | — | 363 | 459 | 96 |
| iVar7 | (register, 0x4050, 4) | ? | — | 364 | 365 | 1 |
| uVar4 | (unique, 0x1000015e, 3) | ? | — | 470 | 475 | 5 |
| pCVar5 | (unique, 0x10000181, 8) | ? | — | 428 | 476 | 48 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventPotentialWalkIntoFire * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CEventPotentialWalkIntoFire * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar11 | (register, 0x5020, 4) | 0x54eb8c | STORE@0x54eb98 |
| bVar3 | (unique, 0x1000001e, 1) | 0x54eac0 | CBRANCH@0x54ead4, MULTIEQUAL@0x54eae0 |
| bVar3 | (unique, 0x1000001f, 1) | 0x54eae0 | MULTIEQUAL@0x54eac0 |
| pCVar6 | (register, 0x4040, 8) | 0x54eb2c | PTRADD@0x54eb4c, PTRSUB@0x54eb60, PTRSUB@0x54eb60, PTRSUB@0x54eb60, PTRSUB@0x54eb60, PT... |
| iVar7 | (register, 0x4050, 4) | 0x54eac0 | INT_ADD@0x54eac0 |
| iVar7 | (register, 0x4050, 4) | 0x54eae0 | MULTIEQUAL@0x54eac0, INT_SEXT@0x54eae4, INT_SEXT@0x54eae4 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 79

## Decompiler AST

Nodes: 295 | Edges: 294

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54eaac | — |
| block_1 | BlockNode | B1 | 0x54eac0 | — |
| block_2 | BlockNode | B2 | 0x54ead0 | — |
| block_3 | BlockNode | B3 | 0x54eb28 | — |
| block_4 | BlockNode | B4 | 0x54ead8 | — |
| block_5 | BlockNode | B5 | 0x54eae0 | — |
| block_6 | BlockNode | B6 | 0x54eaf0 | — |
| block_7 | BlockNode | B7 | 0x54eb2c | — |
| block_8 | BlockNode | B8 | 0x54eb88 | — |
| block_9 | BlockNode | B9 | 0x54eb8c | — |
| stmt_0 | StmtNode | assignment | 0x54eaac | 0 |
| expr_1 | ExprNode | (unique, 0x10000181, 8) (ram, 0xcc3bf0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54eab4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000021, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | load | 0x54eabc | 2 |
| expr_5 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x54eabc | 3 |
| expr_7 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54eabc | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (ram, 0xcc3bf0, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54eabc | 5 |
| expr_11 | ExprNode | (unique, 0x47f00, 8) (ram, 0xcc3bf0, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54eac0 | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x54eac0 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 4) (unique, 0x48000, 4), (register, 0x4050, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x54eac0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001e, 1) (unique, 0x10000021, 1), (unique, 0x1000001f, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x54eac0 | 9 |
| expr_19 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54eac4 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_22 | StmtNode | store | 0x54eac8 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x54eac8 | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x20, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x54eac8 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000181, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x54eacc | 14 |
| expr_29 | ExprNode | None (ram, 0x54eae0, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | store | 0x54ead0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x54ead0 | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x25, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x54ead0 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000181, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x54ead4 | 18 |
| expr_37 | ExprNode | None (ram, 0x54eb28, 1), (unique, 0x1000001e, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x54ead8 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x54eadc | 20 |
| expr_41 | ExprNode | (unique, 0x10000020, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | load | 0x54eae0 | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54eae0 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 4) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x54eae0 | 23 |
| expr_47 | ExprNode | (unique, 0x1000001f, 1) (unique, 0x1000001e, 1), (unique, 0x10000020, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x54eae0 | 24 |
| expr_49 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54eae0 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000181, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54eae4 | 26 |
| expr_53 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x54eae4 | 27 |
| expr_55 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x54eae8 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | load | 0x54eae8 | 29 |
| expr_59 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54eaec | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000191, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x54eaec | 31 |
| expr_63 | ExprNode | None (ram, 0x54eac0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x54eaec | 32 |
| expr_65 | ExprNode | (unique, 0x10000191, 1) (unique, 0x4b700, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x54eaf0 | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x54eaf4 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_70 | StmtNode | store | 0x54eaf4 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x54eaf4 | 36 |
| expr_73 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x43, 4) | — | — |
| stmt_74 | StmtNode | load | 0x54eaf8 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x54eaf8 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000181, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x54eafc | 39 |
| expr_79 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x54eafc | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000181, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x54eafc | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x54eafc | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x54eb00 | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | load | 0x54eb00 | 44 |
| expr_89 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x54eb04 | 45 |
| expr_91 | ExprNode | (unique, 0x10000016, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x54eb0c | 46 |
| expr_93 | ExprNode | (unique, 0x10000013, 1) (unique, 0x10000016, 1), (const, 0x7f, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x54eb0c | 47 |
| expr_95 | ExprNode | (unique, 0x10000012, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x54eb0c | 48 |
| expr_97 | ExprNode | (unique, 0x74900, 1) (unique, 0x10000012, 1), (unique, 0x10000013, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x54eb10 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_100 | StmtNode | store | 0x54eb10 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x54eb10 | 51 |
| expr_103 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x65, 4) | — | — |
| stmt_104 | StmtNode | load | 0x54eb14 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000006d, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x54eb14 | 53 |
| expr_107 | ExprNode | (unique, 0x1000006d, 8) (unique, 0x10000181, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x54eb18 | 54 |
| expr_109 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x54eb18 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x54eb18 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000181, 8), (const, 0x14, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x54eb20 | 57 |
| expr_115 | ExprNode | (unique, 0x10000192, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_116 | StmtNode | assignment | 0x54eb20 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (unique, 0x10000192, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x54eb24 | 59 |
| expr_119 | ExprNode | None (ram, 0x54eb2c, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x54eb28 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x54eb2c | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x54eb2c | 62 |
| expr_125 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_126 | StmtNode | load | 0x54eb30 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x54eb30 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_130 | StmtNode | load | 0x54eb34 | 65 |
| expr_131 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x54eb34 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_134 | StmtNode | store | 0x54eb4c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019a, 8), (const, 0xffff, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x54eb4c | 68 |
| expr_137 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x88, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x54eb4c | 69 |
| expr_139 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x54eb4c | 70 |
| expr_141 | ExprNode | (unique, 0x10000095, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x54eb4c | 71 |
| expr_143 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000095, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x54eb58 | 72 |
| expr_145 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_146 | StmtNode | store | 0x54eb60 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009d, 8), (unique, 0x100001a2, 8) | — | — |
| stmt_148 | StmtNode | store | 0x54eb60 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000135, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x54eb60 | 75 |
| expr_151 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa7, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x54eb60 | 76 |
| expr_153 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa9, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x54eb60 | 77 |
| expr_155 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0x92e538, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x54eb60 | 78 |
| expr_157 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x54eb60 | 79 |
| expr_159 | ExprNode | (unique, 0x10000135, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x54eb60 | 80 |
| expr_161 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x54eb60 | 81 |
| expr_163 | ExprNode | (unique, 0x10000145, 8) (register, 0x4040, 8), (const, 0xd, 8) | — | — |
| stmt_164 | StmtNode | store | 0x54eb60 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013d, 8), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | store | 0x54eb60 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001aa, 8), (const, 0xc801, 3) | — | — |
| stmt_168 | StmtNode | assignment | 0x54eb60 | 84 |
| expr_169 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x1000002d, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x54eb60 | 85 |
| expr_171 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x10000145, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x54eb64 | 86 |
| expr_173 | ExprNode | (register, 0x4050, 8) (register, 0x100, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x54eb68 | 87 |
| expr_175 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x54eb68 | 88 |
| expr_177 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000025, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_178 | StmtNode | load | 0x54eb68 | 89 |
| expr_179 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001b2, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x54eb68 | 90 |
| expr_181 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0x844a04, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x54eb68 | 91 |
| expr_183 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x54eb6c | 92 |
| expr_185 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x54eb6c | 93 |
| expr_187 | ExprNode | (unique, 0x10000155, 8) (register, 0x4000, 8), (const, 0x1d, 8) | — | — |
| stmt_188 | StmtNode | load | 0x54eb6c | 94 |
| expr_189 | ExprNode | (unique, 0x1000015d, 1) (const, 0x1b1, 4), (unique, 0x1000014d, 8) | — | — |
| stmt_190 | StmtNode | load | 0x54eb6c | 95 |
| expr_191 | ExprNode | (unique, 0x1000015e, 3) (const, 0x1b1, 4), (unique, 0x100001ba, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x54eb6c | 96 |
| expr_193 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x10000155, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x54eb74 | 97 |
| expr_195 | ExprNode | (register, 0x5060, 4) (const, 0x3f866666, 4) | — | — |
| stmt_196 | StmtNode | store | 0x54eb7c | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000169, 8), (unique, 0x100001c2, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x54eb7c | 99 |
| expr_199 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xc4, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x54eb7c | 100 |
| expr_201 | ExprNode | (unique, 0x10000161, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x54eb7c | 101 |
| expr_203 | ExprNode | (unique, 0x10000169, 8) (unique, 0x10000161, 8), (const, 0xc, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x54eb7c | 102 |
| expr_205 | ExprNode | (unique, 0x10000171, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x54eb7c | 103 |
| expr_207 | ExprNode | (unique, 0x10000179, 8) (unique, 0x10000171, 8), (const, 0xd, 8) | — | — |
| stmt_208 | StmtNode | store | 0x54eb7c | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c3, 8), (unique, 0x1000015e, 3) | — | — |
| stmt_210 | StmtNode | assignment | 0x54eb7c | 105 |
| expr_211 | ExprNode | (unique, 0x100001c2, 1) (unique, 0x1000015d, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x54eb7c | 106 |
| expr_213 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x10000179, 8) | — | — |
| stmt_214 | StmtNode | load | 0x54eb80 | 107 |
| expr_215 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100001cb, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x54eb80 | 108 |
| expr_217 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x54eb80 | 109 |
| expr_219 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000c5, 8), (const, 0x14, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x54eb80 | 110 |
| expr_221 | ExprNode | (unique, 0x100001cb, 8) (unique, 0xcb00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x54eb84 | 111 |
| expr_223 | ExprNode | (register, 0x100, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x54eb88 | 112 |
| expr_225 | ExprNode | None (ram, 0x54eb8c, 1), (register, 0x100, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x54eb88 | 113 |
| expr_227 | ExprNode | (unique, 0x10000189, 4) (register, 0x5060, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x54eb88 | 114 |
| expr_229 | ExprNode | (unique, 0x1000018d, 4) (register, 0x5020, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x54eb8c | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x54eb8c | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (unique, 0x10000189, 4), (unique, 0x1000018d, 4) | — | — |
| stmt_234 | StmtNode | store | 0x54eb90 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x54eb90 | 118 |
| expr_237 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xe2, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x54eb90 | 119 |
| expr_239 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x54eb90 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d5, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | store | 0x54eb94 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4050, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x54eb94 | 122 |
| expr_245 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xe5, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x54eb94 | 123 |
| expr_247 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x54eb94 | 124 |
| expr_249 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x54eb94 | 125 |
| expr_251 | ExprNode | (unique, 0x100001db, 8) (unique, 0x100001d3, 8), (const, 0x4, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x54eb94 | 126 |
| expr_253 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x100000ed, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x54eb94 | 127 |
| expr_255 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001db, 8) | — | — |
| stmt_256 | StmtNode | store | 0x54eb98 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e3, 8), (register, 0x5000, 4) | — | — |
| stmt_258 | StmtNode | store | 0x54eb98 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x54eb98 | 130 |
| expr_261 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xe7, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x54eb98 | 131 |
| expr_263 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xe9, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x54eb98 | 132 |
| expr_265 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x54eb98 | 133 |
| expr_267 | ExprNode | (unique, 0x10000105, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x54eb98 | 134 |
| expr_269 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x54eb98 | 135 |
| expr_271 | ExprNode | (unique, 0x10000115, 8) (unique, 0x1000010d, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x54eb98 | 136 |
| expr_273 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x100001eb, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x54eb98 | 137 |
| expr_275 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x10000105, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x54eb98 | 138 |
| expr_277 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x10000115, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x54eb98 | 139 |
| expr_279 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001f3, 8) | — | — |
| stmt_280 | StmtNode | return | 0x54eb9c | 140 |
| expr_281 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x54eb9c | 141 |
| expr_283 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54eaac | (unique, 0x10000181, 8) = copy((ram, 0xcc3bf0, 8)) | (unique, 0x10000181, 8) | (ram, 0xcc3bf0, 8) | inferred |
| 1 | 0x54eab4 | (unique, 0x10000021, 1) = copy((const, 0x0, 1)) | (unique, 0x10000021, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x54eabc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x54eabc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 4 | 0x54eabc | (unique, 0xef00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcc3bf0, 8), (const, 0x10, 8) | inferred |
| 5 | 0x54eabc | (unique, 0x47f00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xcc3bf0, 8), (const, 0x14, 8) | inferred |
| 6 | 0x54eac0 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 7 | 0x54eac0 | (register, 0x4050, 4) = phi((unique, 0x48000, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x48000, 4), (register, 0x4050, 4) | inferred |
| 8 | 0x54eac0 | (unique, 0x1000001e, 1) = phi((unique, 0x10000021, 1), (unique, 0x1000001f, 1)) | (unique, 0x1000001e, 1) | (unique, 0x10000021, 1), (unique, 0x1000001f, 1) | inferred |
| 9 | 0x54eac0 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 10 | 0x54eac4 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 11 | 0x54eac8 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 12 | 0x54eac8 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x20, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x20, 4) | inferred |
| 13 | 0x54eac8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000181, 8), (const, 0x14, 8) | inferred |
| 14 | 0x54eacc | if ((register, 0x108, 1)) goto (ram, 0x54eae0, 1) |  | (ram, 0x54eae0, 1), (register, 0x108, 1) | inferred |
| 15 | 0x54ead0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 16 | 0x54ead0 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x25, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x25, 4) | inferred |
| 17 | 0x54ead0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000181, 8), (const, 0x14, 8) | inferred |
| 18 | 0x54ead4 | if ((unique, 0x1000001e, 1)) goto (ram, 0x54eb28, 1) |  | (ram, 0x54eb28, 1), (unique, 0x1000001e, 1) | inferred |
| 19 | 0x54ead8 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x54eadc | (unique, 0x10000020, 1) = copy((const, 0x1, 1)) | (unique, 0x10000020, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x54eae0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x54eae0 | (register, 0x4050, 4) = phi((unique, 0x22f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4) | inferred |
| 23 | 0x54eae0 | (unique, 0x1000001f, 1) = phi((unique, 0x1000001e, 1), (unique, 0x10000020, 1)) | (unique, 0x1000001f, 1) | (unique, 0x1000001e, 1), (unique, 0x10000020, 1) | inferred |
| 24 | 0x54eae0 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 25 | 0x54eae0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000181, 8), (const, 0x8, 8) | inferred |
| 26 | 0x54eae4 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 27 | 0x54eae4 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 28 | 0x54eae8 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 29 | 0x54eae8 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x54eaec | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000191, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000191, 1) | inferred |
| 31 | 0x54eaec | if ((unique, 0x30c00, 1)) goto (ram, 0x54eac0, 1) |  | (ram, 0x54eac0, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x54eaec | (unique, 0x10000191, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000191, 1) | (unique, 0x4b700, 1) | inferred |
| 33 | 0x54eaf0 | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 34 | 0x54eaf4 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 35 | 0x54eaf4 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 36 | 0x54eaf4 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x43, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x43, 4) | inferred |
| 37 | 0x54eaf8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x54eaf8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000181, 8), (const, 0x8, 8) | inferred |
| 39 | 0x54eafc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x54eafc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000181, 8), (const, 0x14, 8) | inferred |
| 41 | 0x54eafc | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 42 | 0x54eafc | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 43 | 0x54eb00 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 44 | 0x54eb00 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x54eb04 | (unique, 0x10000016, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x10000016, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 46 | 0x54eb0c | (unique, 0x10000013, 1) = int_and((unique, 0x10000016, 1), (const, 0x7f, 1)) | (unique, 0x10000013, 1) | (unique, 0x10000016, 1), (const, 0x7f, 1) | inferred |
| 47 | 0x54eb0c | (unique, 0x10000012, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x10000012, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 48 | 0x54eb0c | (unique, 0x74900, 1) = int_or((unique, 0x10000012, 1), (unique, 0x10000013, 1)) | (unique, 0x74900, 1) | (unique, 0x10000012, 1), (unique, 0x10000013, 1) | inferred |
| 49 | 0x54eb10 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 50 | 0x54eb10 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 51 | 0x54eb10 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x65, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x65, 4) | inferred |
| 52 | 0x54eb14 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000006d, 8) | exact |
| 53 | 0x54eb14 | (unique, 0x1000006d, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (unique, 0x10000181, 8), (const, 0x0, 8) | inferred |
| 54 | 0x54eb18 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x54eb18 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 56 | 0x54eb18 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000181, 8), (const, 0x14, 8) | inferred |
| 57 | 0x54eb20 | (unique, 0x10000192, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0x10000192, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 58 | 0x54eb20 | (register, 0x4040, 8) = cast((unique, 0x10000192, 8)) | (register, 0x4040, 8) | (unique, 0x10000192, 8) | inferred |
| 59 | 0x54eb24 | branch((ram, 0x54eb2c, 1)) |  | (ram, 0x54eb2c, 1) | inferred |
| 60 | 0x54eb28 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x54eb2c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 62 | 0x54eb2c | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 63 | 0x54eb30 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x54eb30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 65 | 0x54eb34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x54eb34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 67 | 0x54eb4c | *((unique, 0x1000019a, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000019a, 8), (const, 0xffff, 2) | exact |
| 68 | 0x54eb4c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x88, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x88, 4) | inferred |
| 69 | 0x54eb4c | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 70 | 0x54eb4c | (unique, 0x10000095, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 71 | 0x54eb4c | (unique, 0x1000019a, 8) = cast((unique, 0x10000095, 8)) | (unique, 0x1000019a, 8) | (unique, 0x10000095, 8) | inferred |
| 72 | 0x54eb58 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x40000000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 73 | 0x54eb60 | *((unique, 0x1000009d, 8)) = (unique, 0x100001a2, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009d, 8), (unique, 0x100001a2, 8) | exact |
| 74 | 0x54eb60 | *((unique, 0x10000135, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000135, 8), (const, 0x0, 4) | exact |
| 75 | 0x54eb60 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa7, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa7, 4) | inferred |
| 76 | 0x54eb60 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa9, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa9, 4) | inferred |
| 77 | 0x54eb60 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0x92e538, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0x92e538, 8) | inferred |
| 78 | 0x54eb60 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 79 | 0x54eb60 | (unique, 0x10000135, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000135, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 80 | 0x54eb60 | (unique, 0x1000013d, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x1000013d, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 81 | 0x54eb60 | (unique, 0x10000145, 8) = ptrsub((register, 0x4040, 8), (const, 0xd, 8)) | (unique, 0x10000145, 8) | (register, 0x4040, 8), (const, 0xd, 8) | inferred |
| 82 | 0x54eb60 | *((unique, 0x1000013d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000013d, 8), (const, 0x0, 1) | exact |
| 83 | 0x54eb60 | *((unique, 0x100001aa, 8)) = (const, 0xc801, 3) |  | (const, 0x1b1, 4), (unique, 0x100001aa, 8), (const, 0xc801, 3) | exact |
| 84 | 0x54eb60 | (unique, 0x100001a2, 8) = cast((unique, 0x1000002d, 8)) | (unique, 0x100001a2, 8) | (unique, 0x1000002d, 8) | inferred |
| 85 | 0x54eb60 | (unique, 0x100001aa, 8) = cast((unique, 0x10000145, 8)) | (unique, 0x100001aa, 8) | (unique, 0x10000145, 8) | inferred |
| 86 | 0x54eb64 | (register, 0x4050, 8) = int_zext((register, 0x100, 1)) | (register, 0x4050, 8) | (register, 0x100, 1) | inferred |
| 87 | 0x54eb68 | (unique, 0x1a5400, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 88 | 0x54eb68 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000025, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000025, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 89 | 0x54eb68 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001b2, 8) | exact |
| 90 | 0x54eb68 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0x844a04, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0x844a04, 8) | inferred |
| 91 | 0x54eb68 | (unique, 0x100001b2, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x100001b2, 8) | (unique, 0x1a5600, 8) | inferred |
| 92 | 0x54eb6c | (unique, 0x1000014d, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 93 | 0x54eb6c | (unique, 0x10000155, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d, 8)) | (unique, 0x10000155, 8) | (register, 0x4000, 8), (const, 0x1d, 8) | inferred |
| 94 | 0x54eb6c | (unique, 0x1000015d, 1) = *((const, 0x1b1, 4)) | (unique, 0x1000015d, 1) | (const, 0x1b1, 4), (unique, 0x1000014d, 8) | exact |
| 95 | 0x54eb6c | (unique, 0x1000015e, 3) = *((const, 0x1b1, 4)) | (unique, 0x1000015e, 3) | (const, 0x1b1, 4), (unique, 0x100001ba, 8) | exact |
| 96 | 0x54eb6c | (unique, 0x100001ba, 8) = cast((unique, 0x10000155, 8)) | (unique, 0x100001ba, 8) | (unique, 0x10000155, 8) | inferred |
| 97 | 0x54eb74 | (register, 0x5060, 4) = copy((const, 0x3f866666, 4)) | (register, 0x5060, 4) | (const, 0x3f866666, 4) | inferred |
| 98 | 0x54eb7c | *((unique, 0x10000169, 8)) = (unique, 0x100001c2, 1) |  | (const, 0x1b1, 4), (unique, 0x10000169, 8), (unique, 0x100001c2, 1) | exact |
| 99 | 0x54eb7c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xc4, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xc4, 4) | inferred |
| 100 | 0x54eb7c | (unique, 0x10000161, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000161, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 101 | 0x54eb7c | (unique, 0x10000169, 8) = ptrsub((unique, 0x10000161, 8), (const, 0xc, 8)) | (unique, 0x10000169, 8) | (unique, 0x10000161, 8), (const, 0xc, 8) | inferred |
| 102 | 0x54eb7c | (unique, 0x10000171, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000171, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 103 | 0x54eb7c | (unique, 0x10000179, 8) = ptrsub((unique, 0x10000171, 8), (const, 0xd, 8)) | (unique, 0x10000179, 8) | (unique, 0x10000171, 8), (const, 0xd, 8) | inferred |
| 104 | 0x54eb7c | *((unique, 0x100001c3, 8)) = (unique, 0x1000015e, 3) |  | (const, 0x1b1, 4), (unique, 0x100001c3, 8), (unique, 0x1000015e, 3) | exact |
| 105 | 0x54eb7c | (unique, 0x100001c2, 1) = cast((unique, 0x1000015d, 1)) | (unique, 0x100001c2, 1) | (unique, 0x1000015d, 1) | inferred |
| 106 | 0x54eb7c | (unique, 0x100001c3, 8) = cast((unique, 0x10000179, 8)) | (unique, 0x100001c3, 8) | (unique, 0x10000179, 8) | inferred |
| 107 | 0x54eb80 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100001cb, 8) | exact |
| 108 | 0x54eb80 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x54eb80 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x14, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000c5, 8), (const, 0x14, 8) | inferred |
| 110 | 0x54eb80 | (unique, 0x100001cb, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001cb, 8) | (unique, 0xcb00, 8) | inferred |
| 111 | 0x54eb84 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 112 | 0x54eb88 | if ((register, 0x100, 1)) goto (ram, 0x54eb8c, 1) |  | (ram, 0x54eb8c, 1), (register, 0x100, 1) | inferred |
| 113 | 0x54eb88 | (unique, 0x10000189, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000189, 4) | (register, 0x5060, 4) | inferred |
| 114 | 0x54eb88 | (unique, 0x1000018d, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000018d, 4) | (register, 0x5020, 4) | inferred |
| 115 | 0x54eb8c | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 116 | 0x54eb8c | (register, 0x5020, 4) = phi((unique, 0x10000189, 4), (unique, 0x1000018d, 4)) | (register, 0x5020, 4) | (unique, 0x10000189, 4), (unique, 0x1000018d, 4) | inferred |
| 117 | 0x54eb90 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 118 | 0x54eb90 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xe2, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xe2, 4) | inferred |
| 119 | 0x54eb90 | (unique, 0x100000d5, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000d5, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 120 | 0x54eb90 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d5, 8), (const, 0x8, 8) | inferred |
| 121 | 0x54eb94 | *((unique, 0xcb00, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4050, 8) | exact |
| 122 | 0x54eb94 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xe5, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xe5, 4) | inferred |
| 123 | 0x54eb94 | (unique, 0x100000e5, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000e5, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 124 | 0x54eb94 | (unique, 0x100000ed, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 125 | 0x54eb94 | (unique, 0x100001db, 8) = (unique, 0x100001d3, 8) + (const, 0x4, 8) | (unique, 0x100001db, 8) | (unique, 0x100001d3, 8), (const, 0x4, 8) | exact |
| 126 | 0x54eb94 | (unique, 0x100001d3, 8) = cast((unique, 0x100000ed, 8)) | (unique, 0x100001d3, 8) | (unique, 0x100000ed, 8) | inferred |
| 127 | 0x54eb94 | (unique, 0xcb00, 8) = cast((unique, 0x100001db, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001db, 8) | inferred |
| 128 | 0x54eb98 | *((unique, 0x100001e3, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e3, 8), (register, 0x5000, 4) | exact |
| 129 | 0x54eb98 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 130 | 0x54eb98 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xe7, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xe7, 4) | inferred |
| 131 | 0x54eb98 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xe9, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xe9, 4) | inferred |
| 132 | 0x54eb98 | (unique, 0xef00, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 133 | 0x54eb98 | (unique, 0x10000105, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 134 | 0x54eb98 | (unique, 0x1000010d, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000010d, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 135 | 0x54eb98 | (unique, 0x10000115, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0x1000010d, 8), (const, 0x0, 8) | inferred |
| 136 | 0x54eb98 | (unique, 0x100001f3, 8) = (unique, 0x100001eb, 8) + (const, 0x4, 8) | (unique, 0x100001f3, 8) | (unique, 0x100001eb, 8), (const, 0x4, 8) | exact |
| 137 | 0x54eb98 | (unique, 0x100001e3, 8) = cast((unique, 0x10000105, 8)) | (unique, 0x100001e3, 8) | (unique, 0x10000105, 8) | inferred |
| 138 | 0x54eb98 | (unique, 0x100001eb, 8) = cast((unique, 0x10000115, 8)) | (unique, 0x100001eb, 8) | (unique, 0x10000115, 8) | inferred |
| 139 | 0x54eb98 | (unique, 0x282500, 8) = cast((unique, 0x100001f3, 8)) | (unique, 0x282500, 8) | (unique, 0x100001f3, 8) | inferred |
| 140 | 0x54eb9c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 141 | 0x54eb9c | (ram, 0xcc3bf0, 8) = copy((ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x54eaac\n0x54eabc"]
    BB1["Block 1\n0x54eac0\n0x54eacc"]
    BB2["Block 2\n0x54ead0\n0x54ead4"]
    BB3["Block 3\n0x54eb28\n0x54eb28"]
    BB4["Block 4\n0x54ead8\n0x54eadc"]
    BB5["Block 5\n0x54eae0\n0x54eaec"]
    BB6["Block 6\n0x54eaf0\n0x54eb24"]
    BB7["Block 7\n0x54eb2c\n0x54eb88"]
    BB8["Block 8\n0x54eb88\n0x54eb88"]
    BB9["Block 9\n0x54eb8c\n0x54eb9c"]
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
| 0 | 0x54eaac | 0x54eabc | 0 | 1 |
| 1 | 0x54eac0 | 0x54eacc | 2 | 2 |
| 2 | 0x54ead0 | 0x54ead4 | 1 | 2 |
| 3 | 0x54eb28 | 0x54eb28 | 1 | 1 |
| 4 | 0x54ead8 | 0x54eadc | 1 | 1 |
| 5 | 0x54eae0 | 0x54eaec | 2 | 2 |
| 6 | 0x54eaf0 | 0x54eb24 | 1 | 1 |
| 7 | 0x54eb2c | 0x54eb88 | 2 | 2 |
| 8 | 0x54eb88 | 0x54eb88 | 1 | 1 |
| 9 | 0x54eb8c | 0x54eb9c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x54eaac\n0x54eabf"]
    BB1["Block 1\n0x54eac0\n0x54eacf"]
    BB2["Block 2\n0x54ead0\n0x54ead7"]
    BB3["Block 3\n0x54ead8\n0x54eadf"]
    BB4["Block 4\n0x54eae0\n0x54eaef"]
    BB5["Block 5\n0x54eaf0\n0x54eb27"]
    BB6["Block 6\n0x54eb28\n0x54eb2b"]
    BB7["Block 7\n0x54eb2c\n0x54eb9f"]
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
| 0 | 0x54eaac | 0x54eabf | 5 |
| 1 | 0x54eac0 | 0x54eacf | 4 |
| 2 | 0x54ead0 | 0x54ead7 | 2 |
| 3 | 0x54ead8 | 0x54eadf | 2 |
| 4 | 0x54eae0 | 0x54eaef | 4 |
| 5 | 0x54eaf0 | 0x54eb27 | 14 |
| 6 | 0x54eb28 | 0x54eb2b | 1 |
| 7 | 0x54eb2c | 0x54eb9f | 29 |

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
| parameter | this | CEventPotentialWalkIntoFire * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x1000019a, 8) |
| global_write | addr: (unique, 0x1000009d, 8) |
| global_write | addr: (unique, 0x10000135, 8) |
| global_write | addr: (unique, 0x1000013d, 8) |
| global_write | addr: (unique, 0x100001aa, 8) |
| global_write | addr: (unique, 0x10000169, 8) |
| global_write | addr: (unique, 0x100001c3, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100001e3, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875028` | — | — | INDIRECTION | No | Yes |
| `0x8c1f50` | — | — | DATA | No | Yes |
| `0x92e5c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CEventPotentialWalkIntoFire::CloneEditable | CEventPotentialWalkIntoFire | DATA | Yes | Yes |

## Class Context: `CEventPotentialWalkIntoFire`

```mermaid
classDiagram
    class CEventPotentialWalkIntoFire {
        CEventEditableResponse super_CEventEditableResponse
        CVector m_vFirePos
        float m_fStrength
        float m_fFireRadius
        int m_iMoveState
        CEventPotentialWalkIntoFire()
        CEventPotentialWalkIntoFire()
        virtual ~CEventPotentialWalkIntoFire()
        virtual AffectsPed()
        virtual GetEventType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e528`
