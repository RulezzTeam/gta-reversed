# Function: `Clone`

> **Qualified Name:** `CEventObjectCollision::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54ca90` |
| **Signature** | `CEvent * Clone(CEventObjectCollision * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventObjectCollision` |
| **Class** | `CEventObjectCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x54ca90` .. `0x54cb8b` |

## Function Metadata

**Comment:**

Events.h:488
DWARF DIE: 7c2329
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEvent * Clone(CEventObjectCollision * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54ca90
 * Qualified namespace: CEventObjectCollision
 * Class / struct (namespace): CEventObjectCollision
 * Signature: CEvent * Clone(CEventObjectCollision * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: int | int
 * TYPE: CObject * | CObject
 * TYPE: CEventPool * | CEventPool
 * TYPE: bool | bool
 * TYPE: CEvent * | CEvent
 * TYPE: CEventObjectCollision * | CEventObjectCollision
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CEventObjectCollision": ignoring overlapping field "m_iPieceType" */
/* Events.h:488
   DWARF DIE: 7c2329
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEvent * Clone(CEventObjectCollision * this) */

CEvent * __thiscall CEventObjectCollision::Clone(CEventObjectCollision *this)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  byte bVar4;
  bool bVar5;
  CEventPool *pCVar6;
  CObject *this_00;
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
        goto LAB_0054cb1c;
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
LAB_0054cb1c:
  uVar3 = *(undefined4 *)&(this->super_CEvent).field_0xe;
  fVar2 = this->m_fImpulseMagnitude;
  this_00 = this->m_pObject;
                    /* Begin: inline void CEventObjectCollision(CEventObjectCollision * this, uint16
                       nPieceType, float fImpulseMagnitude, CObject * pObject, CVector * vNormal,
                       CVector * vPos, int iMoveState)
                       Begin: inline void CEvent(CEvent * this) */
  pCVar8->m_iAccumulatedTime = 0;
  pCVar8->m_bIsPersistent = false;
  *(undefined4 *)&pCVar8->field_0xe = uVar3;
  *(float *)((long)&pCVar8[1]._vptr_CEvent + 4) = fVar2;
  pCVar8->_vptr_CEvent = (_func_int **)&PTR__CEventObjectCollision_0092ceb0;
  *(CObject **)&pCVar8[1].m_iAccumulatedTime = this_00;
  pCVar8[2].m_iAccumulatedTime = (int)(this->m_vNormal).super_RwV3d.z;
  pCVar8[2]._vptr_CEvent = *(_func_int ***)&(this->m_vNormal).super_RwV3d;
  *(RwReal *)((long)&pCVar8[3]._vptr_CEvent + 4) = (this->m_vPos).super_RwV3d.z;
  *(undefined8 *)&pCVar8[2].m_bIsPersistent = *(undefined8 *)&(this->m_vPos).super_RwV3d;
  if (this_00 != (CObject *)0x0) {
    CEntity::RegisterReference((CEntity *)this_00,(CEntity **)&pCVar8[1].m_iAccumulatedTime);
  }
  return pCVar8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54ca90` | **COPY** | `(unique, 0x100001a6, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |
| 1 | `0x54caa4` | **COPY** | `(unique, 0x10000024, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x54caac` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x54caac` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4 | `0x54caac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x54caac` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54cab0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 7 | `0x54cab0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48000, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x54cab0` | **MULTIEQUAL** | `(unique, 0x10000021, 1)` | `(unique, 0x10000024, 1), (unique, 0x10000022, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x54cab0` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x54cab4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 11 | `0x54cab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 12 | `0x54cab8` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x54cab8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54cabc` | **CBRANCH** | `` | `(ram, 0x54cad0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x54cac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x54cac0` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x54cac0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x54cac4` | **CBRANCH** | `` | `(ram, 0x54cb18, 1), (unique, 0x10000021, 1)` | Conditional branch based on boolean condition |
| 19 | `0x54cac8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x54cacc` | **COPY** | `(unique, 0x10000023, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x54cad0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x54cad0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x54cad0` | **MULTIEQUAL** | `(unique, 0x10000022, 1)` | `(unique, 0x10000021, 1), (unique, 0x10000023, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x54cad0` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x54cad0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x54cad4` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x54cad4` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x54cad8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x54cad8` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x54cadc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100001ae, 1)` | Signed integer less-than (<) |
| 31 | `0x54cadc` | **CBRANCH** | `` | `(ram, 0x54cab0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x54cadc` | **CAST** | `(unique, 0x100001ae, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 33 | `0x54cae0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 34 | `0x54cae4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x54cae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 36 | `0x54cae4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x54cae8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x54cae8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x54caec` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x54caec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x54caec` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x54caec` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x54caf0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x54caf0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x54caf4` | **INT_ADD** | `(unique, 0x10000019, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 46 | `0x54cafc` | **INT_AND** | `(unique, 0x10000016, 1)` | `(unique, 0x10000019, 1), (const, 0x7f, 1)` | Bitwise AND |
| 47 | `0x54cafc` | **INT_AND** | `(unique, 0x10000015, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 48 | `0x54cafc` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x10000015, 1), (unique, 0x10000016, 1)` | Bitwise OR |
| 49 | `0x54cb00` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x54cb00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 51 | `0x54cb00` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x54cb04` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000066, 8)` | Load value from memory address |
| 53 | `0x54cb04` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0x100001a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x54cb08` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x54cb08` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x54cb08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x54cb10` | **PTRADD** | `(unique, 0x100001af, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x54cb10` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100001af, 8)` | Type cast without changing bit representation |
| 59 | `0x54cb14` | **BRANCH** | `` | `(ram, 0x54cb1c, 1)` | Unconditional jump to target address |
| 60 | `0x54cb18` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x54cb1c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b7, 8)` | Load value from memory address |
| 62 | `0x54cb1c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x54cb1c` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x54cb1c` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x54cb1c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000076, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x54cb1c` | **CAST** | `(unique, 0x100001b7, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 67 | `0x54cb20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x54cb20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x54cb24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x54cb24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x54cb28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 72 | `0x54cb28` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x54cb28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x54cb2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 75 | `0x54cb2c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x54cb2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x54cb3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bf, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 78 | `0x54cb3c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x54cb3c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4098, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x54cb3c` | **CAST** | `(unique, 0x100001bf, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 81 | `0x54cb40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 82 | `0x54cb40` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x54cb40` | **PTRADD** | `(unique, 0x100000ae, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x54cb40` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x54cb40` | **INT_ADD** | `(unique, 0x100001cf, 8)` | `(unique, 0x100001c7, 8), (const, 0x4, 8)` | Integer addition |
| 86 | `0x54cb40` | **CAST** | `(unique, 0x100001c7, 8)` | `(unique, 0x100000b6, 8)` | Type cast without changing bit representation |
| 87 | `0x54cb40` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001cf, 8)` | Type cast without changing bit representation |
| 88 | `0x54cb48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8), (unique, 0x100001d7, 8)` | Store value to memory address |
| 89 | `0x54cb48` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x54cb48` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x92ceb0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x54cb48` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x54cb48` | **CAST** | `(unique, 0x100001d7, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 93 | `0x54cb4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001df, 8), (register, 0x4040, 8)` | Store value to memory address |
| 94 | `0x54cb4c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x54cb4c` | **PTRADD** | `(unique, 0x100000ce, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x54cb4c` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x100000ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x54cb4c` | **CAST** | `(unique, 0x100001df, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 98 | `0x54cb50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x54cb50` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x54cb50` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x54cb50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000176, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x54cb54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100001e7, 4)` | Store value to memory address |
| 103 | `0x54cb54` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x54cb54` | **PTRADD** | `(unique, 0x100000ee, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x54cb54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x54cb54` | **CAST** | `(unique, 0x100001e7, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 107 | `0x54cb58` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001eb, 8)` | Load value from memory address |
| 108 | `0x54cb58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x54cb58` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x54cb58` | **CAST** | `(unique, 0x100001eb, 8)` | `(unique, 0x10000106, 8)` | Type cast without changing bit representation |
| 111 | `0x54cb5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000116, 8), (register, 0x4048, 8)` | Store value to memory address |
| 112 | `0x54cb5c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x54cb5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x54cb5c` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x54cb60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 116 | `0x54cb60` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x54cb60` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x1000011e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x54cb60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000186, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x54cb64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 120 | `0x54cb64` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x54cb64` | **PTRADD** | `(unique, 0x1000012e, 8)` | `(register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x54cb64` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x1000012e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x54cb64` | **INT_ADD** | `(unique, 0x100001fb, 8)` | `(unique, 0x100001f3, 8), (const, 0x4, 8)` | Integer addition |
| 124 | `0x54cb64` | **CAST** | `(unique, 0x100001f3, 8)` | `(unique, 0x10000136, 8)` | Type cast without changing bit representation |
| 125 | `0x54cb64` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001fb, 8)` | Type cast without changing bit representation |
| 126 | `0x54cb68` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000203, 8)` | Load value from memory address |
| 127 | `0x54cb68` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x54cb68` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x54cb68` | **CAST** | `(unique, 0x10000203, 8)` | `(unique, 0x1000014e, 8)` | Type cast without changing bit representation |
| 130 | `0x54cb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020b, 8), (register, 0x4048, 8)` | Store value to memory address |
| 131 | `0x54cb6c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x54cb6c` | **PTRADD** | `(unique, 0x10000156, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x54cb6c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000156, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x54cb6c` | **CAST** | `(unique, 0x1000020b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 135 | `0x54cb70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 136 | `0x54cb70` | **CBRANCH** | `` | `(ram, 0x54cb7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 137 | `0x54cb78` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000213, 8), (unique, 0x1000021b, 8)` | Direct function call |
| 138 | `0x54cb78` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x54cb78` | **CAST** | `(unique, 0x10000213, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 140 | `0x54cb78` | **CAST** | `(unique, 0x1000021b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 141 | `0x54cb7c` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x54cb80` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 143 | `0x54cb88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 144 | `0x54cb88` | **COPY** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |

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
| iVar7 | (unique, 0x22f00, 4) | ? | — | 34 | 354 | 320 |
| iVar7 | (unique, 0x48000, 4) | ? | — | 27 | 353 | 326 |
| iVar7 | (register, 0x4050, 4) | ? | — | 34 | 353 | 319 |
| iVar7 | (register, 0x4050, 4) | ? | — | 353 | 464 | 111 |
| iVar7 | (register, 0x4050, 4) | ? | — | 354 | 355 | 1 |
| this_00 | (register, 0x4040, 8) | ? | — | 134 | 482 | 348 |
| pCVar6 | (unique, 0x100001a6, 8) | ? | — | 418 | 467 | 49 |
| bVar5 | (unique, 0x10000021, 1) | ? | — | 58 | 391 | 333 |
| bVar5 | (unique, 0x10000022, 1) | ? | — | 390 | 391 | 1 |
| bVar5 | (unique, 0x10000023, 1) | ? | — | 391 | 392 | 1 |
| bVar5 | (unique, 0x10000024, 1) | ? | — | 390 | 393 | 3 |
| pCVar8 | (register, 0x4098, 8) | ? | — | 193 | 453 | 260 |
| pCVar8 | (register, 0x4098, 8) | ? | — | 343 | 469 | 126 |
| pCVar8 | (register, 0x4098, 8) | ? | — | 199 | 343 | 144 |
| this | (register, 0x4000, 8) | ? | — | 425 | 451 | 26 |
| bVar4 | (unique, 0x4a300, 1) | ? | — | 93 | 109 | 16 |
| bVar4 | (unique, 0x4b700, 1) | ? | — | 69 | 468 | 399 |
| uVar3 | (unique, 0x49100, 4) | ? | — | 128 | 148 | 20 |
| fVar2 | (unique, 0x48f00, 4) | ? | — | 131 | 150 | 19 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 24 | 42 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventObjectCollision * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CEventObjectCollision * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar7 | (register, 0x4050, 4) | 0x54cab0 | INT_ADD@0x54cab0 |
| iVar7 | (register, 0x4050, 4) | 0x54cad0 | MULTIEQUAL@0x54cab0, INT_SEXT@0x54cad4, INT_SEXT@0x54cad4 |
| bVar5 | (unique, 0x10000021, 1) | 0x54cab0 | CBRANCH@0x54cac4, MULTIEQUAL@0x54cad0 |
| bVar5 | (unique, 0x10000022, 1) | 0x54cad0 | MULTIEQUAL@0x54cab0 |
| pCVar8 | (register, 0x4098, 8) | 0x54cb1c | PTRSUB@0x54cb28, PTRSUB@0x54cb2c, PTRSUB@0x54cb3c, PTRADD@0x54cb40, PTRSUB@0x54cb48, PT... |

### SSA Def-Use Graph

Nodes: 20 | Edges: 70

## Decompiler AST

Nodes: 301 | Edges: 300

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54ca90 | — |
| block_1 | BlockNode | B1 | 0x54cab0 | — |
| block_2 | BlockNode | B2 | 0x54cac0 | — |
| block_3 | BlockNode | B3 | 0x54cb18 | — |
| block_4 | BlockNode | B4 | 0x54cac8 | — |
| block_5 | BlockNode | B5 | 0x54cad0 | — |
| block_6 | BlockNode | B6 | 0x54cae0 | — |
| block_7 | BlockNode | B7 | 0x54cb1c | — |
| block_8 | BlockNode | B8 | 0x54cb74 | — |
| block_9 | BlockNode | B9 | 0x54cb7c | — |
| stmt_0 | StmtNode | assignment | 0x54ca90 | 0 |
| expr_1 | ExprNode | (unique, 0x100001a6, 8) (ram, 0xcc3bf0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54caa4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | load | 0x54caac | 2 |
| expr_5 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x54caac | 3 |
| expr_7 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54caac | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (ram, 0xcc3bf0, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54caac | 5 |
| expr_11 | ExprNode | (unique, 0x47f00, 8) (ram, 0xcc3bf0, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54cab0 | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x54cab0 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 4) (unique, 0x48000, 4), (register, 0x4050, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x54cab0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000021, 1) (unique, 0x10000024, 1), (unique, 0x10000022, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x54cab0 | 9 |
| expr_19 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54cab4 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_22 | StmtNode | store | 0x54cab8 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x54cab8 | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x30, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x54cab8 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a6, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x54cabc | 14 |
| expr_29 | ExprNode | None (ram, 0x54cad0, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | store | 0x54cac0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x54cac0 | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x35, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x54cac0 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a6, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x54cac4 | 18 |
| expr_37 | ExprNode | None (ram, 0x54cb18, 1), (unique, 0x10000021, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x54cac8 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x54cacc | 20 |
| expr_41 | ExprNode | (unique, 0x10000023, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | load | 0x54cad0 | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54cad0 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 4) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x54cad0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000022, 1) (unique, 0x10000021, 1), (unique, 0x10000023, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x54cad0 | 24 |
| expr_49 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54cad0 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a6, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54cad4 | 26 |
| expr_53 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x54cad4 | 27 |
| expr_55 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x54cad8 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | load | 0x54cad8 | 29 |
| expr_59 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54cadc | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100001ae, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x54cadc | 31 |
| expr_63 | ExprNode | None (ram, 0x54cab0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x54cadc | 32 |
| expr_65 | ExprNode | (unique, 0x100001ae, 1) (unique, 0x4b700, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x54cae0 | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x54cae4 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_70 | StmtNode | store | 0x54cae4 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x54cae4 | 36 |
| expr_73 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x53, 4) | — | — |
| stmt_74 | StmtNode | load | 0x54cae8 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x54cae8 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a6, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x54caec | 39 |
| expr_79 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x54caec | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a6, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x54caec | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x54caec | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x54caf0 | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | load | 0x54caf0 | 44 |
| expr_89 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x54caf4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000019, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x54cafc | 46 |
| expr_93 | ExprNode | (unique, 0x10000016, 1) (unique, 0x10000019, 1), (const, 0x7f, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x54cafc | 47 |
| expr_95 | ExprNode | (unique, 0x10000015, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x54cafc | 48 |
| expr_97 | ExprNode | (unique, 0x74900, 1) (unique, 0x10000015, 1), (unique, 0x10000016, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x54cb00 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_100 | StmtNode | store | 0x54cb00 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x54cb00 | 51 |
| expr_103 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x75, 4) | — | — |
| stmt_104 | StmtNode | load | 0x54cb04 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000066, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x54cb04 | 53 |
| expr_107 | ExprNode | (unique, 0x10000066, 8) (unique, 0x100001a6, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x54cb08 | 54 |
| expr_109 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x54cb08 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x54cb08 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a6, 8), (const, 0x14, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x54cb10 | 57 |
| expr_115 | ExprNode | (unique, 0x100001af, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_116 | StmtNode | assignment | 0x54cb10 | 58 |
| expr_117 | ExprNode | (register, 0x4098, 8) (unique, 0x100001af, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x54cb14 | 59 |
| expr_119 | ExprNode | None (ram, 0x54cb1c, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x54cb18 | 60 |
| expr_121 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | load | 0x54cb1c | 61 |
| expr_123 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100001b7, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x54cb1c | 62 |
| expr_125 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x54cb1c | 63 |
| expr_127 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x54cb1c | 64 |
| expr_129 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x54cb1c | 65 |
| expr_131 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000076, 8), (const, 0xe, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x54cb1c | 66 |
| expr_133 | ExprNode | (unique, 0x100001b7, 8) (unique, 0xcb00, 8) | — | — |
| stmt_134 | StmtNode | load | 0x54cb20 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x54cb20 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_138 | StmtNode | load | 0x54cb24 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x54cb24 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | store | 0x54cb28 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x54cb28 | 72 |
| expr_145 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x89, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x54cb28 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | store | 0x54cb2c | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x54cb2c | 75 |
| expr_151 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x8d, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x54cb2c | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0xc, 8) | — | — |
| stmt_154 | StmtNode | store | 0x54cb3c | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bf, 8), (unique, 0x49100, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x54cb3c | 78 |
| expr_157 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x94, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x54cb3c | 79 |
| expr_159 | ExprNode | (unique, 0xcb00, 8) (register, 0x4098, 8), (const, 0xe, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x54cb3c | 80 |
| expr_161 | ExprNode | (unique, 0x100001bf, 8) (unique, 0xcb00, 8) | — | — |
| stmt_162 | StmtNode | store | 0x54cb40 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x54cb40 | 82 |
| expr_165 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x96, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x54cb40 | 83 |
| expr_167 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x54cb40 | 84 |
| expr_169 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x54cb40 | 85 |
| expr_171 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x100001c7, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x54cb40 | 86 |
| expr_173 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x100000b6, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x54cb40 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cf, 8) | — | — |
| stmt_176 | StmtNode | store | 0x54cb48 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c6, 8), (unique, 0x100001d7, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x54cb48 | 89 |
| expr_179 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x9f, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x54cb48 | 90 |
| expr_181 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x92ceb0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x54cb48 | 91 |
| expr_183 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x54cb48 | 92 |
| expr_185 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x10000026, 8) | — | — |
| stmt_186 | StmtNode | store | 0x54cb4c | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001df, 8), (register, 0x4040, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x54cb4c | 94 |
| expr_189 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa2, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x54cb4c | 95 |
| expr_191 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x54cb4c | 96 |
| expr_193 | ExprNode | (register, 0x4008, 8) (unique, 0x100000ce, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x54cb4c | 97 |
| expr_195 | ExprNode | (unique, 0x100001df, 8) (register, 0x4008, 8) | — | — |
| stmt_196 | StmtNode | load | 0x54cb50 | 98 |
| expr_197 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x54cb50 | 99 |
| expr_199 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x54cb50 | 100 |
| expr_201 | ExprNode | (unique, 0x10000176, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x54cb50 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000176, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | store | 0x54cb54 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100001e7, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x54cb54 | 103 |
| expr_207 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa7, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x54cb54 | 104 |
| expr_209 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x54cb54 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ee, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x54cb54 | 106 |
| expr_213 | ExprNode | (unique, 0x100001e7, 4) (unique, 0x48f00, 4) | — | — |
| stmt_214 | StmtNode | load | 0x54cb58 | 107 |
| expr_215 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100001eb, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x54cb58 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x54cb58 | 109 |
| expr_219 | ExprNode | (unique, 0x10000106, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x54cb58 | 110 |
| expr_221 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x10000106, 8) | — | — |
| stmt_222 | StmtNode | store | 0x54cb5c | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000116, 8), (register, 0x4048, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x54cb5c | 112 |
| expr_225 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xab, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x54cb5c | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x54cb5c | 114 |
| expr_229 | ExprNode | (unique, 0x10000116, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | load | 0x54cb60 | 115 |
| expr_231 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x54cb60 | 116 |
| expr_233 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x54cb60 | 117 |
| expr_235 | ExprNode | (unique, 0x10000186, 8) (unique, 0x1000011e, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x54cb60 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000186, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | store | 0x54cb64 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x54cb64 | 120 |
| expr_241 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xb0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x54cb64 | 121 |
| expr_243 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x54cb64 | 122 |
| expr_245 | ExprNode | (unique, 0x10000136, 8) (unique, 0x1000012e, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x54cb64 | 123 |
| expr_247 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x100001f3, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x54cb64 | 124 |
| expr_249 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x10000136, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x54cb64 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fb, 8) | — | — |
| stmt_252 | StmtNode | load | 0x54cb68 | 126 |
| expr_253 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000203, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x54cb68 | 127 |
| expr_255 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x54cb68 | 128 |
| expr_257 | ExprNode | (unique, 0x1000014e, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x54cb68 | 129 |
| expr_259 | ExprNode | (unique, 0x10000203, 8) (unique, 0x1000014e, 8) | — | — |
| stmt_260 | StmtNode | store | 0x54cb6c | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020b, 8), (register, 0x4048, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x54cb6c | 131 |
| expr_263 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xb5, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x54cb6c | 132 |
| expr_265 | ExprNode | (unique, 0x10000156, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x54cb6c | 133 |
| expr_267 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000156, 8), (const, 0xc, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x54cb6c | 134 |
| expr_269 | ExprNode | (unique, 0x1000020b, 8) (unique, 0xcb00, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x54cb70 | 135 |
| expr_271 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x54cb70 | 136 |
| expr_273 | ExprNode | None (ram, 0x54cb7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_274 | StmtNode | call | 0x54cb78 | 137 |
| expr_275 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000213, 8), (unique, 0x1000021b, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x54cb78 | 138 |
| expr_277 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xba, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x54cb78 | 139 |
| expr_279 | ExprNode | (unique, 0x10000213, 8) (register, 0x4040, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x54cb78 | 140 |
| expr_281 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4008, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x54cb7c | 141 |
| expr_283 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x54cb80 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_286 | StmtNode | return | 0x54cb88 | 143 |
| expr_287 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x54cb88 | 144 |
| expr_289 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54ca90 | (unique, 0x100001a6, 8) = copy((ram, 0xcc3bf0, 8)) | (unique, 0x100001a6, 8) | (ram, 0xcc3bf0, 8) | inferred |
| 1 | 0x54caa4 | (unique, 0x10000024, 1) = copy((const, 0x0, 1)) | (unique, 0x10000024, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x54caac | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x54caac | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 4 | 0x54caac | (unique, 0xef00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcc3bf0, 8), (const, 0x10, 8) | inferred |
| 5 | 0x54caac | (unique, 0x47f00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xcc3bf0, 8), (const, 0x14, 8) | inferred |
| 6 | 0x54cab0 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 7 | 0x54cab0 | (register, 0x4050, 4) = phi((unique, 0x48000, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x48000, 4), (register, 0x4050, 4) | inferred |
| 8 | 0x54cab0 | (unique, 0x10000021, 1) = phi((unique, 0x10000024, 1), (unique, 0x10000022, 1)) | (unique, 0x10000021, 1) | (unique, 0x10000024, 1), (unique, 0x10000022, 1) | inferred |
| 9 | 0x54cab0 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 10 | 0x54cab4 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 11 | 0x54cab8 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 12 | 0x54cab8 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x30, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x30, 4) | inferred |
| 13 | 0x54cab8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a6, 8), (const, 0x14, 8) | inferred |
| 14 | 0x54cabc | if ((register, 0x108, 1)) goto (ram, 0x54cad0, 1) |  | (ram, 0x54cad0, 1), (register, 0x108, 1) | inferred |
| 15 | 0x54cac0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 16 | 0x54cac0 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x35, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x35, 4) | inferred |
| 17 | 0x54cac0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a6, 8), (const, 0x14, 8) | inferred |
| 18 | 0x54cac4 | if ((unique, 0x10000021, 1)) goto (ram, 0x54cb18, 1) |  | (ram, 0x54cb18, 1), (unique, 0x10000021, 1) | inferred |
| 19 | 0x54cac8 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x54cacc | (unique, 0x10000023, 1) = copy((const, 0x1, 1)) | (unique, 0x10000023, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x54cad0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x54cad0 | (register, 0x4050, 4) = phi((unique, 0x22f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4) | inferred |
| 23 | 0x54cad0 | (unique, 0x10000022, 1) = phi((unique, 0x10000021, 1), (unique, 0x10000023, 1)) | (unique, 0x10000022, 1) | (unique, 0x10000021, 1), (unique, 0x10000023, 1) | inferred |
| 24 | 0x54cad0 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 25 | 0x54cad0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a6, 8), (const, 0x8, 8) | inferred |
| 26 | 0x54cad4 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 27 | 0x54cad4 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 28 | 0x54cad8 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 29 | 0x54cad8 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x54cadc | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100001ae, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100001ae, 1) | inferred |
| 31 | 0x54cadc | if ((unique, 0x30c00, 1)) goto (ram, 0x54cab0, 1) |  | (ram, 0x54cab0, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x54cadc | (unique, 0x100001ae, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100001ae, 1) | (unique, 0x4b700, 1) | inferred |
| 33 | 0x54cae0 | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 34 | 0x54cae4 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 35 | 0x54cae4 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 36 | 0x54cae4 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x53, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x53, 4) | inferred |
| 37 | 0x54cae8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x54cae8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a6, 8), (const, 0x8, 8) | inferred |
| 39 | 0x54caec | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x54caec | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a6, 8), (const, 0x14, 8) | inferred |
| 41 | 0x54caec | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 42 | 0x54caec | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 43 | 0x54caf0 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 44 | 0x54caf0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x54caf4 | (unique, 0x10000019, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x10000019, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 46 | 0x54cafc | (unique, 0x10000016, 1) = int_and((unique, 0x10000019, 1), (const, 0x7f, 1)) | (unique, 0x10000016, 1) | (unique, 0x10000019, 1), (const, 0x7f, 1) | inferred |
| 47 | 0x54cafc | (unique, 0x10000015, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x10000015, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 48 | 0x54cafc | (unique, 0x74900, 1) = int_or((unique, 0x10000015, 1), (unique, 0x10000016, 1)) | (unique, 0x74900, 1) | (unique, 0x10000015, 1), (unique, 0x10000016, 1) | inferred |
| 49 | 0x54cb00 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 50 | 0x54cb00 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 51 | 0x54cb00 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x75, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x75, 4) | inferred |
| 52 | 0x54cb04 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000066, 8) | exact |
| 53 | 0x54cb04 | (unique, 0x10000066, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (unique, 0x100001a6, 8), (const, 0x0, 8) | inferred |
| 54 | 0x54cb08 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x54cb08 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 56 | 0x54cb08 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a6, 8), (const, 0x14, 8) | inferred |
| 57 | 0x54cb10 | (unique, 0x100001af, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0x100001af, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 58 | 0x54cb10 | (register, 0x4098, 8) = cast((unique, 0x100001af, 8)) | (register, 0x4098, 8) | (unique, 0x100001af, 8) | inferred |
| 59 | 0x54cb14 | branch((ram, 0x54cb1c, 1)) |  | (ram, 0x54cb1c, 1) | inferred |
| 60 | 0x54cb18 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x54cb1c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100001b7, 8) | exact |
| 62 | 0x54cb1c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 63 | 0x54cb1c | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 64 | 0x54cb1c | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x54cb1c | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000076, 8), (const, 0xe, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000076, 8), (const, 0xe, 8) | inferred |
| 66 | 0x54cb1c | (unique, 0x100001b7, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001b7, 8) | (unique, 0xcb00, 8) | inferred |
| 67 | 0x54cb20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x54cb20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 69 | 0x54cb24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x54cb24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 71 | 0x54cb28 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 72 | 0x54cb28 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x89, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x89, 4) | inferred |
| 73 | 0x54cb28 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 74 | 0x54cb2c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 75 | 0x54cb2c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x8d, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x8d, 4) | inferred |
| 76 | 0x54cb2c | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0xc, 8) | inferred |
| 77 | 0x54cb3c | *((unique, 0x100001bf, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x100001bf, 8), (unique, 0x49100, 4) | exact |
| 78 | 0x54cb3c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x94, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x94, 4) | inferred |
| 79 | 0x54cb3c | (unique, 0xcb00, 8) = ptrsub((register, 0x4098, 8), (const, 0xe, 8)) | (unique, 0xcb00, 8) | (register, 0x4098, 8), (const, 0xe, 8) | inferred |
| 80 | 0x54cb3c | (unique, 0x100001bf, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001bf, 8) | (unique, 0xcb00, 8) | inferred |
| 81 | 0x54cb40 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 82 | 0x54cb40 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x96, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x96, 4) | inferred |
| 83 | 0x54cb40 | (unique, 0x100000ae, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000ae, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 84 | 0x54cb40 | (unique, 0x100000b6, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 85 | 0x54cb40 | (unique, 0x100001cf, 8) = (unique, 0x100001c7, 8) + (const, 0x4, 8) | (unique, 0x100001cf, 8) | (unique, 0x100001c7, 8), (const, 0x4, 8) | exact |
| 86 | 0x54cb40 | (unique, 0x100001c7, 8) = cast((unique, 0x100000b6, 8)) | (unique, 0x100001c7, 8) | (unique, 0x100000b6, 8) | inferred |
| 87 | 0x54cb40 | (unique, 0xc000, 8) = cast((unique, 0x100001cf, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cf, 8) | inferred |
| 88 | 0x54cb48 | *((unique, 0x100000c6, 8)) = (unique, 0x100001d7, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c6, 8), (unique, 0x100001d7, 8) | exact |
| 89 | 0x54cb48 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x9f, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x9f, 4) | inferred |
| 90 | 0x54cb48 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x92ceb0, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x92ceb0, 8) | inferred |
| 91 | 0x54cb48 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 92 | 0x54cb48 | (unique, 0x100001d7, 8) = cast((unique, 0x10000026, 8)) | (unique, 0x100001d7, 8) | (unique, 0x10000026, 8) | inferred |
| 93 | 0x54cb4c | *((unique, 0x100001df, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100001df, 8), (register, 0x4040, 8) | exact |
| 94 | 0x54cb4c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa2, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa2, 4) | inferred |
| 95 | 0x54cb4c | (unique, 0x100000ce, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000ce, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 96 | 0x54cb4c | (register, 0x4008, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x100000ce, 8), (const, 0x8, 8) | inferred |
| 97 | 0x54cb4c | (unique, 0x100001df, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001df, 8) | (register, 0x4008, 8) | inferred |
| 98 | 0x54cb50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x54cb50 | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 100 | 0x54cb50 | (unique, 0x10000176, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 101 | 0x54cb50 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000176, 8), (const, 0x8, 8) | inferred |
| 102 | 0x54cb54 | *((unique, 0xc000, 8)) = (unique, 0x100001e7, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100001e7, 4) | exact |
| 103 | 0x54cb54 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa7, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa7, 4) | inferred |
| 104 | 0x54cb54 | (unique, 0x100000ee, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000ee, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 105 | 0x54cb54 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ee, 8), (const, 0x8, 8) | inferred |
| 106 | 0x54cb54 | (unique, 0x100001e7, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100001e7, 4) | (unique, 0x48f00, 4) | inferred |
| 107 | 0x54cb58 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001eb, 8) | exact |
| 108 | 0x54cb58 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 109 | 0x54cb58 | (unique, 0x10000106, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 110 | 0x54cb58 | (unique, 0x100001eb, 8) = cast((unique, 0x10000106, 8)) | (unique, 0x100001eb, 8) | (unique, 0x10000106, 8) | inferred |
| 111 | 0x54cb5c | *((unique, 0x10000116, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000116, 8), (register, 0x4048, 8) | exact |
| 112 | 0x54cb5c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xab, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xab, 4) | inferred |
| 113 | 0x54cb5c | (unique, 0xc200, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 114 | 0x54cb5c | (unique, 0x10000116, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 115 | 0x54cb60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 116 | 0x54cb60 | (unique, 0x1000011e, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 117 | 0x54cb60 | (unique, 0x10000186, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (unique, 0x1000011e, 8), (const, 0x0, 8) | inferred |
| 118 | 0x54cb60 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000186, 8), (const, 0x8, 8) | inferred |
| 119 | 0x54cb64 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 120 | 0x54cb64 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xb0, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xb0, 4) | inferred |
| 121 | 0x54cb64 | (unique, 0x1000012e, 8) = ptradd((register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000012e, 8) | (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 122 | 0x54cb64 | (unique, 0x10000136, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (unique, 0x1000012e, 8), (const, 0x0, 8) | inferred |
| 123 | 0x54cb64 | (unique, 0x100001fb, 8) = (unique, 0x100001f3, 8) + (const, 0x4, 8) | (unique, 0x100001fb, 8) | (unique, 0x100001f3, 8), (const, 0x4, 8) | exact |
| 124 | 0x54cb64 | (unique, 0x100001f3, 8) = cast((unique, 0x10000136, 8)) | (unique, 0x100001f3, 8) | (unique, 0x10000136, 8) | inferred |
| 125 | 0x54cb64 | (unique, 0xc000, 8) = cast((unique, 0x100001fb, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fb, 8) | inferred |
| 126 | 0x54cb68 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000203, 8) | exact |
| 127 | 0x54cb68 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 128 | 0x54cb68 | (unique, 0x1000014e, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 129 | 0x54cb68 | (unique, 0x10000203, 8) = cast((unique, 0x1000014e, 8)) | (unique, 0x10000203, 8) | (unique, 0x1000014e, 8) | inferred |
| 130 | 0x54cb6c | *((unique, 0x1000020b, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000020b, 8), (register, 0x4048, 8) | exact |
| 131 | 0x54cb6c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xb5, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xb5, 4) | inferred |
| 132 | 0x54cb6c | (unique, 0x10000156, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000156, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 133 | 0x54cb6c | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000156, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000156, 8), (const, 0xc, 8) | inferred |
| 134 | 0x54cb6c | (unique, 0x1000020b, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000020b, 8) | (unique, 0xcb00, 8) | inferred |
| 135 | 0x54cb70 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 136 | 0x54cb70 | if ((unique, 0x31600, 1)) goto (ram, 0x54cb7c, 1) |  | (ram, 0x54cb7c, 1), (unique, 0x31600, 1) | inferred |
| 137 | 0x54cb78 | (ram, 0x325aa0, 8)((unique, 0x10000213, 8), (unique, 0x1000021b, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000213, 8), (unique, 0x1000021b, 8) | inferred |
| 138 | 0x54cb78 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xba, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xba, 4) | inferred |
| 139 | 0x54cb78 | (unique, 0x10000213, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000213, 8) | (register, 0x4040, 8) | inferred |
| 140 | 0x54cb78 | (unique, 0x1000021b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000021b, 8) | (register, 0x4008, 8) | inferred |
| 141 | 0x54cb7c | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 142 | 0x54cb80 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 143 | 0x54cb88 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 144 | 0x54cb88 | (ram, 0xcc3bf0, 8) = copy((ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x54ca90\n0x54caac"]
    BB1["Block 1\n0x54cab0\n0x54cabc"]
    BB2["Block 2\n0x54cac0\n0x54cac4"]
    BB3["Block 3\n0x54cb18\n0x54cb18"]
    BB4["Block 4\n0x54cac8\n0x54cacc"]
    BB5["Block 5\n0x54cad0\n0x54cadc"]
    BB6["Block 6\n0x54cae0\n0x54cb14"]
    BB7["Block 7\n0x54cb1c\n0x54cb70"]
    BB8["Block 8\n0x54cb74\n0x54cb78"]
    BB9["Block 9\n0x54cb7c\n0x54cb88"]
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
| 0 | 0x54ca90 | 0x54caac | 0 | 1 |
| 1 | 0x54cab0 | 0x54cabc | 2 | 2 |
| 2 | 0x54cac0 | 0x54cac4 | 1 | 2 |
| 3 | 0x54cb18 | 0x54cb18 | 1 | 1 |
| 4 | 0x54cac8 | 0x54cacc | 1 | 1 |
| 5 | 0x54cad0 | 0x54cadc | 2 | 2 |
| 6 | 0x54cae0 | 0x54cb14 | 1 | 1 |
| 7 | 0x54cb1c | 0x54cb70 | 2 | 2 |
| 8 | 0x54cb74 | 0x54cb78 | 1 | 1 |
| 9 | 0x54cb7c | 0x54cb88 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x54ca90\n0x54caaf"]
    BB1["Block 1\n0x54cab0\n0x54cabf"]
    BB2["Block 2\n0x54cac0\n0x54cac7"]
    BB3["Block 3\n0x54cac8\n0x54cacf"]
    BB4["Block 4\n0x54cad0\n0x54cadf"]
    BB5["Block 5\n0x54cae0\n0x54cb17"]
    BB6["Block 6\n0x54cb18\n0x54cb1b"]
    BB7["Block 7\n0x54cb1c\n0x54cb73"]
    BB8["Block 8\n0x54cb74\n0x54cb7b"]
    BB9["Block 9\n0x54cb7c\n0x54cb8b"]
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
| 0 | 0x54ca90 | 0x54caaf | 8 |
| 1 | 0x54cab0 | 0x54cabf | 4 |
| 2 | 0x54cac0 | 0x54cac7 | 2 |
| 3 | 0x54cac8 | 0x54cacf | 2 |
| 4 | 0x54cad0 | 0x54cadf | 4 |
| 5 | 0x54cae0 | 0x54cb17 | 14 |
| 6 | 0x54cb18 | 0x54cb1b | 1 |
| 7 | 0x54cb1c | 0x54cb73 | 22 |
| 8 | 0x54cb74 | 0x54cb7b | 2 |
| 9 | 0x54cb7c | 0x54cb8b | 4 |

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
| parameter | this | CEventObjectCollision * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001bf, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000c6, 8) |
| global_write | addr: (unique, 0x100001df, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000116, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000020b, 8) |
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
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x54cb78` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874b18` | — | — | INDIRECTION | No | Yes |
| `0x8c0f38` | — | — | DATA | No | Yes |
| `0x92ced8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventObjectCollision::Clone | CEventObjectCollision | WRITE | Yes | Yes |

## Class Context: `CEventObjectCollision`

```mermaid
classDiagram
    class CEventObjectCollision {
        CEvent super_CEvent
        uint16 m_iPieceType
        int16 m_iMoveState
        undefined ?
        undefined ?
        ~CEventObjectCollision()
        CEventObjectCollision()
        IsHeadOnCollision()
        CEventObjectCollision()
        virtual ~CEventObjectCollision()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cea0`
