# Function: `CloneEditable`

> **Qualified Name:** `CEventVehicleOnFire::CloneEditable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54e390` |
| **Signature** | `CEvent * CloneEditable(CEventVehicleOnFire * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventVehicleOnFire` |
| **Class** | `CEventVehicleOnFire` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x54e390` .. `0x54e45f` |

## Function Metadata

**Comment:**

Events.h:2118
DWARF DIE: 7c5640
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEvent * CloneEditable(CEventVehicleOnFire * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54e390
 * Qualified namespace: CEventVehicleOnFire
 * Class / struct (namespace): CEventVehicleOnFire
 * Signature: CEvent * CloneEditable(CEventVehicleOnFire * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CEventPool * | CEventPool
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: CEventVehicleOnFire * | CEventVehicleOnFire
 * TYPE: CEvent * | CEvent
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:2118
   DWARF DIE: 7c5640
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEvent * CloneEditable(CEventVehicleOnFire * this) */

CEvent * __thiscall CEventVehicleOnFire::CloneEditable(CEventVehicleOnFire *this)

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
        goto LAB_0054e41c;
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
LAB_0054e41c:
                    /* Begin: inline void CEventVehicleOnFire(CEventVehicleOnFire * this, CVehicle *
                       pVehicleOnFire) */
  this_00 = this->m_pVehicleOnFire;
                    /* Begin: inline void CEventEditableResponse(CEventEditableResponse * this)
                       Begin: inline void CEvent(CEvent * this) */
  pCVar6->_vptr_CEvent = (_func_int **)&PTR__CEventVehicleOnFire_0092dfc0;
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
| 0 | `0x54e390` | **COPY** | `(unique, 0x100000ce, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |
| 1 | `0x54e3a4` | **COPY** | `(unique, 0x10000024, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x54e3ac` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x54e3ac` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4 | `0x54e3ac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x54e3ac` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54e3b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 7 | `0x54e3b0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48000, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x54e3b0` | **MULTIEQUAL** | `(unique, 0x10000021, 1)` | `(unique, 0x10000024, 1), (unique, 0x10000022, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x54e3b0` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x54e3b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 11 | `0x54e3b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 12 | `0x54e3b8` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x54e3b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ce, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54e3bc` | **CBRANCH** | `` | `(ram, 0x54e3d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x54e3c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x54e3c0` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x54e3c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ce, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x54e3c4` | **CBRANCH** | `` | `(ram, 0x54e418, 1), (unique, 0x10000021, 1)` | Conditional branch based on boolean condition |
| 19 | `0x54e3c8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x54e3cc` | **COPY** | `(unique, 0x10000023, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x54e3d0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x54e3d0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x54e3d0` | **MULTIEQUAL** | `(unique, 0x10000022, 1)` | `(unique, 0x10000021, 1), (unique, 0x10000023, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x54e3d0` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x54e3d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x54e3d4` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x54e3d4` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x54e3d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x54e3d8` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x54e3dc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100000d6, 1)` | Signed integer less-than (<) |
| 31 | `0x54e3dc` | **CBRANCH** | `` | `(ram, 0x54e3b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x54e3dc` | **CAST** | `(unique, 0x100000d6, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 33 | `0x54e3e0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 34 | `0x54e3e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x54e3e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 36 | `0x54e3e4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x54e3e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x54e3e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x54e3ec` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x54e3ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ce, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x54e3ec` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x54e3ec` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x54e3f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x54e3f0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x54e3f4` | **INT_ADD** | `(unique, 0x10000019, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 46 | `0x54e3fc` | **INT_AND** | `(unique, 0x10000016, 1)` | `(unique, 0x10000019, 1), (const, 0x7f, 1)` | Bitwise AND |
| 47 | `0x54e3fc` | **INT_AND** | `(unique, 0x10000015, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 48 | `0x54e3fc` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x10000015, 1), (unique, 0x10000016, 1)` | Bitwise OR |
| 49 | `0x54e400` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x54e400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 51 | `0x54e400` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x54e404` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000066, 8)` | Load value from memory address |
| 53 | `0x54e404` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x54e408` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x54e408` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x54e408` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ce, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x54e410` | **PTRADD** | `(unique, 0x100000d7, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x54e410` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100000d7, 8)` | Type cast without changing bit representation |
| 59 | `0x54e414` | **BRANCH** | `` | `(ram, 0x54e41c, 1)` | Unconditional jump to target address |
| 60 | `0x54e418` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x54e41c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x54e41c` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x54e420` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x54e420` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x54e438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007e, 8), (unique, 0x100000df, 8)` | Store value to memory address |
| 66 | `0x54e438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b6, 8), (const, 0x0, 4)` | Store value to memory address |
| 67 | `0x54e438` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x54e438` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x54e438` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x92dfc0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x54e438` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x54e438` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x54e438` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4098, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x54e438` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4098, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x54e438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000be, 8), (const, 0x0, 1)` | Store value to memory address |
| 75 | `0x54e438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e7, 8), (const, 0xc801, 3)` | Store value to memory address |
| 76 | `0x54e438` | **CAST** | `(unique, 0x100000df, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 77 | `0x54e438` | **CAST** | `(unique, 0x100000e7, 8)` | `(unique, 0x100000c6, 8)` | Type cast without changing bit representation |
| 78 | `0x54e440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ef, 8), (const, 0xffff, 2)` | Store value to memory address |
| 79 | `0x54e440` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x54e440` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x54e440` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x54e440` | **CAST** | `(unique, 0x100000ef, 8)` | `(unique, 0x10000096, 8)` | Type cast without changing bit representation |
| 83 | `0x54e444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f7, 8), (register, 0x4000, 8)` | Store value to memory address |
| 84 | `0x54e444` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x54e444` | **PTRADD** | `(unique, 0x1000009e, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x54e444` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000009e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x54e444` | **CAST** | `(unique, 0x100000f7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 88 | `0x54e448` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 89 | `0x54e448` | **CBRANCH** | `` | `(ram, 0x54e450, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 90 | `0x54e44c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000ff, 8), (unique, 0x10000107, 8)` | Direct function call |
| 91 | `0x54e44c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x54e44c` | **CAST** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 93 | `0x54e44c` | **CAST** | `(unique, 0x10000107, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 94 | `0x54e450` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x54e454` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 96 | `0x54e45c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 97 | `0x54e45c` | **COPY** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |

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
| pCVar4 | (unique, 0x100000ce, 8) | ? | — | 381 | 405 | 24 |
| bVar3 | (unique, 0x10000021, 1) | ? | — | 58 | 360 | 302 |
| bVar3 | (unique, 0x10000022, 1) | ? | — | 359 | 360 | 1 |
| bVar3 | (unique, 0x10000023, 1) | ? | — | 360 | 361 | 1 |
| bVar3 | (unique, 0x10000024, 1) | ? | — | 359 | 362 | 3 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 93 | 109 | 16 |
| bVar2 | (unique, 0x4b700, 1) | ? | — | 69 | 406 | 337 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 24 | 42 | 18 |
| this | (register, 0x4000, 8) | ? | — | 388 | 388 | 0 |
| pCVar6 | (register, 0x4098, 8) | ? | — | 168 | 402 | 234 |
| pCVar6 | (register, 0x4098, 8) | ? | — | 315 | 407 | 92 |
| pCVar6 | (register, 0x4098, 8) | ? | — | 174 | 315 | 141 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 34 | 326 | 292 |
| iVar5 | (unique, 0x48000, 4) | ? | — | 27 | 325 | 298 |
| iVar5 | (register, 0x4050, 4) | ? | — | 34 | 325 | 291 |
| iVar5 | (register, 0x4050, 4) | ? | — | 325 | 397 | 72 |
| iVar5 | (register, 0x4050, 4) | ? | — | 326 | 327 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 129 | 412 | 283 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventVehicleOnFire * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CEventVehicleOnFire * | (register, 0x4000, 8) |
| this_00 | CVehicle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (unique, 0x10000021, 1) | 0x54e3b0 | CBRANCH@0x54e3c4, MULTIEQUAL@0x54e3d0 |
| bVar3 | (unique, 0x10000022, 1) | 0x54e3d0 | MULTIEQUAL@0x54e3b0 |
| pCVar6 | (register, 0x4098, 8) | 0x54e41c | PTRSUB@0x54e438, PTRSUB@0x54e438, PTRSUB@0x54e438, PTRSUB@0x54e438, PTRADD@0x54e440, PT... |
| iVar5 | (register, 0x4050, 4) | 0x54e3b0 | INT_ADD@0x54e3b0 |
| iVar5 | (register, 0x4050, 4) | 0x54e3d0 | MULTIEQUAL@0x54e3b0, INT_SEXT@0x54e3d4, INT_SEXT@0x54e3d4 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 56

## Decompiler AST

Nodes: 207 | Edges: 206

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54e390 | — |
| block_1 | BlockNode | B1 | 0x54e3b0 | — |
| block_2 | BlockNode | B2 | 0x54e3c0 | — |
| block_3 | BlockNode | B3 | 0x54e418 | — |
| block_4 | BlockNode | B4 | 0x54e3c8 | — |
| block_5 | BlockNode | B5 | 0x54e3d0 | — |
| block_6 | BlockNode | B6 | 0x54e3e0 | — |
| block_7 | BlockNode | B7 | 0x54e41c | — |
| block_8 | BlockNode | B8 | 0x54e44c | — |
| block_9 | BlockNode | B9 | 0x54e450 | — |
| stmt_0 | StmtNode | assignment | 0x54e390 | 0 |
| expr_1 | ExprNode | (unique, 0x100000ce, 8) (ram, 0xcc3bf0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54e3a4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | load | 0x54e3ac | 2 |
| expr_5 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x54e3ac | 3 |
| expr_7 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54e3ac | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (ram, 0xcc3bf0, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54e3ac | 5 |
| expr_11 | ExprNode | (unique, 0x47f00, 8) (ram, 0xcc3bf0, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54e3b0 | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x54e3b0 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 4) (unique, 0x48000, 4), (register, 0x4050, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x54e3b0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000021, 1) (unique, 0x10000024, 1), (unique, 0x10000022, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x54e3b0 | 9 |
| expr_19 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54e3b4 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_22 | StmtNode | store | 0x54e3b8 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x54e3b8 | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x30, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x54e3b8 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ce, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x54e3bc | 14 |
| expr_29 | ExprNode | None (ram, 0x54e3d0, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | store | 0x54e3c0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x54e3c0 | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x35, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x54e3c0 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ce, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x54e3c4 | 18 |
| expr_37 | ExprNode | None (ram, 0x54e418, 1), (unique, 0x10000021, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x54e3c8 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x54e3cc | 20 |
| expr_41 | ExprNode | (unique, 0x10000023, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | load | 0x54e3d0 | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54e3d0 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 4) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x54e3d0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000022, 1) (unique, 0x10000021, 1), (unique, 0x10000023, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x54e3d0 | 24 |
| expr_49 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54e3d0 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ce, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54e3d4 | 26 |
| expr_53 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x54e3d4 | 27 |
| expr_55 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x54e3d8 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | load | 0x54e3d8 | 29 |
| expr_59 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54e3dc | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100000d6, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x54e3dc | 31 |
| expr_63 | ExprNode | None (ram, 0x54e3b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x54e3dc | 32 |
| expr_65 | ExprNode | (unique, 0x100000d6, 1) (unique, 0x4b700, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x54e3e0 | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x54e3e4 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_70 | StmtNode | store | 0x54e3e4 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x54e3e4 | 36 |
| expr_73 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x53, 4) | — | — |
| stmt_74 | StmtNode | load | 0x54e3e8 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x54e3e8 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ce, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x54e3ec | 39 |
| expr_79 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x54e3ec | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ce, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x54e3ec | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x54e3ec | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x54e3f0 | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | load | 0x54e3f0 | 44 |
| expr_89 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x54e3f4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000019, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x54e3fc | 46 |
| expr_93 | ExprNode | (unique, 0x10000016, 1) (unique, 0x10000019, 1), (const, 0x7f, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x54e3fc | 47 |
| expr_95 | ExprNode | (unique, 0x10000015, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x54e3fc | 48 |
| expr_97 | ExprNode | (unique, 0x74900, 1) (unique, 0x10000015, 1), (unique, 0x10000016, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x54e400 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_100 | StmtNode | store | 0x54e400 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x54e400 | 51 |
| expr_103 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x75, 4) | — | — |
| stmt_104 | StmtNode | load | 0x54e404 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000066, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x54e404 | 53 |
| expr_107 | ExprNode | (unique, 0x10000066, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x54e408 | 54 |
| expr_109 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x54e408 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x54e408 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ce, 8), (const, 0x14, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x54e410 | 57 |
| expr_115 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_116 | StmtNode | assignment | 0x54e410 | 58 |
| expr_117 | ExprNode | (register, 0x4098, 8) (unique, 0x100000d7, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x54e414 | 59 |
| expr_119 | ExprNode | None (ram, 0x54e41c, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x54e418 | 60 |
| expr_121 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x54e41c | 61 |
| expr_123 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x54e41c | 62 |
| expr_125 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_126 | StmtNode | load | 0x54e420 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x54e420 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | store | 0x54e438 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007e, 8), (unique, 0x100000df, 8) | — | — |
| stmt_132 | StmtNode | store | 0x54e438 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b6, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x54e438 | 67 |
| expr_135 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x92, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x54e438 | 68 |
| expr_137 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x94, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x54e438 | 69 |
| expr_139 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x92dfc0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x54e438 | 70 |
| expr_141 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x54e438 | 71 |
| expr_143 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x54e438 | 72 |
| expr_145 | ExprNode | (unique, 0x100000be, 8) (register, 0x4098, 8), (const, 0xc, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x54e438 | 73 |
| expr_147 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4098, 8), (const, 0xd, 8) | — | — |
| stmt_148 | StmtNode | store | 0x54e438 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000be, 8), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | store | 0x54e438 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e7, 8), (const, 0xc801, 3) | — | — |
| stmt_152 | StmtNode | assignment | 0x54e438 | 76 |
| expr_153 | ExprNode | (unique, 0x100000df, 8) (unique, 0x10000026, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x54e438 | 77 |
| expr_155 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x100000c6, 8) | — | — |
| stmt_156 | StmtNode | store | 0x54e440 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ef, 8), (const, 0xffff, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x54e440 | 79 |
| expr_159 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x9a, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x54e440 | 80 |
| expr_161 | ExprNode | (unique, 0xbe00, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x54e440 | 81 |
| expr_163 | ExprNode | (unique, 0x10000096, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x54e440 | 82 |
| expr_165 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x10000096, 8) | — | — |
| stmt_166 | StmtNode | store | 0x54e444 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f7, 8), (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x54e444 | 84 |
| expr_169 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x9d, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x54e444 | 85 |
| expr_171 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x54e444 | 86 |
| expr_173 | ExprNode | (register, 0x4008, 8) (unique, 0x1000009e, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x54e444 | 87 |
| expr_175 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4008, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x54e448 | 88 |
| expr_177 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x54e448 | 89 |
| expr_179 | ExprNode | None (ram, 0x54e450, 1), (unique, 0x31600, 1) | — | — |
| stmt_180 | StmtNode | call | 0x54e44c | 90 |
| expr_181 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000ff, 8), (unique, 0x10000107, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x54e44c | 91 |
| expr_183 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa1, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x54e44c | 92 |
| expr_185 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x54e44c | 93 |
| expr_187 | ExprNode | (unique, 0x10000107, 8) (register, 0x4008, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x54e450 | 94 |
| expr_189 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x54e454 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_192 | StmtNode | return | 0x54e45c | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x54e45c | 97 |
| expr_195 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54e390 | (unique, 0x100000ce, 8) = copy((ram, 0xcc3bf0, 8)) | (unique, 0x100000ce, 8) | (ram, 0xcc3bf0, 8) | inferred |
| 1 | 0x54e3a4 | (unique, 0x10000024, 1) = copy((const, 0x0, 1)) | (unique, 0x10000024, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x54e3ac | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x54e3ac | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 4 | 0x54e3ac | (unique, 0xef00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcc3bf0, 8), (const, 0x10, 8) | inferred |
| 5 | 0x54e3ac | (unique, 0x47f00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xcc3bf0, 8), (const, 0x14, 8) | inferred |
| 6 | 0x54e3b0 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 7 | 0x54e3b0 | (register, 0x4050, 4) = phi((unique, 0x48000, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x48000, 4), (register, 0x4050, 4) | inferred |
| 8 | 0x54e3b0 | (unique, 0x10000021, 1) = phi((unique, 0x10000024, 1), (unique, 0x10000022, 1)) | (unique, 0x10000021, 1) | (unique, 0x10000024, 1), (unique, 0x10000022, 1) | inferred |
| 9 | 0x54e3b0 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 10 | 0x54e3b4 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 11 | 0x54e3b8 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 12 | 0x54e3b8 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x30, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x30, 4) | inferred |
| 13 | 0x54e3b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ce, 8), (const, 0x14, 8) | inferred |
| 14 | 0x54e3bc | if ((register, 0x108, 1)) goto (ram, 0x54e3d0, 1) |  | (ram, 0x54e3d0, 1), (register, 0x108, 1) | inferred |
| 15 | 0x54e3c0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 16 | 0x54e3c0 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x35, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x35, 4) | inferred |
| 17 | 0x54e3c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ce, 8), (const, 0x14, 8) | inferred |
| 18 | 0x54e3c4 | if ((unique, 0x10000021, 1)) goto (ram, 0x54e418, 1) |  | (ram, 0x54e418, 1), (unique, 0x10000021, 1) | inferred |
| 19 | 0x54e3c8 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x54e3cc | (unique, 0x10000023, 1) = copy((const, 0x1, 1)) | (unique, 0x10000023, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x54e3d0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x54e3d0 | (register, 0x4050, 4) = phi((unique, 0x22f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4) | inferred |
| 23 | 0x54e3d0 | (unique, 0x10000022, 1) = phi((unique, 0x10000021, 1), (unique, 0x10000023, 1)) | (unique, 0x10000022, 1) | (unique, 0x10000021, 1), (unique, 0x10000023, 1) | inferred |
| 24 | 0x54e3d0 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 25 | 0x54e3d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ce, 8), (const, 0x8, 8) | inferred |
| 26 | 0x54e3d4 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 27 | 0x54e3d4 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 28 | 0x54e3d8 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 29 | 0x54e3d8 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x54e3dc | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100000d6, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100000d6, 1) | inferred |
| 31 | 0x54e3dc | if ((unique, 0x30c00, 1)) goto (ram, 0x54e3b0, 1) |  | (ram, 0x54e3b0, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x54e3dc | (unique, 0x100000d6, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100000d6, 1) | (unique, 0x4b700, 1) | inferred |
| 33 | 0x54e3e0 | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 34 | 0x54e3e4 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 35 | 0x54e3e4 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 36 | 0x54e3e4 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x53, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x53, 4) | inferred |
| 37 | 0x54e3e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x54e3e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ce, 8), (const, 0x8, 8) | inferred |
| 39 | 0x54e3ec | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x54e3ec | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ce, 8), (const, 0x14, 8) | inferred |
| 41 | 0x54e3ec | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 42 | 0x54e3ec | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 43 | 0x54e3f0 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 44 | 0x54e3f0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x54e3f4 | (unique, 0x10000019, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x10000019, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 46 | 0x54e3fc | (unique, 0x10000016, 1) = int_and((unique, 0x10000019, 1), (const, 0x7f, 1)) | (unique, 0x10000016, 1) | (unique, 0x10000019, 1), (const, 0x7f, 1) | inferred |
| 47 | 0x54e3fc | (unique, 0x10000015, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x10000015, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 48 | 0x54e3fc | (unique, 0x74900, 1) = int_or((unique, 0x10000015, 1), (unique, 0x10000016, 1)) | (unique, 0x74900, 1) | (unique, 0x10000015, 1), (unique, 0x10000016, 1) | inferred |
| 49 | 0x54e400 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 50 | 0x54e400 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 51 | 0x54e400 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x75, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x75, 4) | inferred |
| 52 | 0x54e404 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000066, 8) | exact |
| 53 | 0x54e404 | (unique, 0x10000066, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 54 | 0x54e408 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x54e408 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 56 | 0x54e408 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ce, 8), (const, 0x14, 8) | inferred |
| 57 | 0x54e410 | (unique, 0x100000d7, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0x100000d7, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 58 | 0x54e410 | (register, 0x4098, 8) = cast((unique, 0x100000d7, 8)) | (register, 0x4098, 8) | (unique, 0x100000d7, 8) | inferred |
| 59 | 0x54e414 | branch((ram, 0x54e41c, 1)) |  | (ram, 0x54e41c, 1) | inferred |
| 60 | 0x54e418 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x54e41c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 62 | 0x54e41c | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 63 | 0x54e420 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x54e420 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 65 | 0x54e438 | *((unique, 0x1000007e, 8)) = (unique, 0x100000df, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007e, 8), (unique, 0x100000df, 8) | exact |
| 66 | 0x54e438 | *((unique, 0x100000b6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b6, 8), (const, 0x0, 4) | exact |
| 67 | 0x54e438 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x92, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x92, 4) | inferred |
| 68 | 0x54e438 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x94, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x94, 4) | inferred |
| 69 | 0x54e438 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x92dfc0, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x92dfc0, 8) | inferred |
| 70 | 0x54e438 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 71 | 0x54e438 | (unique, 0x100000b6, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0x100000b6, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 72 | 0x54e438 | (unique, 0x100000be, 8) = ptrsub((register, 0x4098, 8), (const, 0xc, 8)) | (unique, 0x100000be, 8) | (register, 0x4098, 8), (const, 0xc, 8) | inferred |
| 73 | 0x54e438 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4098, 8), (const, 0xd, 8)) | (unique, 0x100000c6, 8) | (register, 0x4098, 8), (const, 0xd, 8) | inferred |
| 74 | 0x54e438 | *((unique, 0x100000be, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000be, 8), (const, 0x0, 1) | exact |
| 75 | 0x54e438 | *((unique, 0x100000e7, 8)) = (const, 0xc801, 3) |  | (const, 0x1b1, 4), (unique, 0x100000e7, 8), (const, 0xc801, 3) | exact |
| 76 | 0x54e438 | (unique, 0x100000df, 8) = cast((unique, 0x10000026, 8)) | (unique, 0x100000df, 8) | (unique, 0x10000026, 8) | inferred |
| 77 | 0x54e438 | (unique, 0x100000e7, 8) = cast((unique, 0x100000c6, 8)) | (unique, 0x100000e7, 8) | (unique, 0x100000c6, 8) | inferred |
| 78 | 0x54e440 | *((unique, 0x100000ef, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100000ef, 8), (const, 0xffff, 2) | exact |
| 79 | 0x54e440 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x9a, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x9a, 4) | inferred |
| 80 | 0x54e440 | (unique, 0xbe00, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 81 | 0x54e440 | (unique, 0x10000096, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 82 | 0x54e440 | (unique, 0x100000ef, 8) = cast((unique, 0x10000096, 8)) | (unique, 0x100000ef, 8) | (unique, 0x10000096, 8) | inferred |
| 83 | 0x54e444 | *((unique, 0x100000f7, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f7, 8), (register, 0x4000, 8) | exact |
| 84 | 0x54e444 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x9d, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x9d, 4) | inferred |
| 85 | 0x54e444 | (unique, 0x1000009e, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000009e, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 86 | 0x54e444 | (register, 0x4008, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x1000009e, 8), (const, 0x8, 8) | inferred |
| 87 | 0x54e444 | (unique, 0x100000f7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000f7, 8) | (register, 0x4008, 8) | inferred |
| 88 | 0x54e448 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x54e448 | if ((unique, 0x31600, 1)) goto (ram, 0x54e450, 1) |  | (ram, 0x54e450, 1), (unique, 0x31600, 1) | inferred |
| 90 | 0x54e44c | (ram, 0x325aa0, 8)((unique, 0x100000ff, 8), (unique, 0x10000107, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000ff, 8), (unique, 0x10000107, 8) | inferred |
| 91 | 0x54e44c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa1, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa1, 4) | inferred |
| 92 | 0x54e44c | (unique, 0x100000ff, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8) | inferred |
| 93 | 0x54e44c | (unique, 0x10000107, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000107, 8) | (register, 0x4008, 8) | inferred |
| 94 | 0x54e450 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 95 | 0x54e454 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 96 | 0x54e45c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 97 | 0x54e45c | (ram, 0xcc3bf0, 8) = copy((ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x54e390\n0x54e3ac"]
    BB1["Block 1\n0x54e3b0\n0x54e3bc"]
    BB2["Block 2\n0x54e3c0\n0x54e3c4"]
    BB3["Block 3\n0x54e418\n0x54e418"]
    BB4["Block 4\n0x54e3c8\n0x54e3cc"]
    BB5["Block 5\n0x54e3d0\n0x54e3dc"]
    BB6["Block 6\n0x54e3e0\n0x54e414"]
    BB7["Block 7\n0x54e41c\n0x54e448"]
    BB8["Block 8\n0x54e44c\n0x54e44c"]
    BB9["Block 9\n0x54e450\n0x54e45c"]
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
| 0 | 0x54e390 | 0x54e3ac | 0 | 1 |
| 1 | 0x54e3b0 | 0x54e3bc | 2 | 2 |
| 2 | 0x54e3c0 | 0x54e3c4 | 1 | 2 |
| 3 | 0x54e418 | 0x54e418 | 1 | 1 |
| 4 | 0x54e3c8 | 0x54e3cc | 1 | 1 |
| 5 | 0x54e3d0 | 0x54e3dc | 2 | 2 |
| 6 | 0x54e3e0 | 0x54e414 | 1 | 1 |
| 7 | 0x54e41c | 0x54e448 | 2 | 2 |
| 8 | 0x54e44c | 0x54e44c | 1 | 1 |
| 9 | 0x54e450 | 0x54e45c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x54e390\n0x54e3af"]
    BB1["Block 1\n0x54e3b0\n0x54e3bf"]
    BB2["Block 2\n0x54e3c0\n0x54e3c7"]
    BB3["Block 3\n0x54e3c8\n0x54e3cf"]
    BB4["Block 4\n0x54e3d0\n0x54e3df"]
    BB5["Block 5\n0x54e3e0\n0x54e417"]
    BB6["Block 6\n0x54e418\n0x54e41b"]
    BB7["Block 7\n0x54e41c\n0x54e44b"]
    BB8["Block 8\n0x54e44c\n0x54e44f"]
    BB9["Block 9\n0x54e450\n0x54e45f"]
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
| 0 | 0x54e390 | 0x54e3af | 8 |
| 1 | 0x54e3b0 | 0x54e3bf | 4 |
| 2 | 0x54e3c0 | 0x54e3c7 | 2 |
| 3 | 0x54e3c8 | 0x54e3cf | 2 |
| 4 | 0x54e3d0 | 0x54e3df | 4 |
| 5 | 0x54e3e0 | 0x54e417 | 14 |
| 6 | 0x54e418 | 0x54e41b | 1 |
| 7 | 0x54e41c | 0x54e44b | 12 |
| 8 | 0x54e44c | 0x54e44f | 1 |
| 9 | 0x54e450 | 0x54e45f | 4 |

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
| parameter | this | CEventVehicleOnFire * |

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
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x54e44c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874ef8` | — | — | INDIRECTION | No | Yes |
| `0x8c1b98` | — | — | DATA | No | Yes |
| `0x92e048` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventVehicleOnFire::CloneEditable | CEventVehicleOnFire | WRITE | Yes | Yes |

## Class Context: `CEventVehicleOnFire`

```mermaid
classDiagram
    class CEventVehicleOnFire {
        CEventEditableResponse super_CEventEditableResponse
        CVehicle * m_pVehicleOnFire
        CEventVehicleOnFire()
        ~CEventVehicleOnFire()
        CEventVehicleOnFire()
        virtual ~CEventVehicleOnFire()
        virtual ~CEventVehicleOnFire()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92dfb0`
