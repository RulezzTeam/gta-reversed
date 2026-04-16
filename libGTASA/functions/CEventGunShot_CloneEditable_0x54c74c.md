# Function: `CloneEditable`

> **Qualified Name:** `CEventGunShot::CloneEditable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54c74c` |
| **Signature** | `CEvent * CloneEditable(CEventGunShot * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventGunShot` |
| **Class** | `CEventGunShot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x54c74c` .. `0x54c837` |

## Function Metadata

**Comment:**

Events.h:269
DWARF DIE: 7c1cdf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEvent * CloneEditable(CEventGunShot * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54c74c
 * Qualified namespace: CEventGunShot
 * Class / struct (namespace): CEventGunShot
 * Signature: CEvent * CloneEditable(CEventGunShot * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: bool | bool
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: int | int
 * TYPE: CEventGunShot * | CEventGunShot
 * TYPE: undefined8 | undefined8
 * TYPE: _func_int * * | _func_int
 * TYPE: CEvent * | CEvent
 * TYPE: CEntity * | CEntity
 * TYPE: CEventPool * | CEventPool
 * TYPE: byte | byte
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Events.h:269
   DWARF DIE: 7c1cdf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEvent * CloneEditable(CEventGunShot * this) */

CEvent * __thiscall CEventGunShot::CloneEditable(CEventGunShot *this)

{
  int iVar1;
  RwReal RVar2;
  RwReal RVar3;
  bool bVar4;
  byte bVar5;
  CEventPool *pCVar6;
  CEntity *this_00;
  int iVar7;
  CEvent *pCVar8;
  _func_int **pp_Var9;
  undefined8 uVar10;
  
  pCVar6 = CPools::ms_pEventPool;
                    /* Begin: inline void * operator_new(size_t nSize)
                       Unresolved local var: void * mem@[???]
                       Begin: inline CEventPool * GetEventPool(void) */
  bVar4 = false;
  iVar1 = CPools::ms_pEventPool->m_nSize;
  iVar7 = CPools::ms_pEventPool->m_nFreeIndex;
  do {
                    /* Begin: inline CEvent * New(CPool<CEvent,_char_[88]> * this)
                       Unresolved local var: bool wrap@[???] */
    iVar7 = iVar7 + 1;
    pCVar6->m_nFreeIndex = iVar7;
    if (iVar7 == iVar1) {
      pCVar6->m_nFreeIndex = 0;
      if (bVar4) {
        pCVar8 = (CEvent *)0x0;
        goto LAB_0054c7d8;
      }
      iVar7 = 0;
      bVar4 = true;
    }
                    /* Begin: inline bool GetIsFree(CPool<CEvent,_char_[88]> * this, int32 index) */
    bVar5 = pCVar6->m_aFlags[iVar7];
  } while (-1 < (char)bVar5);
                    /* Begin: inline void SetIsFree(CPool<CEvent,_char_[88]> * this, int32 index,
                       bool bIsFree) */
  pCVar6->m_aFlags[iVar7] = bVar5 & 0x7f;
                    /* Begin: inline int32 GetReference(CPool<CEvent,_char_[88]> * this, int32
                       index) */
  bVar5 = pCVar6->m_aFlags[pCVar6->m_nFreeIndex];
                    /* Begin: inline void SetReference(CPool<CEvent,_char_[88]> * this, int32 index,
                       int32 nReference) */
  pCVar6->m_aFlags[pCVar6->m_nFreeIndex] = bVar5 & 0x80 | bVar5 + 1 & 0x7f;
  pCVar8 = (CEvent *)(pCVar6->m_aStorage + pCVar6->m_nFreeIndex);
LAB_0054c7d8:
                    /* Begin: inline void CEventGunShot(CEventGunShot * this, CEntity *
                       pFiringEntity, CVector ShotOrigin, CVector ShotTarget, bool bSilent)
                       Begin: inline void CEventEditableResponse(CEventEditableResponse * this) */
  this_00 = this->m_pFiringEntity;
  uVar10 = *(undefined8 *)&(this->m_vShotOrigin).super_RwV3d.z;
  pp_Var9 = *(_func_int ***)&(this->m_vShotOrigin).super_RwV3d;
  RVar2 = (this->m_vShotTarget).super_RwV3d.y;
  RVar3 = (this->m_vShotTarget).super_RwV3d.z;
  bVar4 = this->m_bSilent;
  *(undefined2 *)&pCVar8[1]._vptr_CEvent = 0xffff;
                    /* Begin: inline void CEvent(CEvent * this) */
  pCVar8->_vptr_CEvent = (_func_int **)&PTR__CEventGunShot_0092cce0;
  pCVar8->m_iAccumulatedTime = 0;
  pCVar8->m_bIsPersistent = false;
  *(undefined3 *)&pCVar8->field_0xd = 0xc801;
  *(CEntity **)&pCVar8[1].m_iAccumulatedTime = this_00;
  pCVar8[2].m_iAccumulatedTime = (int)uVar10;
  pCVar8[2].m_bIsPersistent = (bool)(char)((ulong)uVar10 >> 0x20);
  *(int3 *)&pCVar8[2].field_0xd = (int3)((ulong)uVar10 >> 0x28);
  pCVar8[2]._vptr_CEvent = pp_Var9;
  *(RwReal *)&pCVar8[3]._vptr_CEvent = RVar2;
  *(RwReal *)((long)&pCVar8[3]._vptr_CEvent + 4) = RVar3;
  *(bool *)&pCVar8[3].m_iAccumulatedTime = bVar4;
  if (this_00 != (CEntity *)0x0) {
    CEntity::RegisterReference(this_00,(CEntity **)&pCVar8[1].m_iAccumulatedTime);
  }
  return pCVar8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54c74c` | **COPY** | `(unique, 0x10000206, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |
| 1 | `0x54c760` | **COPY** | `(unique, 0x10000034, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x54c768` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x54c768` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4 | `0x54c768` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x54c768` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54c76c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 7 | `0x54c76c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48000, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x54c76c` | **MULTIEQUAL** | `(unique, 0x10000031, 1)` | `(unique, 0x10000034, 1), (unique, 0x10000032, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x54c76c` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x54c770` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 11 | `0x54c774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 12 | `0x54c774` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x54c774` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000206, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54c778` | **CBRANCH** | `` | `(ram, 0x54c78c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x54c77c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x54c77c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x54c77c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000206, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x54c780` | **CBRANCH** | `` | `(ram, 0x54c7d4, 1), (unique, 0x10000031, 1)` | Conditional branch based on boolean condition |
| 19 | `0x54c784` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x54c788` | **COPY** | `(unique, 0x10000033, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x54c78c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x54c78c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x54c78c` | **MULTIEQUAL** | `(unique, 0x10000032, 1)` | `(unique, 0x10000031, 1), (unique, 0x10000033, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x54c78c` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x54c78c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000206, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x54c790` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x54c790` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x54c794` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x54c794` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x54c798` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000020e, 1)` | Signed integer less-than (<) |
| 31 | `0x54c798` | **CBRANCH** | `` | `(ram, 0x54c76c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x54c798` | **CAST** | `(unique, 0x1000020e, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 33 | `0x54c79c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 34 | `0x54c7a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x54c7a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 36 | `0x54c7a0` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x54c7a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x54c7a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000206, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x54c7a8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x54c7a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000206, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x54c7a8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x54c7a8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x54c7ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x54c7ac` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x54c7b0` | **INT_ADD** | `(unique, 0x10000029, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 46 | `0x54c7b8` | **INT_AND** | `(unique, 0x10000026, 1)` | `(unique, 0x10000029, 1), (const, 0x7f, 1)` | Bitwise AND |
| 47 | `0x54c7b8` | **INT_AND** | `(unique, 0x10000025, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 48 | `0x54c7b8` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x10000025, 1), (unique, 0x10000026, 1)` | Bitwise OR |
| 49 | `0x54c7bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x54c7bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 51 | `0x54c7bc` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x54c7c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000076, 8)` | Load value from memory address |
| 53 | `0x54c7c0` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(unique, 0x10000206, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x54c7c4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x54c7c4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x54c7c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000206, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x54c7cc` | **PTRADD** | `(unique, 0x1000020f, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x54c7cc` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x1000020f, 8)` | Type cast without changing bit representation |
| 59 | `0x54c7d0` | **BRANCH** | `` | `(ram, 0x54c7d8, 1)` | Unconditional jump to target address |
| 60 | `0x54c7d4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x54c7d8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x54c7d8` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x54c7dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x54c7dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x54c7e0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000217, 8)` | Load value from memory address |
| 66 | `0x54c7e0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000021f, 8)` | Load value from memory address |
| 67 | `0x54c7e0` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x54c7e0` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x54c7e0` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x54c7e0` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x54c7e0` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(unique, 0x10000166, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x54c7e0` | **CAST** | `(unique, 0x10000217, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 73 | `0x54c7e0` | **CAST** | `(unique, 0x1000021f, 8)` | `(unique, 0x10000096, 8)` | Type cast without changing bit representation |
| 74 | `0x54c7e4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 75 | `0x54c7e4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 76 | `0x54c7e4` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x54c7e4` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x54c7e4` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x54c7e4` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x100000be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x54c7e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000176, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x54c7e4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000186, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x54c7e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 83 | `0x54c7e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x54c7ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000227, 8), (const, 0xffff, 2)` | Store value to memory address |
| 85 | `0x54c7ec` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x54c7ec` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x54c7ec` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x54c7ec` | **CAST** | `(unique, 0x10000227, 8)` | `(unique, 0x100000de, 8)` | Type cast without changing bit representation |
| 89 | `0x54c808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e6, 8), (unique, 0x1000022f, 8)` | Store value to memory address |
| 90 | `0x54c808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ae, 8), (const, 0x0, 4)` | Store value to memory address |
| 91 | `0x54c808` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x54c808` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x54c808` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0x92cce0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x54c808` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x54c808` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x54c808` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4098, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x54c808` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4098, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x54c808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b6, 8), (const, 0x0, 1)` | Store value to memory address |
| 99 | `0x54c808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000237, 8), (const, 0xc801, 3)` | Store value to memory address |
| 100 | `0x54c808` | **CAST** | `(unique, 0x1000022f, 8)` | `(unique, 0x10000036, 8)` | Type cast without changing bit representation |
| 101 | `0x54c808` | **CAST** | `(unique, 0x10000237, 8)` | `(unique, 0x100001be, 8)` | Type cast without changing bit representation |
| 102 | `0x54c80c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023f, 8), (register, 0x4040, 8)` | Store value to memory address |
| 103 | `0x54c80c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x54c80c` | **PTRADD** | `(unique, 0x100000f6, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x54c80c` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x100000f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x54c80c` | **CAST** | `(unique, 0x1000023f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 107 | `0x54c810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ce, 8), (register, 0x5008, 4)` | Store value to memory address |
| 108 | `0x54c810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010e, 8), (register, 0x5000, 8)` | Store value to memory address |
| 109 | `0x54c810` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x54c810` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x54c810` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x54c810` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x54c810` | **SUBPIECE** | `(register, 0x5008, 4)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 114 | `0x54c810` | **SUBPIECE** | `(register, 0x500c, 1)` | `(unique, 0x100001f6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 115 | `0x54c810` | **SUBPIECE** | `(register, 0x500d, 3)` | `(unique, 0x100001fe, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 116 | `0x54c810` | **PTRADD** | `(unique, 0x100001c6, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x54c810` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0x100001c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x54c810` | **PTRADD** | `(unique, 0x100001d6, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x54c810` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0x100001d6, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x54c810` | **PTRADD** | `(unique, 0x100001e6, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x54c810` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0x100001e6, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x54c810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001de, 8), (unique, 0x10000257, 1)` | Store value to memory address |
| 123 | `0x54c810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000258, 8), (register, 0x500d, 3)` | Store value to memory address |
| 124 | `0x54c810` | **INT_RIGHT** | `(unique, 0x100001f6, 8)` | `(unique, 0x10000247, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 125 | `0x54c810` | **INT_RIGHT** | `(unique, 0x100001fe, 8)` | `(unique, 0x1000024f, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 126 | `0x54c810` | **CAST** | `(unique, 0x10000247, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 127 | `0x54c810` | **CAST** | `(unique, 0x1000024f, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 128 | `0x54c810` | **CAST** | `(unique, 0x10000257, 1)` | `(register, 0x500c, 1)` | Type cast without changing bit representation |
| 129 | `0x54c810` | **CAST** | `(unique, 0x10000258, 8)` | `(unique, 0x100001ee, 8)` | Type cast without changing bit representation |
| 130 | `0x54c814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000260, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 131 | `0x54c814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 132 | `0x54c814` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x54c814` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x54c814` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x54c814` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x54c814` | **PTRADD** | `(unique, 0x10000136, 8)` | `(register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x54c814` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0x10000136, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x54c814` | **INT_ADD** | `(unique, 0x10000270, 8)` | `(unique, 0x10000268, 8), (const, 0x4, 8)` | Integer addition |
| 139 | `0x54c814` | **CAST** | `(unique, 0x10000260, 8)` | `(unique, 0x1000012e, 8)` | Type cast without changing bit representation |
| 140 | `0x54c814` | **CAST** | `(unique, 0x10000268, 8)` | `(unique, 0x1000013e, 8)` | Type cast without changing bit representation |
| 141 | `0x54c814` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000270, 8)` | Type cast without changing bit representation |
| 142 | `0x54c818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000278, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 143 | `0x54c818` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x54c818` | **PTRADD** | `(unique, 0x1000014e, 8)` | `(register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x54c818` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000014e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x54c818` | **CAST** | `(unique, 0x10000278, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 147 | `0x54c81c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 148 | `0x54c81c` | **CBRANCH** | `` | `(ram, 0x54c828, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 149 | `0x54c824` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4040, 8), (unique, 0x10000280, 8)` | Direct function call |
| 150 | `0x54c824` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x54c824` | **CAST** | `(unique, 0x10000280, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 152 | `0x54c828` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x54c82c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 154 | `0x54c834` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 155 | `0x54c834` | **COPY** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |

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
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 145 | 183 | 38 |
| bVar4 | (unique, 0x10000031, 1) | ? | — | 58 | 412 | 354 |
| bVar4 | (unique, 0x10000032, 1) | ? | — | 411 | 412 | 1 |
| bVar4 | (unique, 0x10000033, 1) | ? | — | 412 | 413 | 1 |
| bVar4 | (unique, 0x10000034, 1) | ? | — | 411 | 414 | 3 |
| RVar3 | (unique, 0x48000, 4) | ? | — | 140 | 180 | 40 |
| RVar2 | (unique, 0x47c00, 4) | ? | — | 137 | 178 | 41 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 24 | 42 | 18 |
| this | (register, 0x4000, 8) | ? | — | 445 | 454 | 9 |
| uVar10 | (register, 0x5008, 8) | ? | — | 204 | 514 | 310 |
| pp_Var9 | (register, 0x5000, 8) | ? | — | 205 | 208 | 3 |
| pCVar8 | (register, 0x4098, 8) | ? | — | 195 | 498 | 303 |
| pCVar8 | (register, 0x4098, 8) | ? | — | 352 | 506 | 154 |
| pCVar8 | (register, 0x4098, 8) | ? | — | 201 | 352 | 151 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 34 | 371 | 337 |
| iVar7 | (unique, 0x48000, 4) | ? | — | 27 | 370 | 343 |
| iVar7 | (register, 0x4050, 4) | ? | — | 34 | 370 | 336 |
| iVar7 | (register, 0x4050, 4) | ? | — | 370 | 483 | 113 |
| iVar7 | (register, 0x4050, 4) | ? | — | 371 | 372 | 1 |
| this_00 | (register, 0x4040, 8) | ? | — | 131 | 188 | 57 |
| pCVar6 | (unique, 0x10000206, 8) | ? | — | 438 | 504 | 66 |
| bVar5 | (unique, 0x4a300, 1) | ? | — | 93 | 109 | 16 |
| bVar5 | (unique, 0x4b700, 1) | ? | — | 69 | 505 | 436 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventGunShot * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CEventGunShot * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar4 | (unique, 0x10000031, 1) | 0x54c76c | CBRANCH@0x54c780, MULTIEQUAL@0x54c78c |
| bVar4 | (unique, 0x10000032, 1) | 0x54c78c | MULTIEQUAL@0x54c76c |
| pCVar8 | (register, 0x4098, 8) | 0x54c7d8 | PTRADD@0x54c7ec, PTRSUB@0x54c808, PTRSUB@0x54c808, PTRSUB@0x54c808, PTRSUB@0x54c808, PT... |
| iVar7 | (register, 0x4050, 4) | 0x54c76c | INT_ADD@0x54c76c |
| iVar7 | (register, 0x4050, 4) | 0x54c78c | MULTIEQUAL@0x54c76c, INT_SEXT@0x54c790, INT_SEXT@0x54c790 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 80

## Decompiler AST

Nodes: 323 | Edges: 322

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54c74c | — |
| block_1 | BlockNode | B1 | 0x54c76c | — |
| block_2 | BlockNode | B2 | 0x54c77c | — |
| block_3 | BlockNode | B3 | 0x54c7d4 | — |
| block_4 | BlockNode | B4 | 0x54c784 | — |
| block_5 | BlockNode | B5 | 0x54c78c | — |
| block_6 | BlockNode | B6 | 0x54c79c | — |
| block_7 | BlockNode | B7 | 0x54c7d8 | — |
| block_8 | BlockNode | B8 | 0x54c820 | — |
| block_9 | BlockNode | B9 | 0x54c828 | — |
| stmt_0 | StmtNode | assignment | 0x54c74c | 0 |
| expr_1 | ExprNode | (unique, 0x10000206, 8) (ram, 0xcc3bf0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54c760 | 1 |
| expr_3 | ExprNode | (unique, 0x10000034, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | load | 0x54c768 | 2 |
| expr_5 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x54c768 | 3 |
| expr_7 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54c768 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (ram, 0xcc3bf0, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54c768 | 5 |
| expr_11 | ExprNode | (unique, 0x47f00, 8) (ram, 0xcc3bf0, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54c76c | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x54c76c | 7 |
| expr_15 | ExprNode | (register, 0x4050, 4) (unique, 0x48000, 4), (register, 0x4050, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x54c76c | 8 |
| expr_17 | ExprNode | (unique, 0x10000031, 1) (unique, 0x10000034, 1), (unique, 0x10000032, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x54c76c | 9 |
| expr_19 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54c770 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_22 | StmtNode | store | 0x54c774 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x54c774 | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x30, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x54c774 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000206, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x54c778 | 14 |
| expr_29 | ExprNode | None (ram, 0x54c78c, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | store | 0x54c77c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x54c77c | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x35, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x54c77c | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000206, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x54c780 | 18 |
| expr_37 | ExprNode | None (ram, 0x54c7d4, 1), (unique, 0x10000031, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x54c784 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x54c788 | 20 |
| expr_41 | ExprNode | (unique, 0x10000033, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | load | 0x54c78c | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54c78c | 22 |
| expr_45 | ExprNode | (register, 0x4050, 4) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x54c78c | 23 |
| expr_47 | ExprNode | (unique, 0x10000032, 1) (unique, 0x10000031, 1), (unique, 0x10000033, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x54c78c | 24 |
| expr_49 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54c78c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000206, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54c790 | 26 |
| expr_53 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x54c790 | 27 |
| expr_55 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x54c794 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | load | 0x54c794 | 29 |
| expr_59 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54c798 | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000020e, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x54c798 | 31 |
| expr_63 | ExprNode | None (ram, 0x54c76c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x54c798 | 32 |
| expr_65 | ExprNode | (unique, 0x1000020e, 1) (unique, 0x4b700, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x54c79c | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x54c7a0 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_70 | StmtNode | store | 0x54c7a0 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x54c7a0 | 36 |
| expr_73 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x53, 4) | — | — |
| stmt_74 | StmtNode | load | 0x54c7a4 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x54c7a4 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000206, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x54c7a8 | 39 |
| expr_79 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x54c7a8 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000206, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x54c7a8 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x54c7a8 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x54c7ac | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | load | 0x54c7ac | 44 |
| expr_89 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x54c7b0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000029, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x54c7b8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000026, 1) (unique, 0x10000029, 1), (const, 0x7f, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x54c7b8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000025, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x54c7b8 | 48 |
| expr_97 | ExprNode | (unique, 0x74900, 1) (unique, 0x10000025, 1), (unique, 0x10000026, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x54c7bc | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_100 | StmtNode | store | 0x54c7bc | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x54c7bc | 51 |
| expr_103 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x75, 4) | — | — |
| stmt_104 | StmtNode | load | 0x54c7c0 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000076, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x54c7c0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000076, 8) (unique, 0x10000206, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x54c7c4 | 54 |
| expr_109 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x54c7c4 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x54c7c4 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000206, 8), (const, 0x14, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x54c7cc | 57 |
| expr_115 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_116 | StmtNode | assignment | 0x54c7cc | 58 |
| expr_117 | ExprNode | (register, 0x4098, 8) (unique, 0x1000020f, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x54c7d0 | 59 |
| expr_119 | ExprNode | None (ram, 0x54c7d8, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x54c7d4 | 60 |
| expr_121 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x54c7d8 | 61 |
| expr_123 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x54c7d8 | 62 |
| expr_125 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_126 | StmtNode | load | 0x54c7dc | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x54c7dc | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | load | 0x54c7e0 | 65 |
| expr_131 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000217, 8) | — | — |
| stmt_132 | StmtNode | load | 0x54c7e0 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1000021f, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x54c7e0 | 67 |
| expr_135 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x54c7e0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000096, 8) (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x54c7e0 | 69 |
| expr_139 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x54c7e0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000166, 8) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x54c7e0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000009, 8) (unique, 0x10000166, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x54c7e0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000217, 8) (unique, 0x10000009, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x54c7e0 | 73 |
| expr_147 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x10000096, 8) | — | — |
| stmt_148 | StmtNode | load | 0x54c7e4 | 74 |
| expr_149 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_150 | StmtNode | load | 0x54c7e4 | 75 |
| expr_151 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x54c7e4 | 76 |
| expr_153 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x54c7e4 | 77 |
| expr_155 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x54c7e4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000176, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x54c7e4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000186, 8) (unique, 0x100000be, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x54c7e4 | 80 |
| expr_161 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000176, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x54c7e4 | 81 |
| expr_163 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000186, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | load | 0x54c7e8 | 82 |
| expr_165 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x54c7e8 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_168 | StmtNode | store | 0x54c7ec | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000227, 8), (const, 0xffff, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x54c7ec | 85 |
| expr_171 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x95, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x54c7ec | 86 |
| expr_173 | ExprNode | (unique, 0xbe00, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x54c7ec | 87 |
| expr_175 | ExprNode | (unique, 0x100000de, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x54c7ec | 88 |
| expr_177 | ExprNode | (unique, 0x10000227, 8) (unique, 0x100000de, 8) | — | — |
| stmt_178 | StmtNode | store | 0x54c808 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e6, 8), (unique, 0x1000022f, 8) | — | — |
| stmt_180 | StmtNode | store | 0x54c808 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ae, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x54c808 | 91 |
| expr_183 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa7, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x54c808 | 92 |
| expr_185 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa9, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x54c808 | 93 |
| expr_187 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0x92cce0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x54c808 | 94 |
| expr_189 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x54c808 | 95 |
| expr_191 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x54c808 | 96 |
| expr_193 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4098, 8), (const, 0xc, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x54c808 | 97 |
| expr_195 | ExprNode | (unique, 0x100001be, 8) (register, 0x4098, 8), (const, 0xd, 8) | — | — |
| stmt_196 | StmtNode | store | 0x54c808 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b6, 8), (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | store | 0x54c808 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000237, 8), (const, 0xc801, 3) | — | — |
| stmt_200 | StmtNode | assignment | 0x54c808 | 100 |
| expr_201 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x10000036, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x54c808 | 101 |
| expr_203 | ExprNode | (unique, 0x10000237, 8) (unique, 0x100001be, 8) | — | — |
| stmt_204 | StmtNode | store | 0x54c80c | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023f, 8), (register, 0x4040, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x54c80c | 103 |
| expr_207 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xac, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x54c80c | 104 |
| expr_209 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x54c80c | 105 |
| expr_211 | ExprNode | (register, 0x4008, 8) (unique, 0x100000f6, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x54c80c | 106 |
| expr_213 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4008, 8) | — | — |
| stmt_214 | StmtNode | store | 0x54c810 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ce, 8), (register, 0x5008, 4) | — | — |
| stmt_216 | StmtNode | store | 0x54c810 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010e, 8), (register, 0x5000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x54c810 | 109 |
| expr_219 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xcf, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x54c810 | 110 |
| expr_221 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xd0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x54c810 | 111 |
| expr_223 | ExprNode | (unique, 0xc400, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x54c810 | 112 |
| expr_225 | ExprNode | (unique, 0x1000010e, 8) (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x54c810 | 113 |
| expr_227 | ExprNode | (register, 0x5008, 4) (register, 0x5008, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x54c810 | 114 |
| expr_229 | ExprNode | (register, 0x500c, 1) (unique, 0x100001f6, 8), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x54c810 | 115 |
| expr_231 | ExprNode | (register, 0x500d, 3) (unique, 0x100001fe, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x54c810 | 116 |
| expr_233 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x54c810 | 117 |
| expr_235 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x100001c6, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x54c810 | 118 |
| expr_237 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x54c810 | 119 |
| expr_239 | ExprNode | (unique, 0x100001de, 8) (unique, 0x100001d6, 8), (const, 0xc, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x54c810 | 120 |
| expr_241 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x54c810 | 121 |
| expr_243 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x100001e6, 8), (const, 0xd, 8) | — | — |
| stmt_244 | StmtNode | store | 0x54c810 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001de, 8), (unique, 0x10000257, 1) | — | — |
| stmt_246 | StmtNode | store | 0x54c810 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000258, 8), (register, 0x500d, 3) | — | — |
| stmt_248 | StmtNode | assignment | 0x54c810 | 124 |
| expr_249 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x10000247, 8), (const, 0x20, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x54c810 | 125 |
| expr_251 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x1000024f, 8), (const, 0x28, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x54c810 | 126 |
| expr_253 | ExprNode | (unique, 0x10000247, 8) (register, 0x5008, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x54c810 | 127 |
| expr_255 | ExprNode | (unique, 0x1000024f, 8) (register, 0x5008, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x54c810 | 128 |
| expr_257 | ExprNode | (unique, 0x10000257, 1) (register, 0x500c, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x54c810 | 129 |
| expr_259 | ExprNode | (unique, 0x10000258, 8) (unique, 0x100001ee, 8) | — | — |
| stmt_260 | StmtNode | store | 0x54c814 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000260, 8), (unique, 0x47c00, 4) | — | — |
| stmt_262 | StmtNode | store | 0x54c814 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x54c814 | 132 |
| expr_265 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xb2, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x54c814 | 133 |
| expr_267 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xb4, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x54c814 | 134 |
| expr_269 | ExprNode | (unique, 0xef00, 8) (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x54c814 | 135 |
| expr_271 | ExprNode | (unique, 0x1000012e, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x54c814 | 136 |
| expr_273 | ExprNode | (unique, 0x10000136, 8) (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x54c814 | 137 |
| expr_275 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x10000136, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x54c814 | 138 |
| expr_277 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000268, 8), (const, 0x4, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x54c814 | 139 |
| expr_279 | ExprNode | (unique, 0x10000260, 8) (unique, 0x1000012e, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x54c814 | 140 |
| expr_281 | ExprNode | (unique, 0x10000268, 8) (unique, 0x1000013e, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x54c814 | 141 |
| expr_283 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000270, 8) | — | — |
| stmt_284 | StmtNode | store | 0x54c818 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000278, 8), (unique, 0x4a100, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x54c818 | 143 |
| expr_287 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xb7, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x54c818 | 144 |
| expr_289 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x54c818 | 145 |
| expr_291 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000014e, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x54c818 | 146 |
| expr_293 | ExprNode | (unique, 0x10000278, 8) (unique, 0xbc00, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x54c81c | 147 |
| expr_295 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x54c81c | 148 |
| expr_297 | ExprNode | None (ram, 0x54c828, 1), (unique, 0x31600, 1) | — | — |
| stmt_298 | StmtNode | call | 0x54c824 | 149 |
| expr_299 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4040, 8), (unique, 0x10000280, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x54c824 | 150 |
| expr_301 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xbc, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x54c824 | 151 |
| expr_303 | ExprNode | (unique, 0x10000280, 8) (register, 0x4008, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x54c828 | 152 |
| expr_305 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x54c82c | 153 |
| expr_307 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_308 | StmtNode | return | 0x54c834 | 154 |
| expr_309 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x54c834 | 155 |
| expr_311 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54c74c | (unique, 0x10000206, 8) = copy((ram, 0xcc3bf0, 8)) | (unique, 0x10000206, 8) | (ram, 0xcc3bf0, 8) | inferred |
| 1 | 0x54c760 | (unique, 0x10000034, 1) = copy((const, 0x0, 1)) | (unique, 0x10000034, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x54c768 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x54c768 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 4 | 0x54c768 | (unique, 0xef00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcc3bf0, 8), (const, 0x10, 8) | inferred |
| 5 | 0x54c768 | (unique, 0x47f00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xcc3bf0, 8), (const, 0x14, 8) | inferred |
| 6 | 0x54c76c | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 7 | 0x54c76c | (register, 0x4050, 4) = phi((unique, 0x48000, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x48000, 4), (register, 0x4050, 4) | inferred |
| 8 | 0x54c76c | (unique, 0x10000031, 1) = phi((unique, 0x10000034, 1), (unique, 0x10000032, 1)) | (unique, 0x10000031, 1) | (unique, 0x10000034, 1), (unique, 0x10000032, 1) | inferred |
| 9 | 0x54c76c | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 10 | 0x54c770 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 11 | 0x54c774 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 12 | 0x54c774 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x30, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x30, 4) | inferred |
| 13 | 0x54c774 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000206, 8), (const, 0x14, 8) | inferred |
| 14 | 0x54c778 | if ((register, 0x108, 1)) goto (ram, 0x54c78c, 1) |  | (ram, 0x54c78c, 1), (register, 0x108, 1) | inferred |
| 15 | 0x54c77c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 16 | 0x54c77c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x35, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x35, 4) | inferred |
| 17 | 0x54c77c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000206, 8), (const, 0x14, 8) | inferred |
| 18 | 0x54c780 | if ((unique, 0x10000031, 1)) goto (ram, 0x54c7d4, 1) |  | (ram, 0x54c7d4, 1), (unique, 0x10000031, 1) | inferred |
| 19 | 0x54c784 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x54c788 | (unique, 0x10000033, 1) = copy((const, 0x1, 1)) | (unique, 0x10000033, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x54c78c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x54c78c | (register, 0x4050, 4) = phi((unique, 0x22f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4) | inferred |
| 23 | 0x54c78c | (unique, 0x10000032, 1) = phi((unique, 0x10000031, 1), (unique, 0x10000033, 1)) | (unique, 0x10000032, 1) | (unique, 0x10000031, 1), (unique, 0x10000033, 1) | inferred |
| 24 | 0x54c78c | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 25 | 0x54c78c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000206, 8), (const, 0x8, 8) | inferred |
| 26 | 0x54c790 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 27 | 0x54c790 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 28 | 0x54c794 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 29 | 0x54c794 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x54c798 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000020e, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000020e, 1) | inferred |
| 31 | 0x54c798 | if ((unique, 0x30c00, 1)) goto (ram, 0x54c76c, 1) |  | (ram, 0x54c76c, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x54c798 | (unique, 0x1000020e, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000020e, 1) | (unique, 0x4b700, 1) | inferred |
| 33 | 0x54c79c | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 34 | 0x54c7a0 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 35 | 0x54c7a0 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 36 | 0x54c7a0 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x53, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x53, 4) | inferred |
| 37 | 0x54c7a4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x54c7a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000206, 8), (const, 0x8, 8) | inferred |
| 39 | 0x54c7a8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x54c7a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000206, 8), (const, 0x14, 8) | inferred |
| 41 | 0x54c7a8 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 42 | 0x54c7a8 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 43 | 0x54c7ac | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 44 | 0x54c7ac | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x54c7b0 | (unique, 0x10000029, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x10000029, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 46 | 0x54c7b8 | (unique, 0x10000026, 1) = int_and((unique, 0x10000029, 1), (const, 0x7f, 1)) | (unique, 0x10000026, 1) | (unique, 0x10000029, 1), (const, 0x7f, 1) | inferred |
| 47 | 0x54c7b8 | (unique, 0x10000025, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x10000025, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 48 | 0x54c7b8 | (unique, 0x74900, 1) = int_or((unique, 0x10000025, 1), (unique, 0x10000026, 1)) | (unique, 0x74900, 1) | (unique, 0x10000025, 1), (unique, 0x10000026, 1) | inferred |
| 49 | 0x54c7bc | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 50 | 0x54c7bc | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 51 | 0x54c7bc | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x75, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x75, 4) | inferred |
| 52 | 0x54c7c0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000076, 8) | exact |
| 53 | 0x54c7c0 | (unique, 0x10000076, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (unique, 0x10000206, 8), (const, 0x0, 8) | inferred |
| 54 | 0x54c7c4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x54c7c4 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 56 | 0x54c7c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000206, 8), (const, 0x14, 8) | inferred |
| 57 | 0x54c7cc | (unique, 0x1000020f, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0x1000020f, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 58 | 0x54c7cc | (register, 0x4098, 8) = cast((unique, 0x1000020f, 8)) | (register, 0x4098, 8) | (unique, 0x1000020f, 8) | inferred |
| 59 | 0x54c7d0 | branch((ram, 0x54c7d8, 1)) |  | (ram, 0x54c7d8, 1) | inferred |
| 60 | 0x54c7d4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x54c7d8 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 62 | 0x54c7d8 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 63 | 0x54c7dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x54c7dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 65 | 0x54c7e0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000217, 8) | exact |
| 66 | 0x54c7e0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1000021f, 8) | exact |
| 67 | 0x54c7e0 | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 68 | 0x54c7e0 | (unique, 0x10000096, 8) = ptrsub((unique, 0xc400, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (unique, 0xc400, 8), (const, 0x0, 8) | inferred |
| 69 | 0x54c7e0 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 70 | 0x54c7e0 | (unique, 0x10000166, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 71 | 0x54c7e0 | (unique, 0x10000009, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x8, 8)) | (unique, 0x10000009, 8) | (unique, 0x10000166, 8), (const, 0x8, 8) | inferred |
| 72 | 0x54c7e0 | (unique, 0x10000217, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000217, 8) | (unique, 0x10000009, 8) | inferred |
| 73 | 0x54c7e0 | (unique, 0x1000021f, 8) = cast((unique, 0x10000096, 8)) | (unique, 0x1000021f, 8) | (unique, 0x10000096, 8) | inferred |
| 74 | 0x54c7e4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 75 | 0x54c7e4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 76 | 0x54c7e4 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 77 | 0x54c7e4 | (unique, 0x100000be, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 78 | 0x54c7e4 | (unique, 0x10000176, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 79 | 0x54c7e4 | (unique, 0x10000186, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (unique, 0x100000be, 8), (const, 0x0, 8) | inferred |
| 80 | 0x54c7e4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000176, 8), (const, 0x4, 8) | inferred |
| 81 | 0x54c7e4 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x8, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000186, 8), (const, 0x8, 8) | inferred |
| 82 | 0x54c7e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 83 | 0x54c7e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 84 | 0x54c7ec | *((unique, 0x10000227, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000227, 8), (const, 0xffff, 2) | exact |
| 85 | 0x54c7ec | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x95, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x95, 4) | inferred |
| 86 | 0x54c7ec | (unique, 0xbe00, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 87 | 0x54c7ec | (unique, 0x100000de, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 88 | 0x54c7ec | (unique, 0x10000227, 8) = cast((unique, 0x100000de, 8)) | (unique, 0x10000227, 8) | (unique, 0x100000de, 8) | inferred |
| 89 | 0x54c808 | *((unique, 0x100000e6, 8)) = (unique, 0x1000022f, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e6, 8), (unique, 0x1000022f, 8) | exact |
| 90 | 0x54c808 | *((unique, 0x100001ae, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ae, 8), (const, 0x0, 4) | exact |
| 91 | 0x54c808 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa7, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa7, 4) | inferred |
| 92 | 0x54c808 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa9, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa9, 4) | inferred |
| 93 | 0x54c808 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0x92cce0, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0x92cce0, 8) | inferred |
| 94 | 0x54c808 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 95 | 0x54c808 | (unique, 0x100001ae, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0x100001ae, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 96 | 0x54c808 | (unique, 0x100001b6, 8) = ptrsub((register, 0x4098, 8), (const, 0xc, 8)) | (unique, 0x100001b6, 8) | (register, 0x4098, 8), (const, 0xc, 8) | inferred |
| 97 | 0x54c808 | (unique, 0x100001be, 8) = ptrsub((register, 0x4098, 8), (const, 0xd, 8)) | (unique, 0x100001be, 8) | (register, 0x4098, 8), (const, 0xd, 8) | inferred |
| 98 | 0x54c808 | *((unique, 0x100001b6, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001b6, 8), (const, 0x0, 1) | exact |
| 99 | 0x54c808 | *((unique, 0x10000237, 8)) = (const, 0xc801, 3) |  | (const, 0x1b1, 4), (unique, 0x10000237, 8), (const, 0xc801, 3) | exact |
| 100 | 0x54c808 | (unique, 0x1000022f, 8) = cast((unique, 0x10000036, 8)) | (unique, 0x1000022f, 8) | (unique, 0x10000036, 8) | inferred |
| 101 | 0x54c808 | (unique, 0x10000237, 8) = cast((unique, 0x100001be, 8)) | (unique, 0x10000237, 8) | (unique, 0x100001be, 8) | inferred |
| 102 | 0x54c80c | *((unique, 0x1000023f, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x1000023f, 8), (register, 0x4040, 8) | exact |
| 103 | 0x54c80c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xac, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xac, 4) | inferred |
| 104 | 0x54c80c | (unique, 0x100000f6, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000f6, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 105 | 0x54c80c | (register, 0x4008, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x100000f6, 8), (const, 0x8, 8) | inferred |
| 106 | 0x54c80c | (unique, 0x1000023f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000023f, 8) | (register, 0x4008, 8) | inferred |
| 107 | 0x54c810 | *((unique, 0x100001ce, 8)) = (register, 0x5008, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ce, 8), (register, 0x5008, 4) | exact |
| 108 | 0x54c810 | *((unique, 0x1000010e, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010e, 8), (register, 0x5000, 8) | exact |
| 109 | 0x54c810 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xcf, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xcf, 4) | inferred |
| 110 | 0x54c810 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xd0, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xd0, 4) | inferred |
| 111 | 0x54c810 | (unique, 0xc400, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc400, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 112 | 0x54c810 | (unique, 0x1000010e, 8) = ptrsub((unique, 0xc400, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (unique, 0xc400, 8), (const, 0x0, 8) | inferred |
| 113 | 0x54c810 | (register, 0x5008, 4) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (register, 0x5008, 4) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 114 | 0x54c810 | (register, 0x500c, 1) = subpiece((unique, 0x100001f6, 8), (const, 0x0, 4)) | (register, 0x500c, 1) | (unique, 0x100001f6, 8), (const, 0x0, 4) | inferred |
| 115 | 0x54c810 | (register, 0x500d, 3) = subpiece((unique, 0x100001fe, 8), (const, 0x0, 4)) | (register, 0x500d, 3) | (unique, 0x100001fe, 8), (const, 0x0, 4) | inferred |
| 116 | 0x54c810 | (unique, 0x100001c6, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100001c6, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 117 | 0x54c810 | (unique, 0x100001ce, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x8, 8)) | (unique, 0x100001ce, 8) | (unique, 0x100001c6, 8), (const, 0x8, 8) | inferred |
| 118 | 0x54c810 | (unique, 0x100001d6, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100001d6, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 119 | 0x54c810 | (unique, 0x100001de, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0xc, 8)) | (unique, 0x100001de, 8) | (unique, 0x100001d6, 8), (const, 0xc, 8) | inferred |
| 120 | 0x54c810 | (unique, 0x100001e6, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100001e6, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 121 | 0x54c810 | (unique, 0x100001ee, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0xd, 8)) | (unique, 0x100001ee, 8) | (unique, 0x100001e6, 8), (const, 0xd, 8) | inferred |
| 122 | 0x54c810 | *((unique, 0x100001de, 8)) = (unique, 0x10000257, 1) |  | (const, 0x1b1, 4), (unique, 0x100001de, 8), (unique, 0x10000257, 1) | exact |
| 123 | 0x54c810 | *((unique, 0x10000258, 8)) = (register, 0x500d, 3) |  | (const, 0x1b1, 4), (unique, 0x10000258, 8), (register, 0x500d, 3) | exact |
| 124 | 0x54c810 | (unique, 0x100001f6, 8) = int_right((unique, 0x10000247, 8), (const, 0x20, 4)) | (unique, 0x100001f6, 8) | (unique, 0x10000247, 8), (const, 0x20, 4) | inferred |
| 125 | 0x54c810 | (unique, 0x100001fe, 8) = int_right((unique, 0x1000024f, 8), (const, 0x28, 4)) | (unique, 0x100001fe, 8) | (unique, 0x1000024f, 8), (const, 0x28, 4) | inferred |
| 126 | 0x54c810 | (unique, 0x10000247, 8) = cast((register, 0x5008, 8)) | (unique, 0x10000247, 8) | (register, 0x5008, 8) | inferred |
| 127 | 0x54c810 | (unique, 0x1000024f, 8) = cast((register, 0x5008, 8)) | (unique, 0x1000024f, 8) | (register, 0x5008, 8) | inferred |
| 128 | 0x54c810 | (unique, 0x10000257, 1) = cast((register, 0x500c, 1)) | (unique, 0x10000257, 1) | (register, 0x500c, 1) | inferred |
| 129 | 0x54c810 | (unique, 0x10000258, 8) = cast((unique, 0x100001ee, 8)) | (unique, 0x10000258, 8) | (unique, 0x100001ee, 8) | inferred |
| 130 | 0x54c814 | *((unique, 0x10000260, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000260, 8), (unique, 0x47c00, 4) | exact |
| 131 | 0x54c814 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 132 | 0x54c814 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xb2, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xb2, 4) | inferred |
| 133 | 0x54c814 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xb4, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xb4, 4) | inferred |
| 134 | 0x54c814 | (unique, 0xef00, 8) = ptradd((register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 135 | 0x54c814 | (unique, 0x1000012e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 136 | 0x54c814 | (unique, 0x10000136, 8) = ptradd((register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000136, 8) | (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 137 | 0x54c814 | (unique, 0x1000013e, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (unique, 0x10000136, 8), (const, 0x0, 8) | inferred |
| 138 | 0x54c814 | (unique, 0x10000270, 8) = (unique, 0x10000268, 8) + (const, 0x4, 8) | (unique, 0x10000270, 8) | (unique, 0x10000268, 8), (const, 0x4, 8) | exact |
| 139 | 0x54c814 | (unique, 0x10000260, 8) = cast((unique, 0x1000012e, 8)) | (unique, 0x10000260, 8) | (unique, 0x1000012e, 8) | inferred |
| 140 | 0x54c814 | (unique, 0x10000268, 8) = cast((unique, 0x1000013e, 8)) | (unique, 0x10000268, 8) | (unique, 0x1000013e, 8) | inferred |
| 141 | 0x54c814 | (unique, 0x73e00, 8) = cast((unique, 0x10000270, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000270, 8) | inferred |
| 142 | 0x54c818 | *((unique, 0x10000278, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000278, 8), (unique, 0x4a100, 1) | exact |
| 143 | 0x54c818 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xb7, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xb7, 4) | inferred |
| 144 | 0x54c818 | (unique, 0x1000014e, 8) = ptradd((register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000014e, 8) | (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 145 | 0x54c818 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000014e, 8), (const, 0x8, 8) | inferred |
| 146 | 0x54c818 | (unique, 0x10000278, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000278, 8) | (unique, 0xbc00, 8) | inferred |
| 147 | 0x54c81c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 148 | 0x54c81c | if ((unique, 0x31600, 1)) goto (ram, 0x54c828, 1) |  | (ram, 0x54c828, 1), (unique, 0x31600, 1) | inferred |
| 149 | 0x54c824 | (ram, 0x325aa0, 8)((register, 0x4040, 8), (unique, 0x10000280, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4040, 8), (unique, 0x10000280, 8) | inferred |
| 150 | 0x54c824 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xbc, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xbc, 4) | inferred |
| 151 | 0x54c824 | (unique, 0x10000280, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000280, 8) | (register, 0x4008, 8) | inferred |
| 152 | 0x54c828 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 153 | 0x54c82c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 154 | 0x54c834 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 155 | 0x54c834 | (ram, 0xcc3bf0, 8) = copy((ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x54c74c\n0x54c768"]
    BB1["Block 1\n0x54c76c\n0x54c778"]
    BB2["Block 2\n0x54c77c\n0x54c780"]
    BB3["Block 3\n0x54c7d4\n0x54c7d4"]
    BB4["Block 4\n0x54c784\n0x54c788"]
    BB5["Block 5\n0x54c78c\n0x54c798"]
    BB6["Block 6\n0x54c79c\n0x54c7d0"]
    BB7["Block 7\n0x54c7d8\n0x54c81c"]
    BB8["Block 8\n0x54c820\n0x54c824"]
    BB9["Block 9\n0x54c828\n0x54c834"]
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
| 0 | 0x54c74c | 0x54c768 | 0 | 1 |
| 1 | 0x54c76c | 0x54c778 | 2 | 2 |
| 2 | 0x54c77c | 0x54c780 | 1 | 2 |
| 3 | 0x54c7d4 | 0x54c7d4 | 1 | 1 |
| 4 | 0x54c784 | 0x54c788 | 1 | 1 |
| 5 | 0x54c78c | 0x54c798 | 2 | 2 |
| 6 | 0x54c79c | 0x54c7d0 | 1 | 1 |
| 7 | 0x54c7d8 | 0x54c81c | 2 | 2 |
| 8 | 0x54c820 | 0x54c824 | 1 | 1 |
| 9 | 0x54c828 | 0x54c834 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x54c74c\n0x54c76b"]
    BB1["Block 1\n0x54c76c\n0x54c77b"]
    BB2["Block 2\n0x54c77c\n0x54c783"]
    BB3["Block 3\n0x54c784\n0x54c78b"]
    BB4["Block 4\n0x54c78c\n0x54c79b"]
    BB5["Block 5\n0x54c79c\n0x54c7d3"]
    BB6["Block 6\n0x54c7d4\n0x54c7d7"]
    BB7["Block 7\n0x54c7d8\n0x54c81f"]
    BB8["Block 8\n0x54c820\n0x54c827"]
    BB9["Block 9\n0x54c828\n0x54c837"]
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
| 0 | 0x54c74c | 0x54c76b | 8 |
| 1 | 0x54c76c | 0x54c77b | 4 |
| 2 | 0x54c77c | 0x54c783 | 2 |
| 3 | 0x54c784 | 0x54c78b | 2 |
| 4 | 0x54c78c | 0x54c79b | 4 |
| 5 | 0x54c79c | 0x54c7d3 | 14 |
| 6 | 0x54c7d4 | 0x54c7d7 | 1 |
| 7 | 0x54c7d8 | 0x54c81f | 18 |
| 8 | 0x54c820 | 0x54c827 | 2 |
| 9 | 0x54c828 | 0x54c837 | 4 |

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
| parameter | this | CEventGunShot * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000227, 8) |
| global_write | addr: (unique, 0x100000e6, 8) |
| global_write | addr: (unique, 0x100001ae, 8) |
| global_write | addr: (unique, 0x100001b6, 8) |
| global_write | addr: (unique, 0x10000237, 8) |
| global_write | addr: (unique, 0x1000023f, 8) |
| global_write | addr: (unique, 0x100001ce, 8) |
| global_write | addr: (unique, 0x1000010e, 8) |
| global_write | addr: (unique, 0x100001de, 8) |
| global_write | addr: (unique, 0x10000258, 8) |
| global_write | addr: (unique, 0x10000260, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000278, 8) |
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
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x54c824` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874ab8` | — | — | INDIRECTION | No | Yes |
| `0x8c0e00` | — | — | DATA | No | Yes |
| `0x92cd68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventGunShot::CloneEditable | CEventGunShot | WRITE | Yes | Yes |

## Class Context: `CEventGunShot`

```mermaid
classDiagram
    class CEventGunShot {
        CEventEditableResponse super_CEventEditableResponse
        CEntity * m_pFiringEntity
        CVector m_vShotOrigin
        CVector m_vShotTarget
        bool m_bSilent
        CEventGunShot()
        ~CEventGunShot()
        ~CEventGunShot()
        CEventGunShot()
        virtual ~CEventGunShot()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ccd0`
