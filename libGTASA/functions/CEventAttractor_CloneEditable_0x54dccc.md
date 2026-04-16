# Function: `CloneEditable`

> **Qualified Name:** `CEventAttractor::CloneEditable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54dccc` |
| **Signature** | `CEvent * CloneEditable(CEventAttractor * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventAttractor` |
| **Class** | `CEventAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x54dccc` .. `0x54ddab` |

## Function Metadata

**Comment:**

Events.h:1359
DWARF DIE: 7c487b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEvent * CloneEditable(CEventAttractor * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54dccc
 * Qualified namespace: CEventAttractor
 * Class / struct (namespace): CEventAttractor
 * Signature: CEvent * CloneEditable(CEventAttractor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CEvent * | CEvent
 * TYPE: int | int
 * TYPE: CEventPool * | CEventPool
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CEntity * | CEntity
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: CEventAttractor * | CEventAttractor
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Events.h:1359
   DWARF DIE: 7c487b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEvent * CloneEditable(CEventAttractor * this) */

CEvent * __thiscall CEventAttractor::CloneEditable(CEventAttractor *this)

{
  int iVar1;
  C2dEffect *pCVar2;
  CEntity *this_00;
  uint8 uVar3;
  byte bVar4;
  bool bVar5;
  CEventPool *pCVar6;
  int iVar7;
  CEvent *pCVar8;
  
  pCVar6 = CPools::ms_pEventPool;
                    /* Begin: inline void * operator_new(size_t nSize)
                       Unresolved local var: void * mem@[???]
                       Begin: inline CEventPool * GetEventPool(void) */
  bVar5 = false;
  iVar1 = CPools::ms_pEventPool->m_nSize;
  iVar7 = CPools::ms_pEventPool->m_nFreeIndex;
  do {
                    /* Begin: inline CEvent * New(CPool<CEvent,_char_[88]> * this)
                       Unresolved local var: bool wrap@[???] */
    iVar7 = iVar7 + 1;
    pCVar6->m_nFreeIndex = iVar7;
    if (iVar7 == iVar1) {
      pCVar6->m_nFreeIndex = 0;
      if (bVar5) {
        pCVar8 = (CEvent *)0x0;
        goto LAB_0054dd58;
      }
      iVar7 = 0;
      bVar5 = true;
    }
                    /* Begin: inline bool GetIsFree(CPool<CEvent,_char_[88]> * this, int32 index) */
    bVar4 = pCVar6->m_aFlags[iVar7];
  } while (-1 < (char)bVar4);
                    /* Begin: inline void SetIsFree(CPool<CEvent,_char_[88]> * this, int32 index,
                       bool bIsFree) */
  pCVar6->m_aFlags[iVar7] = bVar4 & 0x7f;
                    /* Begin: inline int32 GetReference(CPool<CEvent,_char_[88]> * this, int32
                       index) */
  bVar4 = pCVar6->m_aFlags[pCVar6->m_nFreeIndex];
                    /* Begin: inline void SetReference(CPool<CEvent,_char_[88]> * this, int32 index,
                       int32 nReference) */
  pCVar6->m_aFlags[pCVar6->m_nFreeIndex] = bVar4 & 0x80 | bVar4 + 1 & 0x7f;
  pCVar8 = (CEvent *)(pCVar6->m_aStorage + pCVar6->m_nFreeIndex);
LAB_0054dd58:
                    /* Begin: inline void CEventAttractor(CEventAttractor * this, C2dEffect *
                       pEffect, CEntity * pEntity, bool8 forceUse) */
  pCVar2 = this->m_pEffect;
  this_00 = this->m_pEntity;
  uVar3 = this->m_forceUse;
                    /* Begin: inline void CEventEditableResponse(CEventEditableResponse * this)
                       Begin: inline void CEvent(CEvent * this) */
  *(undefined2 *)&pCVar8[1]._vptr_CEvent = 0xffff;
  pCVar8->_vptr_CEvent = (_func_int **)&PTR__CEventAttractor_0092da40;
  pCVar8->m_iAccumulatedTime = 0;
  pCVar8->m_bIsPersistent = false;
  *(undefined3 *)&pCVar8->field_0xd = 0xc801;
  *(C2dEffect **)&pCVar8[1].m_iAccumulatedTime = pCVar2;
  pCVar8[2]._vptr_CEvent = (_func_int **)this_00;
  *(uint8 *)&pCVar8[2].m_iAccumulatedTime = uVar3;
  if (this_00 != (CEntity *)0x0) {
    CEntity::RegisterReference(this_00,(CEntity **)(pCVar8 + 2));
  }
  return pCVar8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54dccc` | **COPY** | `(unique, 0x100000fe, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |
| 1 | `0x54dce0` | **COPY** | `(unique, 0x10000024, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x54dce8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x54dce8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4 | `0x54dce8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x54dce8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54dcec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 7 | `0x54dcec` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48000, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x54dcec` | **MULTIEQUAL** | `(unique, 0x10000021, 1)` | `(unique, 0x10000024, 1), (unique, 0x10000022, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x54dcec` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x54dcf0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 11 | `0x54dcf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 12 | `0x54dcf4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x54dcf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fe, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54dcf8` | **CBRANCH** | `` | `(ram, 0x54dd0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x54dcfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x54dcfc` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x54dcfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fe, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x54dd00` | **CBRANCH** | `` | `(ram, 0x54dd54, 1), (unique, 0x10000021, 1)` | Conditional branch based on boolean condition |
| 19 | `0x54dd04` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x54dd08` | **COPY** | `(unique, 0x10000023, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x54dd0c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x54dd0c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x54dd0c` | **MULTIEQUAL** | `(unique, 0x10000022, 1)` | `(unique, 0x10000021, 1), (unique, 0x10000023, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x54dd0c` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x54dd0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x54dd10` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x54dd10` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x54dd14` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x54dd14` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x54dd18` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000106, 1)` | Signed integer less-than (<) |
| 31 | `0x54dd18` | **CBRANCH** | `` | `(ram, 0x54dcec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x54dd18` | **CAST** | `(unique, 0x10000106, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 33 | `0x54dd1c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 34 | `0x54dd20` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x54dd20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 36 | `0x54dd20` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x54dd24` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x54dd24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x54dd28` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x54dd28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fe, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x54dd28` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x54dd28` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x54dd2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x54dd2c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x54dd30` | **INT_ADD** | `(unique, 0x10000019, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 46 | `0x54dd38` | **INT_AND** | `(unique, 0x10000016, 1)` | `(unique, 0x10000019, 1), (const, 0x7f, 1)` | Bitwise AND |
| 47 | `0x54dd38` | **INT_AND** | `(unique, 0x10000015, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 48 | `0x54dd38` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x10000015, 1), (unique, 0x10000016, 1)` | Bitwise OR |
| 49 | `0x54dd3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x54dd3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 51 | `0x54dd3c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x54dd40` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000066, 8)` | Load value from memory address |
| 53 | `0x54dd40` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0x100000fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x54dd44` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x54dd44` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x54dd44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fe, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x54dd4c` | **PTRADD** | `(unique, 0x10000107, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x54dd4c` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10000107, 8)` | Type cast without changing bit representation |
| 59 | `0x54dd50` | **BRANCH** | `` | `(ram, 0x54dd58, 1)` | Unconditional jump to target address |
| 60 | `0x54dd54` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x54dd58` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x54dd58` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x54dd5c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 64 | `0x54dd5c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 65 | `0x54dd5c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x54dd5c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x54dd60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 68 | `0x54dd60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x54dd78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010f, 8), (const, 0xffff, 2)` | Store value to memory address |
| 70 | `0x54dd78` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x54dd78` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x54dd78` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x54dd78` | **CAST** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000096, 8)` | Type cast without changing bit representation |
| 74 | `0x54dd80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009e, 8), (unique, 0x10000117, 8)` | Store value to memory address |
| 75 | `0x54dd80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e6, 8), (const, 0x0, 4)` | Store value to memory address |
| 76 | `0x54dd80` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x54dd80` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x54dd80` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x92da40, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x54dd80` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x54dd80` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x54dd80` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4098, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x54dd80` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4098, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x54dd80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ee, 8), (const, 0x0, 1)` | Store value to memory address |
| 84 | `0x54dd80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011f, 8), (const, 0xc801, 3)` | Store value to memory address |
| 85 | `0x54dd80` | **CAST** | `(unique, 0x10000117, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 86 | `0x54dd80` | **CAST** | `(unique, 0x1000011f, 8)` | `(unique, 0x100000f6, 8)` | Type cast without changing bit representation |
| 87 | `0x54dd84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000127, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 88 | `0x54dd84` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x54dd84` | **PTRADD** | `(unique, 0x100000ae, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x54dd84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x54dd84` | **CAST** | `(unique, 0x10000127, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 92 | `0x54dd88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8), (unique, 0x1000012f, 8)` | Store value to memory address |
| 93 | `0x54dd88` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x54dd88` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x54dd88` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x54dd88` | **CAST** | `(unique, 0x1000012f, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 97 | `0x54dd8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000137, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 98 | `0x54dd8c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x54dd8c` | **PTRADD** | `(unique, 0x100000ce, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x54dd8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x54dd8c` | **CAST** | `(unique, 0x10000137, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 102 | `0x54dd90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 103 | `0x54dd90` | **CBRANCH** | `` | `(ram, 0x54dd9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 104 | `0x54dd98` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x48700, 8), (unique, 0x1000013f, 8)` | Direct function call |
| 105 | `0x54dd98` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x54dd98` | **CAST** | `(unique, 0x1000013f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 107 | `0x54dd9c` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x54dda0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 109 | `0x54dda8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 110 | `0x54dda8` | **COPY** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |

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
| pCVar8 | (register, 0x4098, 8) | ? | — | 181 | 428 | 247 |
| pCVar8 | (register, 0x4098, 8) | ? | — | 330 | 433 | 103 |
| pCVar8 | (register, 0x4098, 8) | ? | — | 187 | 330 | 143 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 34 | 341 | 307 |
| iVar7 | (unique, 0x48000, 4) | ? | — | 27 | 340 | 313 |
| iVar7 | (register, 0x4050, 4) | ? | — | 34 | 340 | 306 |
| iVar7 | (register, 0x4050, 4) | ? | — | 340 | 423 | 83 |
| iVar7 | (register, 0x4050, 4) | ? | — | 341 | 342 | 1 |
| pCVar6 | (unique, 0x100000fe, 8) | ? | — | 401 | 431 | 30 |
| bVar5 | (unique, 0x10000021, 1) | ? | — | 58 | 378 | 320 |
| bVar5 | (unique, 0x10000022, 1) | ? | — | 377 | 378 | 1 |
| bVar5 | (unique, 0x10000023, 1) | ? | — | 378 | 379 | 1 |
| bVar5 | (unique, 0x10000024, 1) | ? | — | 377 | 380 | 3 |
| bVar4 | (unique, 0x4a300, 1) | ? | — | 93 | 109 | 16 |
| bVar4 | (unique, 0x4b700, 1) | ? | — | 69 | 432 | 363 |
| uVar3 | (unique, 0x4a100, 1) | ? | — | 135 | 169 | 34 |
| this_00 | (unique, 0x48700, 8) | ? | — | 131 | 438 | 307 |
| pCVar2 | (unique, 0x48400, 8) | ? | — | 129 | 163 | 34 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 24 | 42 | 18 |
| this | (register, 0x4000, 8) | ? | — | 408 | 410 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventAttractor * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CEventAttractor * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar8 | (register, 0x4098, 8) | 0x54dd58 | PTRADD@0x54dd78, PTRSUB@0x54dd80, PTRSUB@0x54dd80, PTRSUB@0x54dd80, PTRSUB@0x54dd80, PT... |
| iVar7 | (register, 0x4050, 4) | 0x54dcec | INT_ADD@0x54dcec |
| iVar7 | (register, 0x4050, 4) | 0x54dd0c | MULTIEQUAL@0x54dcec, INT_SEXT@0x54dd10, INT_SEXT@0x54dd10 |
| bVar5 | (unique, 0x10000021, 1) | 0x54dcec | CBRANCH@0x54dd00, MULTIEQUAL@0x54dd0c |
| bVar5 | (unique, 0x10000022, 1) | 0x54dd0c | MULTIEQUAL@0x54dcec |

### SSA Def-Use Graph

Nodes: 20 | Edges: 64

## Decompiler AST

Nodes: 233 | Edges: 232

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54dccc | — |
| block_1 | BlockNode | B1 | 0x54dcec | — |
| block_2 | BlockNode | B2 | 0x54dcfc | — |
| block_3 | BlockNode | B3 | 0x54dd54 | — |
| block_4 | BlockNode | B4 | 0x54dd04 | — |
| block_5 | BlockNode | B5 | 0x54dd0c | — |
| block_6 | BlockNode | B6 | 0x54dd1c | — |
| block_7 | BlockNode | B7 | 0x54dd58 | — |
| block_8 | BlockNode | B8 | 0x54dd94 | — |
| block_9 | BlockNode | B9 | 0x54dd9c | — |
| stmt_0 | StmtNode | assignment | 0x54dccc | 0 |
| expr_1 | ExprNode | (unique, 0x100000fe, 8) (ram, 0xcc3bf0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54dce0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | load | 0x54dce8 | 2 |
| expr_5 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x54dce8 | 3 |
| expr_7 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54dce8 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (ram, 0xcc3bf0, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54dce8 | 5 |
| expr_11 | ExprNode | (unique, 0x47f00, 8) (ram, 0xcc3bf0, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54dcec | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x54dcec | 7 |
| expr_15 | ExprNode | (register, 0x4050, 4) (unique, 0x48000, 4), (register, 0x4050, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x54dcec | 8 |
| expr_17 | ExprNode | (unique, 0x10000021, 1) (unique, 0x10000024, 1), (unique, 0x10000022, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x54dcec | 9 |
| expr_19 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54dcf0 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_22 | StmtNode | store | 0x54dcf4 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x54dcf4 | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x30, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x54dcf4 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fe, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x54dcf8 | 14 |
| expr_29 | ExprNode | None (ram, 0x54dd0c, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | store | 0x54dcfc | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x54dcfc | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x35, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x54dcfc | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fe, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x54dd00 | 18 |
| expr_37 | ExprNode | None (ram, 0x54dd54, 1), (unique, 0x10000021, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x54dd04 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x54dd08 | 20 |
| expr_41 | ExprNode | (unique, 0x10000023, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | load | 0x54dd0c | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54dd0c | 22 |
| expr_45 | ExprNode | (register, 0x4050, 4) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x54dd0c | 23 |
| expr_47 | ExprNode | (unique, 0x10000022, 1) (unique, 0x10000021, 1), (unique, 0x10000023, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x54dd0c | 24 |
| expr_49 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54dd0c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fe, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54dd10 | 26 |
| expr_53 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x54dd10 | 27 |
| expr_55 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x54dd14 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | load | 0x54dd14 | 29 |
| expr_59 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54dd18 | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000106, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x54dd18 | 31 |
| expr_63 | ExprNode | None (ram, 0x54dcec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x54dd18 | 32 |
| expr_65 | ExprNode | (unique, 0x10000106, 1) (unique, 0x4b700, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x54dd1c | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x54dd20 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_70 | StmtNode | store | 0x54dd20 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x54dd20 | 36 |
| expr_73 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x53, 4) | — | — |
| stmt_74 | StmtNode | load | 0x54dd24 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x54dd24 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fe, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x54dd28 | 39 |
| expr_79 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x54dd28 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fe, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x54dd28 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x54dd28 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x54dd2c | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | load | 0x54dd2c | 44 |
| expr_89 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x54dd30 | 45 |
| expr_91 | ExprNode | (unique, 0x10000019, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x54dd38 | 46 |
| expr_93 | ExprNode | (unique, 0x10000016, 1) (unique, 0x10000019, 1), (const, 0x7f, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x54dd38 | 47 |
| expr_95 | ExprNode | (unique, 0x10000015, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x54dd38 | 48 |
| expr_97 | ExprNode | (unique, 0x74900, 1) (unique, 0x10000015, 1), (unique, 0x10000016, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x54dd3c | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_100 | StmtNode | store | 0x54dd3c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x54dd3c | 51 |
| expr_103 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x75, 4) | — | — |
| stmt_104 | StmtNode | load | 0x54dd40 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000066, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x54dd40 | 53 |
| expr_107 | ExprNode | (unique, 0x10000066, 8) (unique, 0x100000fe, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x54dd44 | 54 |
| expr_109 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x54dd44 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x54dd44 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fe, 8), (const, 0x14, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x54dd4c | 57 |
| expr_115 | ExprNode | (unique, 0x10000107, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_116 | StmtNode | assignment | 0x54dd4c | 58 |
| expr_117 | ExprNode | (register, 0x4098, 8) (unique, 0x10000107, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x54dd50 | 59 |
| expr_119 | ExprNode | None (ram, 0x54dd58, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x54dd54 | 60 |
| expr_121 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x54dd58 | 61 |
| expr_123 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x54dd58 | 62 |
| expr_125 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_126 | StmtNode | load | 0x54dd5c | 63 |
| expr_127 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_128 | StmtNode | load | 0x54dd5c | 64 |
| expr_129 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x54dd5c | 65 |
| expr_131 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x54dd5c | 66 |
| expr_133 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_134 | StmtNode | load | 0x54dd60 | 67 |
| expr_135 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x54dd60 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_138 | StmtNode | store | 0x54dd78 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010f, 8), (const, 0xffff, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x54dd78 | 70 |
| expr_141 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x94, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x54dd78 | 71 |
| expr_143 | ExprNode | (unique, 0xbe00, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x54dd78 | 72 |
| expr_145 | ExprNode | (unique, 0x10000096, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x54dd78 | 73 |
| expr_147 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x10000096, 8) | — | — |
| stmt_148 | StmtNode | store | 0x54dd80 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009e, 8), (unique, 0x10000117, 8) | — | — |
| stmt_150 | StmtNode | store | 0x54dd80 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e6, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x54dd80 | 76 |
| expr_153 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x9f, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x54dd80 | 77 |
| expr_155 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x54dd80 | 78 |
| expr_157 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x92da40, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x54dd80 | 79 |
| expr_159 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x54dd80 | 80 |
| expr_161 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x54dd80 | 81 |
| expr_163 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4098, 8), (const, 0xc, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x54dd80 | 82 |
| expr_165 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4098, 8), (const, 0xd, 8) | — | — |
| stmt_166 | StmtNode | store | 0x54dd80 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ee, 8), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | store | 0x54dd80 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011f, 8), (const, 0xc801, 3) | — | — |
| stmt_170 | StmtNode | assignment | 0x54dd80 | 85 |
| expr_171 | ExprNode | (unique, 0x10000117, 8) (unique, 0x10000026, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x54dd80 | 86 |
| expr_173 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x100000f6, 8) | — | — |
| stmt_174 | StmtNode | store | 0x54dd84 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000127, 8), (unique, 0x48400, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x54dd84 | 88 |
| expr_177 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa3, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x54dd84 | 89 |
| expr_179 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x54dd84 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ae, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x54dd84 | 91 |
| expr_183 | ExprNode | (unique, 0x10000127, 8) (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | store | 0x54dd88 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c6, 8), (unique, 0x1000012f, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x54dd88 | 93 |
| expr_187 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa6, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x54dd88 | 94 |
| expr_189 | ExprNode | (register, 0x4008, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x54dd88 | 95 |
| expr_191 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x54dd88 | 96 |
| expr_193 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x48700, 8) | — | — |
| stmt_194 | StmtNode | store | 0x54dd8c | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000137, 8), (unique, 0x4a100, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x54dd8c | 98 |
| expr_197 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa9, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x54dd8c | 99 |
| expr_199 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x54dd8c | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ce, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x54dd8c | 101 |
| expr_203 | ExprNode | (unique, 0x10000137, 8) (unique, 0xbc00, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x54dd90 | 102 |
| expr_205 | ExprNode | (unique, 0x31600, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x54dd90 | 103 |
| expr_207 | ExprNode | None (ram, 0x54dd9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_208 | StmtNode | call | 0x54dd98 | 104 |
| expr_209 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x48700, 8), (unique, 0x1000013f, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x54dd98 | 105 |
| expr_211 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xae, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x54dd98 | 106 |
| expr_213 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4008, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x54dd9c | 107 |
| expr_215 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x54dda0 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_218 | StmtNode | return | 0x54dda8 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x54dda8 | 110 |
| expr_221 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54dccc | (unique, 0x100000fe, 8) = copy((ram, 0xcc3bf0, 8)) | (unique, 0x100000fe, 8) | (ram, 0xcc3bf0, 8) | inferred |
| 1 | 0x54dce0 | (unique, 0x10000024, 1) = copy((const, 0x0, 1)) | (unique, 0x10000024, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x54dce8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x54dce8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 4 | 0x54dce8 | (unique, 0xef00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcc3bf0, 8), (const, 0x10, 8) | inferred |
| 5 | 0x54dce8 | (unique, 0x47f00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xcc3bf0, 8), (const, 0x14, 8) | inferred |
| 6 | 0x54dcec | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 7 | 0x54dcec | (register, 0x4050, 4) = phi((unique, 0x48000, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x48000, 4), (register, 0x4050, 4) | inferred |
| 8 | 0x54dcec | (unique, 0x10000021, 1) = phi((unique, 0x10000024, 1), (unique, 0x10000022, 1)) | (unique, 0x10000021, 1) | (unique, 0x10000024, 1), (unique, 0x10000022, 1) | inferred |
| 9 | 0x54dcec | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 10 | 0x54dcf0 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 11 | 0x54dcf4 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 12 | 0x54dcf4 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x30, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x30, 4) | inferred |
| 13 | 0x54dcf4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fe, 8), (const, 0x14, 8) | inferred |
| 14 | 0x54dcf8 | if ((register, 0x108, 1)) goto (ram, 0x54dd0c, 1) |  | (ram, 0x54dd0c, 1), (register, 0x108, 1) | inferred |
| 15 | 0x54dcfc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 16 | 0x54dcfc | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x35, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x35, 4) | inferred |
| 17 | 0x54dcfc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fe, 8), (const, 0x14, 8) | inferred |
| 18 | 0x54dd00 | if ((unique, 0x10000021, 1)) goto (ram, 0x54dd54, 1) |  | (ram, 0x54dd54, 1), (unique, 0x10000021, 1) | inferred |
| 19 | 0x54dd04 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x54dd08 | (unique, 0x10000023, 1) = copy((const, 0x1, 1)) | (unique, 0x10000023, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x54dd0c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x54dd0c | (register, 0x4050, 4) = phi((unique, 0x22f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4) | inferred |
| 23 | 0x54dd0c | (unique, 0x10000022, 1) = phi((unique, 0x10000021, 1), (unique, 0x10000023, 1)) | (unique, 0x10000022, 1) | (unique, 0x10000021, 1), (unique, 0x10000023, 1) | inferred |
| 24 | 0x54dd0c | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 25 | 0x54dd0c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fe, 8), (const, 0x8, 8) | inferred |
| 26 | 0x54dd10 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 27 | 0x54dd10 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 28 | 0x54dd14 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 29 | 0x54dd14 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x54dd18 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000106, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000106, 1) | inferred |
| 31 | 0x54dd18 | if ((unique, 0x30c00, 1)) goto (ram, 0x54dcec, 1) |  | (ram, 0x54dcec, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x54dd18 | (unique, 0x10000106, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000106, 1) | (unique, 0x4b700, 1) | inferred |
| 33 | 0x54dd1c | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 34 | 0x54dd20 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 35 | 0x54dd20 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 36 | 0x54dd20 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x53, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x53, 4) | inferred |
| 37 | 0x54dd24 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x54dd24 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fe, 8), (const, 0x8, 8) | inferred |
| 39 | 0x54dd28 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x54dd28 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fe, 8), (const, 0x14, 8) | inferred |
| 41 | 0x54dd28 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 42 | 0x54dd28 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 43 | 0x54dd2c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 44 | 0x54dd2c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x54dd30 | (unique, 0x10000019, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x10000019, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 46 | 0x54dd38 | (unique, 0x10000016, 1) = int_and((unique, 0x10000019, 1), (const, 0x7f, 1)) | (unique, 0x10000016, 1) | (unique, 0x10000019, 1), (const, 0x7f, 1) | inferred |
| 47 | 0x54dd38 | (unique, 0x10000015, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x10000015, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 48 | 0x54dd38 | (unique, 0x74900, 1) = int_or((unique, 0x10000015, 1), (unique, 0x10000016, 1)) | (unique, 0x74900, 1) | (unique, 0x10000015, 1), (unique, 0x10000016, 1) | inferred |
| 49 | 0x54dd3c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 50 | 0x54dd3c | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 51 | 0x54dd3c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x75, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x75, 4) | inferred |
| 52 | 0x54dd40 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000066, 8) | exact |
| 53 | 0x54dd40 | (unique, 0x10000066, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (unique, 0x100000fe, 8), (const, 0x0, 8) | inferred |
| 54 | 0x54dd44 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x54dd44 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 56 | 0x54dd44 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fe, 8), (const, 0x14, 8) | inferred |
| 57 | 0x54dd4c | (unique, 0x10000107, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0x10000107, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 58 | 0x54dd4c | (register, 0x4098, 8) = cast((unique, 0x10000107, 8)) | (register, 0x4098, 8) | (unique, 0x10000107, 8) | inferred |
| 59 | 0x54dd50 | branch((ram, 0x54dd58, 1)) |  | (ram, 0x54dd58, 1) | inferred |
| 60 | 0x54dd54 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x54dd58 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 62 | 0x54dd58 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 63 | 0x54dd5c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 64 | 0x54dd5c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 65 | 0x54dd5c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 66 | 0x54dd5c | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 67 | 0x54dd60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 68 | 0x54dd60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 69 | 0x54dd78 | *((unique, 0x1000010f, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000010f, 8), (const, 0xffff, 2) | exact |
| 70 | 0x54dd78 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x94, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x94, 4) | inferred |
| 71 | 0x54dd78 | (unique, 0xbe00, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 72 | 0x54dd78 | (unique, 0x10000096, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 73 | 0x54dd78 | (unique, 0x1000010f, 8) = cast((unique, 0x10000096, 8)) | (unique, 0x1000010f, 8) | (unique, 0x10000096, 8) | inferred |
| 74 | 0x54dd80 | *((unique, 0x1000009e, 8)) = (unique, 0x10000117, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009e, 8), (unique, 0x10000117, 8) | exact |
| 75 | 0x54dd80 | *((unique, 0x100000e6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e6, 8), (const, 0x0, 4) | exact |
| 76 | 0x54dd80 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x9f, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x9f, 4) | inferred |
| 77 | 0x54dd80 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa1, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa1, 4) | inferred |
| 78 | 0x54dd80 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x92da40, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x92da40, 8) | inferred |
| 79 | 0x54dd80 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 80 | 0x54dd80 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0x100000e6, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 81 | 0x54dd80 | (unique, 0x100000ee, 8) = ptrsub((register, 0x4098, 8), (const, 0xc, 8)) | (unique, 0x100000ee, 8) | (register, 0x4098, 8), (const, 0xc, 8) | inferred |
| 82 | 0x54dd80 | (unique, 0x100000f6, 8) = ptrsub((register, 0x4098, 8), (const, 0xd, 8)) | (unique, 0x100000f6, 8) | (register, 0x4098, 8), (const, 0xd, 8) | inferred |
| 83 | 0x54dd80 | *((unique, 0x100000ee, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000ee, 8), (const, 0x0, 1) | exact |
| 84 | 0x54dd80 | *((unique, 0x1000011f, 8)) = (const, 0xc801, 3) |  | (const, 0x1b1, 4), (unique, 0x1000011f, 8), (const, 0xc801, 3) | exact |
| 85 | 0x54dd80 | (unique, 0x10000117, 8) = cast((unique, 0x10000026, 8)) | (unique, 0x10000117, 8) | (unique, 0x10000026, 8) | inferred |
| 86 | 0x54dd80 | (unique, 0x1000011f, 8) = cast((unique, 0x100000f6, 8)) | (unique, 0x1000011f, 8) | (unique, 0x100000f6, 8) | inferred |
| 87 | 0x54dd84 | *((unique, 0x10000127, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x10000127, 8), (unique, 0x48400, 8) | exact |
| 88 | 0x54dd84 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa3, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa3, 4) | inferred |
| 89 | 0x54dd84 | (unique, 0x100000ae, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000ae, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 90 | 0x54dd84 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ae, 8), (const, 0x8, 8) | inferred |
| 91 | 0x54dd84 | (unique, 0x10000127, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000127, 8) | (unique, 0xc200, 8) | inferred |
| 92 | 0x54dd88 | *((unique, 0x100000c6, 8)) = (unique, 0x1000012f, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c6, 8), (unique, 0x1000012f, 8) | exact |
| 93 | 0x54dd88 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa6, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa6, 4) | inferred |
| 94 | 0x54dd88 | (register, 0x4008, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 95 | 0x54dd88 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 96 | 0x54dd88 | (unique, 0x1000012f, 8) = cast((unique, 0x48700, 8)) | (unique, 0x1000012f, 8) | (unique, 0x48700, 8) | inferred |
| 97 | 0x54dd8c | *((unique, 0x10000137, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000137, 8), (unique, 0x4a100, 1) | exact |
| 98 | 0x54dd8c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa9, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa9, 4) | inferred |
| 99 | 0x54dd8c | (unique, 0x100000ce, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000ce, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 100 | 0x54dd8c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ce, 8), (const, 0x8, 8) | inferred |
| 101 | 0x54dd8c | (unique, 0x10000137, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000137, 8) | (unique, 0xbc00, 8) | inferred |
| 102 | 0x54dd90 | (unique, 0x31600, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 103 | 0x54dd90 | if ((unique, 0x31600, 1)) goto (ram, 0x54dd9c, 1) |  | (ram, 0x54dd9c, 1), (unique, 0x31600, 1) | inferred |
| 104 | 0x54dd98 | (ram, 0x325aa0, 8)((unique, 0x48700, 8), (unique, 0x1000013f, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x48700, 8), (unique, 0x1000013f, 8) | inferred |
| 105 | 0x54dd98 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xae, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xae, 4) | inferred |
| 106 | 0x54dd98 | (unique, 0x1000013f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000013f, 8) | (register, 0x4008, 8) | inferred |
| 107 | 0x54dd9c | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 108 | 0x54dda0 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 109 | 0x54dda8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 110 | 0x54dda8 | (ram, 0xcc3bf0, 8) = copy((ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x54dccc\n0x54dce8"]
    BB1["Block 1\n0x54dcec\n0x54dcf8"]
    BB2["Block 2\n0x54dcfc\n0x54dd00"]
    BB3["Block 3\n0x54dd54\n0x54dd54"]
    BB4["Block 4\n0x54dd04\n0x54dd08"]
    BB5["Block 5\n0x54dd0c\n0x54dd18"]
    BB6["Block 6\n0x54dd1c\n0x54dd50"]
    BB7["Block 7\n0x54dd58\n0x54dd90"]
    BB8["Block 8\n0x54dd94\n0x54dd98"]
    BB9["Block 9\n0x54dd9c\n0x54dda8"]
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
| 0 | 0x54dccc | 0x54dce8 | 0 | 1 |
| 1 | 0x54dcec | 0x54dcf8 | 2 | 2 |
| 2 | 0x54dcfc | 0x54dd00 | 1 | 2 |
| 3 | 0x54dd54 | 0x54dd54 | 1 | 1 |
| 4 | 0x54dd04 | 0x54dd08 | 1 | 1 |
| 5 | 0x54dd0c | 0x54dd18 | 2 | 2 |
| 6 | 0x54dd1c | 0x54dd50 | 1 | 1 |
| 7 | 0x54dd58 | 0x54dd90 | 2 | 2 |
| 8 | 0x54dd94 | 0x54dd98 | 1 | 1 |
| 9 | 0x54dd9c | 0x54dda8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x54dccc\n0x54dceb"]
    BB1["Block 1\n0x54dcec\n0x54dcfb"]
    BB2["Block 2\n0x54dcfc\n0x54dd03"]
    BB3["Block 3\n0x54dd04\n0x54dd0b"]
    BB4["Block 4\n0x54dd0c\n0x54dd1b"]
    BB5["Block 5\n0x54dd1c\n0x54dd53"]
    BB6["Block 6\n0x54dd54\n0x54dd57"]
    BB7["Block 7\n0x54dd58\n0x54dd93"]
    BB8["Block 8\n0x54dd94\n0x54dd9b"]
    BB9["Block 9\n0x54dd9c\n0x54ddab"]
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
| 0 | 0x54dccc | 0x54dceb | 8 |
| 1 | 0x54dcec | 0x54dcfb | 4 |
| 2 | 0x54dcfc | 0x54dd03 | 2 |
| 3 | 0x54dd04 | 0x54dd0b | 2 |
| 4 | 0x54dd0c | 0x54dd1b | 4 |
| 5 | 0x54dd1c | 0x54dd53 | 14 |
| 6 | 0x54dd54 | 0x54dd57 | 1 |
| 7 | 0x54dd58 | 0x54dd93 | 15 |
| 8 | 0x54dd94 | 0x54dd9b | 2 |
| 9 | 0x54dd9c | 0x54ddab | 4 |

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
| parameter | this | CEventAttractor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x1000010f, 8) |
| global_write | addr: (unique, 0x1000009e, 8) |
| global_write | addr: (unique, 0x100000e6, 8) |
| global_write | addr: (unique, 0x100000ee, 8) |
| global_write | addr: (unique, 0x1000011f, 8) |
| global_write | addr: (unique, 0x10000127, 8) |
| global_write | addr: (unique, 0x100000c6, 8) |
| global_write | addr: (unique, 0x10000137, 8) |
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
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x54dd98` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874df0` | — | — | INDIRECTION | No | Yes |
| `0x8c1850` | — | — | DATA | No | Yes |
| `0x92dac8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventAttractor::CloneEditable | CEventAttractor | WRITE | Yes | Yes |

## Class Context: `CEventAttractor`

```mermaid
classDiagram
    class CEventAttractor {
        CEventEditableResponse super_CEventEditableResponse
        C2dEffect * m_pEffect
        CEntity * m_pEntity
        bool8 m_forceUse
        ~CEventAttractor()
        CEventAttractor()
        ~CEventAttractor()
        IsEffectActive()
        CEventAttractor()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92da30`
