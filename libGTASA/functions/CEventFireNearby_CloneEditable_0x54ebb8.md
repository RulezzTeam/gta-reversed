# Function: `CloneEditable`

> **Qualified Name:** `CEventFireNearby::CloneEditable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54ebb8` |
| **Signature** | `CEvent * CloneEditable(CEventFireNearby * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventFireNearby` |
| **Class** | `CEventFireNearby` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x54ebb8` .. `0x54ec6f` |

## Function Metadata

**Comment:**

Events.h:3031
DWARF DIE: 7c67bf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CEvent * CloneEditable(CEventFireNearby * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54ebb8
 * Qualified namespace: CEventFireNearby
 * Class / struct (namespace): CEventFireNearby
 * Signature: CEvent * CloneEditable(CEventFireNearby * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: CEventFireNearby * | CEventFireNearby
 * TYPE: int | int
 * TYPE: CEvent * | CEvent
 * TYPE: undefined3 | undefined3
 * TYPE: CEventPool * | CEventPool
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventFireNearby": ignoring overlapping field "m_vFirePos" */
/* Events.h:3031
   DWARF DIE: 7c67bf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CEvent * CloneEditable(CEventFireNearby * this) */

CEvent * __thiscall CEventFireNearby::CloneEditable(CEventFireNearby *this)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  undefined3 uVar4;
  CEventPool *pCVar5;
  CEvent *pCVar6;
  int iVar7;
  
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
        goto LAB_0054ec38;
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
LAB_0054ec38:
                    /* Begin: inline void CEventFireNearby(CEventFireNearby * this, CVector *
                       vFirePos) */
                    /* Begin: inline void CEventEditableResponse(CEventEditableResponse * this)
                       Begin: inline void CEvent(CEvent * this) */
  pCVar6->_vptr_CEvent = (_func_int **)&PTR__CEvent_0092e5d8;
  pCVar6->m_iAccumulatedTime = 0;
  pCVar6->m_bIsPersistent = false;
  *(undefined3 *)&pCVar6->field_0xd = 0xc801;
  *(undefined2 *)&pCVar6[1]._vptr_CEvent = 0xffff;
  uVar4 = *(undefined3 *)&this->field_0x1d;
  pCVar6[1].m_bIsPersistent = (bool)this->field_0x1c;
  *(undefined3 *)&pCVar6[1].field_0xd = uVar4;
  *(undefined8 *)((long)&pCVar6[1]._vptr_CEvent + 4) =
       *(undefined8 *)&(this->super_CEventEditableResponse).field_0x14;
  return pCVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54ebb8` | **COPY** | `(unique, 0x10000128, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |
| 1 | `0x54ebc0` | **COPY** | `(unique, 0x1000001b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x54ebc8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x54ebc8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4 | `0x54ebc8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x54ebc8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54ebcc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 7 | `0x54ebcc` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48000, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x54ebcc` | **MULTIEQUAL** | `(unique, 0x10000018, 1)` | `(unique, 0x1000001b, 1), (unique, 0x10000019, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x54ebcc` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x54ebd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 11 | `0x54ebd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 12 | `0x54ebd4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x54ebd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000128, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54ebd8` | **CBRANCH** | `` | `(ram, 0x54ebec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x54ebdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x54ebdc` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x54ebdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000128, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x54ebe0` | **CBRANCH** | `` | `(ram, 0x54ec34, 1), (unique, 0x10000018, 1)` | Conditional branch based on boolean condition |
| 19 | `0x54ebe4` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x54ebe8` | **COPY** | `(unique, 0x1000001a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x54ebec` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x54ebec` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x54ebec` | **MULTIEQUAL** | `(unique, 0x10000019, 1)` | `(unique, 0x10000018, 1), (unique, 0x1000001a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x54ebec` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x54ebec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000128, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x54ebf0` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x54ebf0` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x54ebf4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x54ebf4` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x54ebf8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000130, 1)` | Signed integer less-than (<) |
| 31 | `0x54ebf8` | **CBRANCH** | `` | `(ram, 0x54ebcc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x54ebf8` | **CAST** | `(unique, 0x10000130, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 33 | `0x54ebfc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 34 | `0x54ec00` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x54ec00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 36 | `0x54ec00` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x54ec04` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x54ec04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000128, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x54ec08` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x54ec08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000128, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x54ec08` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x54ec08` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x54ec0c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x54ec0c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x54ec10` | **INT_ADD** | `(unique, 0x10000010, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 46 | `0x54ec18` | **INT_AND** | `(unique, 0x1000000d, 1)` | `(unique, 0x10000010, 1), (const, 0x7f, 1)` | Bitwise AND |
| 47 | `0x54ec18` | **INT_AND** | `(unique, 0x1000000c, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 48 | `0x54ec18` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x1000000c, 1), (unique, 0x1000000d, 1)` | Bitwise OR |
| 49 | `0x54ec1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x54ec1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 51 | `0x54ec1c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x54ec20` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005c, 8)` | Load value from memory address |
| 53 | `0x54ec20` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x54ec24` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x54ec24` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x54ec24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000128, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x54ec2c` | **PTRADD** | `(unique, 0x10000131, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x54ec2c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000131, 8)` | Type cast without changing bit representation |
| 59 | `0x54ec30` | **BRANCH** | `` | `(ram, 0x54ec38, 1)` | Unconditional jump to target address |
| 60 | `0x54ec34` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x54ec38` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x54ec38` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x54ec50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8), (unique, 0x10000139, 8)` | Store value to memory address |
| 64 | `0x54ec50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000dc, 8), (const, 0x0, 4)` | Store value to memory address |
| 65 | `0x54ec50` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x54ec50` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x54ec50` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x92e5d8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x54ec50` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x54ec50` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x54ec50` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x54ec50` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4040, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x54ec50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8), (const, 0x0, 1)` | Store value to memory address |
| 73 | `0x54ec50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000141, 8), (const, 0xc801, 3)` | Store value to memory address |
| 74 | `0x54ec50` | **CAST** | `(unique, 0x10000139, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 75 | `0x54ec50` | **CAST** | `(unique, 0x10000141, 8)` | `(unique, 0x100000ec, 8)` | Type cast without changing bit representation |
| 76 | `0x54ec54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000149, 8), (const, 0xffff, 2)` | Store value to memory address |
| 77 | `0x54ec54` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x54ec54` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x54ec54` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x54ec54` | **CAST** | `(unique, 0x10000149, 8)` | `(unique, 0x10000084, 8)` | Type cast without changing bit representation |
| 81 | `0x54ec58` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x54ec58` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x54ec58` | **LOAD** | `(unique, 0x10000104, 1)` | `(const, 0x1b1, 4), (unique, 0x100000f4, 8)` | Load value from memory address |
| 84 | `0x54ec58` | **LOAD** | `(unique, 0x10000105, 3)` | `(const, 0x1b1, 4), (unique, 0x10000151, 8)` | Load value from memory address |
| 85 | `0x54ec58` | **CAST** | `(unique, 0x10000151, 8)` | `(unique, 0x100000fc, 8)` | Type cast without changing bit representation |
| 86 | `0x54ec5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000110, 8), (unique, 0x10000159, 1)` | Store value to memory address |
| 87 | `0x54ec5c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x54ec5c` | **PTRADD** | `(unique, 0x10000108, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x54ec5c` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x10000108, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x54ec5c` | **PTRADD** | `(unique, 0x10000118, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x54ec5c` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x10000118, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x54ec5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8), (unique, 0x10000105, 3)` | Store value to memory address |
| 93 | `0x54ec5c` | **CAST** | `(unique, 0x10000159, 1)` | `(unique, 0x10000104, 1)` | Type cast without changing bit representation |
| 94 | `0x54ec5c` | **CAST** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000120, 8)` | Type cast without changing bit representation |
| 95 | `0x54ec60` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000162, 8)` | Load value from memory address |
| 96 | `0x54ec60` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x54ec60` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000a4, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x54ec60` | **CAST** | `(unique, 0x10000162, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 99 | `0x54ec64` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 100 | `0x54ec68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4048, 8)` | Store value to memory address |
| 101 | `0x54ec68` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x54ec68` | **PTRADD** | `(unique, 0x100000b4, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x54ec68` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x54ec68` | **INT_ADD** | `(unique, 0x10000172, 8)` | `(unique, 0x1000016a, 8), (const, 0x4, 8)` | Integer addition |
| 105 | `0x54ec68` | **CAST** | `(unique, 0x1000016a, 8)` | `(unique, 0x100000bc, 8)` | Type cast without changing bit representation |
| 106 | `0x54ec68` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000172, 8)` | Type cast without changing bit representation |
| 107 | `0x54ec6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 108 | `0x54ec6c` | **COPY** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |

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
| bVar2 | (unique, 0x4a300, 1) | ? | — | 77 | 93 | 16 |
| bVar2 | (unique, 0x4b700, 1) | ? | — | 53 | 350 | 297 |
| bVar3 | (unique, 0x10000018, 1) | ? | — | 42 | 291 | 249 |
| bVar3 | (unique, 0x10000019, 1) | ? | — | 290 | 291 | 1 |
| bVar3 | (unique, 0x1000001a, 1) | ? | — | 291 | 292 | 1 |
| bVar3 | (unique, 0x1000001b, 1) | ? | — | 290 | 293 | 3 |
| this | (register, 0x4000, 8) | ? | — | 324 | 341 | 17 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 8 | 26 | 18 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 143 | 346 | 203 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 215 | 351 | 136 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 149 | 215 | 66 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 18 | 262 | 244 |
| iVar7 | (unique, 0x48000, 4) | ? | — | 11 | 261 | 250 |
| iVar7 | (register, 0x4050, 4) | ? | — | 18 | 261 | 243 |
| iVar7 | (register, 0x4050, 4) | ? | — | 261 | 332 | 71 |
| iVar7 | (register, 0x4050, 4) | ? | — | 262 | 263 | 1 |
| uVar4 | (unique, 0x10000105, 3) | ? | — | 343 | 348 | 5 |
| pCVar5 | (unique, 0x10000128, 8) | ? | — | 310 | 349 | 39 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventFireNearby * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CEventFireNearby * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (unique, 0x10000018, 1) | 0x54ebcc | CBRANCH@0x54ebe0, MULTIEQUAL@0x54ebec |
| bVar3 | (unique, 0x10000019, 1) | 0x54ebec | MULTIEQUAL@0x54ebcc |
| pCVar6 | (register, 0x4040, 8) | 0x54ec38 | PTRSUB@0x54ec50, PTRSUB@0x54ec50, PTRSUB@0x54ec50, PTRSUB@0x54ec50, PTRADD@0x54ec54, PT... |
| iVar7 | (register, 0x4050, 4) | 0x54ebcc | INT_ADD@0x54ebcc |
| iVar7 | (register, 0x4050, 4) | 0x54ebec | MULTIEQUAL@0x54ebcc, INT_SEXT@0x54ebf0, INT_SEXT@0x54ebf0 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 58

## Decompiler AST

Nodes: 227 | Edges: 226

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54ebb8 | — |
| block_1 | BlockNode | B1 | 0x54ebcc | — |
| block_2 | BlockNode | B2 | 0x54ebdc | — |
| block_3 | BlockNode | B3 | 0x54ec34 | — |
| block_4 | BlockNode | B4 | 0x54ebe4 | — |
| block_5 | BlockNode | B5 | 0x54ebec | — |
| block_6 | BlockNode | B6 | 0x54ebfc | — |
| block_7 | BlockNode | B7 | 0x54ec38 | — |
| stmt_0 | StmtNode | assignment | 0x54ebb8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000128, 8) (ram, 0xcc3bf0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54ebc0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001b, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | load | 0x54ebc8 | 2 |
| expr_5 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x54ebc8 | 3 |
| expr_7 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54ebc8 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (ram, 0xcc3bf0, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54ebc8 | 5 |
| expr_11 | ExprNode | (unique, 0x47f00, 8) (ram, 0xcc3bf0, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54ebcc | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x54ebcc | 7 |
| expr_15 | ExprNode | (register, 0x4050, 4) (unique, 0x48000, 4), (register, 0x4050, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x54ebcc | 8 |
| expr_17 | ExprNode | (unique, 0x10000018, 1) (unique, 0x1000001b, 1), (unique, 0x10000019, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x54ebcc | 9 |
| expr_19 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54ebd0 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_22 | StmtNode | store | 0x54ebd4 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x54ebd4 | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x20, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x54ebd4 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000128, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x54ebd8 | 14 |
| expr_29 | ExprNode | None (ram, 0x54ebec, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | store | 0x54ebdc | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x54ebdc | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x25, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x54ebdc | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000128, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x54ebe0 | 18 |
| expr_37 | ExprNode | None (ram, 0x54ec34, 1), (unique, 0x10000018, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x54ebe4 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x54ebe8 | 20 |
| expr_41 | ExprNode | (unique, 0x1000001a, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | load | 0x54ebec | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54ebec | 22 |
| expr_45 | ExprNode | (register, 0x4050, 4) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x54ebec | 23 |
| expr_47 | ExprNode | (unique, 0x10000019, 1) (unique, 0x10000018, 1), (unique, 0x1000001a, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x54ebec | 24 |
| expr_49 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54ebec | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000128, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54ebf0 | 26 |
| expr_53 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x54ebf0 | 27 |
| expr_55 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x54ebf4 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | load | 0x54ebf4 | 29 |
| expr_59 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54ebf8 | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000130, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x54ebf8 | 31 |
| expr_63 | ExprNode | None (ram, 0x54ebcc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x54ebf8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000130, 1) (unique, 0x4b700, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x54ebfc | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x54ec00 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_70 | StmtNode | store | 0x54ec00 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x54ec00 | 36 |
| expr_73 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x43, 4) | — | — |
| stmt_74 | StmtNode | load | 0x54ec04 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x54ec04 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000128, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x54ec08 | 39 |
| expr_79 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x54ec08 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000128, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x54ec08 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x54ec08 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x54ec0c | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | load | 0x54ec0c | 44 |
| expr_89 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x54ec10 | 45 |
| expr_91 | ExprNode | (unique, 0x10000010, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x54ec18 | 46 |
| expr_93 | ExprNode | (unique, 0x1000000d, 1) (unique, 0x10000010, 1), (const, 0x7f, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x54ec18 | 47 |
| expr_95 | ExprNode | (unique, 0x1000000c, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x54ec18 | 48 |
| expr_97 | ExprNode | (unique, 0x74900, 1) (unique, 0x1000000c, 1), (unique, 0x1000000d, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x54ec1c | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_100 | StmtNode | store | 0x54ec1c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x54ec1c | 51 |
| expr_103 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x65, 4) | — | — |
| stmt_104 | StmtNode | load | 0x54ec20 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000005c, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x54ec20 | 53 |
| expr_107 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x54ec24 | 54 |
| expr_109 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x54ec24 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x54ec24 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000128, 8), (const, 0x14, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x54ec2c | 57 |
| expr_115 | ExprNode | (unique, 0x10000131, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_116 | StmtNode | assignment | 0x54ec2c | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (unique, 0x10000131, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x54ec30 | 59 |
| expr_119 | ExprNode | None (ram, 0x54ec38, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x54ec34 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x54ec38 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x54ec38 | 62 |
| expr_125 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_126 | StmtNode | store | 0x54ec50 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006c, 8), (unique, 0x10000139, 8) | — | — |
| stmt_128 | StmtNode | store | 0x54ec50 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000dc, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x54ec50 | 65 |
| expr_131 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x82, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x54ec50 | 66 |
| expr_133 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x84, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x54ec50 | 67 |
| expr_135 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x92e5d8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x54ec50 | 68 |
| expr_137 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x54ec50 | 69 |
| expr_139 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x54ec50 | 70 |
| expr_141 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x54ec50 | 71 |
| expr_143 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4040, 8), (const, 0xd, 8) | — | — |
| stmt_144 | StmtNode | store | 0x54ec50 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e4, 8), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | store | 0x54ec50 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000141, 8), (const, 0xc801, 3) | — | — |
| stmt_148 | StmtNode | assignment | 0x54ec50 | 74 |
| expr_149 | ExprNode | (unique, 0x10000139, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x54ec50 | 75 |
| expr_151 | ExprNode | (unique, 0x10000141, 8) (unique, 0x100000ec, 8) | — | — |
| stmt_152 | StmtNode | store | 0x54ec54 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000149, 8), (const, 0xffff, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x54ec54 | 77 |
| expr_155 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x87, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x54ec54 | 78 |
| expr_157 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x54ec54 | 79 |
| expr_159 | ExprNode | (unique, 0x10000084, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x54ec54 | 80 |
| expr_161 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000084, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x54ec58 | 81 |
| expr_163 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x54ec58 | 82 |
| expr_165 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x1d, 8) | — | — |
| stmt_166 | StmtNode | load | 0x54ec58 | 83 |
| expr_167 | ExprNode | (unique, 0x10000104, 1) (const, 0x1b1, 4), (unique, 0x100000f4, 8) | — | — |
| stmt_168 | StmtNode | load | 0x54ec58 | 84 |
| expr_169 | ExprNode | (unique, 0x10000105, 3) (const, 0x1b1, 4), (unique, 0x10000151, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x54ec58 | 85 |
| expr_171 | ExprNode | (unique, 0x10000151, 8) (unique, 0x100000fc, 8) | — | — |
| stmt_172 | StmtNode | store | 0x54ec5c | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000110, 8), (unique, 0x10000159, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x54ec5c | 87 |
| expr_175 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x8c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x54ec5c | 88 |
| expr_177 | ExprNode | (unique, 0x10000108, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x54ec5c | 89 |
| expr_179 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000108, 8), (const, 0xc, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x54ec5c | 90 |
| expr_181 | ExprNode | (unique, 0x10000118, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x54ec5c | 91 |
| expr_183 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000118, 8), (const, 0xd, 8) | — | — |
| stmt_184 | StmtNode | store | 0x54ec5c | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015a, 8), (unique, 0x10000105, 3) | — | — |
| stmt_186 | StmtNode | assignment | 0x54ec5c | 93 |
| expr_187 | ExprNode | (unique, 0x10000159, 1) (unique, 0x10000104, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x54ec5c | 94 |
| expr_189 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000120, 8) | — | — |
| stmt_190 | StmtNode | load | 0x54ec60 | 95 |
| expr_191 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000162, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x54ec60 | 96 |
| expr_193 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x54ec60 | 97 |
| expr_195 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000a4, 8), (const, 0x14, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x54ec60 | 98 |
| expr_197 | ExprNode | (unique, 0x10000162, 8) (unique, 0xcb00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x54ec64 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_200 | StmtNode | store | 0x54ec68 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4048, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x54ec68 | 101 |
| expr_203 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x92, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x54ec68 | 102 |
| expr_205 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x54ec68 | 103 |
| expr_207 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x54ec68 | 104 |
| expr_209 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000016a, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x54ec68 | 105 |
| expr_211 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x100000bc, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x54ec68 | 106 |
| expr_213 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000172, 8) | — | — |
| stmt_214 | StmtNode | return | 0x54ec6c | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x54ec6c | 108 |
| expr_217 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54ebb8 | (unique, 0x10000128, 8) = copy((ram, 0xcc3bf0, 8)) | (unique, 0x10000128, 8) | (ram, 0xcc3bf0, 8) | inferred |
| 1 | 0x54ebc0 | (unique, 0x1000001b, 1) = copy((const, 0x0, 1)) | (unique, 0x1000001b, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x54ebc8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x54ebc8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 4 | 0x54ebc8 | (unique, 0xef00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcc3bf0, 8), (const, 0x10, 8) | inferred |
| 5 | 0x54ebc8 | (unique, 0x47f00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xcc3bf0, 8), (const, 0x14, 8) | inferred |
| 6 | 0x54ebcc | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 7 | 0x54ebcc | (register, 0x4050, 4) = phi((unique, 0x48000, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x48000, 4), (register, 0x4050, 4) | inferred |
| 8 | 0x54ebcc | (unique, 0x10000018, 1) = phi((unique, 0x1000001b, 1), (unique, 0x10000019, 1)) | (unique, 0x10000018, 1) | (unique, 0x1000001b, 1), (unique, 0x10000019, 1) | inferred |
| 9 | 0x54ebcc | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 10 | 0x54ebd0 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 11 | 0x54ebd4 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 12 | 0x54ebd4 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x20, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x20, 4) | inferred |
| 13 | 0x54ebd4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000128, 8), (const, 0x14, 8) | inferred |
| 14 | 0x54ebd8 | if ((register, 0x108, 1)) goto (ram, 0x54ebec, 1) |  | (ram, 0x54ebec, 1), (register, 0x108, 1) | inferred |
| 15 | 0x54ebdc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 16 | 0x54ebdc | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x25, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x25, 4) | inferred |
| 17 | 0x54ebdc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000128, 8), (const, 0x14, 8) | inferred |
| 18 | 0x54ebe0 | if ((unique, 0x10000018, 1)) goto (ram, 0x54ec34, 1) |  | (ram, 0x54ec34, 1), (unique, 0x10000018, 1) | inferred |
| 19 | 0x54ebe4 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x54ebe8 | (unique, 0x1000001a, 1) = copy((const, 0x1, 1)) | (unique, 0x1000001a, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x54ebec | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x54ebec | (register, 0x4050, 4) = phi((unique, 0x22f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4) | inferred |
| 23 | 0x54ebec | (unique, 0x10000019, 1) = phi((unique, 0x10000018, 1), (unique, 0x1000001a, 1)) | (unique, 0x10000019, 1) | (unique, 0x10000018, 1), (unique, 0x1000001a, 1) | inferred |
| 24 | 0x54ebec | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 25 | 0x54ebec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000128, 8), (const, 0x8, 8) | inferred |
| 26 | 0x54ebf0 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 27 | 0x54ebf0 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 28 | 0x54ebf4 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 29 | 0x54ebf4 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x54ebf8 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000130, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000130, 1) | inferred |
| 31 | 0x54ebf8 | if ((unique, 0x30c00, 1)) goto (ram, 0x54ebcc, 1) |  | (ram, 0x54ebcc, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x54ebf8 | (unique, 0x10000130, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000130, 1) | (unique, 0x4b700, 1) | inferred |
| 33 | 0x54ebfc | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 34 | 0x54ec00 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 35 | 0x54ec00 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 36 | 0x54ec00 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x43, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x43, 4) | inferred |
| 37 | 0x54ec04 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x54ec04 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000128, 8), (const, 0x8, 8) | inferred |
| 39 | 0x54ec08 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x54ec08 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000128, 8), (const, 0x14, 8) | inferred |
| 41 | 0x54ec08 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 42 | 0x54ec08 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 43 | 0x54ec0c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 44 | 0x54ec0c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x54ec10 | (unique, 0x10000010, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x10000010, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 46 | 0x54ec18 | (unique, 0x1000000d, 1) = int_and((unique, 0x10000010, 1), (const, 0x7f, 1)) | (unique, 0x1000000d, 1) | (unique, 0x10000010, 1), (const, 0x7f, 1) | inferred |
| 47 | 0x54ec18 | (unique, 0x1000000c, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x1000000c, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 48 | 0x54ec18 | (unique, 0x74900, 1) = int_or((unique, 0x1000000c, 1), (unique, 0x1000000d, 1)) | (unique, 0x74900, 1) | (unique, 0x1000000c, 1), (unique, 0x1000000d, 1) | inferred |
| 49 | 0x54ec1c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 50 | 0x54ec1c | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 51 | 0x54ec1c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x65, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x65, 4) | inferred |
| 52 | 0x54ec20 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000005c, 8) | exact |
| 53 | 0x54ec20 | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 54 | 0x54ec24 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x54ec24 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 56 | 0x54ec24 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000128, 8), (const, 0x14, 8) | inferred |
| 57 | 0x54ec2c | (unique, 0x10000131, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0x10000131, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 58 | 0x54ec2c | (register, 0x4040, 8) = cast((unique, 0x10000131, 8)) | (register, 0x4040, 8) | (unique, 0x10000131, 8) | inferred |
| 59 | 0x54ec30 | branch((ram, 0x54ec38, 1)) |  | (ram, 0x54ec38, 1) | inferred |
| 60 | 0x54ec34 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x54ec38 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 62 | 0x54ec38 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 63 | 0x54ec50 | *((unique, 0x1000006c, 8)) = (unique, 0x10000139, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006c, 8), (unique, 0x10000139, 8) | exact |
| 64 | 0x54ec50 | *((unique, 0x100000dc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000dc, 8), (const, 0x0, 4) | exact |
| 65 | 0x54ec50 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x82, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x82, 4) | inferred |
| 66 | 0x54ec50 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x84, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x84, 4) | inferred |
| 67 | 0x54ec50 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x92e5d8, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x92e5d8, 8) | inferred |
| 68 | 0x54ec50 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 69 | 0x54ec50 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x100000dc, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 70 | 0x54ec50 | (unique, 0x100000e4, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x100000e4, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 71 | 0x54ec50 | (unique, 0x100000ec, 8) = ptrsub((register, 0x4040, 8), (const, 0xd, 8)) | (unique, 0x100000ec, 8) | (register, 0x4040, 8), (const, 0xd, 8) | inferred |
| 72 | 0x54ec50 | *((unique, 0x100000e4, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e4, 8), (const, 0x0, 1) | exact |
| 73 | 0x54ec50 | *((unique, 0x10000141, 8)) = (const, 0xc801, 3) |  | (const, 0x1b1, 4), (unique, 0x10000141, 8), (const, 0xc801, 3) | exact |
| 74 | 0x54ec50 | (unique, 0x10000139, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000139, 8) | (unique, 0x1000001c, 8) | inferred |
| 75 | 0x54ec50 | (unique, 0x10000141, 8) = cast((unique, 0x100000ec, 8)) | (unique, 0x10000141, 8) | (unique, 0x100000ec, 8) | inferred |
| 76 | 0x54ec54 | *((unique, 0x10000149, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000149, 8), (const, 0xffff, 2) | exact |
| 77 | 0x54ec54 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x87, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x87, 4) | inferred |
| 78 | 0x54ec54 | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 79 | 0x54ec54 | (unique, 0x10000084, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 80 | 0x54ec54 | (unique, 0x10000149, 8) = cast((unique, 0x10000084, 8)) | (unique, 0x10000149, 8) | (unique, 0x10000084, 8) | inferred |
| 81 | 0x54ec58 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 82 | 0x54ec58 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x1d, 8) | inferred |
| 83 | 0x54ec58 | (unique, 0x10000104, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000104, 1) | (const, 0x1b1, 4), (unique, 0x100000f4, 8) | exact |
| 84 | 0x54ec58 | (unique, 0x10000105, 3) = *((const, 0x1b1, 4)) | (unique, 0x10000105, 3) | (const, 0x1b1, 4), (unique, 0x10000151, 8) | exact |
| 85 | 0x54ec58 | (unique, 0x10000151, 8) = cast((unique, 0x100000fc, 8)) | (unique, 0x10000151, 8) | (unique, 0x100000fc, 8) | inferred |
| 86 | 0x54ec5c | *((unique, 0x10000110, 8)) = (unique, 0x10000159, 1) |  | (const, 0x1b1, 4), (unique, 0x10000110, 8), (unique, 0x10000159, 1) | exact |
| 87 | 0x54ec5c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x8c, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x8c, 4) | inferred |
| 88 | 0x54ec5c | (unique, 0x10000108, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000108, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 89 | 0x54ec5c | (unique, 0x10000110, 8) = ptrsub((unique, 0x10000108, 8), (const, 0xc, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000108, 8), (const, 0xc, 8) | inferred |
| 90 | 0x54ec5c | (unique, 0x10000118, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000118, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 91 | 0x54ec5c | (unique, 0x10000120, 8) = ptrsub((unique, 0x10000118, 8), (const, 0xd, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000118, 8), (const, 0xd, 8) | inferred |
| 92 | 0x54ec5c | *((unique, 0x1000015a, 8)) = (unique, 0x10000105, 3) |  | (const, 0x1b1, 4), (unique, 0x1000015a, 8), (unique, 0x10000105, 3) | exact |
| 93 | 0x54ec5c | (unique, 0x10000159, 1) = cast((unique, 0x10000104, 1)) | (unique, 0x10000159, 1) | (unique, 0x10000104, 1) | inferred |
| 94 | 0x54ec5c | (unique, 0x1000015a, 8) = cast((unique, 0x10000120, 8)) | (unique, 0x1000015a, 8) | (unique, 0x10000120, 8) | inferred |
| 95 | 0x54ec60 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000162, 8) | exact |
| 96 | 0x54ec60 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x54ec60 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x14, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000a4, 8), (const, 0x14, 8) | inferred |
| 98 | 0x54ec60 | (unique, 0x10000162, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000162, 8) | (unique, 0xcb00, 8) | inferred |
| 99 | 0x54ec64 | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 100 | 0x54ec68 | *((unique, 0xcb00, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4048, 8) | exact |
| 101 | 0x54ec68 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x92, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x92, 4) | inferred |
| 102 | 0x54ec68 | (unique, 0x100000b4, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000b4, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 103 | 0x54ec68 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 104 | 0x54ec68 | (unique, 0x10000172, 8) = (unique, 0x1000016a, 8) + (const, 0x4, 8) | (unique, 0x10000172, 8) | (unique, 0x1000016a, 8), (const, 0x4, 8) | exact |
| 105 | 0x54ec68 | (unique, 0x1000016a, 8) = cast((unique, 0x100000bc, 8)) | (unique, 0x1000016a, 8) | (unique, 0x100000bc, 8) | inferred |
| 106 | 0x54ec68 | (unique, 0xcb00, 8) = cast((unique, 0x10000172, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000172, 8) | inferred |
| 107 | 0x54ec6c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 108 | 0x54ec6c | (ram, 0xcc3bf0, 8) = copy((ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x54ebb8\n0x54ebc8"]
    BB1["Block 1\n0x54ebcc\n0x54ebd8"]
    BB2["Block 2\n0x54ebdc\n0x54ebe0"]
    BB3["Block 3\n0x54ec34\n0x54ec34"]
    BB4["Block 4\n0x54ebe4\n0x54ebe8"]
    BB5["Block 5\n0x54ebec\n0x54ebf8"]
    BB6["Block 6\n0x54ebfc\n0x54ec30"]
    BB7["Block 7\n0x54ec38\n0x54ec6c"]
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
| 0 | 0x54ebb8 | 0x54ebc8 | 0 | 1 |
| 1 | 0x54ebcc | 0x54ebd8 | 2 | 2 |
| 2 | 0x54ebdc | 0x54ebe0 | 1 | 2 |
| 3 | 0x54ec34 | 0x54ec34 | 1 | 1 |
| 4 | 0x54ebe4 | 0x54ebe8 | 1 | 1 |
| 5 | 0x54ebec | 0x54ebf8 | 2 | 2 |
| 6 | 0x54ebfc | 0x54ec30 | 1 | 1 |
| 7 | 0x54ec38 | 0x54ec6c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x54ebb8\n0x54ebcb"]
    BB1["Block 1\n0x54ebcc\n0x54ebdb"]
    BB2["Block 2\n0x54ebdc\n0x54ebe3"]
    BB3["Block 3\n0x54ebe4\n0x54ebeb"]
    BB4["Block 4\n0x54ebec\n0x54ebfb"]
    BB5["Block 5\n0x54ebfc\n0x54ec33"]
    BB6["Block 6\n0x54ec34\n0x54ec37"]
    BB7["Block 7\n0x54ec38\n0x54ec6f"]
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
| 0 | 0x54ebb8 | 0x54ebcb | 5 |
| 1 | 0x54ebcc | 0x54ebdb | 4 |
| 2 | 0x54ebdc | 0x54ebe3 | 2 |
| 3 | 0x54ebe4 | 0x54ebeb | 2 |
| 4 | 0x54ebec | 0x54ebfb | 4 |
| 5 | 0x54ebfc | 0x54ec33 | 14 |
| 6 | 0x54ec34 | 0x54ec37 | 1 |
| 7 | 0x54ec38 | 0x54ec6f | 14 |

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
| parameter | this | CEventFireNearby * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x1000006c, 8) |
| global_write | addr: (unique, 0x100000dc, 8) |
| global_write | addr: (unique, 0x100000e4, 8) |
| global_write | addr: (unique, 0x10000141, 8) |
| global_write | addr: (unique, 0x10000149, 8) |
| global_write | addr: (unique, 0x10000110, 8) |
| global_write | addr: (unique, 0x1000015a, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875048` | — | — | INDIRECTION | No | Yes |
| `0x8c1fb0` | — | — | DATA | No | Yes |
| `0x92e660` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CEventFireNearby::CloneEditable | CEventFireNearby | DATA | Yes | Yes |

## Class Context: `CEventFireNearby`

```mermaid
classDiagram
    class CEventFireNearby {
        CEventEditableResponse super_CEventEditableResponse
        CVector m_vFirePos
        CEventFireNearby()
        CEventFireNearby()
        virtual ~CEventFireNearby()
        virtual AffectsPed()
        virtual TakesPriorityOver()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e5c8`
