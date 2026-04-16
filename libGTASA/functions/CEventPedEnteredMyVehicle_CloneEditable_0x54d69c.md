# Function: `CloneEditable`

> **Qualified Name:** `CEventPedEnteredMyVehicle::CloneEditable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54d69c` |
| **Signature** | `CEvent * CloneEditable(CEventPedEnteredMyVehicle * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventPedEnteredMyVehicle` |
| **Class** | `CEventPedEnteredMyVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x54d69c` .. `0x54d787` |

## Function Metadata

**Comment:**

Events.h:1043
DWARF DIE: 7c3b82
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEvent * CloneEditable(CEventPedEnteredMyVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54d69c
 * Qualified namespace: CEventPedEnteredMyVehicle
 * Class / struct (namespace): CEventPedEnteredMyVehicle
 * Signature: CEvent * CloneEditable(CEventPedEnteredMyVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: CEventPedEnteredMyVehicle * | CEventPedEnteredMyVehicle
 * TYPE: CEvent * | CEvent
 * TYPE: CEventPool * | CEventPool
 * TYPE: byte | byte
 * TYPE: bool | bool
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:1043
   DWARF DIE: 7c3b82
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEvent * CloneEditable(CEventPedEnteredMyVehicle * this) */

CEvent * __thiscall CEventPedEnteredMyVehicle::CloneEditable(CEventPedEnteredMyVehicle *this)

{
  int iVar1;
  CPed *this_00;
  CVehicle *pCVar2;
  byte bVar3;
  bool bVar4;
  CEventPool *pCVar5;
  int iVar6;
  CEvent *pCVar7;
  CEvent *ppAddress;
  
  pCVar5 = CPools::ms_pEventPool;
                    /* Begin: inline void * operator_new(size_t nSize)
                       Unresolved local var: void * mem@[???]
                       Begin: inline CEventPool * GetEventPool(void) */
  bVar4 = false;
  iVar1 = CPools::ms_pEventPool->m_nSize;
  iVar6 = CPools::ms_pEventPool->m_nFreeIndex;
  do {
                    /* Begin: inline CEvent * New(CPool<CEvent,_char_[88]> * this)
                       Unresolved local var: bool wrap@[???] */
    iVar6 = iVar6 + 1;
    pCVar5->m_nFreeIndex = iVar6;
    if (iVar6 == iVar1) {
      pCVar5->m_nFreeIndex = 0;
      if (bVar4) {
        pCVar7 = (CEvent *)0x0;
        goto LAB_0054d728;
      }
      iVar6 = 0;
      bVar4 = true;
    }
                    /* Begin: inline bool GetIsFree(CPool<CEvent,_char_[88]> * this, int32 index) */
    bVar3 = pCVar5->m_aFlags[iVar6];
  } while (-1 < (char)bVar3);
                    /* Begin: inline void SetIsFree(CPool<CEvent,_char_[88]> * this, int32 index,
                       bool bIsFree) */
  pCVar5->m_aFlags[iVar6] = bVar3 & 0x7f;
                    /* Begin: inline int32 GetReference(CPool<CEvent,_char_[88]> * this, int32
                       index) */
  bVar3 = pCVar5->m_aFlags[pCVar5->m_nFreeIndex];
                    /* Begin: inline void SetReference(CPool<CEvent,_char_[88]> * this, int32 index,
                       int32 nReference) */
  pCVar5->m_aFlags[pCVar5->m_nFreeIndex] = bVar3 & 0x80 | bVar3 + 1 & 0x7f;
  pCVar7 = (CEvent *)(pCVar5->m_aStorage + pCVar5->m_nFreeIndex);
LAB_0054d728:
                    /* Begin: inline void CEventPedEnteredMyVehicle(CEventPedEnteredMyVehicle *
                       this, CPed * pPedThatEnteredVehicle, CVehicle * pVehicle, int iTargetDoor) */
  this_00 = this->m_pPedThatEnteredVehicle;
  pCVar2 = this->m_pVehicle;
  iVar6 = this->m_iTargetDoor;
                    /* Begin: inline void CEventEditableResponse(CEventEditableResponse * this)
                       Begin: inline void CEvent(CEvent * this) */
  *(undefined2 *)&pCVar7[1]._vptr_CEvent = 0xffff;
  pCVar7->_vptr_CEvent = (_func_int **)&PTR__CEventPedEnteredMyVehicle_0092d608;
  pCVar7->m_iAccumulatedTime = 0;
  pCVar7->m_bIsPersistent = false;
  *(undefined3 *)&pCVar7->field_0xd = 0xc801;
  *(CPed **)&pCVar7[1].m_iAccumulatedTime = this_00;
  ppAddress = pCVar7 + 2;
  ppAddress->_vptr_CEvent = (_func_int **)pCVar2;
  pCVar7[2].m_iAccumulatedTime = iVar6;
  CEntity::RegisterReference((CEntity *)this_00,(CEntity **)&pCVar7[1].m_iAccumulatedTime);
  CEntity::RegisterReference((CEntity *)ppAddress->_vptr_CEvent,(CEntity **)ppAddress);
  return pCVar7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54d69c` | **COPY** | `(unique, 0x1000010e, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |
| 1 | `0x54d6b0` | **COPY** | `(unique, 0x1000002d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x54d6b8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x54d6b8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4 | `0x54d6b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x54d6b8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54d6bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 7 | `0x54d6bc` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48000, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x54d6bc` | **MULTIEQUAL** | `(unique, 0x1000002a, 1)` | `(unique, 0x1000002d, 1), (unique, 0x1000002b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x54d6bc` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x54d6c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 11 | `0x54d6c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 12 | `0x54d6c4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x54d6c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010e, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54d6c8` | **CBRANCH** | `` | `(ram, 0x54d6dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x54d6cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x54d6cc` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x54d6cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010e, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x54d6d0` | **CBRANCH** | `` | `(ram, 0x54d724, 1), (unique, 0x1000002a, 1)` | Conditional branch based on boolean condition |
| 19 | `0x54d6d4` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x54d6d8` | **COPY** | `(unique, 0x1000002c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x54d6dc` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x54d6dc` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x54d6dc` | **MULTIEQUAL** | `(unique, 0x1000002b, 1)` | `(unique, 0x1000002a, 1), (unique, 0x1000002c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x54d6dc` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x54d6dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x54d6e0` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x54d6e0` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x54d6e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x54d6e4` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x54d6e8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000116, 1)` | Signed integer less-than (<) |
| 31 | `0x54d6e8` | **CBRANCH** | `` | `(ram, 0x54d6bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x54d6e8` | **CAST** | `(unique, 0x10000116, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 33 | `0x54d6ec` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 34 | `0x54d6f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x54d6f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 36 | `0x54d6f0` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x54d6f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x54d6f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x54d6f8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x54d6f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010e, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x54d6f8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x54d6f8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x54d6fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x54d6fc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x54d700` | **INT_ADD** | `(unique, 0x10000022, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 46 | `0x54d708` | **INT_AND** | `(unique, 0x1000001f, 1)` | `(unique, 0x10000022, 1), (const, 0x7f, 1)` | Bitwise AND |
| 47 | `0x54d708` | **INT_AND** | `(unique, 0x1000001e, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 48 | `0x54d708` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x1000001e, 1), (unique, 0x1000001f, 1)` | Bitwise OR |
| 49 | `0x54d70c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x54d70c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 51 | `0x54d70c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x54d710` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006e, 8)` | Load value from memory address |
| 53 | `0x54d710` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(unique, 0x1000010e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x54d714` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x54d714` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x54d714` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010e, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x54d71c` | **PTRADD** | `(unique, 0x10000117, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x54d71c` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10000117, 8)` | Type cast without changing bit representation |
| 59 | `0x54d720` | **BRANCH** | `` | `(ram, 0x54d728, 1)` | Unconditional jump to target address |
| 60 | `0x54d724` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x54d728` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x54d728` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x54d72c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 64 | `0x54d72c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 65 | `0x54d72c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x54d72c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x54d730` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x54d730` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x54d748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011f, 8), (const, 0xffff, 2)` | Store value to memory address |
| 70 | `0x54d748` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x54d748` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x54d748` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x54d748` | **CAST** | `(unique, 0x1000011f, 8)` | `(unique, 0x1000009e, 8)` | Type cast without changing bit representation |
| 74 | `0x54d754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a6, 8), (unique, 0x10000127, 8)` | Store value to memory address |
| 75 | `0x54d754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f6, 8), (const, 0x0, 4)` | Store value to memory address |
| 76 | `0x54d754` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x54d754` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x54d754` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0x92d608, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x54d754` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x54d754` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x54d754` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4098, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x54d754` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4098, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x54d754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fe, 8), (const, 0x0, 1)` | Store value to memory address |
| 84 | `0x54d754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012f, 8), (const, 0xc801, 3)` | Store value to memory address |
| 85 | `0x54d754` | **CAST** | `(unique, 0x10000127, 8)` | `(unique, 0x1000002e, 8)` | Type cast without changing bit representation |
| 86 | `0x54d754` | **CAST** | `(unique, 0x1000012f, 8)` | `(unique, 0x10000106, 8)` | Type cast without changing bit representation |
| 87 | `0x54d758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000137, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 88 | `0x54d758` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x54d758` | **PTRADD** | `(unique, 0x100000b6, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x54d758` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x100000b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x54d758` | **CAST** | `(unique, 0x10000137, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 92 | `0x54d760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ce, 8), (unique, 0x1000013f, 8)` | Store value to memory address |
| 93 | `0x54d760` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x54d760` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x54d760` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x54d760` | **CAST** | `(unique, 0x1000013f, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 97 | `0x54d764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 98 | `0x54d764` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x54d764` | **PTRADD** | `(unique, 0x100000d6, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x54d764` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x54d768` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000147, 8), (unique, 0x1000014f, 8)` | Direct function call |
| 102 | `0x54d768` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x54d768` | **CAST** | `(unique, 0x10000147, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 104 | `0x54d768` | **CAST** | `(unique, 0x1000014f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 105 | `0x54d76c` | **LOAD** | `(unique, 0x10000157, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e6, 8)` | Load value from memory address |
| 106 | `0x54d76c` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x54d76c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000157, 8)` | Type cast without changing bit representation |
| 108 | `0x54d774` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x1000015f, 8)` | Direct function call |
| 109 | `0x54d774` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x54d774` | **CAST** | `(unique, 0x1000015f, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 111 | `0x54d77c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 112 | `0x54d784` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 113 | `0x54d784` | **COPY** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |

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
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (unique, 0x48400, 8) | ? | — | 132 | 450 | 318 |
| pCVar2 | (unique, 0x48700, 8) | ? | — | 134 | 449 | 315 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 27 | 45 | 18 |
| this | (register, 0x4000, 8) | ? | — | 418 | 420 | 2 |
| pCVar7 | (register, 0x4098, 8) | ? | — | 188 | 439 | 251 |
| pCVar7 | (register, 0x4098, 8) | ? | — | 342 | 444 | 102 |
| pCVar7 | (register, 0x4098, 8) | ? | — | 198 | 342 | 144 |
| ppAddress | (register, 0x40a0, 8) | ? | — | 427 | 453 | 26 |
| pCVar5 | (unique, 0x1000010e, 8) | ? | — | 411 | 442 | 31 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 37 | 352 | 315 |
| iVar6 | (unique, 0x48000, 4) | ? | — | 30 | 351 | 321 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 138 | 174 | 36 |
| iVar6 | (register, 0x4050, 4) | ? | — | 37 | 351 | 314 |
| iVar6 | (register, 0x4050, 4) | ? | — | 351 | 434 | 83 |
| iVar6 | (register, 0x4050, 4) | ? | — | 352 | 353 | 1 |
| bVar3 | (unique, 0x4a300, 1) | ? | — | 96 | 112 | 16 |
| bVar3 | (unique, 0x4b700, 1) | ? | — | 72 | 443 | 371 |
| bVar4 | (unique, 0x1000002a, 1) | ? | — | 61 | 389 | 328 |
| bVar4 | (unique, 0x1000002b, 1) | ? | — | 388 | 389 | 1 |
| bVar4 | (unique, 0x1000002c, 1) | ? | — | 389 | 390 | 1 |
| bVar4 | (unique, 0x1000002d, 1) | ? | — | 388 | 391 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventPedEnteredMyVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CEventPedEnteredMyVehicle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar7 | (register, 0x4098, 8) | 0x54d728 | PTRADD@0x54d748, PTRSUB@0x54d754, PTRSUB@0x54d754, PTRSUB@0x54d754, PTRSUB@0x54d754, PT... |
| iVar6 | (register, 0x4050, 4) | 0x54d6bc | INT_ADD@0x54d6bc |
| iVar6 | (register, 0x4050, 4) | 0x54d6dc | MULTIEQUAL@0x54d6bc, INT_SEXT@0x54d6e0, INT_SEXT@0x54d6e0 |
| bVar4 | (unique, 0x1000002a, 1) | 0x54d6bc | CBRANCH@0x54d6d0, MULTIEQUAL@0x54d6dc |
| bVar4 | (unique, 0x1000002b, 1) | 0x54d6dc | MULTIEQUAL@0x54d6bc |

### SSA Def-Use Graph

Nodes: 21 | Edges: 67

## Decompiler AST

Nodes: 237 | Edges: 236

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54d69c | — |
| block_1 | BlockNode | B1 | 0x54d6bc | — |
| block_2 | BlockNode | B2 | 0x54d6cc | — |
| block_3 | BlockNode | B3 | 0x54d724 | — |
| block_4 | BlockNode | B4 | 0x54d6d4 | — |
| block_5 | BlockNode | B5 | 0x54d6dc | — |
| block_6 | BlockNode | B6 | 0x54d6ec | — |
| block_7 | BlockNode | B7 | 0x54d728 | — |
| stmt_0 | StmtNode | assignment | 0x54d69c | 0 |
| expr_1 | ExprNode | (unique, 0x1000010e, 8) (ram, 0xcc3bf0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54d6b0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002d, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | load | 0x54d6b8 | 2 |
| expr_5 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x54d6b8 | 3 |
| expr_7 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54d6b8 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (ram, 0xcc3bf0, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54d6b8 | 5 |
| expr_11 | ExprNode | (unique, 0x47f00, 8) (ram, 0xcc3bf0, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54d6bc | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x54d6bc | 7 |
| expr_15 | ExprNode | (register, 0x4050, 4) (unique, 0x48000, 4), (register, 0x4050, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x54d6bc | 8 |
| expr_17 | ExprNode | (unique, 0x1000002a, 1) (unique, 0x1000002d, 1), (unique, 0x1000002b, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x54d6bc | 9 |
| expr_19 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54d6c0 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_22 | StmtNode | store | 0x54d6c4 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x54d6c4 | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x33, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x54d6c4 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010e, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x54d6c8 | 14 |
| expr_29 | ExprNode | None (ram, 0x54d6dc, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | store | 0x54d6cc | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x54d6cc | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x38, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x54d6cc | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010e, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x54d6d0 | 18 |
| expr_37 | ExprNode | None (ram, 0x54d724, 1), (unique, 0x1000002a, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x54d6d4 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x54d6d8 | 20 |
| expr_41 | ExprNode | (unique, 0x1000002c, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | load | 0x54d6dc | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54d6dc | 22 |
| expr_45 | ExprNode | (register, 0x4050, 4) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x54d6dc | 23 |
| expr_47 | ExprNode | (unique, 0x1000002b, 1) (unique, 0x1000002a, 1), (unique, 0x1000002c, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x54d6dc | 24 |
| expr_49 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54d6dc | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010e, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54d6e0 | 26 |
| expr_53 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x54d6e0 | 27 |
| expr_55 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x54d6e4 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | load | 0x54d6e4 | 29 |
| expr_59 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54d6e8 | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000116, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x54d6e8 | 31 |
| expr_63 | ExprNode | None (ram, 0x54d6bc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x54d6e8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000116, 1) (unique, 0x4b700, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x54d6ec | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x54d6f0 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_70 | StmtNode | store | 0x54d6f0 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x54d6f0 | 36 |
| expr_73 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x56, 4) | — | — |
| stmt_74 | StmtNode | load | 0x54d6f4 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x54d6f4 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010e, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x54d6f8 | 39 |
| expr_79 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x54d6f8 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010e, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x54d6f8 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x54d6f8 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x54d6fc | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | load | 0x54d6fc | 44 |
| expr_89 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x54d700 | 45 |
| expr_91 | ExprNode | (unique, 0x10000022, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x54d708 | 46 |
| expr_93 | ExprNode | (unique, 0x1000001f, 1) (unique, 0x10000022, 1), (const, 0x7f, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x54d708 | 47 |
| expr_95 | ExprNode | (unique, 0x1000001e, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x54d708 | 48 |
| expr_97 | ExprNode | (unique, 0x74900, 1) (unique, 0x1000001e, 1), (unique, 0x1000001f, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x54d70c | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_100 | StmtNode | store | 0x54d70c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x54d70c | 51 |
| expr_103 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x78, 4) | — | — |
| stmt_104 | StmtNode | load | 0x54d710 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000006e, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x54d710 | 53 |
| expr_107 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x1000010e, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x54d714 | 54 |
| expr_109 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x54d714 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x54d714 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010e, 8), (const, 0x14, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x54d71c | 57 |
| expr_115 | ExprNode | (unique, 0x10000117, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_116 | StmtNode | assignment | 0x54d71c | 58 |
| expr_117 | ExprNode | (register, 0x4098, 8) (unique, 0x10000117, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x54d720 | 59 |
| expr_119 | ExprNode | None (ram, 0x54d728, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x54d724 | 60 |
| expr_121 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x54d728 | 61 |
| expr_123 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x54d728 | 62 |
| expr_125 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_126 | StmtNode | load | 0x54d72c | 63 |
| expr_127 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_128 | StmtNode | load | 0x54d72c | 64 |
| expr_129 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x54d72c | 65 |
| expr_131 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x54d72c | 66 |
| expr_133 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_134 | StmtNode | load | 0x54d730 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x54d730 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_138 | StmtNode | store | 0x54d748 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011f, 8), (const, 0xffff, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x54d748 | 70 |
| expr_141 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x97, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x54d748 | 71 |
| expr_143 | ExprNode | (unique, 0xbe00, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x54d748 | 72 |
| expr_145 | ExprNode | (unique, 0x1000009e, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x54d748 | 73 |
| expr_147 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x1000009e, 8) | — | — |
| stmt_148 | StmtNode | store | 0x54d754 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a6, 8), (unique, 0x10000127, 8) | — | — |
| stmt_150 | StmtNode | store | 0x54d754 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f6, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x54d754 | 76 |
| expr_153 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa3, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x54d754 | 77 |
| expr_155 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa5, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x54d754 | 78 |
| expr_157 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0x92d608, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x54d754 | 79 |
| expr_159 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x54d754 | 80 |
| expr_161 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x54d754 | 81 |
| expr_163 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4098, 8), (const, 0xc, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x54d754 | 82 |
| expr_165 | ExprNode | (unique, 0x10000106, 8) (register, 0x4098, 8), (const, 0xd, 8) | — | — |
| stmt_166 | StmtNode | store | 0x54d754 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fe, 8), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | store | 0x54d754 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012f, 8), (const, 0xc801, 3) | — | — |
| stmt_170 | StmtNode | assignment | 0x54d754 | 85 |
| expr_171 | ExprNode | (unique, 0x10000127, 8) (unique, 0x1000002e, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x54d754 | 86 |
| expr_173 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x10000106, 8) | — | — |
| stmt_174 | StmtNode | store | 0x54d758 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000137, 8), (unique, 0x48400, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x54d758 | 88 |
| expr_177 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x54d758 | 89 |
| expr_179 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x54d758 | 90 |
| expr_181 | ExprNode | (register, 0x4008, 8) (unique, 0x100000b6, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x54d758 | 91 |
| expr_183 | ExprNode | (unique, 0x10000137, 8) (register, 0x4008, 8) | — | — |
| stmt_184 | StmtNode | store | 0x54d760 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ce, 8), (unique, 0x1000013f, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x54d760 | 93 |
| expr_187 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xac, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x54d760 | 94 |
| expr_189 | ExprNode | (register, 0x40a0, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x54d760 | 95 |
| expr_191 | ExprNode | (unique, 0x100000ce, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x54d760 | 96 |
| expr_193 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x48700, 8) | — | — |
| stmt_194 | StmtNode | store | 0x54d764 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x54d764 | 98 |
| expr_197 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xae, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x54d764 | 99 |
| expr_199 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x54d764 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d6, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | call | 0x54d768 | 101 |
| expr_203 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000147, 8), (unique, 0x1000014f, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x54d768 | 102 |
| expr_205 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xb0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x54d768 | 103 |
| expr_207 | ExprNode | (unique, 0x10000147, 8) (unique, 0x48400, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x54d768 | 104 |
| expr_209 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4008, 8) | — | — |
| stmt_210 | StmtNode | load | 0x54d76c | 105 |
| expr_211 | ExprNode | (unique, 0x10000157, 8) (const, 0x1b1, 4), (unique, 0x100000e6, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x54d76c | 106 |
| expr_213 | ExprNode | (unique, 0x100000e6, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x54d76c | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (unique, 0x10000157, 8) | — | — |
| stmt_216 | StmtNode | call | 0x54d774 | 108 |
| expr_217 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x1000015f, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x54d774 | 109 |
| expr_219 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xb5, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x54d774 | 110 |
| expr_221 | ExprNode | (unique, 0x1000015f, 8) (register, 0x40a0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x54d77c | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_224 | StmtNode | return | 0x54d784 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x54d784 | 113 |
| expr_227 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54d69c | (unique, 0x1000010e, 8) = copy((ram, 0xcc3bf0, 8)) | (unique, 0x1000010e, 8) | (ram, 0xcc3bf0, 8) | inferred |
| 1 | 0x54d6b0 | (unique, 0x1000002d, 1) = copy((const, 0x0, 1)) | (unique, 0x1000002d, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x54d6b8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x54d6b8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 4 | 0x54d6b8 | (unique, 0xef00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcc3bf0, 8), (const, 0x10, 8) | inferred |
| 5 | 0x54d6b8 | (unique, 0x47f00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xcc3bf0, 8), (const, 0x14, 8) | inferred |
| 6 | 0x54d6bc | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 7 | 0x54d6bc | (register, 0x4050, 4) = phi((unique, 0x48000, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x48000, 4), (register, 0x4050, 4) | inferred |
| 8 | 0x54d6bc | (unique, 0x1000002a, 1) = phi((unique, 0x1000002d, 1), (unique, 0x1000002b, 1)) | (unique, 0x1000002a, 1) | (unique, 0x1000002d, 1), (unique, 0x1000002b, 1) | inferred |
| 9 | 0x54d6bc | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 10 | 0x54d6c0 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 11 | 0x54d6c4 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 12 | 0x54d6c4 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x33, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x33, 4) | inferred |
| 13 | 0x54d6c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010e, 8), (const, 0x14, 8) | inferred |
| 14 | 0x54d6c8 | if ((register, 0x108, 1)) goto (ram, 0x54d6dc, 1) |  | (ram, 0x54d6dc, 1), (register, 0x108, 1) | inferred |
| 15 | 0x54d6cc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 16 | 0x54d6cc | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x38, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x38, 4) | inferred |
| 17 | 0x54d6cc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010e, 8), (const, 0x14, 8) | inferred |
| 18 | 0x54d6d0 | if ((unique, 0x1000002a, 1)) goto (ram, 0x54d724, 1) |  | (ram, 0x54d724, 1), (unique, 0x1000002a, 1) | inferred |
| 19 | 0x54d6d4 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x54d6d8 | (unique, 0x1000002c, 1) = copy((const, 0x1, 1)) | (unique, 0x1000002c, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x54d6dc | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x54d6dc | (register, 0x4050, 4) = phi((unique, 0x22f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4) | inferred |
| 23 | 0x54d6dc | (unique, 0x1000002b, 1) = phi((unique, 0x1000002a, 1), (unique, 0x1000002c, 1)) | (unique, 0x1000002b, 1) | (unique, 0x1000002a, 1), (unique, 0x1000002c, 1) | inferred |
| 24 | 0x54d6dc | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 25 | 0x54d6dc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010e, 8), (const, 0x8, 8) | inferred |
| 26 | 0x54d6e0 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 27 | 0x54d6e0 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 28 | 0x54d6e4 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 29 | 0x54d6e4 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x54d6e8 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000116, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000116, 1) | inferred |
| 31 | 0x54d6e8 | if ((unique, 0x30c00, 1)) goto (ram, 0x54d6bc, 1) |  | (ram, 0x54d6bc, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x54d6e8 | (unique, 0x10000116, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000116, 1) | (unique, 0x4b700, 1) | inferred |
| 33 | 0x54d6ec | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 34 | 0x54d6f0 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 35 | 0x54d6f0 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 36 | 0x54d6f0 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x56, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x56, 4) | inferred |
| 37 | 0x54d6f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x54d6f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010e, 8), (const, 0x8, 8) | inferred |
| 39 | 0x54d6f8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x54d6f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010e, 8), (const, 0x14, 8) | inferred |
| 41 | 0x54d6f8 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 42 | 0x54d6f8 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 43 | 0x54d6fc | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 44 | 0x54d6fc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x54d700 | (unique, 0x10000022, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x10000022, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 46 | 0x54d708 | (unique, 0x1000001f, 1) = int_and((unique, 0x10000022, 1), (const, 0x7f, 1)) | (unique, 0x1000001f, 1) | (unique, 0x10000022, 1), (const, 0x7f, 1) | inferred |
| 47 | 0x54d708 | (unique, 0x1000001e, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x1000001e, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 48 | 0x54d708 | (unique, 0x74900, 1) = int_or((unique, 0x1000001e, 1), (unique, 0x1000001f, 1)) | (unique, 0x74900, 1) | (unique, 0x1000001e, 1), (unique, 0x1000001f, 1) | inferred |
| 49 | 0x54d70c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 50 | 0x54d70c | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 51 | 0x54d70c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x78, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x78, 4) | inferred |
| 52 | 0x54d710 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000006e, 8) | exact |
| 53 | 0x54d710 | (unique, 0x1000006e, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (unique, 0x1000010e, 8), (const, 0x0, 8) | inferred |
| 54 | 0x54d714 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x54d714 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 56 | 0x54d714 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010e, 8), (const, 0x14, 8) | inferred |
| 57 | 0x54d71c | (unique, 0x10000117, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0x10000117, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 58 | 0x54d71c | (register, 0x4098, 8) = cast((unique, 0x10000117, 8)) | (register, 0x4098, 8) | (unique, 0x10000117, 8) | inferred |
| 59 | 0x54d720 | branch((ram, 0x54d728, 1)) |  | (ram, 0x54d728, 1) | inferred |
| 60 | 0x54d724 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x54d728 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 62 | 0x54d728 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 63 | 0x54d72c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 64 | 0x54d72c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 65 | 0x54d72c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 66 | 0x54d72c | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 67 | 0x54d730 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x54d730 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 69 | 0x54d748 | *((unique, 0x1000011f, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000011f, 8), (const, 0xffff, 2) | exact |
| 70 | 0x54d748 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x97, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x97, 4) | inferred |
| 71 | 0x54d748 | (unique, 0xbe00, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 72 | 0x54d748 | (unique, 0x1000009e, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 73 | 0x54d748 | (unique, 0x1000011f, 8) = cast((unique, 0x1000009e, 8)) | (unique, 0x1000011f, 8) | (unique, 0x1000009e, 8) | inferred |
| 74 | 0x54d754 | *((unique, 0x100000a6, 8)) = (unique, 0x10000127, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a6, 8), (unique, 0x10000127, 8) | exact |
| 75 | 0x54d754 | *((unique, 0x100000f6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f6, 8), (const, 0x0, 4) | exact |
| 76 | 0x54d754 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa3, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa3, 4) | inferred |
| 77 | 0x54d754 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa5, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa5, 4) | inferred |
| 78 | 0x54d754 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0x92d608, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0x92d608, 8) | inferred |
| 79 | 0x54d754 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 80 | 0x54d754 | (unique, 0x100000f6, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0x100000f6, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 81 | 0x54d754 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4098, 8), (const, 0xc, 8)) | (unique, 0x100000fe, 8) | (register, 0x4098, 8), (const, 0xc, 8) | inferred |
| 82 | 0x54d754 | (unique, 0x10000106, 8) = ptrsub((register, 0x4098, 8), (const, 0xd, 8)) | (unique, 0x10000106, 8) | (register, 0x4098, 8), (const, 0xd, 8) | inferred |
| 83 | 0x54d754 | *((unique, 0x100000fe, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000fe, 8), (const, 0x0, 1) | exact |
| 84 | 0x54d754 | *((unique, 0x1000012f, 8)) = (const, 0xc801, 3) |  | (const, 0x1b1, 4), (unique, 0x1000012f, 8), (const, 0xc801, 3) | exact |
| 85 | 0x54d754 | (unique, 0x10000127, 8) = cast((unique, 0x1000002e, 8)) | (unique, 0x10000127, 8) | (unique, 0x1000002e, 8) | inferred |
| 86 | 0x54d754 | (unique, 0x1000012f, 8) = cast((unique, 0x10000106, 8)) | (unique, 0x1000012f, 8) | (unique, 0x10000106, 8) | inferred |
| 87 | 0x54d758 | *((unique, 0x10000137, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x10000137, 8), (unique, 0x48400, 8) | exact |
| 88 | 0x54d758 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa8, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa8, 4) | inferred |
| 89 | 0x54d758 | (unique, 0x100000b6, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000b6, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 90 | 0x54d758 | (register, 0x4008, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x100000b6, 8), (const, 0x8, 8) | inferred |
| 91 | 0x54d758 | (unique, 0x10000137, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000137, 8) | (register, 0x4008, 8) | inferred |
| 92 | 0x54d760 | *((unique, 0x100000ce, 8)) = (unique, 0x1000013f, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ce, 8), (unique, 0x1000013f, 8) | exact |
| 93 | 0x54d760 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xac, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xac, 4) | inferred |
| 94 | 0x54d760 | (register, 0x40a0, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)) | (register, 0x40a0, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 95 | 0x54d760 | (unique, 0x100000ce, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 96 | 0x54d760 | (unique, 0x1000013f, 8) = cast((unique, 0x48700, 8)) | (unique, 0x1000013f, 8) | (unique, 0x48700, 8) | inferred |
| 97 | 0x54d764 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 98 | 0x54d764 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xae, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xae, 4) | inferred |
| 99 | 0x54d764 | (unique, 0x100000d6, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000d6, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 100 | 0x54d764 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d6, 8), (const, 0x8, 8) | inferred |
| 101 | 0x54d768 | (ram, 0x325aa0, 8)((unique, 0x10000147, 8), (unique, 0x1000014f, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000147, 8), (unique, 0x1000014f, 8) | inferred |
| 102 | 0x54d768 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xb0, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xb0, 4) | inferred |
| 103 | 0x54d768 | (unique, 0x10000147, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000147, 8) | (unique, 0x48400, 8) | inferred |
| 104 | 0x54d768 | (unique, 0x1000014f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000014f, 8) | (register, 0x4008, 8) | inferred |
| 105 | 0x54d76c | (unique, 0x10000157, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000157, 8) | (const, 0x1b1, 4), (unique, 0x100000e6, 8) | exact |
| 106 | 0x54d76c | (unique, 0x100000e6, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 107 | 0x54d76c | (register, 0x4000, 8) = cast((unique, 0x10000157, 8)) | (register, 0x4000, 8) | (unique, 0x10000157, 8) | inferred |
| 108 | 0x54d774 | (ram, 0x325aa0, 8)((register, 0x4000, 8), (unique, 0x1000015f, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x1000015f, 8) | inferred |
| 109 | 0x54d774 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xb5, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xb5, 4) | inferred |
| 110 | 0x54d774 | (unique, 0x1000015f, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000015f, 8) | (register, 0x40a0, 8) | inferred |
| 111 | 0x54d77c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 112 | 0x54d784 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 113 | 0x54d784 | (ram, 0xcc3bf0, 8) = copy((ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x54d69c\n0x54d6b8"]
    BB1["Block 1\n0x54d6bc\n0x54d6c8"]
    BB2["Block 2\n0x54d6cc\n0x54d6d0"]
    BB3["Block 3\n0x54d724\n0x54d724"]
    BB4["Block 4\n0x54d6d4\n0x54d6d8"]
    BB5["Block 5\n0x54d6dc\n0x54d6e8"]
    BB6["Block 6\n0x54d6ec\n0x54d720"]
    BB7["Block 7\n0x54d728\n0x54d784"]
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
| 0 | 0x54d69c | 0x54d6b8 | 0 | 1 |
| 1 | 0x54d6bc | 0x54d6c8 | 2 | 2 |
| 2 | 0x54d6cc | 0x54d6d0 | 1 | 2 |
| 3 | 0x54d724 | 0x54d724 | 1 | 1 |
| 4 | 0x54d6d4 | 0x54d6d8 | 1 | 1 |
| 5 | 0x54d6dc | 0x54d6e8 | 2 | 2 |
| 6 | 0x54d6ec | 0x54d720 | 1 | 1 |
| 7 | 0x54d728 | 0x54d784 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x54d69c\n0x54d6bb"]
    BB1["Block 1\n0x54d6bc\n0x54d6cb"]
    BB2["Block 2\n0x54d6cc\n0x54d6d3"]
    BB3["Block 3\n0x54d6d4\n0x54d6db"]
    BB4["Block 4\n0x54d6dc\n0x54d6eb"]
    BB5["Block 5\n0x54d6ec\n0x54d723"]
    BB6["Block 6\n0x54d724\n0x54d727"]
    BB7["Block 7\n0x54d728\n0x54d787"]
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
| 0 | 0x54d69c | 0x54d6bb | 8 |
| 1 | 0x54d6bc | 0x54d6cb | 4 |
| 2 | 0x54d6cc | 0x54d6d3 | 2 |
| 3 | 0x54d6d4 | 0x54d6db | 2 |
| 4 | 0x54d6dc | 0x54d6eb | 4 |
| 5 | 0x54d6ec | 0x54d723 | 14 |
| 6 | 0x54d724 | 0x54d727 | 1 |
| 7 | 0x54d728 | 0x54d787 | 24 |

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
| parameter | this | CEventPedEnteredMyVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x1000011f, 8) |
| global_write | addr: (unique, 0x100000a6, 8) |
| global_write | addr: (unique, 0x100000f6, 8) |
| global_write | addr: (unique, 0x100000fe, 8) |
| global_write | addr: (unique, 0x1000012f, 8) |
| global_write | addr: (unique, 0x10000137, 8) |
| global_write | addr: (unique, 0x100000ce, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CloneEditable["CloneEditable"]
    RegisterReference_callee["RegisterReference"]
    CloneEditable -->|"call"| RegisterReference_callee
    RegisterReference_callee["RegisterReference"]
    CloneEditable -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x54d768` | No | Yes | RegisterReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x54d774` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874d08` | — | — | INDIRECTION | No | Yes |
| `0x8c1568` | — | — | DATA | No | Yes |
| `0x92d690` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventPedEnteredMyVehicle::CloneEditable | CEventPedEnteredMyVehicle | WRITE | Yes | Yes |

## Class Context: `CEventPedEnteredMyVehicle`

```mermaid
classDiagram
    class CEventPedEnteredMyVehicle {
        CEventEditableResponse super_CEventEditableResponse
        CPed * m_pPedThatEnteredVehicle
        CVehicle * m_pVehicle
        int m_iTargetDoor
        CEventPedEnteredMyVehicle()
        ~CEventPedEnteredMyVehicle()
        CEventPedEnteredMyVehicle()
        virtual ~CEventPedEnteredMyVehicle()
        virtual ~CEventPedEnteredMyVehicle()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d5f8`
