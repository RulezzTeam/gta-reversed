# Function: `Clone`

> **Qualified Name:** `CEventVehicleCollision::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54c850` |
| **Signature** | `CEvent * Clone(CEventVehicleCollision * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventVehicleCollision` |
| **Class** | `CEventVehicleCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x54c850` .. `0x54c95b` |

## Function Metadata

**Comment:**

Events.h:314
DWARF DIE: 7c1efe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEvent * Clone(CEventVehicleCollision * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54c850
 * Qualified namespace: CEventVehicleCollision
 * Class / struct (namespace): CEventVehicleCollision
 * Signature: CEvent * Clone(CEventVehicleCollision * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: byte | byte
 * TYPE: CEventVehicleCollision * | CEventVehicleCollision
 * TYPE: CVehicle * | CVehicle
 * TYPE: undefined8 | undefined8
 * TYPE: CEvent * | CEvent
 * TYPE: bool | bool
 * TYPE: undefined1 | undefined1
 * TYPE: CEventPool * | CEventPool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventVehicleCollision": ignoring overlapping field "m_iPieceType" */
/* Events.h:314
   DWARF DIE: 7c1efe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEvent * Clone(CEventVehicleCollision * this) */

CEvent * __thiscall CEventVehicleCollision::Clone(CEventVehicleCollision *this)

{
  int iVar1;
  float fVar2;
  uint8 uVar3;
  byte bVar4;
  bool bVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  CEventPool *pCVar8;
  CVehicle *this_00;
  undefined8 uVar9;
  int iVar10;
  CEvent *pCVar11;
  
  pCVar8 = CPools::ms_pEventPool;
                    /* Begin: inline void * operator_new(size_t nSize)
                       Unresolved local var: void * mem@[???]
                       Begin: inline CEventPool * GetEventPool(void) */
  bVar5 = false;
  iVar1 = CPools::ms_pEventPool->m_nSize;
  iVar10 = CPools::ms_pEventPool->m_nFreeIndex;
  do {
                    /* Begin: inline CEvent * New(CPool<CEvent,_char_[88]> * this)
                       Unresolved local var: bool wrap@[???] */
    iVar10 = iVar10 + 1;
    pCVar8->m_nFreeIndex = iVar10;
    if (iVar10 == iVar1) {
      pCVar8->m_nFreeIndex = 0;
      if (bVar5) {
        pCVar11 = (CEvent *)0x0;
        goto LAB_0054c8dc;
      }
      iVar10 = 0;
      bVar5 = true;
    }
                    /* Begin: inline bool GetIsFree(CPool<CEvent,_char_[88]> * this, int32 index) */
    bVar4 = pCVar8->m_aFlags[iVar10];
  } while (-1 < (char)bVar4);
                    /* Begin: inline void SetIsFree(CPool<CEvent,_char_[88]> * this, int32 index,
                       bool bIsFree) */
  pCVar8->m_aFlags[iVar10] = bVar4 & 0x7f;
                    /* Begin: inline int32 GetReference(CPool<CEvent,_char_[88]> * this, int32
                       index) */
  bVar4 = pCVar8->m_aFlags[pCVar8->m_nFreeIndex];
                    /* Begin: inline void SetReference(CPool<CEvent,_char_[88]> * this, int32 index,
                       int32 nReference) */
  pCVar8->m_aFlags[pCVar8->m_nFreeIndex] = bVar4 & 0x80 | bVar4 + 1 & 0x7f;
  pCVar11 = (CEvent *)(pCVar8->m_aStorage + pCVar8->m_nFreeIndex);
LAB_0054c8dc:
  uVar6 = (this->super_CEvent).field_0xe;
  uVar7 = (this->super_CEvent).field_0xf;
  fVar2 = this->m_fImpulseMagnitude;
  this_00 = this->m_pVehicle;
  uVar3 = this->m_iMoveState;
                    /* Begin: inline void CEventVehicleCollision(CEventVehicleCollision * this,
                       uint16 nPieceType, float fImpulseMagnitude, CVehicle * pVehicle, CVector *
                       vNormal, CVector * vPos, int iMoveState, uint16 nForceReaction)
                       Begin: inline void CEvent(CEvent * this) */
  pCVar11->m_iAccumulatedTime = 0;
  pCVar11->m_bIsPersistent = false;
  *(undefined2 *)&pCVar11[1]._vptr_CEvent = 0;
  pCVar11->field_0xe = uVar6;
  pCVar11->field_0xf = uVar7;
  pCVar11->_vptr_CEvent = (_func_int **)&PTR__CEventVehicleCollision_0092cd80;
  *(float *)((long)&pCVar11[1]._vptr_CEvent + 4) = fVar2;
  *(CVehicle **)&pCVar11[1].m_iAccumulatedTime = this_00;
  pCVar11[2].m_iAccumulatedTime = (int)(this->m_vNormal).super_RwV3d.z;
  pCVar11[2]._vptr_CEvent = *(_func_int ***)&(this->m_vNormal).super_RwV3d;
  *(RwReal *)((long)&pCVar11[3]._vptr_CEvent + 4) = (this->m_vPos).super_RwV3d.z;
  uVar9 = *(undefined8 *)&(this->m_vPos).super_RwV3d;
  *(uint8 *)&pCVar11[3].m_iAccumulatedTime = uVar3;
  *(uint8 *)((long)&pCVar11[3].m_iAccumulatedTime + 1) = '\0';
  *(undefined8 *)&pCVar11[2].m_bIsPersistent = uVar9;
  if (this_00 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_00,(CEntity **)&pCVar11[1].m_iAccumulatedTime);
  }
  return pCVar11;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54c850` | **COPY** | `(unique, 0x10000218, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |
| 1 | `0x54c864` | **COPY** | `(unique, 0x10000024, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x54c86c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x54c86c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4 | `0x54c86c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x54c86c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54c870` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 7 | `0x54c870` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48000, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x54c870` | **MULTIEQUAL** | `(unique, 0x10000021, 1)` | `(unique, 0x10000024, 1), (unique, 0x10000022, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x54c870` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x54c874` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 11 | `0x54c878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 12 | `0x54c878` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x54c878` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000218, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54c87c` | **CBRANCH** | `` | `(ram, 0x54c890, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x54c880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x54c880` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x54c880` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000218, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x54c884` | **CBRANCH** | `` | `(ram, 0x54c8d8, 1), (unique, 0x10000021, 1)` | Conditional branch based on boolean condition |
| 19 | `0x54c888` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x54c88c` | **COPY** | `(unique, 0x10000023, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x54c890` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x54c890` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x54c890` | **MULTIEQUAL** | `(unique, 0x10000022, 1)` | `(unique, 0x10000021, 1), (unique, 0x10000023, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x54c890` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x54c890` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000218, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x54c894` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x54c894` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x54c898` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x54c898` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x54c89c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000220, 1)` | Signed integer less-than (<) |
| 31 | `0x54c89c` | **CBRANCH** | `` | `(ram, 0x54c870, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x54c89c` | **CAST** | `(unique, 0x10000220, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 33 | `0x54c8a0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 34 | `0x54c8a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x54c8a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 36 | `0x54c8a4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x54c8a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x54c8a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000218, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x54c8ac` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x54c8ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000218, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x54c8ac` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x54c8ac` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x54c8b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x54c8b0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x54c8b4` | **INT_ADD** | `(unique, 0x10000019, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 46 | `0x54c8bc` | **INT_AND** | `(unique, 0x10000016, 1)` | `(unique, 0x10000019, 1), (const, 0x7f, 1)` | Bitwise AND |
| 47 | `0x54c8bc` | **INT_AND** | `(unique, 0x10000015, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 48 | `0x54c8bc` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x10000015, 1), (unique, 0x10000016, 1)` | Bitwise OR |
| 49 | `0x54c8c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x54c8c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 51 | `0x54c8c0` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x54c8c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000066, 8)` | Load value from memory address |
| 53 | `0x54c8c4` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x54c8c8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x54c8c8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x54c8c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000218, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x54c8d0` | **PTRADD** | `(unique, 0x10000221, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x54c8d0` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10000221, 8)` | Type cast without changing bit representation |
| 59 | `0x54c8d4` | **BRANCH** | `` | `(ram, 0x54c8dc, 1)` | Unconditional jump to target address |
| 60 | `0x54c8d8` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x54c8dc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x54c8dc` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x54c8dc` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x54c8dc` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0x100001e6, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x54c8dc` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x54c8dc` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0x100001f6, 8), (const, 0xf, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x54c8dc` | **LOAD** | `(unique, 0x10000206, 1)` | `(const, 0x1b1, 4), (unique, 0x100001ee, 8)` | Load value from memory address |
| 68 | `0x54c8dc` | **LOAD** | `(unique, 0x10000207, 1)` | `(const, 0x1b1, 4), (unique, 0x100001fe, 8)` | Load value from memory address |
| 69 | `0x54c8e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x54c8e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x54c8e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x54c8e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x54c8e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 74 | `0x54c8e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x54c8ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 76 | `0x54c8ec` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x54c8ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x54c8f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 79 | `0x54c8f0` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x54c8f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x54c900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000229, 8), (const, 0x0, 2)` | Store value to memory address |
| 82 | `0x54c900` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x54c900` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x54c900` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x54c900` | **CAST** | `(unique, 0x10000229, 8)` | `(unique, 0x100000b6, 8)` | Type cast without changing bit representation |
| 86 | `0x54c904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000208, 8), (unique, 0x10000206, 1)` | Store value to memory address |
| 87 | `0x54c904` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x54c904` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(register, 0x4098, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x54c904` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(register, 0x4098, 8), (const, 0xf, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x54c904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000210, 8), (unique, 0x10000207, 1)` | Store value to memory address |
| 91 | `0x54c90c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8), (unique, 0x10000231, 8)` | Store value to memory address |
| 92 | `0x54c90c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x54c90c` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x92cd80, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x54c90c` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x54c90c` | **CAST** | `(unique, 0x10000231, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 96 | `0x54c910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 97 | `0x54c910` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x54c910` | **PTRADD** | `(unique, 0x100000ce, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x54c910` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x54c910` | **INT_ADD** | `(unique, 0x10000241, 8)` | `(unique, 0x10000239, 8), (const, 0x4, 8)` | Integer addition |
| 101 | `0x54c910` | **CAST** | `(unique, 0x10000239, 8)` | `(unique, 0x100000d6, 8)` | Type cast without changing bit representation |
| 102 | `0x54c910` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000241, 8)` | Type cast without changing bit representation |
| 103 | `0x54c914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000249, 8), (register, 0x4040, 8)` | Store value to memory address |
| 104 | `0x54c914` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x54c914` | **PTRADD** | `(unique, 0x100000e6, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x54c914` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x100000e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x54c914` | **CAST** | `(unique, 0x10000249, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 108 | `0x54c918` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x54c918` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x54c918` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0x100000f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x54c918` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x54c91c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000251, 4)` | Store value to memory address |
| 113 | `0x54c91c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x54c91c` | **PTRADD** | `(unique, 0x10000106, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x54c91c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000106, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x54c91c` | **CAST** | `(unique, 0x10000251, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 117 | `0x54c920` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000255, 8)` | Load value from memory address |
| 118 | `0x54c920` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x54c920` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x54c920` | **CAST** | `(unique, 0x10000255, 8)` | `(unique, 0x1000011e, 8)` | Type cast without changing bit representation |
| 121 | `0x54c924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012e, 8), (register, 0x4048, 8)` | Store value to memory address |
| 122 | `0x54c924` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x54c924` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x54c924` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x54c928` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 126 | `0x54c928` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x54c928` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0x10000136, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x54c928` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x54c92c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 130 | `0x54c92c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x54c92c` | **PTRADD** | `(unique, 0x10000146, 8)` | `(register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x54c92c` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x54c92c` | **INT_ADD** | `(unique, 0x10000265, 8)` | `(unique, 0x1000025d, 8), (const, 0x4, 8)` | Integer addition |
| 134 | `0x54c92c` | **CAST** | `(unique, 0x1000025d, 8)` | `(unique, 0x1000014e, 8)` | Type cast without changing bit representation |
| 135 | `0x54c92c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000265, 8)` | Type cast without changing bit representation |
| 136 | `0x54c930` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000026d, 8)` | Load value from memory address |
| 137 | `0x54c930` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x54c930` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x54c930` | **CAST** | `(unique, 0x1000026d, 8)` | `(unique, 0x10000166, 8)` | Type cast without changing bit representation |
| 140 | `0x54c934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000275, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 141 | `0x54c934` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x54c934` | **PTRADD** | `(unique, 0x1000016e, 8)` | `(register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x54c934` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000016e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x54c934` | **CAST** | `(unique, 0x10000275, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 145 | `0x54c938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 146 | `0x54c938` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x54c938` | **PTRADD** | `(unique, 0x1000017e, 8)` | `(register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x54c938` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x1000017e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x54c938` | **INT_ADD** | `(unique, 0x10000285, 8)` | `(unique, 0x1000027d, 8), (const, 0x1, 8)` | Integer addition |
| 150 | `0x54c938` | **CAST** | `(unique, 0x1000027d, 8)` | `(unique, 0x10000186, 8)` | Type cast without changing bit representation |
| 151 | `0x54c938` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000285, 8)` | Type cast without changing bit representation |
| 152 | `0x54c93c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028d, 8), (register, 0x4048, 8)` | Store value to memory address |
| 153 | `0x54c93c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x54c93c` | **PTRADD** | `(unique, 0x10000196, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x54c93c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000196, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x54c93c` | **CAST** | `(unique, 0x1000028d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 157 | `0x54c940` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 158 | `0x54c940` | **CBRANCH** | `` | `(ram, 0x54c94c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 159 | `0x54c948` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000295, 8), (unique, 0x1000029d, 8)` | Direct function call |
| 160 | `0x54c948` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x54c948` | **CAST** | `(unique, 0x10000295, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 162 | `0x54c948` | **CAST** | `(unique, 0x1000029d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 163 | `0x54c94c` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x54c950` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 165 | `0x54c958` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 166 | `0x54c958` | **COPY** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |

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
| iVar1 | (unique, 0x47c00, 4) | ? | — | 24 | 42 | 18 |
| fVar2 | (unique, 0x48f00, 4) | ? | — | 131 | 166 | 35 |
| uVar3 | (unique, 0x4a100, 1) | ? | — | 136 | 188 | 52 |
| bVar4 | (unique, 0x4a300, 1) | ? | — | 93 | 109 | 16 |
| bVar4 | (unique, 0x4b700, 1) | ? | — | 69 | 512 | 443 |
| this | (register, 0x4000, 8) | ? | — | 454 | 504 | 50 |
| this_00 | (register, 0x4040, 8) | ? | — | 134 | 528 | 394 |
| uVar9 | (register, 0x4048, 8) | ? | — | 185 | 195 | 10 |
| iVar10 | (unique, 0x22f00, 4) | ? | — | 34 | 373 | 339 |
| iVar10 | (unique, 0x48000, 4) | ? | — | 27 | 372 | 345 |
| iVar10 | (register, 0x4050, 4) | ? | — | 34 | 372 | 338 |
| iVar10 | (register, 0x4050, 4) | ? | — | 372 | 499 | 127 |
| iVar10 | (register, 0x4050, 4) | ? | — | 373 | 374 | 1 |
| pCVar11 | (register, 0x4098, 8) | ? | — | 207 | 509 | 302 |
| pCVar11 | (register, 0x4098, 8) | ? | — | 362 | 513 | 151 |
| pCVar11 | (register, 0x4098, 8) | ? | — | 213 | 362 | 149 |
| bVar5 | (unique, 0x10000021, 1) | ? | — | 58 | 415 | 357 |
| bVar5 | (unique, 0x10000022, 1) | ? | — | 414 | 415 | 1 |
| bVar5 | (unique, 0x10000023, 1) | ? | — | 415 | 416 | 1 |
| bVar5 | (unique, 0x10000024, 1) | ? | — | 414 | 417 | 3 |
| uVar6 | (unique, 0x10000206, 1) | ? | — | 155 | 506 | 351 |
| uVar7 | (unique, 0x10000207, 1) | ? | — | 507 | 510 | 3 |
| pCVar8 | (unique, 0x10000218, 8) | ? | — | 445 | 511 | 66 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventVehicleCollision * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CEventVehicleCollision * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar10 | (register, 0x4050, 4) | 0x54c870 | INT_ADD@0x54c870 |
| iVar10 | (register, 0x4050, 4) | 0x54c890 | MULTIEQUAL@0x54c870, INT_SEXT@0x54c894, INT_SEXT@0x54c894 |
| pCVar11 | (register, 0x4098, 8) | 0x54c8dc | PTRSUB@0x54c8ec, PTRSUB@0x54c8f0, PTRADD@0x54c900, PTRSUB@0x54c904, PTRSUB@0x54c904, PT... |
| bVar5 | (unique, 0x10000021, 1) | 0x54c870 | CBRANCH@0x54c884, MULTIEQUAL@0x54c890 |
| bVar5 | (unique, 0x10000022, 1) | 0x54c890 | MULTIEQUAL@0x54c870 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 82

## Decompiler AST

Nodes: 345 | Edges: 344

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54c850 | — |
| block_1 | BlockNode | B1 | 0x54c870 | — |
| block_2 | BlockNode | B2 | 0x54c880 | — |
| block_3 | BlockNode | B3 | 0x54c8d8 | — |
| block_4 | BlockNode | B4 | 0x54c888 | — |
| block_5 | BlockNode | B5 | 0x54c890 | — |
| block_6 | BlockNode | B6 | 0x54c8a0 | — |
| block_7 | BlockNode | B7 | 0x54c8dc | — |
| block_8 | BlockNode | B8 | 0x54c944 | — |
| block_9 | BlockNode | B9 | 0x54c94c | — |
| stmt_0 | StmtNode | assignment | 0x54c850 | 0 |
| expr_1 | ExprNode | (unique, 0x10000218, 8) (ram, 0xcc3bf0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54c864 | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | load | 0x54c86c | 2 |
| expr_5 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x54c86c | 3 |
| expr_7 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54c86c | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (ram, 0xcc3bf0, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54c86c | 5 |
| expr_11 | ExprNode | (unique, 0x47f00, 8) (ram, 0xcc3bf0, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54c870 | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x54c870 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 4) (unique, 0x48000, 4), (register, 0x4050, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x54c870 | 8 |
| expr_17 | ExprNode | (unique, 0x10000021, 1) (unique, 0x10000024, 1), (unique, 0x10000022, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x54c870 | 9 |
| expr_19 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54c874 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_22 | StmtNode | store | 0x54c878 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x54c878 | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x30, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x54c878 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000218, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x54c87c | 14 |
| expr_29 | ExprNode | None (ram, 0x54c890, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | store | 0x54c880 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x54c880 | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x35, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x54c880 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000218, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x54c884 | 18 |
| expr_37 | ExprNode | None (ram, 0x54c8d8, 1), (unique, 0x10000021, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x54c888 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x54c88c | 20 |
| expr_41 | ExprNode | (unique, 0x10000023, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | load | 0x54c890 | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54c890 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 4) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x54c890 | 23 |
| expr_47 | ExprNode | (unique, 0x10000022, 1) (unique, 0x10000021, 1), (unique, 0x10000023, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x54c890 | 24 |
| expr_49 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54c890 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000218, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54c894 | 26 |
| expr_53 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x54c894 | 27 |
| expr_55 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x54c898 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | load | 0x54c898 | 29 |
| expr_59 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54c89c | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000220, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x54c89c | 31 |
| expr_63 | ExprNode | None (ram, 0x54c870, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x54c89c | 32 |
| expr_65 | ExprNode | (unique, 0x10000220, 1) (unique, 0x4b700, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x54c8a0 | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x54c8a4 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_70 | StmtNode | store | 0x54c8a4 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x54c8a4 | 36 |
| expr_73 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x53, 4) | — | — |
| stmt_74 | StmtNode | load | 0x54c8a8 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x54c8a8 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000218, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x54c8ac | 39 |
| expr_79 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x54c8ac | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000218, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x54c8ac | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x54c8ac | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x54c8b0 | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | load | 0x54c8b0 | 44 |
| expr_89 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x54c8b4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000019, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x54c8bc | 46 |
| expr_93 | ExprNode | (unique, 0x10000016, 1) (unique, 0x10000019, 1), (const, 0x7f, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x54c8bc | 47 |
| expr_95 | ExprNode | (unique, 0x10000015, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x54c8bc | 48 |
| expr_97 | ExprNode | (unique, 0x74900, 1) (unique, 0x10000015, 1), (unique, 0x10000016, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x54c8c0 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_100 | StmtNode | store | 0x54c8c0 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x54c8c0 | 51 |
| expr_103 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x75, 4) | — | — |
| stmt_104 | StmtNode | load | 0x54c8c4 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000066, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x54c8c4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000066, 8) (unique, 0x10000218, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x54c8c8 | 54 |
| expr_109 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x54c8c8 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x54c8c8 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000218, 8), (const, 0x14, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x54c8d0 | 57 |
| expr_115 | ExprNode | (unique, 0x10000221, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_116 | StmtNode | assignment | 0x54c8d0 | 58 |
| expr_117 | ExprNode | (register, 0x4098, 8) (unique, 0x10000221, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x54c8d4 | 59 |
| expr_119 | ExprNode | None (ram, 0x54c8dc, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x54c8d8 | 60 |
| expr_121 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x54c8dc | 61 |
| expr_123 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x54c8dc | 62 |
| expr_125 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x54c8dc | 63 |
| expr_127 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x54c8dc | 64 |
| expr_129 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x100001e6, 8), (const, 0xe, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x54c8dc | 65 |
| expr_131 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x54c8dc | 66 |
| expr_133 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x100001f6, 8), (const, 0xf, 8) | — | — |
| stmt_134 | StmtNode | load | 0x54c8dc | 67 |
| expr_135 | ExprNode | (unique, 0x10000206, 1) (const, 0x1b1, 4), (unique, 0x100001ee, 8) | — | — |
| stmt_136 | StmtNode | load | 0x54c8dc | 68 |
| expr_137 | ExprNode | (unique, 0x10000207, 1) (const, 0x1b1, 4), (unique, 0x100001fe, 8) | — | — |
| stmt_138 | StmtNode | load | 0x54c8e0 | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x54c8e0 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_142 | StmtNode | load | 0x54c8e4 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x54c8e4 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | load | 0x54c8e8 | 73 |
| expr_147 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x54c8e8 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_150 | StmtNode | store | 0x54c8ec | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x54c8ec | 76 |
| expr_153 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x8c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x54c8ec | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | store | 0x54c8f0 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x54c8f0 | 79 |
| expr_159 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x90, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x54c8f0 | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0xc, 8) | — | — |
| stmt_162 | StmtNode | store | 0x54c900 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000229, 8), (const, 0x0, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x54c900 | 82 |
| expr_165 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x98, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x54c900 | 83 |
| expr_167 | ExprNode | (unique, 0xbe00, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x54c900 | 84 |
| expr_169 | ExprNode | (unique, 0x100000b6, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x54c900 | 85 |
| expr_171 | ExprNode | (unique, 0x10000229, 8) (unique, 0x100000b6, 8) | — | — |
| stmt_172 | StmtNode | store | 0x54c904 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000208, 8), (unique, 0x10000206, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x54c904 | 87 |
| expr_175 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x9b, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x54c904 | 88 |
| expr_177 | ExprNode | (unique, 0x10000208, 8) (register, 0x4098, 8), (const, 0xe, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x54c904 | 89 |
| expr_179 | ExprNode | (unique, 0x10000210, 8) (register, 0x4098, 8), (const, 0xf, 8) | — | — |
| stmt_180 | StmtNode | store | 0x54c904 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000210, 8), (unique, 0x10000207, 1) | — | — |
| stmt_182 | StmtNode | store | 0x54c90c | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c6, 8), (unique, 0x10000231, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x54c90c | 92 |
| expr_185 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa4, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x54c90c | 93 |
| expr_187 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x92cd80, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x54c90c | 94 |
| expr_189 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x54c90c | 95 |
| expr_191 | ExprNode | (unique, 0x10000231, 8) (unique, 0x10000026, 8) | — | — |
| stmt_192 | StmtNode | store | 0x54c910 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x54c910 | 97 |
| expr_195 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa6, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x54c910 | 98 |
| expr_197 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x54c910 | 99 |
| expr_199 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x54c910 | 100 |
| expr_201 | ExprNode | (unique, 0x10000241, 8) (unique, 0x10000239, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x54c910 | 101 |
| expr_203 | ExprNode | (unique, 0x10000239, 8) (unique, 0x100000d6, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x54c910 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000241, 8) | — | — |
| stmt_206 | StmtNode | store | 0x54c914 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000249, 8), (register, 0x4040, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x54c914 | 104 |
| expr_209 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa9, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x54c914 | 105 |
| expr_211 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x54c914 | 106 |
| expr_213 | ExprNode | (register, 0x4008, 8) (unique, 0x100000e6, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x54c914 | 107 |
| expr_215 | ExprNode | (unique, 0x10000249, 8) (register, 0x4008, 8) | — | — |
| stmt_216 | StmtNode | load | 0x54c918 | 108 |
| expr_217 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x54c918 | 109 |
| expr_219 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x54c918 | 110 |
| expr_221 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x100000f6, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x54c918 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b6, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | store | 0x54c91c | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000251, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x54c91c | 113 |
| expr_227 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xae, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x54c91c | 114 |
| expr_229 | ExprNode | (unique, 0x10000106, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x54c91c | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000106, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x54c91c | 116 |
| expr_233 | ExprNode | (unique, 0x10000251, 4) (unique, 0x48f00, 4) | — | — |
| stmt_234 | StmtNode | load | 0x54c920 | 117 |
| expr_235 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000255, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x54c920 | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x54c920 | 119 |
| expr_239 | ExprNode | (unique, 0x1000011e, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x54c920 | 120 |
| expr_241 | ExprNode | (unique, 0x10000255, 8) (unique, 0x1000011e, 8) | — | — |
| stmt_242 | StmtNode | store | 0x54c924 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012e, 8), (register, 0x4048, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x54c924 | 122 |
| expr_245 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xb2, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x54c924 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x54c924 | 124 |
| expr_249 | ExprNode | (unique, 0x1000012e, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | load | 0x54c928 | 125 |
| expr_251 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x54c928 | 126 |
| expr_253 | ExprNode | (unique, 0x10000136, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x54c928 | 127 |
| expr_255 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x10000136, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x54c928 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c6, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | store | 0x54c92c | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x54c92c | 130 |
| expr_261 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xb7, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x54c92c | 131 |
| expr_263 | ExprNode | (unique, 0x10000146, 8) (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x54c92c | 132 |
| expr_265 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x54c92c | 133 |
| expr_267 | ExprNode | (unique, 0x10000265, 8) (unique, 0x1000025d, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x54c92c | 134 |
| expr_269 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x1000014e, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x54c92c | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000265, 8) | — | — |
| stmt_272 | StmtNode | load | 0x54c930 | 136 |
| expr_273 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000026d, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x54c930 | 137 |
| expr_275 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x54c930 | 138 |
| expr_277 | ExprNode | (unique, 0x10000166, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x54c930 | 139 |
| expr_279 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x10000166, 8) | — | — |
| stmt_280 | StmtNode | store | 0x54c934 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000275, 8), (unique, 0x4a100, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x54c934 | 141 |
| expr_283 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xbc, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x54c934 | 142 |
| expr_285 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x54c934 | 143 |
| expr_287 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000016e, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x54c934 | 144 |
| expr_289 | ExprNode | (unique, 0x10000275, 8) (unique, 0xbc00, 8) | — | — |
| stmt_290 | StmtNode | store | 0x54c938 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x54c938 | 146 |
| expr_293 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xc0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x54c938 | 147 |
| expr_295 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x54c938 | 148 |
| expr_297 | ExprNode | (unique, 0x10000186, 8) (unique, 0x1000017e, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x54c938 | 149 |
| expr_299 | ExprNode | (unique, 0x10000285, 8) (unique, 0x1000027d, 8), (const, 0x1, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x54c938 | 150 |
| expr_301 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x10000186, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x54c938 | 151 |
| expr_303 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000285, 8) | — | — |
| stmt_304 | StmtNode | store | 0x54c93c | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028d, 8), (register, 0x4048, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x54c93c | 153 |
| expr_307 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xc3, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x54c93c | 154 |
| expr_309 | ExprNode | (unique, 0x10000196, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x54c93c | 155 |
| expr_311 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000196, 8), (const, 0xc, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x54c93c | 156 |
| expr_313 | ExprNode | (unique, 0x1000028d, 8) (unique, 0xcb00, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x54c940 | 157 |
| expr_315 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x54c940 | 158 |
| expr_317 | ExprNode | None (ram, 0x54c94c, 1), (unique, 0x31600, 1) | — | — |
| stmt_318 | StmtNode | call | 0x54c948 | 159 |
| expr_319 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000295, 8), (unique, 0x1000029d, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x54c948 | 160 |
| expr_321 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xc8, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x54c948 | 161 |
| expr_323 | ExprNode | (unique, 0x10000295, 8) (register, 0x4040, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x54c948 | 162 |
| expr_325 | ExprNode | (unique, 0x1000029d, 8) (register, 0x4008, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x54c94c | 163 |
| expr_327 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x54c950 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_330 | StmtNode | return | 0x54c958 | 165 |
| expr_331 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x54c958 | 166 |
| expr_333 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54c850 | (unique, 0x10000218, 8) = copy((ram, 0xcc3bf0, 8)) | (unique, 0x10000218, 8) | (ram, 0xcc3bf0, 8) | inferred |
| 1 | 0x54c864 | (unique, 0x10000024, 1) = copy((const, 0x0, 1)) | (unique, 0x10000024, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x54c86c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x54c86c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 4 | 0x54c86c | (unique, 0xef00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcc3bf0, 8), (const, 0x10, 8) | inferred |
| 5 | 0x54c86c | (unique, 0x47f00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xcc3bf0, 8), (const, 0x14, 8) | inferred |
| 6 | 0x54c870 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 7 | 0x54c870 | (register, 0x4050, 4) = phi((unique, 0x48000, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x48000, 4), (register, 0x4050, 4) | inferred |
| 8 | 0x54c870 | (unique, 0x10000021, 1) = phi((unique, 0x10000024, 1), (unique, 0x10000022, 1)) | (unique, 0x10000021, 1) | (unique, 0x10000024, 1), (unique, 0x10000022, 1) | inferred |
| 9 | 0x54c870 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 10 | 0x54c874 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 11 | 0x54c878 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 12 | 0x54c878 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x30, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x30, 4) | inferred |
| 13 | 0x54c878 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000218, 8), (const, 0x14, 8) | inferred |
| 14 | 0x54c87c | if ((register, 0x108, 1)) goto (ram, 0x54c890, 1) |  | (ram, 0x54c890, 1), (register, 0x108, 1) | inferred |
| 15 | 0x54c880 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 16 | 0x54c880 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x35, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x35, 4) | inferred |
| 17 | 0x54c880 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000218, 8), (const, 0x14, 8) | inferred |
| 18 | 0x54c884 | if ((unique, 0x10000021, 1)) goto (ram, 0x54c8d8, 1) |  | (ram, 0x54c8d8, 1), (unique, 0x10000021, 1) | inferred |
| 19 | 0x54c888 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x54c88c | (unique, 0x10000023, 1) = copy((const, 0x1, 1)) | (unique, 0x10000023, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x54c890 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x54c890 | (register, 0x4050, 4) = phi((unique, 0x22f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4) | inferred |
| 23 | 0x54c890 | (unique, 0x10000022, 1) = phi((unique, 0x10000021, 1), (unique, 0x10000023, 1)) | (unique, 0x10000022, 1) | (unique, 0x10000021, 1), (unique, 0x10000023, 1) | inferred |
| 24 | 0x54c890 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 25 | 0x54c890 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000218, 8), (const, 0x8, 8) | inferred |
| 26 | 0x54c894 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 27 | 0x54c894 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 28 | 0x54c898 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 29 | 0x54c898 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x54c89c | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000220, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000220, 1) | inferred |
| 31 | 0x54c89c | if ((unique, 0x30c00, 1)) goto (ram, 0x54c870, 1) |  | (ram, 0x54c870, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x54c89c | (unique, 0x10000220, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000220, 1) | (unique, 0x4b700, 1) | inferred |
| 33 | 0x54c8a0 | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 34 | 0x54c8a4 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 35 | 0x54c8a4 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 36 | 0x54c8a4 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x53, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x53, 4) | inferred |
| 37 | 0x54c8a8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x54c8a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000218, 8), (const, 0x8, 8) | inferred |
| 39 | 0x54c8ac | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x54c8ac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000218, 8), (const, 0x14, 8) | inferred |
| 41 | 0x54c8ac | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 42 | 0x54c8ac | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 43 | 0x54c8b0 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 44 | 0x54c8b0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x54c8b4 | (unique, 0x10000019, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x10000019, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 46 | 0x54c8bc | (unique, 0x10000016, 1) = int_and((unique, 0x10000019, 1), (const, 0x7f, 1)) | (unique, 0x10000016, 1) | (unique, 0x10000019, 1), (const, 0x7f, 1) | inferred |
| 47 | 0x54c8bc | (unique, 0x10000015, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x10000015, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 48 | 0x54c8bc | (unique, 0x74900, 1) = int_or((unique, 0x10000015, 1), (unique, 0x10000016, 1)) | (unique, 0x74900, 1) | (unique, 0x10000015, 1), (unique, 0x10000016, 1) | inferred |
| 49 | 0x54c8c0 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 50 | 0x54c8c0 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 51 | 0x54c8c0 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x75, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x75, 4) | inferred |
| 52 | 0x54c8c4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000066, 8) | exact |
| 53 | 0x54c8c4 | (unique, 0x10000066, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (unique, 0x10000218, 8), (const, 0x0, 8) | inferred |
| 54 | 0x54c8c8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x54c8c8 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 56 | 0x54c8c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000218, 8), (const, 0x14, 8) | inferred |
| 57 | 0x54c8d0 | (unique, 0x10000221, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0x10000221, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 58 | 0x54c8d0 | (register, 0x4098, 8) = cast((unique, 0x10000221, 8)) | (register, 0x4098, 8) | (unique, 0x10000221, 8) | inferred |
| 59 | 0x54c8d4 | branch((ram, 0x54c8dc, 1)) |  | (ram, 0x54c8dc, 1) | inferred |
| 60 | 0x54c8d8 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x54c8dc | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 62 | 0x54c8dc | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 63 | 0x54c8dc | (unique, 0x100001e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x54c8dc | (unique, 0x100001ee, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0xe, 8)) | (unique, 0x100001ee, 8) | (unique, 0x100001e6, 8), (const, 0xe, 8) | inferred |
| 65 | 0x54c8dc | (unique, 0x100001f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x54c8dc | (unique, 0x100001fe, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0xf, 8)) | (unique, 0x100001fe, 8) | (unique, 0x100001f6, 8), (const, 0xf, 8) | inferred |
| 67 | 0x54c8dc | (unique, 0x10000206, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000206, 1) | (const, 0x1b1, 4), (unique, 0x100001ee, 8) | exact |
| 68 | 0x54c8dc | (unique, 0x10000207, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000207, 1) | (const, 0x1b1, 4), (unique, 0x100001fe, 8) | exact |
| 69 | 0x54c8e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x54c8e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 71 | 0x54c8e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x54c8e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 73 | 0x54c8e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 74 | 0x54c8e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 75 | 0x54c8ec | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 76 | 0x54c8ec | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x8c, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x8c, 4) | inferred |
| 77 | 0x54c8ec | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 78 | 0x54c8f0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 79 | 0x54c8f0 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x90, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x90, 4) | inferred |
| 80 | 0x54c8f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0xc, 8) | inferred |
| 81 | 0x54c900 | *((unique, 0x10000229, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000229, 8), (const, 0x0, 2) | exact |
| 82 | 0x54c900 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x98, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x98, 4) | inferred |
| 83 | 0x54c900 | (unique, 0xbe00, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 84 | 0x54c900 | (unique, 0x100000b6, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 85 | 0x54c900 | (unique, 0x10000229, 8) = cast((unique, 0x100000b6, 8)) | (unique, 0x10000229, 8) | (unique, 0x100000b6, 8) | inferred |
| 86 | 0x54c904 | *((unique, 0x10000208, 8)) = (unique, 0x10000206, 1) |  | (const, 0x1b1, 4), (unique, 0x10000208, 8), (unique, 0x10000206, 1) | exact |
| 87 | 0x54c904 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x9b, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x9b, 4) | inferred |
| 88 | 0x54c904 | (unique, 0x10000208, 8) = ptrsub((register, 0x4098, 8), (const, 0xe, 8)) | (unique, 0x10000208, 8) | (register, 0x4098, 8), (const, 0xe, 8) | inferred |
| 89 | 0x54c904 | (unique, 0x10000210, 8) = ptrsub((register, 0x4098, 8), (const, 0xf, 8)) | (unique, 0x10000210, 8) | (register, 0x4098, 8), (const, 0xf, 8) | inferred |
| 90 | 0x54c904 | *((unique, 0x10000210, 8)) = (unique, 0x10000207, 1) |  | (const, 0x1b1, 4), (unique, 0x10000210, 8), (unique, 0x10000207, 1) | exact |
| 91 | 0x54c90c | *((unique, 0x100000c6, 8)) = (unique, 0x10000231, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c6, 8), (unique, 0x10000231, 8) | exact |
| 92 | 0x54c90c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa4, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa4, 4) | inferred |
| 93 | 0x54c90c | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x92cd80, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x92cd80, 8) | inferred |
| 94 | 0x54c90c | (unique, 0x100000c6, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 95 | 0x54c90c | (unique, 0x10000231, 8) = cast((unique, 0x10000026, 8)) | (unique, 0x10000231, 8) | (unique, 0x10000026, 8) | inferred |
| 96 | 0x54c910 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 97 | 0x54c910 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa6, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa6, 4) | inferred |
| 98 | 0x54c910 | (unique, 0x100000ce, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000ce, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 99 | 0x54c910 | (unique, 0x100000d6, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 100 | 0x54c910 | (unique, 0x10000241, 8) = (unique, 0x10000239, 8) + (const, 0x4, 8) | (unique, 0x10000241, 8) | (unique, 0x10000239, 8), (const, 0x4, 8) | exact |
| 101 | 0x54c910 | (unique, 0x10000239, 8) = cast((unique, 0x100000d6, 8)) | (unique, 0x10000239, 8) | (unique, 0x100000d6, 8) | inferred |
| 102 | 0x54c910 | (unique, 0xc000, 8) = cast((unique, 0x10000241, 8)) | (unique, 0xc000, 8) | (unique, 0x10000241, 8) | inferred |
| 103 | 0x54c914 | *((unique, 0x10000249, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000249, 8), (register, 0x4040, 8) | exact |
| 104 | 0x54c914 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa9, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa9, 4) | inferred |
| 105 | 0x54c914 | (unique, 0x100000e6, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000e6, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 106 | 0x54c914 | (register, 0x4008, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x100000e6, 8), (const, 0x8, 8) | inferred |
| 107 | 0x54c914 | (unique, 0x10000249, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000249, 8) | (register, 0x4008, 8) | inferred |
| 108 | 0x54c918 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x54c918 | (unique, 0x100000f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 110 | 0x54c918 | (unique, 0x100001b6, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (unique, 0x100000f6, 8), (const, 0x0, 8) | inferred |
| 111 | 0x54c918 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b6, 8), (const, 0x8, 8) | inferred |
| 112 | 0x54c91c | *((unique, 0xc000, 8)) = (unique, 0x10000251, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000251, 4) | exact |
| 113 | 0x54c91c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xae, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xae, 4) | inferred |
| 114 | 0x54c91c | (unique, 0x10000106, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000106, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 115 | 0x54c91c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000106, 8), (const, 0x8, 8) | inferred |
| 116 | 0x54c91c | (unique, 0x10000251, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000251, 4) | (unique, 0x48f00, 4) | inferred |
| 117 | 0x54c920 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000255, 8) | exact |
| 118 | 0x54c920 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 119 | 0x54c920 | (unique, 0x1000011e, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 120 | 0x54c920 | (unique, 0x10000255, 8) = cast((unique, 0x1000011e, 8)) | (unique, 0x10000255, 8) | (unique, 0x1000011e, 8) | inferred |
| 121 | 0x54c924 | *((unique, 0x1000012e, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000012e, 8), (register, 0x4048, 8) | exact |
| 122 | 0x54c924 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xb2, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xb2, 4) | inferred |
| 123 | 0x54c924 | (unique, 0xc200, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 124 | 0x54c924 | (unique, 0x1000012e, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 125 | 0x54c928 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 126 | 0x54c928 | (unique, 0x10000136, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000136, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 127 | 0x54c928 | (unique, 0x100001c6, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (unique, 0x10000136, 8), (const, 0x0, 8) | inferred |
| 128 | 0x54c928 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c6, 8), (const, 0x8, 8) | inferred |
| 129 | 0x54c92c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 130 | 0x54c92c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xb7, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xb7, 4) | inferred |
| 131 | 0x54c92c | (unique, 0x10000146, 8) = ptradd((register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000146, 8) | (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 132 | 0x54c92c | (unique, 0x1000014e, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 133 | 0x54c92c | (unique, 0x10000265, 8) = (unique, 0x1000025d, 8) + (const, 0x4, 8) | (unique, 0x10000265, 8) | (unique, 0x1000025d, 8), (const, 0x4, 8) | exact |
| 134 | 0x54c92c | (unique, 0x1000025d, 8) = cast((unique, 0x1000014e, 8)) | (unique, 0x1000025d, 8) | (unique, 0x1000014e, 8) | inferred |
| 135 | 0x54c92c | (unique, 0xc000, 8) = cast((unique, 0x10000265, 8)) | (unique, 0xc000, 8) | (unique, 0x10000265, 8) | inferred |
| 136 | 0x54c930 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000026d, 8) | exact |
| 137 | 0x54c930 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 138 | 0x54c930 | (unique, 0x10000166, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 139 | 0x54c930 | (unique, 0x1000026d, 8) = cast((unique, 0x10000166, 8)) | (unique, 0x1000026d, 8) | (unique, 0x10000166, 8) | inferred |
| 140 | 0x54c934 | *((unique, 0x10000275, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000275, 8), (unique, 0x4a100, 1) | exact |
| 141 | 0x54c934 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xbc, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xbc, 4) | inferred |
| 142 | 0x54c934 | (unique, 0x1000016e, 8) = ptradd((register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000016e, 8) | (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 143 | 0x54c934 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000016e, 8), (const, 0x8, 8) | inferred |
| 144 | 0x54c934 | (unique, 0x10000275, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000275, 8) | (unique, 0xbc00, 8) | inferred |
| 145 | 0x54c938 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 146 | 0x54c938 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xc0, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xc0, 4) | inferred |
| 147 | 0x54c938 | (unique, 0x1000017e, 8) = ptradd((register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000017e, 8) | (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 148 | 0x54c938 | (unique, 0x10000186, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x8, 8)) | (unique, 0x10000186, 8) | (unique, 0x1000017e, 8), (const, 0x8, 8) | inferred |
| 149 | 0x54c938 | (unique, 0x10000285, 8) = (unique, 0x1000027d, 8) + (const, 0x1, 8) | (unique, 0x10000285, 8) | (unique, 0x1000027d, 8), (const, 0x1, 8) | exact |
| 150 | 0x54c938 | (unique, 0x1000027d, 8) = cast((unique, 0x10000186, 8)) | (unique, 0x1000027d, 8) | (unique, 0x10000186, 8) | inferred |
| 151 | 0x54c938 | (unique, 0xbc00, 8) = cast((unique, 0x10000285, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000285, 8) | inferred |
| 152 | 0x54c93c | *((unique, 0x1000028d, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000028d, 8), (register, 0x4048, 8) | exact |
| 153 | 0x54c93c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xc3, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xc3, 4) | inferred |
| 154 | 0x54c93c | (unique, 0x10000196, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000196, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 155 | 0x54c93c | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000196, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000196, 8), (const, 0xc, 8) | inferred |
| 156 | 0x54c93c | (unique, 0x1000028d, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000028d, 8) | (unique, 0xcb00, 8) | inferred |
| 157 | 0x54c940 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 158 | 0x54c940 | if ((unique, 0x31600, 1)) goto (ram, 0x54c94c, 1) |  | (ram, 0x54c94c, 1), (unique, 0x31600, 1) | inferred |
| 159 | 0x54c948 | (ram, 0x325aa0, 8)((unique, 0x10000295, 8), (unique, 0x1000029d, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000295, 8), (unique, 0x1000029d, 8) | inferred |
| 160 | 0x54c948 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xc8, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xc8, 4) | inferred |
| 161 | 0x54c948 | (unique, 0x10000295, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000295, 8) | (register, 0x4040, 8) | inferred |
| 162 | 0x54c948 | (unique, 0x1000029d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000029d, 8) | (register, 0x4008, 8) | inferred |
| 163 | 0x54c94c | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 164 | 0x54c950 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 165 | 0x54c958 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 166 | 0x54c958 | (ram, 0xcc3bf0, 8) = copy((ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x54c850\n0x54c86c"]
    BB1["Block 1\n0x54c870\n0x54c87c"]
    BB2["Block 2\n0x54c880\n0x54c884"]
    BB3["Block 3\n0x54c8d8\n0x54c8d8"]
    BB4["Block 4\n0x54c888\n0x54c88c"]
    BB5["Block 5\n0x54c890\n0x54c89c"]
    BB6["Block 6\n0x54c8a0\n0x54c8d4"]
    BB7["Block 7\n0x54c8dc\n0x54c940"]
    BB8["Block 8\n0x54c944\n0x54c948"]
    BB9["Block 9\n0x54c94c\n0x54c958"]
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
| 0 | 0x54c850 | 0x54c86c | 0 | 1 |
| 1 | 0x54c870 | 0x54c87c | 2 | 2 |
| 2 | 0x54c880 | 0x54c884 | 1 | 2 |
| 3 | 0x54c8d8 | 0x54c8d8 | 1 | 1 |
| 4 | 0x54c888 | 0x54c88c | 1 | 1 |
| 5 | 0x54c890 | 0x54c89c | 2 | 2 |
| 6 | 0x54c8a0 | 0x54c8d4 | 1 | 1 |
| 7 | 0x54c8dc | 0x54c940 | 2 | 2 |
| 8 | 0x54c944 | 0x54c948 | 1 | 1 |
| 9 | 0x54c94c | 0x54c958 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x54c850\n0x54c86f"]
    BB1["Block 1\n0x54c870\n0x54c87f"]
    BB2["Block 2\n0x54c880\n0x54c887"]
    BB3["Block 3\n0x54c888\n0x54c88f"]
    BB4["Block 4\n0x54c890\n0x54c89f"]
    BB5["Block 5\n0x54c8a0\n0x54c8d7"]
    BB6["Block 6\n0x54c8d8\n0x54c8db"]
    BB7["Block 7\n0x54c8dc\n0x54c943"]
    BB8["Block 8\n0x54c944\n0x54c94b"]
    BB9["Block 9\n0x54c94c\n0x54c95b"]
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
| 0 | 0x54c850 | 0x54c86f | 8 |
| 1 | 0x54c870 | 0x54c87f | 4 |
| 2 | 0x54c880 | 0x54c887 | 2 |
| 3 | 0x54c888 | 0x54c88f | 2 |
| 4 | 0x54c890 | 0x54c89f | 4 |
| 5 | 0x54c8a0 | 0x54c8d7 | 14 |
| 6 | 0x54c8d8 | 0x54c8db | 1 |
| 7 | 0x54c8dc | 0x54c943 | 26 |
| 8 | 0x54c944 | 0x54c94b | 2 |
| 9 | 0x54c94c | 0x54c95b | 4 |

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
| parameter | this | CEventVehicleCollision * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000229, 8) |
| global_write | addr: (unique, 0x10000208, 8) |
| global_write | addr: (unique, 0x10000210, 8) |
| global_write | addr: (unique, 0x100000c6, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000249, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000012e, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000275, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000028d, 8) |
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
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x54c948` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874ad8` | — | — | INDIRECTION | No | Yes |
| `0x8c0e68` | — | — | DATA | No | Yes |
| `0x92cda8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventVehicleCollision::Clone | CEventVehicleCollision | WRITE | Yes | Yes |

## Class Context: `CEventVehicleCollision`

```mermaid
classDiagram
    class CEventVehicleCollision {
        CEvent super_CEvent
        uint16 m_iPieceType
        uint16 m_nForceReaction
        undefined ?
        undefined ?
        ~CEventVehicleCollision()
        CEventVehicleCollision()
        CEventVehicleCollision()
        virtual ~CEventVehicleCollision()
        virtual ~CEventVehicleCollision()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cd70`
