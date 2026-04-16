# Function: `Clone`

> **Qualified Name:** `CEventSexyVehicle::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54da2c` |
| **Signature** | `CEvent * Clone(CEventSexyVehicle * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventSexyVehicle` |
| **Class** | `CEventSexyVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x54da2c` .. `0x54daf3` |

## Function Metadata

**Comment:**

Events.h:1185
DWARF DIE: 7c42f3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEvent * Clone(CEventSexyVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54da2c
 * Qualified namespace: CEventSexyVehicle
 * Class / struct (namespace): CEventSexyVehicle
 * Signature: CEvent * Clone(CEventSexyVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: CEvent * | CEvent
 * TYPE: byte | byte
 * TYPE: CEventPool * | CEventPool
 * TYPE: bool | bool
 * TYPE: CEventSexyVehicle * | CEventSexyVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:1185
   DWARF DIE: 7c42f3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEvent * Clone(CEventSexyVehicle * this) */

CEvent * __thiscall CEventSexyVehicle::Clone(CEventSexyVehicle *this)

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
        goto LAB_0054dab8;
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
LAB_0054dab8:
  this_00 = this->m_pSexyVehicle;
                    /* Begin: inline void CEventSexyVehicle(CEventSexyVehicle * this, CVehicle *
                       pSexyVehicle)
                       Begin: inline void CEvent(CEvent * this) */
  pCVar6->m_iAccumulatedTime = 0;
  pCVar6->m_bIsPersistent = false;
  pCVar6->_vptr_CEvent = (_func_int **)&PTR__CEventSexyVehicle_0092d878;
  pCVar6[1]._vptr_CEvent = (_func_int **)this_00;
  if (this_00 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_00,(CEntity **)(pCVar6 + 1));
  }
  return pCVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54da2c` | **COPY** | `(unique, 0x100000ae, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |
| 1 | `0x54da40` | **COPY** | `(unique, 0x10000024, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x54da48` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x54da48` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4 | `0x54da48` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x54da48` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54da4c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 7 | `0x54da4c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48000, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x54da4c` | **MULTIEQUAL** | `(unique, 0x10000021, 1)` | `(unique, 0x10000024, 1), (unique, 0x10000022, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x54da4c` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x54da50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 11 | `0x54da54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 12 | `0x54da54` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x54da54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ae, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54da58` | **CBRANCH** | `` | `(ram, 0x54da6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x54da5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x54da5c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x54da5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ae, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x54da60` | **CBRANCH** | `` | `(ram, 0x54dab4, 1), (unique, 0x10000021, 1)` | Conditional branch based on boolean condition |
| 19 | `0x54da64` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x54da68` | **COPY** | `(unique, 0x10000023, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x54da6c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x54da6c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x54da6c` | **MULTIEQUAL** | `(unique, 0x10000022, 1)` | `(unique, 0x10000021, 1), (unique, 0x10000023, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x54da6c` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x54da6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x54da70` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x54da70` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x54da74` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x54da74` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x54da78` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100000b6, 1)` | Signed integer less-than (<) |
| 31 | `0x54da78` | **CBRANCH** | `` | `(ram, 0x54da4c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x54da78` | **CAST** | `(unique, 0x100000b6, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 33 | `0x54da7c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 34 | `0x54da80` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x54da80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 36 | `0x54da80` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x54da84` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x54da84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x54da88` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x54da88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ae, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x54da88` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x54da88` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x54da8c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x54da8c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x54da90` | **INT_ADD** | `(unique, 0x10000019, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 46 | `0x54da98` | **INT_AND** | `(unique, 0x10000016, 1)` | `(unique, 0x10000019, 1), (const, 0x7f, 1)` | Bitwise AND |
| 47 | `0x54da98` | **INT_AND** | `(unique, 0x10000015, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 48 | `0x54da98` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x10000015, 1), (unique, 0x10000016, 1)` | Bitwise OR |
| 49 | `0x54da9c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x54da9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 51 | `0x54da9c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x54daa0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000066, 8)` | Load value from memory address |
| 53 | `0x54daa0` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x54daa4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x54daa4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x54daa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ae, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x54daac` | **PTRADD** | `(unique, 0x100000b7, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x54daac` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100000b7, 8)` | Type cast without changing bit representation |
| 59 | `0x54dab0` | **BRANCH** | `` | `(ram, 0x54dab8, 1)` | Unconditional jump to target address |
| 60 | `0x54dab4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x54dab8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x54dab8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x54dab8` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x54dab8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x54dabc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 66 | `0x54dabc` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x54dabc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x54dac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 69 | `0x54dac0` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x54dac0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x54dad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008e, 8), (unique, 0x100000bf, 8)` | Store value to memory address |
| 72 | `0x54dad4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x54dad4` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x92d878, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x54dad4` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x54dad4` | **CAST** | `(unique, 0x100000bf, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 76 | `0x54dad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009e, 8), (unique, 0x100000c7, 8)` | Store value to memory address |
| 77 | `0x54dad8` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x54dad8` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x54dad8` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x54dad8` | **CAST** | `(unique, 0x100000c7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 81 | `0x54dadc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 82 | `0x54dadc` | **CBRANCH** | `` | `(ram, 0x54dae4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 83 | `0x54dae0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000cf, 8), (unique, 0x100000d7, 8)` | Direct function call |
| 84 | `0x54dae0` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x54dae0` | **CAST** | `(unique, 0x100000cf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 86 | `0x54dae0` | **CAST** | `(unique, 0x100000d7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 87 | `0x54dae4` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x54dae8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 89 | `0x54daf0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 90 | `0x54daf0` | **COPY** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |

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
| iVar5 | (unique, 0x22f00, 4) | ? | — | 34 | 319 | 285 |
| iVar5 | (unique, 0x48000, 4) | ? | — | 27 | 318 | 291 |
| iVar5 | (register, 0x4050, 4) | ? | — | 34 | 318 | 284 |
| iVar5 | (register, 0x4050, 4) | ? | — | 318 | 388 | 70 |
| iVar5 | (register, 0x4050, 4) | ? | — | 319 | 320 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 128 | 396 | 268 |
| pCVar6 | (register, 0x4098, 8) | ? | — | 162 | 384 | 222 |
| pCVar6 | (register, 0x4098, 8) | ? | — | 308 | 393 | 85 |
| pCVar6 | (register, 0x4098, 8) | ? | — | 168 | 308 | 140 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 93 | 109 | 16 |
| bVar2 | (unique, 0x4b700, 1) | ? | — | 69 | 392 | 323 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 24 | 42 | 18 |
| pCVar4 | (unique, 0x100000ae, 8) | ? | — | 373 | 391 | 18 |
| bVar3 | (unique, 0x10000021, 1) | ? | — | 58 | 352 | 294 |
| bVar3 | (unique, 0x10000022, 1) | ? | — | 351 | 352 | 1 |
| bVar3 | (unique, 0x10000023, 1) | ? | — | 352 | 353 | 1 |
| bVar3 | (unique, 0x10000024, 1) | ? | — | 351 | 354 | 3 |
| this | (register, 0x4000, 8) | ? | — | 380 | 380 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventSexyVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CVehicle * | (register, 0x4000, 8) |
| this | CEventSexyVehicle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar5 | (register, 0x4050, 4) | 0x54da4c | INT_ADD@0x54da4c |
| iVar5 | (register, 0x4050, 4) | 0x54da6c | MULTIEQUAL@0x54da4c, INT_SEXT@0x54da70, INT_SEXT@0x54da70 |
| pCVar6 | (register, 0x4098, 8) | 0x54dab8 | PTRSUB@0x54dabc, PTRSUB@0x54dac0, PTRSUB@0x54dad4, PTRADD@0x54dad8, COPY@0x54dae8 |
| bVar3 | (unique, 0x10000021, 1) | 0x54da4c | CBRANCH@0x54da60, MULTIEQUAL@0x54da6c |
| bVar3 | (unique, 0x10000022, 1) | 0x54da6c | MULTIEQUAL@0x54da4c |

### SSA Def-Use Graph

Nodes: 18 | Edges: 54

## Decompiler AST

Nodes: 193 | Edges: 192

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54da2c | — |
| block_1 | BlockNode | B1 | 0x54da4c | — |
| block_2 | BlockNode | B2 | 0x54da5c | — |
| block_3 | BlockNode | B3 | 0x54dab4 | — |
| block_4 | BlockNode | B4 | 0x54da64 | — |
| block_5 | BlockNode | B5 | 0x54da6c | — |
| block_6 | BlockNode | B6 | 0x54da7c | — |
| block_7 | BlockNode | B7 | 0x54dab8 | — |
| block_8 | BlockNode | B8 | 0x54dae0 | — |
| block_9 | BlockNode | B9 | 0x54dae4 | — |
| stmt_0 | StmtNode | assignment | 0x54da2c | 0 |
| expr_1 | ExprNode | (unique, 0x100000ae, 8) (ram, 0xcc3bf0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54da40 | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | load | 0x54da48 | 2 |
| expr_5 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x54da48 | 3 |
| expr_7 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54da48 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (ram, 0xcc3bf0, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54da48 | 5 |
| expr_11 | ExprNode | (unique, 0x47f00, 8) (ram, 0xcc3bf0, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54da4c | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x54da4c | 7 |
| expr_15 | ExprNode | (register, 0x4050, 4) (unique, 0x48000, 4), (register, 0x4050, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x54da4c | 8 |
| expr_17 | ExprNode | (unique, 0x10000021, 1) (unique, 0x10000024, 1), (unique, 0x10000022, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x54da4c | 9 |
| expr_19 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54da50 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_22 | StmtNode | store | 0x54da54 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x54da54 | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x30, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x54da54 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ae, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x54da58 | 14 |
| expr_29 | ExprNode | None (ram, 0x54da6c, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | store | 0x54da5c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x54da5c | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x35, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x54da5c | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ae, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x54da60 | 18 |
| expr_37 | ExprNode | None (ram, 0x54dab4, 1), (unique, 0x10000021, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x54da64 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x54da68 | 20 |
| expr_41 | ExprNode | (unique, 0x10000023, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | load | 0x54da6c | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54da6c | 22 |
| expr_45 | ExprNode | (register, 0x4050, 4) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x54da6c | 23 |
| expr_47 | ExprNode | (unique, 0x10000022, 1) (unique, 0x10000021, 1), (unique, 0x10000023, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x54da6c | 24 |
| expr_49 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54da6c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ae, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54da70 | 26 |
| expr_53 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x54da70 | 27 |
| expr_55 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x54da74 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | load | 0x54da74 | 29 |
| expr_59 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54da78 | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100000b6, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x54da78 | 31 |
| expr_63 | ExprNode | None (ram, 0x54da4c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x54da78 | 32 |
| expr_65 | ExprNode | (unique, 0x100000b6, 1) (unique, 0x4b700, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x54da7c | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x54da80 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_70 | StmtNode | store | 0x54da80 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x54da80 | 36 |
| expr_73 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x53, 4) | — | — |
| stmt_74 | StmtNode | load | 0x54da84 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x54da84 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ae, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x54da88 | 39 |
| expr_79 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x54da88 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ae, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x54da88 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x54da88 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x54da8c | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | load | 0x54da8c | 44 |
| expr_89 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x54da90 | 45 |
| expr_91 | ExprNode | (unique, 0x10000019, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x54da98 | 46 |
| expr_93 | ExprNode | (unique, 0x10000016, 1) (unique, 0x10000019, 1), (const, 0x7f, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x54da98 | 47 |
| expr_95 | ExprNode | (unique, 0x10000015, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x54da98 | 48 |
| expr_97 | ExprNode | (unique, 0x74900, 1) (unique, 0x10000015, 1), (unique, 0x10000016, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x54da9c | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_100 | StmtNode | store | 0x54da9c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x54da9c | 51 |
| expr_103 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x75, 4) | — | — |
| stmt_104 | StmtNode | load | 0x54daa0 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000066, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x54daa0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000066, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x54daa4 | 54 |
| expr_109 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x54daa4 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x54daa4 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ae, 8), (const, 0x14, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x54daac | 57 |
| expr_115 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_116 | StmtNode | assignment | 0x54daac | 58 |
| expr_117 | ExprNode | (register, 0x4098, 8) (unique, 0x100000b7, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x54dab0 | 59 |
| expr_119 | ExprNode | None (ram, 0x54dab8, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x54dab4 | 60 |
| expr_121 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | load | 0x54dab8 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x54dab8 | 62 |
| expr_125 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x54dab8 | 63 |
| expr_127 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x54dab8 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | store | 0x54dabc | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x54dabc | 66 |
| expr_133 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x83, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x54dabc | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | store | 0x54dac0 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x54dac0 | 69 |
| expr_139 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x87, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x54dac0 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0xc, 8) | — | — |
| stmt_142 | StmtNode | store | 0x54dad4 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008e, 8), (unique, 0x100000bf, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x54dad4 | 72 |
| expr_145 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x94, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x54dad4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x92d878, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x54dad4 | 74 |
| expr_149 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x54dad4 | 75 |
| expr_151 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x10000026, 8) | — | — |
| stmt_152 | StmtNode | store | 0x54dad8 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009e, 8), (unique, 0x100000c7, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x54dad8 | 77 |
| expr_155 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x97, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x54dad8 | 78 |
| expr_157 | ExprNode | (register, 0x4008, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x54dad8 | 79 |
| expr_159 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x54dad8 | 80 |
| expr_161 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x54dadc | 81 |
| expr_163 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x54dadc | 82 |
| expr_165 | ExprNode | None (ram, 0x54dae4, 1), (unique, 0x31600, 1) | — | — |
| stmt_166 | StmtNode | call | 0x54dae0 | 83 |
| expr_167 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000cf, 8), (unique, 0x100000d7, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x54dae0 | 84 |
| expr_169 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x9b, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x54dae0 | 85 |
| expr_171 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x54dae0 | 86 |
| expr_173 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4008, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x54dae4 | 87 |
| expr_175 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x54dae8 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_178 | StmtNode | return | 0x54daf0 | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x54daf0 | 90 |
| expr_181 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54da2c | (unique, 0x100000ae, 8) = copy((ram, 0xcc3bf0, 8)) | (unique, 0x100000ae, 8) | (ram, 0xcc3bf0, 8) | inferred |
| 1 | 0x54da40 | (unique, 0x10000024, 1) = copy((const, 0x0, 1)) | (unique, 0x10000024, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x54da48 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x54da48 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 4 | 0x54da48 | (unique, 0xef00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcc3bf0, 8), (const, 0x10, 8) | inferred |
| 5 | 0x54da48 | (unique, 0x47f00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xcc3bf0, 8), (const, 0x14, 8) | inferred |
| 6 | 0x54da4c | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 7 | 0x54da4c | (register, 0x4050, 4) = phi((unique, 0x48000, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x48000, 4), (register, 0x4050, 4) | inferred |
| 8 | 0x54da4c | (unique, 0x10000021, 1) = phi((unique, 0x10000024, 1), (unique, 0x10000022, 1)) | (unique, 0x10000021, 1) | (unique, 0x10000024, 1), (unique, 0x10000022, 1) | inferred |
| 9 | 0x54da4c | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 10 | 0x54da50 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 11 | 0x54da54 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 12 | 0x54da54 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x30, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x30, 4) | inferred |
| 13 | 0x54da54 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ae, 8), (const, 0x14, 8) | inferred |
| 14 | 0x54da58 | if ((register, 0x108, 1)) goto (ram, 0x54da6c, 1) |  | (ram, 0x54da6c, 1), (register, 0x108, 1) | inferred |
| 15 | 0x54da5c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 16 | 0x54da5c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x35, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x35, 4) | inferred |
| 17 | 0x54da5c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ae, 8), (const, 0x14, 8) | inferred |
| 18 | 0x54da60 | if ((unique, 0x10000021, 1)) goto (ram, 0x54dab4, 1) |  | (ram, 0x54dab4, 1), (unique, 0x10000021, 1) | inferred |
| 19 | 0x54da64 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x54da68 | (unique, 0x10000023, 1) = copy((const, 0x1, 1)) | (unique, 0x10000023, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x54da6c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x54da6c | (register, 0x4050, 4) = phi((unique, 0x22f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4) | inferred |
| 23 | 0x54da6c | (unique, 0x10000022, 1) = phi((unique, 0x10000021, 1), (unique, 0x10000023, 1)) | (unique, 0x10000022, 1) | (unique, 0x10000021, 1), (unique, 0x10000023, 1) | inferred |
| 24 | 0x54da6c | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 25 | 0x54da6c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ae, 8), (const, 0x8, 8) | inferred |
| 26 | 0x54da70 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 27 | 0x54da70 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 28 | 0x54da74 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 29 | 0x54da74 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x54da78 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100000b6, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100000b6, 1) | inferred |
| 31 | 0x54da78 | if ((unique, 0x30c00, 1)) goto (ram, 0x54da4c, 1) |  | (ram, 0x54da4c, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x54da78 | (unique, 0x100000b6, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100000b6, 1) | (unique, 0x4b700, 1) | inferred |
| 33 | 0x54da7c | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 34 | 0x54da80 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 35 | 0x54da80 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 36 | 0x54da80 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x53, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x53, 4) | inferred |
| 37 | 0x54da84 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x54da84 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ae, 8), (const, 0x8, 8) | inferred |
| 39 | 0x54da88 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x54da88 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ae, 8), (const, 0x14, 8) | inferred |
| 41 | 0x54da88 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 42 | 0x54da88 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 43 | 0x54da8c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 44 | 0x54da8c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x54da90 | (unique, 0x10000019, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x10000019, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 46 | 0x54da98 | (unique, 0x10000016, 1) = int_and((unique, 0x10000019, 1), (const, 0x7f, 1)) | (unique, 0x10000016, 1) | (unique, 0x10000019, 1), (const, 0x7f, 1) | inferred |
| 47 | 0x54da98 | (unique, 0x10000015, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x10000015, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 48 | 0x54da98 | (unique, 0x74900, 1) = int_or((unique, 0x10000015, 1), (unique, 0x10000016, 1)) | (unique, 0x74900, 1) | (unique, 0x10000015, 1), (unique, 0x10000016, 1) | inferred |
| 49 | 0x54da9c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 50 | 0x54da9c | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 51 | 0x54da9c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x75, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x75, 4) | inferred |
| 52 | 0x54daa0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000066, 8) | exact |
| 53 | 0x54daa0 | (unique, 0x10000066, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 54 | 0x54daa4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x54daa4 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 56 | 0x54daa4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ae, 8), (const, 0x14, 8) | inferred |
| 57 | 0x54daac | (unique, 0x100000b7, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0x100000b7, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 58 | 0x54daac | (register, 0x4098, 8) = cast((unique, 0x100000b7, 8)) | (register, 0x4098, 8) | (unique, 0x100000b7, 8) | inferred |
| 59 | 0x54dab0 | branch((ram, 0x54dab8, 1)) |  | (ram, 0x54dab8, 1) | inferred |
| 60 | 0x54dab4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x54dab8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x54dab8 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 63 | 0x54dab8 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 64 | 0x54dab8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 65 | 0x54dabc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 66 | 0x54dabc | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x83, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x83, 4) | inferred |
| 67 | 0x54dabc | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 68 | 0x54dac0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 69 | 0x54dac0 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x87, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x87, 4) | inferred |
| 70 | 0x54dac0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0xc, 8) | inferred |
| 71 | 0x54dad4 | *((unique, 0x1000008e, 8)) = (unique, 0x100000bf, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008e, 8), (unique, 0x100000bf, 8) | exact |
| 72 | 0x54dad4 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x94, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x94, 4) | inferred |
| 73 | 0x54dad4 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x92d878, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x92d878, 8) | inferred |
| 74 | 0x54dad4 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 75 | 0x54dad4 | (unique, 0x100000bf, 8) = cast((unique, 0x10000026, 8)) | (unique, 0x100000bf, 8) | (unique, 0x10000026, 8) | inferred |
| 76 | 0x54dad8 | *((unique, 0x1000009e, 8)) = (unique, 0x100000c7, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009e, 8), (unique, 0x100000c7, 8) | exact |
| 77 | 0x54dad8 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x97, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x97, 4) | inferred |
| 78 | 0x54dad8 | (register, 0x4008, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 79 | 0x54dad8 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 80 | 0x54dad8 | (unique, 0x100000c7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c7, 8) | (register, 0x4000, 8) | inferred |
| 81 | 0x54dadc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x54dadc | if ((unique, 0x31600, 1)) goto (ram, 0x54dae4, 1) |  | (ram, 0x54dae4, 1), (unique, 0x31600, 1) | inferred |
| 83 | 0x54dae0 | (ram, 0x325aa0, 8)((unique, 0x100000cf, 8), (unique, 0x100000d7, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000cf, 8), (unique, 0x100000d7, 8) | inferred |
| 84 | 0x54dae0 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x9b, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x9b, 4) | inferred |
| 85 | 0x54dae0 | (unique, 0x100000cf, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000cf, 8) | (register, 0x4000, 8) | inferred |
| 86 | 0x54dae0 | (unique, 0x100000d7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000d7, 8) | (register, 0x4008, 8) | inferred |
| 87 | 0x54dae4 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 88 | 0x54dae8 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 89 | 0x54daf0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 90 | 0x54daf0 | (ram, 0xcc3bf0, 8) = copy((ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x54da2c\n0x54da48"]
    BB1["Block 1\n0x54da4c\n0x54da58"]
    BB2["Block 2\n0x54da5c\n0x54da60"]
    BB3["Block 3\n0x54dab4\n0x54dab4"]
    BB4["Block 4\n0x54da64\n0x54da68"]
    BB5["Block 5\n0x54da6c\n0x54da78"]
    BB6["Block 6\n0x54da7c\n0x54dab0"]
    BB7["Block 7\n0x54dab8\n0x54dadc"]
    BB8["Block 8\n0x54dae0\n0x54dae0"]
    BB9["Block 9\n0x54dae4\n0x54daf0"]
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
| 0 | 0x54da2c | 0x54da48 | 0 | 1 |
| 1 | 0x54da4c | 0x54da58 | 2 | 2 |
| 2 | 0x54da5c | 0x54da60 | 1 | 2 |
| 3 | 0x54dab4 | 0x54dab4 | 1 | 1 |
| 4 | 0x54da64 | 0x54da68 | 1 | 1 |
| 5 | 0x54da6c | 0x54da78 | 2 | 2 |
| 6 | 0x54da7c | 0x54dab0 | 1 | 1 |
| 7 | 0x54dab8 | 0x54dadc | 2 | 2 |
| 8 | 0x54dae0 | 0x54dae0 | 1 | 1 |
| 9 | 0x54dae4 | 0x54daf0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x54da2c\n0x54da4b"]
    BB1["Block 1\n0x54da4c\n0x54da5b"]
    BB2["Block 2\n0x54da5c\n0x54da63"]
    BB3["Block 3\n0x54da64\n0x54da6b"]
    BB4["Block 4\n0x54da6c\n0x54da7b"]
    BB5["Block 5\n0x54da7c\n0x54dab3"]
    BB6["Block 6\n0x54dab4\n0x54dab7"]
    BB7["Block 7\n0x54dab8\n0x54dadf"]
    BB8["Block 8\n0x54dae0\n0x54dae3"]
    BB9["Block 9\n0x54dae4\n0x54daf3"]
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
| 0 | 0x54da2c | 0x54da4b | 8 |
| 1 | 0x54da4c | 0x54da5b | 4 |
| 2 | 0x54da5c | 0x54da63 | 2 |
| 3 | 0x54da64 | 0x54da6b | 2 |
| 4 | 0x54da6c | 0x54da7b | 4 |
| 5 | 0x54da7c | 0x54dab3 | 14 |
| 6 | 0x54dab4 | 0x54dab7 | 1 |
| 7 | 0x54dab8 | 0x54dadf | 10 |
| 8 | 0x54dae0 | 0x54dae3 | 1 |
| 9 | 0x54dae4 | 0x54daf3 | 4 |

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
| parameter | this | CEventSexyVehicle * |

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
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x54dae0` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874d90` | — | — | INDIRECTION | No | Yes |
| `0x8c1718` | — | — | DATA | No | Yes |
| `0x92d8a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventSexyVehicle::Clone | CEventSexyVehicle | WRITE | Yes | Yes |

## Class Context: `CEventSexyVehicle`

```mermaid
classDiagram
    class CEventSexyVehicle {
        CEvent super_CEvent
        CVehicle * m_pSexyVehicle
        CEventSexyVehicle()
        ~CEventSexyVehicle()
        CEventSexyVehicle()
        virtual ~CEventSexyVehicle()
        virtual ~CEventSexyVehicle()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d868`
