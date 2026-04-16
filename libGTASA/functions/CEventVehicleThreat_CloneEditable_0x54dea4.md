# Function: `CloneEditable`

> **Qualified Name:** `CEventVehicleThreat::CloneEditable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54dea4` |
| **Signature** | `CEvent * CloneEditable(CEventVehicleThreat * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventVehicleThreat` |
| **Class** | `CEventVehicleThreat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x54dea4` .. `0x54df73` |

## Function Metadata

**Comment:**

Events.h:1639
DWARF DIE: 7c4c1a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEvent * CloneEditable(CEventVehicleThreat * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54dea4
 * Qualified namespace: CEventVehicleThreat
 * Class / struct (namespace): CEventVehicleThreat
 * Signature: CEvent * CloneEditable(CEventVehicleThreat * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: CEvent * | CEvent
 * TYPE: CEventVehicleThreat * | CEventVehicleThreat
 * TYPE: byte | byte
 * TYPE: CEventPool * | CEventPool
 * TYPE: bool | bool
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:1639
   DWARF DIE: 7c4c1a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEvent * CloneEditable(CEventVehicleThreat * this) */

CEvent * __thiscall CEventVehicleThreat::CloneEditable(CEventVehicleThreat *this)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  CEventPool *pCVar4;
  CVehicle *this_00;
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
        goto LAB_0054df30;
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
LAB_0054df30:
                    /* Begin: inline void CEventVehicleThreat(CEventVehicleThreat * this, CVehicle *
                       pThreatVehicle) */
  this_00 = this->m_pThreatVehicle;
                    /* Begin: inline void CEventEditableResponse(CEventEditableResponse * this)
                       Begin: inline void CEvent(CEvent * this) */
  pCVar6->_vptr_CEvent = (_func_int **)&PTR__CEventVehicleThreat_0092dc18;
  pCVar6->m_iAccumulatedTime = 0;
  pCVar6->m_bIsPersistent = false;
  *(undefined3 *)&pCVar6->field_0xd = 0xc801;
  *(undefined2 *)&pCVar6[1]._vptr_CEvent = 0xffff;
  *(CVehicle **)&pCVar6[1].m_iAccumulatedTime = this_00;
  if (this_00 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_00,(CEntity **)&pCVar6[1].m_iAccumulatedTime);
  }
  return pCVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54dea4` | **COPY** | `(unique, 0x100000ce, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |
| 1 | `0x54deb8` | **COPY** | `(unique, 0x10000024, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x54dec0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x54dec0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4 | `0x54dec0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x54dec0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54dec4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 7 | `0x54dec4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48000, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x54dec4` | **MULTIEQUAL** | `(unique, 0x10000021, 1)` | `(unique, 0x10000024, 1), (unique, 0x10000022, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x54dec4` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x54dec8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 11 | `0x54decc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 12 | `0x54decc` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x54decc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ce, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54ded0` | **CBRANCH** | `` | `(ram, 0x54dee4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x54ded4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x54ded4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x54ded4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ce, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x54ded8` | **CBRANCH** | `` | `(ram, 0x54df2c, 1), (unique, 0x10000021, 1)` | Conditional branch based on boolean condition |
| 19 | `0x54dedc` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x54dee0` | **COPY** | `(unique, 0x10000023, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x54dee4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x54dee4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x54dee4` | **MULTIEQUAL** | `(unique, 0x10000022, 1)` | `(unique, 0x10000021, 1), (unique, 0x10000023, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x54dee4` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x54dee4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x54dee8` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x54dee8` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x54deec` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x54deec` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x54def0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100000d6, 1)` | Signed integer less-than (<) |
| 31 | `0x54def0` | **CBRANCH** | `` | `(ram, 0x54dec4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x54def0` | **CAST** | `(unique, 0x100000d6, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 33 | `0x54def4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 34 | `0x54def8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x54def8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 36 | `0x54def8` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x54defc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x54defc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x54df00` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x54df00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ce, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x54df00` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x54df00` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x54df04` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x54df04` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x54df08` | **INT_ADD** | `(unique, 0x10000019, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 46 | `0x54df10` | **INT_AND** | `(unique, 0x10000016, 1)` | `(unique, 0x10000019, 1), (const, 0x7f, 1)` | Bitwise AND |
| 47 | `0x54df10` | **INT_AND** | `(unique, 0x10000015, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 48 | `0x54df10` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x10000015, 1), (unique, 0x10000016, 1)` | Bitwise OR |
| 49 | `0x54df14` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x54df14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 51 | `0x54df14` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x54df18` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000066, 8)` | Load value from memory address |
| 53 | `0x54df18` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x54df1c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x54df1c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x54df1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ce, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x54df24` | **PTRADD** | `(unique, 0x100000d7, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x54df24` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100000d7, 8)` | Type cast without changing bit representation |
| 59 | `0x54df28` | **BRANCH** | `` | `(ram, 0x54df30, 1)` | Unconditional jump to target address |
| 60 | `0x54df2c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x54df30` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x54df30` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x54df34` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x54df34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x54df4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007e, 8), (unique, 0x100000df, 8)` | Store value to memory address |
| 66 | `0x54df4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b6, 8), (const, 0x0, 4)` | Store value to memory address |
| 67 | `0x54df4c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x54df4c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x54df4c` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x92dc18, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x54df4c` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x54df4c` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x54df4c` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4098, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x54df4c` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4098, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x54df4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000be, 8), (const, 0x0, 1)` | Store value to memory address |
| 75 | `0x54df4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e7, 8), (const, 0xc801, 3)` | Store value to memory address |
| 76 | `0x54df4c` | **CAST** | `(unique, 0x100000df, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 77 | `0x54df4c` | **CAST** | `(unique, 0x100000e7, 8)` | `(unique, 0x100000c6, 8)` | Type cast without changing bit representation |
| 78 | `0x54df54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ef, 8), (const, 0xffff, 2)` | Store value to memory address |
| 79 | `0x54df54` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x54df54` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x54df54` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x54df54` | **CAST** | `(unique, 0x100000ef, 8)` | `(unique, 0x10000096, 8)` | Type cast without changing bit representation |
| 83 | `0x54df58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f7, 8), (register, 0x4000, 8)` | Store value to memory address |
| 84 | `0x54df58` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x54df58` | **PTRADD** | `(unique, 0x1000009e, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x54df58` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000009e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x54df58` | **CAST** | `(unique, 0x100000f7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 88 | `0x54df5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 89 | `0x54df5c` | **CBRANCH** | `` | `(ram, 0x54df64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 90 | `0x54df60` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000ff, 8), (unique, 0x10000107, 8)` | Direct function call |
| 91 | `0x54df60` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x54df60` | **CAST** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 93 | `0x54df60` | **CAST** | `(unique, 0x10000107, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 94 | `0x54df64` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x54df68` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 96 | `0x54df70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 97 | `0x54df70` | **COPY** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |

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
| iVar5 | (unique, 0x22f00, 4) | ? | — | 34 | 326 | 292 |
| iVar5 | (unique, 0x48000, 4) | ? | — | 27 | 325 | 298 |
| iVar5 | (register, 0x4050, 4) | ? | — | 34 | 325 | 291 |
| iVar5 | (register, 0x4050, 4) | ? | — | 325 | 397 | 72 |
| iVar5 | (register, 0x4050, 4) | ? | — | 326 | 327 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 129 | 412 | 283 |
| pCVar6 | (register, 0x4098, 8) | ? | — | 168 | 402 | 234 |
| pCVar6 | (register, 0x4098, 8) | ? | — | 315 | 407 | 92 |
| pCVar6 | (register, 0x4098, 8) | ? | — | 174 | 315 | 141 |
| this | (register, 0x4000, 8) | ? | — | 388 | 388 | 0 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 93 | 109 | 16 |
| bVar2 | (unique, 0x4b700, 1) | ? | — | 69 | 406 | 337 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 24 | 42 | 18 |
| pCVar4 | (unique, 0x100000ce, 8) | ? | — | 381 | 405 | 24 |
| bVar3 | (unique, 0x10000021, 1) | ? | — | 58 | 360 | 302 |
| bVar3 | (unique, 0x10000022, 1) | ? | — | 359 | 360 | 1 |
| bVar3 | (unique, 0x10000023, 1) | ? | — | 360 | 361 | 1 |
| bVar3 | (unique, 0x10000024, 1) | ? | — | 359 | 362 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventVehicleThreat * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CVehicle * | (register, 0x4000, 8) |
| this | CEventVehicleThreat * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar5 | (register, 0x4050, 4) | 0x54dec4 | INT_ADD@0x54dec4 |
| iVar5 | (register, 0x4050, 4) | 0x54dee4 | MULTIEQUAL@0x54dec4, INT_SEXT@0x54dee8, INT_SEXT@0x54dee8 |
| pCVar6 | (register, 0x4098, 8) | 0x54df30 | PTRSUB@0x54df4c, PTRSUB@0x54df4c, PTRSUB@0x54df4c, PTRSUB@0x54df4c, PTRADD@0x54df54, PT... |
| bVar3 | (unique, 0x10000021, 1) | 0x54dec4 | CBRANCH@0x54ded8, MULTIEQUAL@0x54dee4 |
| bVar3 | (unique, 0x10000022, 1) | 0x54dee4 | MULTIEQUAL@0x54dec4 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 56

## Decompiler AST

Nodes: 207 | Edges: 206

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54dea4 | — |
| block_1 | BlockNode | B1 | 0x54dec4 | — |
| block_2 | BlockNode | B2 | 0x54ded4 | — |
| block_3 | BlockNode | B3 | 0x54df2c | — |
| block_4 | BlockNode | B4 | 0x54dedc | — |
| block_5 | BlockNode | B5 | 0x54dee4 | — |
| block_6 | BlockNode | B6 | 0x54def4 | — |
| block_7 | BlockNode | B7 | 0x54df30 | — |
| block_8 | BlockNode | B8 | 0x54df60 | — |
| block_9 | BlockNode | B9 | 0x54df64 | — |
| stmt_0 | StmtNode | assignment | 0x54dea4 | 0 |
| expr_1 | ExprNode | (unique, 0x100000ce, 8) (ram, 0xcc3bf0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54deb8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | load | 0x54dec0 | 2 |
| expr_5 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x54dec0 | 3 |
| expr_7 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54dec0 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (ram, 0xcc3bf0, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54dec0 | 5 |
| expr_11 | ExprNode | (unique, 0x47f00, 8) (ram, 0xcc3bf0, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54dec4 | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x54dec4 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 4) (unique, 0x48000, 4), (register, 0x4050, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x54dec4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000021, 1) (unique, 0x10000024, 1), (unique, 0x10000022, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x54dec4 | 9 |
| expr_19 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54dec8 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_22 | StmtNode | store | 0x54decc | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x54decc | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x30, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x54decc | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ce, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x54ded0 | 14 |
| expr_29 | ExprNode | None (ram, 0x54dee4, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | store | 0x54ded4 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x54ded4 | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x35, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x54ded4 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ce, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x54ded8 | 18 |
| expr_37 | ExprNode | None (ram, 0x54df2c, 1), (unique, 0x10000021, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x54dedc | 19 |
| expr_39 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x54dee0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000023, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | load | 0x54dee4 | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54dee4 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 4) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x54dee4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000022, 1) (unique, 0x10000021, 1), (unique, 0x10000023, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x54dee4 | 24 |
| expr_49 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54dee4 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ce, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54dee8 | 26 |
| expr_53 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x54dee8 | 27 |
| expr_55 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x54deec | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | load | 0x54deec | 29 |
| expr_59 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54def0 | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100000d6, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x54def0 | 31 |
| expr_63 | ExprNode | None (ram, 0x54dec4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x54def0 | 32 |
| expr_65 | ExprNode | (unique, 0x100000d6, 1) (unique, 0x4b700, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x54def4 | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x54def8 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_70 | StmtNode | store | 0x54def8 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x54def8 | 36 |
| expr_73 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x53, 4) | — | — |
| stmt_74 | StmtNode | load | 0x54defc | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x54defc | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ce, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x54df00 | 39 |
| expr_79 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x54df00 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ce, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x54df00 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x54df00 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x54df04 | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | load | 0x54df04 | 44 |
| expr_89 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x54df08 | 45 |
| expr_91 | ExprNode | (unique, 0x10000019, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x54df10 | 46 |
| expr_93 | ExprNode | (unique, 0x10000016, 1) (unique, 0x10000019, 1), (const, 0x7f, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x54df10 | 47 |
| expr_95 | ExprNode | (unique, 0x10000015, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x54df10 | 48 |
| expr_97 | ExprNode | (unique, 0x74900, 1) (unique, 0x10000015, 1), (unique, 0x10000016, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x54df14 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_100 | StmtNode | store | 0x54df14 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x54df14 | 51 |
| expr_103 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x75, 4) | — | — |
| stmt_104 | StmtNode | load | 0x54df18 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000066, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x54df18 | 53 |
| expr_107 | ExprNode | (unique, 0x10000066, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x54df1c | 54 |
| expr_109 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x54df1c | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x54df1c | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ce, 8), (const, 0x14, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x54df24 | 57 |
| expr_115 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_116 | StmtNode | assignment | 0x54df24 | 58 |
| expr_117 | ExprNode | (register, 0x4098, 8) (unique, 0x100000d7, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x54df28 | 59 |
| expr_119 | ExprNode | None (ram, 0x54df30, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x54df2c | 60 |
| expr_121 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x54df30 | 61 |
| expr_123 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x54df30 | 62 |
| expr_125 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_126 | StmtNode | load | 0x54df34 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x54df34 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | store | 0x54df4c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007e, 8), (unique, 0x100000df, 8) | — | — |
| stmt_132 | StmtNode | store | 0x54df4c | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b6, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x54df4c | 67 |
| expr_135 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x92, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x54df4c | 68 |
| expr_137 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x94, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x54df4c | 69 |
| expr_139 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x92dc18, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x54df4c | 70 |
| expr_141 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x54df4c | 71 |
| expr_143 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x54df4c | 72 |
| expr_145 | ExprNode | (unique, 0x100000be, 8) (register, 0x4098, 8), (const, 0xc, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x54df4c | 73 |
| expr_147 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4098, 8), (const, 0xd, 8) | — | — |
| stmt_148 | StmtNode | store | 0x54df4c | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000be, 8), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | store | 0x54df4c | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e7, 8), (const, 0xc801, 3) | — | — |
| stmt_152 | StmtNode | assignment | 0x54df4c | 76 |
| expr_153 | ExprNode | (unique, 0x100000df, 8) (unique, 0x10000026, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x54df4c | 77 |
| expr_155 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x100000c6, 8) | — | — |
| stmt_156 | StmtNode | store | 0x54df54 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ef, 8), (const, 0xffff, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x54df54 | 79 |
| expr_159 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x9a, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x54df54 | 80 |
| expr_161 | ExprNode | (unique, 0xbe00, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x54df54 | 81 |
| expr_163 | ExprNode | (unique, 0x10000096, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x54df54 | 82 |
| expr_165 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x10000096, 8) | — | — |
| stmt_166 | StmtNode | store | 0x54df58 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f7, 8), (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x54df58 | 84 |
| expr_169 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x9d, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x54df58 | 85 |
| expr_171 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x54df58 | 86 |
| expr_173 | ExprNode | (register, 0x4008, 8) (unique, 0x1000009e, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x54df58 | 87 |
| expr_175 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4008, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x54df5c | 88 |
| expr_177 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x54df5c | 89 |
| expr_179 | ExprNode | None (ram, 0x54df64, 1), (unique, 0x31600, 1) | — | — |
| stmt_180 | StmtNode | call | 0x54df60 | 90 |
| expr_181 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000ff, 8), (unique, 0x10000107, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x54df60 | 91 |
| expr_183 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa1, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x54df60 | 92 |
| expr_185 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x54df60 | 93 |
| expr_187 | ExprNode | (unique, 0x10000107, 8) (register, 0x4008, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x54df64 | 94 |
| expr_189 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x54df68 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_192 | StmtNode | return | 0x54df70 | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x54df70 | 97 |
| expr_195 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54dea4 | (unique, 0x100000ce, 8) = copy((ram, 0xcc3bf0, 8)) | (unique, 0x100000ce, 8) | (ram, 0xcc3bf0, 8) | inferred |
| 1 | 0x54deb8 | (unique, 0x10000024, 1) = copy((const, 0x0, 1)) | (unique, 0x10000024, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x54dec0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x54dec0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 4 | 0x54dec0 | (unique, 0xef00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcc3bf0, 8), (const, 0x10, 8) | inferred |
| 5 | 0x54dec0 | (unique, 0x47f00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xcc3bf0, 8), (const, 0x14, 8) | inferred |
| 6 | 0x54dec4 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 7 | 0x54dec4 | (register, 0x4050, 4) = phi((unique, 0x48000, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x48000, 4), (register, 0x4050, 4) | inferred |
| 8 | 0x54dec4 | (unique, 0x10000021, 1) = phi((unique, 0x10000024, 1), (unique, 0x10000022, 1)) | (unique, 0x10000021, 1) | (unique, 0x10000024, 1), (unique, 0x10000022, 1) | inferred |
| 9 | 0x54dec4 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 10 | 0x54dec8 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 11 | 0x54decc | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 12 | 0x54decc | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x30, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x30, 4) | inferred |
| 13 | 0x54decc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ce, 8), (const, 0x14, 8) | inferred |
| 14 | 0x54ded0 | if ((register, 0x108, 1)) goto (ram, 0x54dee4, 1) |  | (ram, 0x54dee4, 1), (register, 0x108, 1) | inferred |
| 15 | 0x54ded4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 16 | 0x54ded4 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x35, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x35, 4) | inferred |
| 17 | 0x54ded4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ce, 8), (const, 0x14, 8) | inferred |
| 18 | 0x54ded8 | if ((unique, 0x10000021, 1)) goto (ram, 0x54df2c, 1) |  | (ram, 0x54df2c, 1), (unique, 0x10000021, 1) | inferred |
| 19 | 0x54dedc | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x54dee0 | (unique, 0x10000023, 1) = copy((const, 0x1, 1)) | (unique, 0x10000023, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x54dee4 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x54dee4 | (register, 0x4050, 4) = phi((unique, 0x22f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4) | inferred |
| 23 | 0x54dee4 | (unique, 0x10000022, 1) = phi((unique, 0x10000021, 1), (unique, 0x10000023, 1)) | (unique, 0x10000022, 1) | (unique, 0x10000021, 1), (unique, 0x10000023, 1) | inferred |
| 24 | 0x54dee4 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 25 | 0x54dee4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ce, 8), (const, 0x8, 8) | inferred |
| 26 | 0x54dee8 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 27 | 0x54dee8 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 28 | 0x54deec | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 29 | 0x54deec | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x54def0 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100000d6, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100000d6, 1) | inferred |
| 31 | 0x54def0 | if ((unique, 0x30c00, 1)) goto (ram, 0x54dec4, 1) |  | (ram, 0x54dec4, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x54def0 | (unique, 0x100000d6, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100000d6, 1) | (unique, 0x4b700, 1) | inferred |
| 33 | 0x54def4 | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 34 | 0x54def8 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 35 | 0x54def8 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 36 | 0x54def8 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x53, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x53, 4) | inferred |
| 37 | 0x54defc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x54defc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ce, 8), (const, 0x8, 8) | inferred |
| 39 | 0x54df00 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x54df00 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ce, 8), (const, 0x14, 8) | inferred |
| 41 | 0x54df00 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 42 | 0x54df00 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 43 | 0x54df04 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 44 | 0x54df04 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x54df08 | (unique, 0x10000019, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x10000019, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 46 | 0x54df10 | (unique, 0x10000016, 1) = int_and((unique, 0x10000019, 1), (const, 0x7f, 1)) | (unique, 0x10000016, 1) | (unique, 0x10000019, 1), (const, 0x7f, 1) | inferred |
| 47 | 0x54df10 | (unique, 0x10000015, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x10000015, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 48 | 0x54df10 | (unique, 0x74900, 1) = int_or((unique, 0x10000015, 1), (unique, 0x10000016, 1)) | (unique, 0x74900, 1) | (unique, 0x10000015, 1), (unique, 0x10000016, 1) | inferred |
| 49 | 0x54df14 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 50 | 0x54df14 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 51 | 0x54df14 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x75, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x75, 4) | inferred |
| 52 | 0x54df18 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000066, 8) | exact |
| 53 | 0x54df18 | (unique, 0x10000066, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 54 | 0x54df1c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x54df1c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 56 | 0x54df1c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ce, 8), (const, 0x14, 8) | inferred |
| 57 | 0x54df24 | (unique, 0x100000d7, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0x100000d7, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 58 | 0x54df24 | (register, 0x4098, 8) = cast((unique, 0x100000d7, 8)) | (register, 0x4098, 8) | (unique, 0x100000d7, 8) | inferred |
| 59 | 0x54df28 | branch((ram, 0x54df30, 1)) |  | (ram, 0x54df30, 1) | inferred |
| 60 | 0x54df2c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x54df30 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 62 | 0x54df30 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 63 | 0x54df34 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x54df34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 65 | 0x54df4c | *((unique, 0x1000007e, 8)) = (unique, 0x100000df, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007e, 8), (unique, 0x100000df, 8) | exact |
| 66 | 0x54df4c | *((unique, 0x100000b6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b6, 8), (const, 0x0, 4) | exact |
| 67 | 0x54df4c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x92, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x92, 4) | inferred |
| 68 | 0x54df4c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x94, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x94, 4) | inferred |
| 69 | 0x54df4c | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x92dc18, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x92dc18, 8) | inferred |
| 70 | 0x54df4c | (unique, 0x1000007e, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 71 | 0x54df4c | (unique, 0x100000b6, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0x100000b6, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 72 | 0x54df4c | (unique, 0x100000be, 8) = ptrsub((register, 0x4098, 8), (const, 0xc, 8)) | (unique, 0x100000be, 8) | (register, 0x4098, 8), (const, 0xc, 8) | inferred |
| 73 | 0x54df4c | (unique, 0x100000c6, 8) = ptrsub((register, 0x4098, 8), (const, 0xd, 8)) | (unique, 0x100000c6, 8) | (register, 0x4098, 8), (const, 0xd, 8) | inferred |
| 74 | 0x54df4c | *((unique, 0x100000be, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000be, 8), (const, 0x0, 1) | exact |
| 75 | 0x54df4c | *((unique, 0x100000e7, 8)) = (const, 0xc801, 3) |  | (const, 0x1b1, 4), (unique, 0x100000e7, 8), (const, 0xc801, 3) | exact |
| 76 | 0x54df4c | (unique, 0x100000df, 8) = cast((unique, 0x10000026, 8)) | (unique, 0x100000df, 8) | (unique, 0x10000026, 8) | inferred |
| 77 | 0x54df4c | (unique, 0x100000e7, 8) = cast((unique, 0x100000c6, 8)) | (unique, 0x100000e7, 8) | (unique, 0x100000c6, 8) | inferred |
| 78 | 0x54df54 | *((unique, 0x100000ef, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100000ef, 8), (const, 0xffff, 2) | exact |
| 79 | 0x54df54 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x9a, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x9a, 4) | inferred |
| 80 | 0x54df54 | (unique, 0xbe00, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 81 | 0x54df54 | (unique, 0x10000096, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 82 | 0x54df54 | (unique, 0x100000ef, 8) = cast((unique, 0x10000096, 8)) | (unique, 0x100000ef, 8) | (unique, 0x10000096, 8) | inferred |
| 83 | 0x54df58 | *((unique, 0x100000f7, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f7, 8), (register, 0x4000, 8) | exact |
| 84 | 0x54df58 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x9d, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x9d, 4) | inferred |
| 85 | 0x54df58 | (unique, 0x1000009e, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000009e, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 86 | 0x54df58 | (register, 0x4008, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x1000009e, 8), (const, 0x8, 8) | inferred |
| 87 | 0x54df58 | (unique, 0x100000f7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000f7, 8) | (register, 0x4008, 8) | inferred |
| 88 | 0x54df5c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x54df5c | if ((unique, 0x31600, 1)) goto (ram, 0x54df64, 1) |  | (ram, 0x54df64, 1), (unique, 0x31600, 1) | inferred |
| 90 | 0x54df60 | (ram, 0x325aa0, 8)((unique, 0x100000ff, 8), (unique, 0x10000107, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000ff, 8), (unique, 0x10000107, 8) | inferred |
| 91 | 0x54df60 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa1, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa1, 4) | inferred |
| 92 | 0x54df60 | (unique, 0x100000ff, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8) | inferred |
| 93 | 0x54df60 | (unique, 0x10000107, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000107, 8) | (register, 0x4008, 8) | inferred |
| 94 | 0x54df64 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 95 | 0x54df68 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 96 | 0x54df70 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 97 | 0x54df70 | (ram, 0xcc3bf0, 8) = copy((ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x54dea4\n0x54dec0"]
    BB1["Block 1\n0x54dec4\n0x54ded0"]
    BB2["Block 2\n0x54ded4\n0x54ded8"]
    BB3["Block 3\n0x54df2c\n0x54df2c"]
    BB4["Block 4\n0x54dedc\n0x54dee0"]
    BB5["Block 5\n0x54dee4\n0x54def0"]
    BB6["Block 6\n0x54def4\n0x54df28"]
    BB7["Block 7\n0x54df30\n0x54df5c"]
    BB8["Block 8\n0x54df60\n0x54df60"]
    BB9["Block 9\n0x54df64\n0x54df70"]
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
| 0 | 0x54dea4 | 0x54dec0 | 0 | 1 |
| 1 | 0x54dec4 | 0x54ded0 | 2 | 2 |
| 2 | 0x54ded4 | 0x54ded8 | 1 | 2 |
| 3 | 0x54df2c | 0x54df2c | 1 | 1 |
| 4 | 0x54dedc | 0x54dee0 | 1 | 1 |
| 5 | 0x54dee4 | 0x54def0 | 2 | 2 |
| 6 | 0x54def4 | 0x54df28 | 1 | 1 |
| 7 | 0x54df30 | 0x54df5c | 2 | 2 |
| 8 | 0x54df60 | 0x54df60 | 1 | 1 |
| 9 | 0x54df64 | 0x54df70 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x54dea4\n0x54dec3"]
    BB1["Block 1\n0x54dec4\n0x54ded3"]
    BB2["Block 2\n0x54ded4\n0x54dedb"]
    BB3["Block 3\n0x54dedc\n0x54dee3"]
    BB4["Block 4\n0x54dee4\n0x54def3"]
    BB5["Block 5\n0x54def4\n0x54df2b"]
    BB6["Block 6\n0x54df2c\n0x54df2f"]
    BB7["Block 7\n0x54df30\n0x54df5f"]
    BB8["Block 8\n0x54df60\n0x54df63"]
    BB9["Block 9\n0x54df64\n0x54df73"]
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
| 0 | 0x54dea4 | 0x54dec3 | 8 |
| 1 | 0x54dec4 | 0x54ded3 | 4 |
| 2 | 0x54ded4 | 0x54dedb | 2 |
| 3 | 0x54dedc | 0x54dee3 | 2 |
| 4 | 0x54dee4 | 0x54def3 | 4 |
| 5 | 0x54def4 | 0x54df2b | 14 |
| 6 | 0x54df2c | 0x54df2f | 1 |
| 7 | 0x54df30 | 0x54df5f | 12 |
| 8 | 0x54df60 | 0x54df63 | 1 |
| 9 | 0x54df64 | 0x54df73 | 4 |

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
| parameter | this | CEventVehicleThreat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x1000007e, 8) |
| global_write | addr: (unique, 0x100000b6, 8) |
| global_write | addr: (unique, 0x100000be, 8) |
| global_write | addr: (unique, 0x100000e7, 8) |
| global_write | addr: (unique, 0x100000ef, 8) |
| global_write | addr: (unique, 0x100000f7, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CloneEditable["CloneEditable"]
    RegisterReference_callee["RegisterReference"]
    CloneEditable -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x54df60` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874e30` | — | — | INDIRECTION | No | Yes |
| `0x8c1920` | — | — | DATA | No | Yes |
| `0x92dca0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventVehicleThreat::CloneEditable | CEventVehicleThreat | WRITE | Yes | Yes |

## Class Context: `CEventVehicleThreat`

```mermaid
classDiagram
    class CEventVehicleThreat {
        CEventEditableResponse super_CEventEditableResponse
        CVehicle * m_pThreatVehicle
        CEventVehicleThreat()
        virtual ~CEventVehicleThreat()
        virtual ~CEventVehicleThreat()
        virtual AffectsPed()
        virtual GetEventType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92dc08`
