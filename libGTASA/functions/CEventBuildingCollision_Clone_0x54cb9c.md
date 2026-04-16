# Function: `Clone`

> **Qualified Name:** `CEventBuildingCollision::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54cb9c` |
| **Signature** | `CEvent * Clone(CEventBuildingCollision * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventBuildingCollision` |
| **Class** | `CEventBuildingCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x54cb9c` .. `0x54cc97` |

## Function Metadata

**Comment:**

Events.h:532
DWARF DIE: 7c2511
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEvent * Clone(CEventBuildingCollision * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54cb9c
 * Qualified namespace: CEventBuildingCollision
 * Class / struct (namespace): CEventBuildingCollision
 * Signature: CEvent * Clone(CEventBuildingCollision * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CEventPool * | CEventPool
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CEntity * | CEntity
 * TYPE: CEvent * | CEvent
 * TYPE: CEventBuildingCollision * | CEventBuildingCollision
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Struct "CEventBuildingCollision": ignoring overlapping field "m_iPieceType" */
/* Events.h:532
   DWARF DIE: 7c2511
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEvent * Clone(CEventBuildingCollision * this) */

CEvent * __thiscall CEventBuildingCollision::Clone(CEventBuildingCollision *this)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  byte bVar4;
  bool bVar5;
  CEventPool *pCVar6;
  CEntity *this_00;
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
        goto LAB_0054cc28;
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
LAB_0054cc28:
  uVar3 = *(undefined4 *)&(this->super_CEvent).field_0xe;
  fVar2 = this->m_fImpulseMagnitude;
  this_00 = &this->m_pBuilding->super_CEntity;
                    /* Begin: inline void CEventBuildingCollision(CEventBuildingCollision * this,
                       uint16 nPieceType, float fImpulseMagnitude, CBuilding * pBuilding, CVector *
                       vNormal, CVector * vPos, int iMoveState)
                       Begin: inline void CEvent(CEvent * this) */
  pCVar8->m_iAccumulatedTime = 0;
  pCVar8->m_bIsPersistent = false;
  *(undefined4 *)&pCVar8->field_0xe = uVar3;
  *(float *)((long)&pCVar8[1]._vptr_CEvent + 4) = fVar2;
  pCVar8->_vptr_CEvent = (_func_int **)&PTR__CEventBuildingCollision_0092cf48;
  *(CEntity **)&pCVar8[1].m_iAccumulatedTime = this_00;
  pCVar8[2].m_iAccumulatedTime = (int)(this->m_vNormal).super_RwV3d.z;
  pCVar8[2]._vptr_CEvent = *(_func_int ***)&(this->m_vNormal).super_RwV3d;
  *(RwReal *)((long)&pCVar8[3]._vptr_CEvent + 4) = (this->m_vPos).super_RwV3d.z;
  *(undefined8 *)&pCVar8[2].m_bIsPersistent = *(undefined8 *)&(this->m_vPos).super_RwV3d;
  if (this_00 != (CEntity *)0x0) {
    CEntity::RegisterReference(this_00,(CEntity **)&pCVar8[1].m_iAccumulatedTime);
  }
  return pCVar8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54cb9c` | **COPY** | `(unique, 0x100001a6, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |
| 1 | `0x54cbb0` | **COPY** | `(unique, 0x10000024, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x54cbb8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x54cbb8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4 | `0x54cbb8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x54cbb8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54cbbc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 7 | `0x54cbbc` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48000, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x54cbbc` | **MULTIEQUAL** | `(unique, 0x10000021, 1)` | `(unique, 0x10000024, 1), (unique, 0x10000022, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x54cbbc` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x54cbc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 11 | `0x54cbc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 12 | `0x54cbc4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x54cbc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54cbc8` | **CBRANCH** | `` | `(ram, 0x54cbdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x54cbcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x54cbcc` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x54cbcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x54cbd0` | **CBRANCH** | `` | `(ram, 0x54cc24, 1), (unique, 0x10000021, 1)` | Conditional branch based on boolean condition |
| 19 | `0x54cbd4` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x54cbd8` | **COPY** | `(unique, 0x10000023, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x54cbdc` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x54cbdc` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x54cbdc` | **MULTIEQUAL** | `(unique, 0x10000022, 1)` | `(unique, 0x10000021, 1), (unique, 0x10000023, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x54cbdc` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x54cbdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x54cbe0` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x54cbe0` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x54cbe4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x54cbe4` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x54cbe8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100001ae, 1)` | Signed integer less-than (<) |
| 31 | `0x54cbe8` | **CBRANCH** | `` | `(ram, 0x54cbbc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x54cbe8` | **CAST** | `(unique, 0x100001ae, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 33 | `0x54cbec` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 34 | `0x54cbf0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x54cbf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 36 | `0x54cbf0` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x54cbf4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x54cbf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x54cbf8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x54cbf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x54cbf8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x54cbf8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x54cbfc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x54cbfc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x54cc00` | **INT_ADD** | `(unique, 0x10000019, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 46 | `0x54cc08` | **INT_AND** | `(unique, 0x10000016, 1)` | `(unique, 0x10000019, 1), (const, 0x7f, 1)` | Bitwise AND |
| 47 | `0x54cc08` | **INT_AND** | `(unique, 0x10000015, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 48 | `0x54cc08` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x10000015, 1), (unique, 0x10000016, 1)` | Bitwise OR |
| 49 | `0x54cc0c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x54cc0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 51 | `0x54cc0c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x54cc10` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000066, 8)` | Load value from memory address |
| 53 | `0x54cc10` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0x100001a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x54cc14` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x54cc14` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x54cc14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x54cc1c` | **PTRADD** | `(unique, 0x100001af, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x54cc1c` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100001af, 8)` | Type cast without changing bit representation |
| 59 | `0x54cc20` | **BRANCH** | `` | `(ram, 0x54cc28, 1)` | Unconditional jump to target address |
| 60 | `0x54cc24` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x54cc28` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b7, 8)` | Load value from memory address |
| 62 | `0x54cc28` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x54cc28` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x54cc28` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x54cc28` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000076, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x54cc28` | **CAST** | `(unique, 0x100001b7, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 67 | `0x54cc2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x54cc2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x54cc30` | **LOAD** | `(unique, 0x100001bf, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x54cc30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x54cc30` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x100001bf, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x54cc34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 73 | `0x54cc34` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x54cc34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x54cc38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 76 | `0x54cc38` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x54cc38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x54cc48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c7, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 79 | `0x54cc48` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x54cc48` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4098, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x54cc48` | **CAST** | `(unique, 0x100001c7, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 82 | `0x54cc4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 83 | `0x54cc4c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x54cc4c` | **PTRADD** | `(unique, 0x100000ae, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x54cc4c` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x54cc4c` | **INT_ADD** | `(unique, 0x100001d7, 8)` | `(unique, 0x100001cf, 8), (const, 0x4, 8)` | Integer addition |
| 87 | `0x54cc4c` | **CAST** | `(unique, 0x100001cf, 8)` | `(unique, 0x100000b6, 8)` | Type cast without changing bit representation |
| 88 | `0x54cc4c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001d7, 8)` | Type cast without changing bit representation |
| 89 | `0x54cc54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8), (unique, 0x100001df, 8)` | Store value to memory address |
| 90 | `0x54cc54` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x54cc54` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x92cf48, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x54cc54` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x54cc54` | **CAST** | `(unique, 0x100001df, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 94 | `0x54cc58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e7, 8), (register, 0x4040, 8)` | Store value to memory address |
| 95 | `0x54cc58` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x54cc58` | **PTRADD** | `(unique, 0x100000ce, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x54cc58` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x100000ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x54cc58` | **CAST** | `(unique, 0x100001e7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 99 | `0x54cc5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 100 | `0x54cc5c` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x54cc5c` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x54cc5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000176, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x54cc60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100001ef, 4)` | Store value to memory address |
| 104 | `0x54cc60` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x54cc60` | **PTRADD** | `(unique, 0x100000ee, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x54cc60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x54cc60` | **CAST** | `(unique, 0x100001ef, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 108 | `0x54cc64` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f3, 8)` | Load value from memory address |
| 109 | `0x54cc64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x54cc64` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x54cc64` | **CAST** | `(unique, 0x100001f3, 8)` | `(unique, 0x10000106, 8)` | Type cast without changing bit representation |
| 112 | `0x54cc68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000116, 8), (register, 0x4048, 8)` | Store value to memory address |
| 113 | `0x54cc68` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x54cc68` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x54cc68` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x54cc6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 117 | `0x54cc6c` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x54cc6c` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x1000011e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x54cc6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000186, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x54cc70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 121 | `0x54cc70` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x54cc70` | **PTRADD** | `(unique, 0x1000012e, 8)` | `(register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x54cc70` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x1000012e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x54cc70` | **INT_ADD** | `(unique, 0x10000203, 8)` | `(unique, 0x100001fb, 8), (const, 0x4, 8)` | Integer addition |
| 125 | `0x54cc70` | **CAST** | `(unique, 0x100001fb, 8)` | `(unique, 0x10000136, 8)` | Type cast without changing bit representation |
| 126 | `0x54cc70` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000203, 8)` | Type cast without changing bit representation |
| 127 | `0x54cc74` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000020b, 8)` | Load value from memory address |
| 128 | `0x54cc74` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x54cc74` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x54cc74` | **CAST** | `(unique, 0x1000020b, 8)` | `(unique, 0x1000014e, 8)` | Type cast without changing bit representation |
| 131 | `0x54cc78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000213, 8), (register, 0x4048, 8)` | Store value to memory address |
| 132 | `0x54cc78` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x54cc78` | **PTRADD** | `(unique, 0x10000156, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x54cc78` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000156, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x54cc78` | **CAST** | `(unique, 0x10000213, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 136 | `0x54cc7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 137 | `0x54cc7c` | **CBRANCH** | `` | `(ram, 0x54cc88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 138 | `0x54cc84` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4040, 8), (unique, 0x1000021b, 8)` | Direct function call |
| 139 | `0x54cc84` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x54cc84` | **CAST** | `(unique, 0x1000021b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 141 | `0x54cc88` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x54cc8c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 143 | `0x54cc94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 144 | `0x54cc94` | **COPY** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |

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
| pCVar6 | (unique, 0x100001a6, 8) | ? | — | 418 | 467 | 49 |
| bVar5 | (unique, 0x10000021, 1) | ? | — | 58 | 391 | 333 |
| bVar5 | (unique, 0x10000022, 1) | ? | — | 390 | 391 | 1 |
| bVar5 | (unique, 0x10000023, 1) | ? | — | 391 | 392 | 1 |
| bVar5 | (unique, 0x10000024, 1) | ? | — | 390 | 393 | 3 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 34 | 354 | 320 |
| iVar7 | (unique, 0x48000, 4) | ? | — | 27 | 353 | 326 |
| iVar7 | (register, 0x4050, 4) | ? | — | 34 | 353 | 319 |
| iVar7 | (register, 0x4050, 4) | ? | — | 353 | 464 | 111 |
| iVar7 | (register, 0x4050, 4) | ? | — | 354 | 355 | 1 |
| this_00 | (register, 0x4040, 8) | ? | — | 162 | 471 | 309 |
| pCVar8 | (register, 0x4098, 8) | ? | — | 193 | 453 | 260 |
| pCVar8 | (register, 0x4098, 8) | ? | — | 343 | 469 | 126 |
| pCVar8 | (register, 0x4098, 8) | ? | — | 199 | 343 | 144 |
| this | (register, 0x4000, 8) | ? | — | 425 | 451 | 26 |
| fVar2 | (unique, 0x48f00, 4) | ? | — | 131 | 150 | 19 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 24 | 42 | 18 |
| bVar4 | (unique, 0x4a300, 1) | ? | — | 93 | 109 | 16 |
| bVar4 | (unique, 0x4b700, 1) | ? | — | 69 | 468 | 399 |
| uVar3 | (unique, 0x49100, 4) | ? | — | 128 | 148 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventBuildingCollision * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CEventBuildingCollision * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar5 | (unique, 0x10000021, 1) | 0x54cbbc | CBRANCH@0x54cbd0, MULTIEQUAL@0x54cbdc |
| bVar5 | (unique, 0x10000022, 1) | 0x54cbdc | MULTIEQUAL@0x54cbbc |
| iVar7 | (register, 0x4050, 4) | 0x54cbbc | INT_ADD@0x54cbbc |
| iVar7 | (register, 0x4050, 4) | 0x54cbdc | MULTIEQUAL@0x54cbbc, INT_SEXT@0x54cbe0, INT_SEXT@0x54cbe0 |
| pCVar8 | (register, 0x4098, 8) | 0x54cc28 | PTRSUB@0x54cc34, PTRSUB@0x54cc38, PTRSUB@0x54cc48, PTRADD@0x54cc4c, PTRSUB@0x54cc54, PT... |

### SSA Def-Use Graph

Nodes: 20 | Edges: 70

## Decompiler AST

Nodes: 301 | Edges: 300

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54cb9c | — |
| block_1 | BlockNode | B1 | 0x54cbbc | — |
| block_2 | BlockNode | B2 | 0x54cbcc | — |
| block_3 | BlockNode | B3 | 0x54cc24 | — |
| block_4 | BlockNode | B4 | 0x54cbd4 | — |
| block_5 | BlockNode | B5 | 0x54cbdc | — |
| block_6 | BlockNode | B6 | 0x54cbec | — |
| block_7 | BlockNode | B7 | 0x54cc28 | — |
| block_8 | BlockNode | B8 | 0x54cc80 | — |
| block_9 | BlockNode | B9 | 0x54cc88 | — |
| stmt_0 | StmtNode | assignment | 0x54cb9c | 0 |
| expr_1 | ExprNode | (unique, 0x100001a6, 8) (ram, 0xcc3bf0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54cbb0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | load | 0x54cbb8 | 2 |
| expr_5 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x54cbb8 | 3 |
| expr_7 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54cbb8 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (ram, 0xcc3bf0, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54cbb8 | 5 |
| expr_11 | ExprNode | (unique, 0x47f00, 8) (ram, 0xcc3bf0, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54cbbc | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x54cbbc | 7 |
| expr_15 | ExprNode | (register, 0x4050, 4) (unique, 0x48000, 4), (register, 0x4050, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x54cbbc | 8 |
| expr_17 | ExprNode | (unique, 0x10000021, 1) (unique, 0x10000024, 1), (unique, 0x10000022, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x54cbbc | 9 |
| expr_19 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54cbc0 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_22 | StmtNode | store | 0x54cbc4 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x54cbc4 | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x30, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x54cbc4 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a6, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x54cbc8 | 14 |
| expr_29 | ExprNode | None (ram, 0x54cbdc, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | store | 0x54cbcc | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x54cbcc | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x35, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x54cbcc | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a6, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x54cbd0 | 18 |
| expr_37 | ExprNode | None (ram, 0x54cc24, 1), (unique, 0x10000021, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x54cbd4 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x54cbd8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000023, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | load | 0x54cbdc | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54cbdc | 22 |
| expr_45 | ExprNode | (register, 0x4050, 4) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x54cbdc | 23 |
| expr_47 | ExprNode | (unique, 0x10000022, 1) (unique, 0x10000021, 1), (unique, 0x10000023, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x54cbdc | 24 |
| expr_49 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54cbdc | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a6, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54cbe0 | 26 |
| expr_53 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x54cbe0 | 27 |
| expr_55 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x54cbe4 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | load | 0x54cbe4 | 29 |
| expr_59 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54cbe8 | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100001ae, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x54cbe8 | 31 |
| expr_63 | ExprNode | None (ram, 0x54cbbc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x54cbe8 | 32 |
| expr_65 | ExprNode | (unique, 0x100001ae, 1) (unique, 0x4b700, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x54cbec | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x54cbf0 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_70 | StmtNode | store | 0x54cbf0 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x54cbf0 | 36 |
| expr_73 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x53, 4) | — | — |
| stmt_74 | StmtNode | load | 0x54cbf4 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x54cbf4 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a6, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x54cbf8 | 39 |
| expr_79 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x54cbf8 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a6, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x54cbf8 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x54cbf8 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x54cbfc | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | load | 0x54cbfc | 44 |
| expr_89 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x54cc00 | 45 |
| expr_91 | ExprNode | (unique, 0x10000019, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x54cc08 | 46 |
| expr_93 | ExprNode | (unique, 0x10000016, 1) (unique, 0x10000019, 1), (const, 0x7f, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x54cc08 | 47 |
| expr_95 | ExprNode | (unique, 0x10000015, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x54cc08 | 48 |
| expr_97 | ExprNode | (unique, 0x74900, 1) (unique, 0x10000015, 1), (unique, 0x10000016, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x54cc0c | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_100 | StmtNode | store | 0x54cc0c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x54cc0c | 51 |
| expr_103 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x75, 4) | — | — |
| stmt_104 | StmtNode | load | 0x54cc10 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000066, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x54cc10 | 53 |
| expr_107 | ExprNode | (unique, 0x10000066, 8) (unique, 0x100001a6, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x54cc14 | 54 |
| expr_109 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x54cc14 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x54cc14 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a6, 8), (const, 0x14, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x54cc1c | 57 |
| expr_115 | ExprNode | (unique, 0x100001af, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_116 | StmtNode | assignment | 0x54cc1c | 58 |
| expr_117 | ExprNode | (register, 0x4098, 8) (unique, 0x100001af, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x54cc20 | 59 |
| expr_119 | ExprNode | None (ram, 0x54cc28, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x54cc24 | 60 |
| expr_121 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | load | 0x54cc28 | 61 |
| expr_123 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100001b7, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x54cc28 | 62 |
| expr_125 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x54cc28 | 63 |
| expr_127 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x54cc28 | 64 |
| expr_129 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x54cc28 | 65 |
| expr_131 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000076, 8), (const, 0xe, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x54cc28 | 66 |
| expr_133 | ExprNode | (unique, 0x100001b7, 8) (unique, 0xcb00, 8) | — | — |
| stmt_134 | StmtNode | load | 0x54cc2c | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x54cc2c | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_138 | StmtNode | load | 0x54cc30 | 69 |
| expr_139 | ExprNode | (unique, 0x100001bf, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x54cc30 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x54cc30 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (unique, 0x100001bf, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | store | 0x54cc34 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x54cc34 | 73 |
| expr_147 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x89, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x54cc34 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | store | 0x54cc38 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x54cc38 | 76 |
| expr_153 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x8d, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x54cc38 | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0xc, 8) | — | — |
| stmt_156 | StmtNode | store | 0x54cc48 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c7, 8), (unique, 0x49100, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x54cc48 | 79 |
| expr_159 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x94, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x54cc48 | 80 |
| expr_161 | ExprNode | (unique, 0xcb00, 8) (register, 0x4098, 8), (const, 0xe, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x54cc48 | 81 |
| expr_163 | ExprNode | (unique, 0x100001c7, 8) (unique, 0xcb00, 8) | — | — |
| stmt_164 | StmtNode | store | 0x54cc4c | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x54cc4c | 83 |
| expr_167 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x96, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x54cc4c | 84 |
| expr_169 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x54cc4c | 85 |
| expr_171 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x54cc4c | 86 |
| expr_173 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x100001cf, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x54cc4c | 87 |
| expr_175 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x100000b6, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x54cc4c | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d7, 8) | — | — |
| stmt_178 | StmtNode | store | 0x54cc54 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c6, 8), (unique, 0x100001df, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x54cc54 | 90 |
| expr_181 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x9f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x54cc54 | 91 |
| expr_183 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x92cf48, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x54cc54 | 92 |
| expr_185 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x54cc54 | 93 |
| expr_187 | ExprNode | (unique, 0x100001df, 8) (unique, 0x10000026, 8) | — | — |
| stmt_188 | StmtNode | store | 0x54cc58 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e7, 8), (register, 0x4040, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x54cc58 | 95 |
| expr_191 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa2, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x54cc58 | 96 |
| expr_193 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x54cc58 | 97 |
| expr_195 | ExprNode | (register, 0x4008, 8) (unique, 0x100000ce, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x54cc58 | 98 |
| expr_197 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4008, 8) | — | — |
| stmt_198 | StmtNode | load | 0x54cc5c | 99 |
| expr_199 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x54cc5c | 100 |
| expr_201 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x54cc5c | 101 |
| expr_203 | ExprNode | (unique, 0x10000176, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x54cc5c | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000176, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | store | 0x54cc60 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100001ef, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x54cc60 | 104 |
| expr_209 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa7, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x54cc60 | 105 |
| expr_211 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x54cc60 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ee, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x54cc60 | 107 |
| expr_215 | ExprNode | (unique, 0x100001ef, 4) (unique, 0x48f00, 4) | — | — |
| stmt_216 | StmtNode | load | 0x54cc64 | 108 |
| expr_217 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100001f3, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x54cc64 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x54cc64 | 110 |
| expr_221 | ExprNode | (unique, 0x10000106, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x54cc64 | 111 |
| expr_223 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x10000106, 8) | — | — |
| stmt_224 | StmtNode | store | 0x54cc68 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000116, 8), (register, 0x4048, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x54cc68 | 113 |
| expr_227 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xab, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x54cc68 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x54cc68 | 115 |
| expr_231 | ExprNode | (unique, 0x10000116, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | load | 0x54cc6c | 116 |
| expr_233 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x54cc6c | 117 |
| expr_235 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x54cc6c | 118 |
| expr_237 | ExprNode | (unique, 0x10000186, 8) (unique, 0x1000011e, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x54cc6c | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000186, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | store | 0x54cc70 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x54cc70 | 121 |
| expr_243 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xb0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x54cc70 | 122 |
| expr_245 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x54cc70 | 123 |
| expr_247 | ExprNode | (unique, 0x10000136, 8) (unique, 0x1000012e, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x54cc70 | 124 |
| expr_249 | ExprNode | (unique, 0x10000203, 8) (unique, 0x100001fb, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x54cc70 | 125 |
| expr_251 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x10000136, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x54cc70 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000203, 8) | — | — |
| stmt_254 | StmtNode | load | 0x54cc74 | 127 |
| expr_255 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000020b, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x54cc74 | 128 |
| expr_257 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x54cc74 | 129 |
| expr_259 | ExprNode | (unique, 0x1000014e, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x54cc74 | 130 |
| expr_261 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x1000014e, 8) | — | — |
| stmt_262 | StmtNode | store | 0x54cc78 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000213, 8), (register, 0x4048, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x54cc78 | 132 |
| expr_265 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xb5, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x54cc78 | 133 |
| expr_267 | ExprNode | (unique, 0x10000156, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x54cc78 | 134 |
| expr_269 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000156, 8), (const, 0xc, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x54cc78 | 135 |
| expr_271 | ExprNode | (unique, 0x10000213, 8) (unique, 0xcb00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x54cc7c | 136 |
| expr_273 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x54cc7c | 137 |
| expr_275 | ExprNode | None (ram, 0x54cc88, 1), (unique, 0x31600, 1) | — | — |
| stmt_276 | StmtNode | call | 0x54cc84 | 138 |
| expr_277 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4040, 8), (unique, 0x1000021b, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x54cc84 | 139 |
| expr_279 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xba, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x54cc84 | 140 |
| expr_281 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4008, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x54cc88 | 141 |
| expr_283 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x54cc8c | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_286 | StmtNode | return | 0x54cc94 | 143 |
| expr_287 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x54cc94 | 144 |
| expr_289 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54cb9c | (unique, 0x100001a6, 8) = copy((ram, 0xcc3bf0, 8)) | (unique, 0x100001a6, 8) | (ram, 0xcc3bf0, 8) | inferred |
| 1 | 0x54cbb0 | (unique, 0x10000024, 1) = copy((const, 0x0, 1)) | (unique, 0x10000024, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x54cbb8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x54cbb8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 4 | 0x54cbb8 | (unique, 0xef00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcc3bf0, 8), (const, 0x10, 8) | inferred |
| 5 | 0x54cbb8 | (unique, 0x47f00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xcc3bf0, 8), (const, 0x14, 8) | inferred |
| 6 | 0x54cbbc | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 7 | 0x54cbbc | (register, 0x4050, 4) = phi((unique, 0x48000, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x48000, 4), (register, 0x4050, 4) | inferred |
| 8 | 0x54cbbc | (unique, 0x10000021, 1) = phi((unique, 0x10000024, 1), (unique, 0x10000022, 1)) | (unique, 0x10000021, 1) | (unique, 0x10000024, 1), (unique, 0x10000022, 1) | inferred |
| 9 | 0x54cbbc | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 10 | 0x54cbc0 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 11 | 0x54cbc4 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 12 | 0x54cbc4 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x30, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x30, 4) | inferred |
| 13 | 0x54cbc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a6, 8), (const, 0x14, 8) | inferred |
| 14 | 0x54cbc8 | if ((register, 0x108, 1)) goto (ram, 0x54cbdc, 1) |  | (ram, 0x54cbdc, 1), (register, 0x108, 1) | inferred |
| 15 | 0x54cbcc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 16 | 0x54cbcc | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x35, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x35, 4) | inferred |
| 17 | 0x54cbcc | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a6, 8), (const, 0x14, 8) | inferred |
| 18 | 0x54cbd0 | if ((unique, 0x10000021, 1)) goto (ram, 0x54cc24, 1) |  | (ram, 0x54cc24, 1), (unique, 0x10000021, 1) | inferred |
| 19 | 0x54cbd4 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x54cbd8 | (unique, 0x10000023, 1) = copy((const, 0x1, 1)) | (unique, 0x10000023, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x54cbdc | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x54cbdc | (register, 0x4050, 4) = phi((unique, 0x22f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4) | inferred |
| 23 | 0x54cbdc | (unique, 0x10000022, 1) = phi((unique, 0x10000021, 1), (unique, 0x10000023, 1)) | (unique, 0x10000022, 1) | (unique, 0x10000021, 1), (unique, 0x10000023, 1) | inferred |
| 24 | 0x54cbdc | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 25 | 0x54cbdc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a6, 8), (const, 0x8, 8) | inferred |
| 26 | 0x54cbe0 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 27 | 0x54cbe0 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 28 | 0x54cbe4 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 29 | 0x54cbe4 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x54cbe8 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100001ae, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100001ae, 1) | inferred |
| 31 | 0x54cbe8 | if ((unique, 0x30c00, 1)) goto (ram, 0x54cbbc, 1) |  | (ram, 0x54cbbc, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x54cbe8 | (unique, 0x100001ae, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100001ae, 1) | (unique, 0x4b700, 1) | inferred |
| 33 | 0x54cbec | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 34 | 0x54cbf0 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 35 | 0x54cbf0 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 36 | 0x54cbf0 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x53, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x53, 4) | inferred |
| 37 | 0x54cbf4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x54cbf4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a6, 8), (const, 0x8, 8) | inferred |
| 39 | 0x54cbf8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x54cbf8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a6, 8), (const, 0x14, 8) | inferred |
| 41 | 0x54cbf8 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 42 | 0x54cbf8 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 43 | 0x54cbfc | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 44 | 0x54cbfc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x54cc00 | (unique, 0x10000019, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x10000019, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 46 | 0x54cc08 | (unique, 0x10000016, 1) = int_and((unique, 0x10000019, 1), (const, 0x7f, 1)) | (unique, 0x10000016, 1) | (unique, 0x10000019, 1), (const, 0x7f, 1) | inferred |
| 47 | 0x54cc08 | (unique, 0x10000015, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x10000015, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 48 | 0x54cc08 | (unique, 0x74900, 1) = int_or((unique, 0x10000015, 1), (unique, 0x10000016, 1)) | (unique, 0x74900, 1) | (unique, 0x10000015, 1), (unique, 0x10000016, 1) | inferred |
| 49 | 0x54cc0c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 50 | 0x54cc0c | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 51 | 0x54cc0c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x75, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x75, 4) | inferred |
| 52 | 0x54cc10 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000066, 8) | exact |
| 53 | 0x54cc10 | (unique, 0x10000066, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (unique, 0x100001a6, 8), (const, 0x0, 8) | inferred |
| 54 | 0x54cc14 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x54cc14 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 56 | 0x54cc14 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a6, 8), (const, 0x14, 8) | inferred |
| 57 | 0x54cc1c | (unique, 0x100001af, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0x100001af, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 58 | 0x54cc1c | (register, 0x4098, 8) = cast((unique, 0x100001af, 8)) | (register, 0x4098, 8) | (unique, 0x100001af, 8) | inferred |
| 59 | 0x54cc20 | branch((ram, 0x54cc28, 1)) |  | (ram, 0x54cc28, 1) | inferred |
| 60 | 0x54cc24 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x54cc28 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100001b7, 8) | exact |
| 62 | 0x54cc28 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 63 | 0x54cc28 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 64 | 0x54cc28 | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x54cc28 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000076, 8), (const, 0xe, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000076, 8), (const, 0xe, 8) | inferred |
| 66 | 0x54cc28 | (unique, 0x100001b7, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001b7, 8) | (unique, 0xcb00, 8) | inferred |
| 67 | 0x54cc2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x54cc2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 69 | 0x54cc30 | (unique, 0x100001bf, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001bf, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x54cc30 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 71 | 0x54cc30 | (register, 0x4040, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x0, 4)) | (register, 0x4040, 8) | (unique, 0x100001bf, 8), (const, 0x0, 4) | inferred |
| 72 | 0x54cc34 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 73 | 0x54cc34 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x89, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x89, 4) | inferred |
| 74 | 0x54cc34 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 75 | 0x54cc38 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 76 | 0x54cc38 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x8d, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x8d, 4) | inferred |
| 77 | 0x54cc38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0xc, 8) | inferred |
| 78 | 0x54cc48 | *((unique, 0x100001c7, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c7, 8), (unique, 0x49100, 4) | exact |
| 79 | 0x54cc48 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x94, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x94, 4) | inferred |
| 80 | 0x54cc48 | (unique, 0xcb00, 8) = ptrsub((register, 0x4098, 8), (const, 0xe, 8)) | (unique, 0xcb00, 8) | (register, 0x4098, 8), (const, 0xe, 8) | inferred |
| 81 | 0x54cc48 | (unique, 0x100001c7, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001c7, 8) | (unique, 0xcb00, 8) | inferred |
| 82 | 0x54cc4c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 83 | 0x54cc4c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x96, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x96, 4) | inferred |
| 84 | 0x54cc4c | (unique, 0x100000ae, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000ae, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 85 | 0x54cc4c | (unique, 0x100000b6, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 86 | 0x54cc4c | (unique, 0x100001d7, 8) = (unique, 0x100001cf, 8) + (const, 0x4, 8) | (unique, 0x100001d7, 8) | (unique, 0x100001cf, 8), (const, 0x4, 8) | exact |
| 87 | 0x54cc4c | (unique, 0x100001cf, 8) = cast((unique, 0x100000b6, 8)) | (unique, 0x100001cf, 8) | (unique, 0x100000b6, 8) | inferred |
| 88 | 0x54cc4c | (unique, 0xc000, 8) = cast((unique, 0x100001d7, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d7, 8) | inferred |
| 89 | 0x54cc54 | *((unique, 0x100000c6, 8)) = (unique, 0x100001df, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c6, 8), (unique, 0x100001df, 8) | exact |
| 90 | 0x54cc54 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x9f, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x9f, 4) | inferred |
| 91 | 0x54cc54 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x92cf48, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x92cf48, 8) | inferred |
| 92 | 0x54cc54 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 93 | 0x54cc54 | (unique, 0x100001df, 8) = cast((unique, 0x10000026, 8)) | (unique, 0x100001df, 8) | (unique, 0x10000026, 8) | inferred |
| 94 | 0x54cc58 | *((unique, 0x100001e7, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100001e7, 8), (register, 0x4040, 8) | exact |
| 95 | 0x54cc58 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa2, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa2, 4) | inferred |
| 96 | 0x54cc58 | (unique, 0x100000ce, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000ce, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 97 | 0x54cc58 | (register, 0x4008, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x100000ce, 8), (const, 0x8, 8) | inferred |
| 98 | 0x54cc58 | (unique, 0x100001e7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001e7, 8) | (register, 0x4008, 8) | inferred |
| 99 | 0x54cc5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 100 | 0x54cc5c | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 101 | 0x54cc5c | (unique, 0x10000176, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 102 | 0x54cc5c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000176, 8), (const, 0x8, 8) | inferred |
| 103 | 0x54cc60 | *((unique, 0xc000, 8)) = (unique, 0x100001ef, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100001ef, 4) | exact |
| 104 | 0x54cc60 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa7, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa7, 4) | inferred |
| 105 | 0x54cc60 | (unique, 0x100000ee, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000ee, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 106 | 0x54cc60 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ee, 8), (const, 0x8, 8) | inferred |
| 107 | 0x54cc60 | (unique, 0x100001ef, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100001ef, 4) | (unique, 0x48f00, 4) | inferred |
| 108 | 0x54cc64 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001f3, 8) | exact |
| 109 | 0x54cc64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 110 | 0x54cc64 | (unique, 0x10000106, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 111 | 0x54cc64 | (unique, 0x100001f3, 8) = cast((unique, 0x10000106, 8)) | (unique, 0x100001f3, 8) | (unique, 0x10000106, 8) | inferred |
| 112 | 0x54cc68 | *((unique, 0x10000116, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000116, 8), (register, 0x4048, 8) | exact |
| 113 | 0x54cc68 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xab, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xab, 4) | inferred |
| 114 | 0x54cc68 | (unique, 0xc200, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 115 | 0x54cc68 | (unique, 0x10000116, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 116 | 0x54cc6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 117 | 0x54cc6c | (unique, 0x1000011e, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 118 | 0x54cc6c | (unique, 0x10000186, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (unique, 0x1000011e, 8), (const, 0x0, 8) | inferred |
| 119 | 0x54cc6c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000186, 8), (const, 0x8, 8) | inferred |
| 120 | 0x54cc70 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 121 | 0x54cc70 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xb0, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xb0, 4) | inferred |
| 122 | 0x54cc70 | (unique, 0x1000012e, 8) = ptradd((register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000012e, 8) | (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 123 | 0x54cc70 | (unique, 0x10000136, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (unique, 0x1000012e, 8), (const, 0x0, 8) | inferred |
| 124 | 0x54cc70 | (unique, 0x10000203, 8) = (unique, 0x100001fb, 8) + (const, 0x4, 8) | (unique, 0x10000203, 8) | (unique, 0x100001fb, 8), (const, 0x4, 8) | exact |
| 125 | 0x54cc70 | (unique, 0x100001fb, 8) = cast((unique, 0x10000136, 8)) | (unique, 0x100001fb, 8) | (unique, 0x10000136, 8) | inferred |
| 126 | 0x54cc70 | (unique, 0xc000, 8) = cast((unique, 0x10000203, 8)) | (unique, 0xc000, 8) | (unique, 0x10000203, 8) | inferred |
| 127 | 0x54cc74 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000020b, 8) | exact |
| 128 | 0x54cc74 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 129 | 0x54cc74 | (unique, 0x1000014e, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 130 | 0x54cc74 | (unique, 0x1000020b, 8) = cast((unique, 0x1000014e, 8)) | (unique, 0x1000020b, 8) | (unique, 0x1000014e, 8) | inferred |
| 131 | 0x54cc78 | *((unique, 0x10000213, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000213, 8), (register, 0x4048, 8) | exact |
| 132 | 0x54cc78 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xb5, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xb5, 4) | inferred |
| 133 | 0x54cc78 | (unique, 0x10000156, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000156, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 134 | 0x54cc78 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000156, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000156, 8), (const, 0xc, 8) | inferred |
| 135 | 0x54cc78 | (unique, 0x10000213, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000213, 8) | (unique, 0xcb00, 8) | inferred |
| 136 | 0x54cc7c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 137 | 0x54cc7c | if ((unique, 0x31600, 1)) goto (ram, 0x54cc88, 1) |  | (ram, 0x54cc88, 1), (unique, 0x31600, 1) | inferred |
| 138 | 0x54cc84 | (ram, 0x325aa0, 8)((register, 0x4040, 8), (unique, 0x1000021b, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4040, 8), (unique, 0x1000021b, 8) | inferred |
| 139 | 0x54cc84 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xba, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xba, 4) | inferred |
| 140 | 0x54cc84 | (unique, 0x1000021b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000021b, 8) | (register, 0x4008, 8) | inferred |
| 141 | 0x54cc88 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 142 | 0x54cc8c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 143 | 0x54cc94 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 144 | 0x54cc94 | (ram, 0xcc3bf0, 8) = copy((ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x54cb9c\n0x54cbb8"]
    BB1["Block 1\n0x54cbbc\n0x54cbc8"]
    BB2["Block 2\n0x54cbcc\n0x54cbd0"]
    BB3["Block 3\n0x54cc24\n0x54cc24"]
    BB4["Block 4\n0x54cbd4\n0x54cbd8"]
    BB5["Block 5\n0x54cbdc\n0x54cbe8"]
    BB6["Block 6\n0x54cbec\n0x54cc20"]
    BB7["Block 7\n0x54cc28\n0x54cc7c"]
    BB8["Block 8\n0x54cc80\n0x54cc84"]
    BB9["Block 9\n0x54cc88\n0x54cc94"]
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
| 0 | 0x54cb9c | 0x54cbb8 | 0 | 1 |
| 1 | 0x54cbbc | 0x54cbc8 | 2 | 2 |
| 2 | 0x54cbcc | 0x54cbd0 | 1 | 2 |
| 3 | 0x54cc24 | 0x54cc24 | 1 | 1 |
| 4 | 0x54cbd4 | 0x54cbd8 | 1 | 1 |
| 5 | 0x54cbdc | 0x54cbe8 | 2 | 2 |
| 6 | 0x54cbec | 0x54cc20 | 1 | 1 |
| 7 | 0x54cc28 | 0x54cc7c | 2 | 2 |
| 8 | 0x54cc80 | 0x54cc84 | 1 | 1 |
| 9 | 0x54cc88 | 0x54cc94 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x54cb9c\n0x54cbbb"]
    BB1["Block 1\n0x54cbbc\n0x54cbcb"]
    BB2["Block 2\n0x54cbcc\n0x54cbd3"]
    BB3["Block 3\n0x54cbd4\n0x54cbdb"]
    BB4["Block 4\n0x54cbdc\n0x54cbeb"]
    BB5["Block 5\n0x54cbec\n0x54cc23"]
    BB6["Block 6\n0x54cc24\n0x54cc27"]
    BB7["Block 7\n0x54cc28\n0x54cc7f"]
    BB8["Block 8\n0x54cc80\n0x54cc87"]
    BB9["Block 9\n0x54cc88\n0x54cc97"]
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
| 0 | 0x54cb9c | 0x54cbbb | 8 |
| 1 | 0x54cbbc | 0x54cbcb | 4 |
| 2 | 0x54cbcc | 0x54cbd3 | 2 |
| 3 | 0x54cbd4 | 0x54cbdb | 2 |
| 4 | 0x54cbdc | 0x54cbeb | 4 |
| 5 | 0x54cbec | 0x54cc23 | 14 |
| 6 | 0x54cc24 | 0x54cc27 | 1 |
| 7 | 0x54cc28 | 0x54cc7f | 22 |
| 8 | 0x54cc80 | 0x54cc87 | 2 |
| 9 | 0x54cc88 | 0x54cc97 | 4 |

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
| parameter | this | CEventBuildingCollision * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001c7, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000c6, 8) |
| global_write | addr: (unique, 0x100001e7, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000116, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000213, 8) |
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
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x54cc84` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874b30` | — | — | INDIRECTION | No | Yes |
| `0x8c0f88` | — | — | DATA | No | Yes |
| `0x92cf70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventBuildingCollision::Clone | CEventBuildingCollision | WRITE | Yes | Yes |

## Class Context: `CEventBuildingCollision`

```mermaid
classDiagram
    class CEventBuildingCollision {
        CEvent super_CEvent
        uint16 m_iPieceType
        int16 m_iMoveState
        undefined ?
        undefined ?
        CEventBuildingCollision()
        CanTreatBuildingAsObject()
        IsHeadOnCollision()
        ~CEventBuildingCollision()
        CEventBuildingCollision()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cf38`
