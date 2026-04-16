# Function: `Clone`

> **Qualified Name:** `CEventKnockOffBike::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54df8c` |
| **Signature** | `CEvent * Clone(CEventKnockOffBike * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventKnockOffBike` |
| **Class** | `CEventKnockOffBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x54df8c` .. `0x54e0cb` |

## Function Metadata

**Comment:**

Events.h:1668
DWARF DIE: 7c4e69
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEvent * Clone(CEventKnockOffBike * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54df8c
 * Qualified namespace: CEventKnockOffBike
 * Class / struct (namespace): CEventKnockOffBike
 * Signature: CEvent * Clone(CEventKnockOffBike * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: CEventPool * | CEventPool
 * TYPE: CPed * | CPed
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CEventKnockOffBike * | CEventKnockOffBike
 * TYPE: CEvent * | CEvent
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:1668
   DWARF DIE: 7c4e69
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEvent * Clone(CEventKnockOffBike * this) */

CEvent * __thiscall CEventKnockOffBike::Clone(CEventKnockOffBike *this)

{
  int iVar1;
  RwReal RVar2;
  uint8 uVar3;
  uint8 uVar4;
  byte bVar5;
  byte bVar6;
  bool bVar7;
  CEventPool *pCVar8;
  CPed *this_00;
  CVehicle *this_01;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  CEvent *pCVar12;
  int *ppAddress;
  
  pCVar8 = CPools::ms_pEventPool;
                    /* Begin: inline void * operator_new(size_t nSize)
                       Unresolved local var: void * mem@[???]
                       Begin: inline CEventPool * GetEventPool(void) */
  bVar7 = false;
  iVar1 = CPools::ms_pEventPool->m_nSize;
  iVar9 = CPools::ms_pEventPool->m_nFreeIndex;
  do {
                    /* Begin: inline CEvent * New(CPool<CEvent,_char_[88]> * this)
                       Unresolved local var: bool wrap@[???] */
    iVar9 = iVar9 + 1;
    pCVar8->m_nFreeIndex = iVar9;
    if (iVar9 == iVar1) {
      pCVar8->m_nFreeIndex = 0;
      if (bVar7) {
        pCVar12 = (CEvent *)0x0;
        goto LAB_0054e018;
      }
      iVar9 = 0;
      bVar7 = true;
    }
                    /* Begin: inline bool GetIsFree(CPool<CEvent,_char_[88]> * this, int32 index) */
    bVar6 = pCVar8->m_aFlags[iVar9];
  } while (-1 < (char)bVar6);
                    /* Begin: inline void SetIsFree(CPool<CEvent,_char_[88]> * this, int32 index,
                       bool bIsFree) */
  pCVar8->m_aFlags[iVar9] = bVar6 & 0x7f;
                    /* Begin: inline int32 GetReference(CPool<CEvent,_char_[88]> * this, int32
                       index) */
  bVar6 = pCVar8->m_aFlags[pCVar8->m_nFreeIndex];
                    /* Begin: inline void SetReference(CPool<CEvent,_char_[88]> * this, int32 index,
                       int32 nReference) */
  pCVar8->m_aFlags[pCVar8->m_nFreeIndex] = bVar6 & 0x80 | bVar6 + 1 & 0x7f;
  pCVar12 = (CEvent *)(pCVar8->m_aStorage + pCVar8->m_nFreeIndex);
LAB_0054e018:
  this_01 = this->m_pVehicle;
  uVar10._0_4_ = this->m_fCollisionImpulse;
  uVar10._4_4_ = this->m_fPedDamage;
  uVar3 = this->m_eWeaponUsed;
  uVar4 = this->m_nDirn;
  iVar9 = this->m_nDownTime;
  this_00 = this->m_pDraggingPed;
  bVar6 = this->field_0x41;
                    /* Begin: inline void CEventKnockOffBike(CEventKnockOffBike * this, CVehicle *
                       pVehicle, CVector * vecSpeed, CVector * vecNorm, float fImpulse, float
                       fPedDamage, eWeaponType nWeaponType, int8 nDirn, int nDownTime, CPed *
                       pDraggingPed, bool bWasDriver, bool bForce)
                       Begin: inline void CEvent(CEvent * this) */
  pCVar12->m_iAccumulatedTime = 0;
  pCVar12->m_bIsPersistent = false;
  pCVar12->_vptr_CEvent = (_func_int **)&PTR__CEventKnockOffBike_0092dcb8;
  pCVar12[1].m_iAccumulatedTime = (int)(this->m_vecColSpeed).super_RwV3d.z;
  pCVar12[1]._vptr_CEvent = *(_func_int ***)&(this->m_vecColSpeed).super_RwV3d;
  uVar11 = *(undefined8 *)&(this->m_vecColNormal).super_RwV3d;
  RVar2 = (this->m_vecColNormal).super_RwV3d.z;
  ppAddress = &pCVar12[3].m_iAccumulatedTime;
  *(CPed **)ppAddress = this_00;
  pCVar12[2].m_iAccumulatedTime = (undefined4)uVar10;
  pCVar12[2].m_bIsPersistent = (bool)(char)((ulong)uVar10 >> 0x20);
  *(int3 *)&pCVar12[2].field_0xd = (int3)((ulong)uVar10 >> 0x28);
  bVar5 = *(uint8 *)((long)&pCVar12[4]._vptr_CEvent + 1);
  *(int *)&pCVar12[3]._vptr_CEvent = iVar9;
  *(uint8 *)&pCVar12[4]._vptr_CEvent = uVar4;
  *(uint8 *)((long)&pCVar12[4]._vptr_CEvent + 2) = uVar3;
  *(uint8 *)((long)&pCVar12[4]._vptr_CEvent + 3) = '\0';
  *(RwReal *)((long)&pCVar12[2]._vptr_CEvent + 4) = RVar2;
  *(undefined8 *)&pCVar12[1].m_bIsPersistent = uVar11;
  *(byte *)((long)&pCVar12[4]._vptr_CEvent + 1) = bVar5 & 0xfc | bVar6 & 3;
  *(CVehicle **)&pCVar12[4].m_iAccumulatedTime = this_01;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)&pCVar12[4].m_iAccumulatedTime);
    this_00 = *(CPed **)ppAddress;
  }
  if (this_00 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_00,(CEntity **)ppAddress);
  }
  return pCVar12;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54df8c` | **COPY** | `(unique, 0x1000029b, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |
| 1 | `0x54dfa0` | **COPY** | `(unique, 0x10000038, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x54dfa8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x54dfa8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4 | `0x54dfa8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x54dfa8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54dfac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 7 | `0x54dfac` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48000, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x54dfac` | **MULTIEQUAL** | `(unique, 0x10000035, 1)` | `(unique, 0x10000038, 1), (unique, 0x10000036, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x54dfac` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x54dfb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 11 | `0x54dfb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 12 | `0x54dfb4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x54dfb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000029b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54dfb8` | **CBRANCH** | `` | `(ram, 0x54dfcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x54dfbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x54dfbc` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x54dfbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000029b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x54dfc0` | **CBRANCH** | `` | `(ram, 0x54e014, 1), (unique, 0x10000035, 1)` | Conditional branch based on boolean condition |
| 19 | `0x54dfc4` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x54dfc8` | **COPY** | `(unique, 0x10000037, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x54dfcc` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x54dfcc` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x54dfcc` | **MULTIEQUAL** | `(unique, 0x10000036, 1)` | `(unique, 0x10000035, 1), (unique, 0x10000037, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x54dfcc` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x54dfcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000029b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x54dfd0` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x54dfd0` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x54dfd4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x54dfd4` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x54dfd8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100002a3, 1)` | Signed integer less-than (<) |
| 31 | `0x54dfd8` | **CBRANCH** | `` | `(ram, 0x54dfac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x54dfd8` | **CAST** | `(unique, 0x100002a3, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 33 | `0x54dfdc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 34 | `0x54dfe0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x54dfe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 36 | `0x54dfe0` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x54dfe4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x54dfe4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000029b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x54dfe8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x54dfe8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000029b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x54dfe8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x54dfe8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x54dfec` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x54dfec` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x54dff0` | **INT_ADD** | `(unique, 0x10000026, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 46 | `0x54dff8` | **INT_AND** | `(unique, 0x10000023, 1)` | `(unique, 0x10000026, 1), (const, 0x7f, 1)` | Bitwise AND |
| 47 | `0x54dff8` | **INT_AND** | `(unique, 0x10000022, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 48 | `0x54dff8` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x10000022, 1), (unique, 0x10000023, 1)` | Bitwise OR |
| 49 | `0x54dffc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x54dffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 51 | `0x54dffc` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x54e000` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007b, 8)` | Load value from memory address |
| 53 | `0x54e000` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x1000029b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x54e004` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x54e004` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x54e004` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000029b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x54e00c` | **PTRADD** | `(unique, 0x100002a4, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x54e00c` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100002a4, 8)` | Type cast without changing bit representation |
| 59 | `0x54e010` | **BRANCH** | `` | `(ram, 0x54e018, 1)` | Unconditional jump to target address |
| 60 | `0x54e014` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x54e018` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x54e018` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x54e018` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x54e018` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x54e01c` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x54e01c` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x54e01c` | **PIECE** | `(register, 0x4050, 8)` | `(register, 0x4054, 4), (register, 0x4050, 4)` | Concatenate two values into a larger one |
| 68 | `0x54e01c` | **LOAD** | `(register, 0x4050, 4)` | `(const, 0x1b1, 4), (unique, 0x1000028b, 8)` | Load value from memory address |
| 69 | `0x54e01c` | **LOAD** | `(register, 0x4054, 4)` | `(const, 0x1b1, 4), (unique, 0x10000293, 8)` | Load value from memory address |
| 70 | `0x54e020` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 71 | `0x54e020` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x54e024` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 73 | `0x54e024` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x54e028` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x54e028` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x54e02c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x54e02c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x54e030` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 79 | `0x54e030` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x54e034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 81 | `0x54e034` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x54e034` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x54e038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 84 | `0x54e038` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x54e038` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x54e04c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8), (unique, 0x100002ac, 8)` | Store value to memory address |
| 87 | `0x54e04c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x54e04c` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(const, 0x0, 8), (const, 0x92dcb8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x54e04c` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x54e04c` | **CAST** | `(unique, 0x100002ac, 8)` | `(unique, 0x1000003b, 8)` | Type cast without changing bit representation |
| 91 | `0x54e050` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x54e050` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x54e050` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(unique, 0x100000db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x54e050` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000021b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x54e054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100002b4, 4)` | Store value to memory address |
| 96 | `0x54e054` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x54e054` | **PTRADD** | `(unique, 0x100000eb, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x54e054` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x54e054` | **CAST** | `(unique, 0x100002b4, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 100 | `0x54e058` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0x100002b8, 8)` | Load value from memory address |
| 101 | `0x54e058` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x54e058` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x54e058` | **CAST** | `(unique, 0x100002b8, 8)` | `(unique, 0x10000103, 8)` | Type cast without changing bit representation |
| 104 | `0x54e05c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000113, 8), (register, 0x4078, 8)` | Store value to memory address |
| 105 | `0x54e05c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x54e05c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x54e05c` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x54e060` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c0, 8)` | Load value from memory address |
| 109 | `0x54e060` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x54e060` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x54e060` | **CAST** | `(unique, 0x100002c0, 8)` | `(unique, 0x10000123, 8)` | Type cast without changing bit representation |
| 112 | `0x54e064` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x54e064` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x54e064` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x54e064` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000022b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x54e068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c8, 8), (register, 0x4040, 8)` | Store value to memory address |
| 117 | `0x54e068` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x54e068` | **PTRADD** | `(unique, 0x1000013b, 8)` | `(register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x54e068` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x1000013b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x54e068` | **CAST** | `(unique, 0x100002c8, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 121 | `0x54e06c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000253, 8), (register, 0x4050, 4)` | Store value to memory address |
| 122 | `0x54e06c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x54e06c` | **SUBPIECE** | `(register, 0x4054, 1)` | `(unique, 0x1000027b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 124 | `0x54e06c` | **SUBPIECE** | `(register, 0x4055, 3)` | `(unique, 0x10000283, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 125 | `0x54e06c` | **PTRADD** | `(unique, 0x1000024b, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x54e06c` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0x1000024b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x54e06c` | **PTRADD** | `(unique, 0x1000025b, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x54e06c` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x1000025b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x54e06c` | **PTRADD** | `(unique, 0x1000026b, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x54e06c` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(unique, 0x1000026b, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x54e06c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000263, 8), (unique, 0x100002e0, 1)` | Store value to memory address |
| 132 | `0x54e06c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e1, 8), (register, 0x4055, 3)` | Store value to memory address |
| 133 | `0x54e06c` | **INT_RIGHT** | `(unique, 0x1000027b, 8)` | `(unique, 0x100002d0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 134 | `0x54e06c` | **INT_RIGHT** | `(unique, 0x10000283, 8)` | `(unique, 0x100002d8, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 135 | `0x54e06c` | **CAST** | `(unique, 0x100002d0, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 136 | `0x54e06c` | **CAST** | `(unique, 0x100002d8, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 137 | `0x54e06c` | **CAST** | `(unique, 0x100002e0, 1)` | `(register, 0x4054, 1)` | Type cast without changing bit representation |
| 138 | `0x54e06c` | **CAST** | `(unique, 0x100002e1, 8)` | `(unique, 0x10000273, 8)` | Type cast without changing bit representation |
| 139 | `0x54e070` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 140 | `0x54e070` | **PTRADD** | `(unique, 0x1000015b, 8)` | `(register, 0x4098, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x54e070` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x1000015b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x54e070` | **INT_ADD** | `(unique, 0x100002f1, 8)` | `(unique, 0x100002e9, 8), (const, 0x1, 8)` | Integer addition |
| 143 | `0x54e070` | **CAST** | `(unique, 0x100002e9, 8)` | `(unique, 0x10000163, 8)` | Type cast without changing bit representation |
| 144 | `0x54e070` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002f1, 8)` | Type cast without changing bit representation |
| 145 | `0x54e078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f9, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 146 | `0x54e078` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x54e078` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x54e078` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x54e078` | **CAST** | `(unique, 0x100002f9, 8)` | `(unique, 0x1000017b, 8)` | Type cast without changing bit representation |
| 150 | `0x54e07c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000301, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 151 | `0x54e07c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x54e07c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x54e07c` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x54e07c` | **CAST** | `(unique, 0x10000301, 8)` | `(unique, 0x1000018b, 8)` | Type cast without changing bit representation |
| 155 | `0x54e080` | **INT_AND** | `(unique, 0x1000002e, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise AND |
| 156 | `0x54e080` | **INT_AND** | `(unique, 0x1000002d, 1)` | `(unique, 0x4a100, 1), (const, 0xfc, 1)` | Bitwise AND |
| 157 | `0x54e080` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000002d, 1), (unique, 0x1000002e, 1)` | Bitwise OR |
| 158 | `0x54e084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 159 | `0x54e084` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x54e084` | **PTRADD** | `(unique, 0x10000193, 8)` | `(register, 0x4098, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x54e084` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x54e084` | **INT_ADD** | `(unique, 0x10000311, 8)` | `(unique, 0x10000309, 8), (const, 0x2, 8)` | Integer addition |
| 163 | `0x54e084` | **CAST** | `(unique, 0x10000309, 8)` | `(unique, 0x1000019b, 8)` | Type cast without changing bit representation |
| 164 | `0x54e084` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000311, 8)` | Type cast without changing bit representation |
| 165 | `0x54e088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 166 | `0x54e088` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x54e088` | **PTRADD** | `(unique, 0x100001ab, 8)` | `(register, 0x4098, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x54e088` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x100001ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x54e088` | **INT_ADD** | `(unique, 0x10000321, 8)` | `(unique, 0x10000319, 8), (const, 0x3, 8)` | Integer addition |
| 170 | `0x54e088` | **CAST** | `(unique, 0x10000319, 8)` | `(unique, 0x100001b3, 8)` | Type cast without changing bit representation |
| 171 | `0x54e088` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000321, 8)` | Type cast without changing bit representation |
| 172 | `0x54e08c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 173 | `0x54e08c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x54e08c` | **PTRADD** | `(unique, 0x100001c3, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x54e08c` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x100001c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x54e08c` | **INT_ADD** | `(unique, 0x10000331, 8)` | `(unique, 0x10000329, 8), (const, 0x4, 8)` | Integer addition |
| 177 | `0x54e08c` | **CAST** | `(unique, 0x10000329, 8)` | `(unique, 0x100001cb, 8)` | Type cast without changing bit representation |
| 178 | `0x54e08c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000331, 8)` | Type cast without changing bit representation |
| 179 | `0x54e090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000339, 8), (register, 0x4078, 8)` | Store value to memory address |
| 180 | `0x54e090` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x54e090` | **PTRADD** | `(unique, 0x100001db, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x54e090` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001db, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x54e090` | **CAST** | `(unique, 0x10000339, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 184 | `0x54e094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 185 | `0x54e094` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x54e094` | **PTRADD** | `(unique, 0x100001eb, 8)` | `(register, 0x4098, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x54e094` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x100001eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x54e094` | **INT_ADD** | `(unique, 0x10000349, 8)` | `(unique, 0x10000341, 8), (const, 0x1, 8)` | Integer addition |
| 189 | `0x54e094` | **CAST** | `(unique, 0x10000341, 8)` | `(unique, 0x100001f3, 8)` | Type cast without changing bit representation |
| 190 | `0x54e094` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000349, 8)` | Type cast without changing bit representation |
| 191 | `0x54e098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000351, 8), (register, 0x4048, 8)` | Store value to memory address |
| 192 | `0x54e098` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x54e098` | **PTRADD** | `(unique, 0x10000203, 8)` | `(register, 0x4098, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x54e098` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000203, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x54e098` | **CAST** | `(unique, 0x10000351, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 196 | `0x54e09c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 197 | `0x54e09c` | **CBRANCH** | `` | `(ram, 0x54e0ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 198 | `0x54e0a4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000359, 8), (unique, 0x10000361, 8)` | Direct function call |
| 199 | `0x54e0a4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x54e0a4` | **CAST** | `(unique, 0x10000359, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 201 | `0x54e0a4` | **CAST** | `(unique, 0x10000361, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 202 | `0x54e0a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000369, 8)` | Load value from memory address |
| 203 | `0x54e0a8` | **CAST** | `(unique, 0x10000369, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 204 | `0x54e0ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 205 | `0x54e0ac` | **CBRANCH** | `` | `(ram, 0x54e0bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 206 | `0x54e0ac` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x54e0ac` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x54e0b8` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000371, 8), (unique, 0x10000379, 8)` | Direct function call |
| 209 | `0x54e0b8` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x54e0b8` | **CAST** | `(unique, 0x10000371, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 211 | `0x54e0b8` | **CAST** | `(unique, 0x10000379, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 212 | `0x54e0bc` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x54e0c0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 214 | `0x54e0c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 215 | `0x54e0c8` | **COPY** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |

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
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_01 | (register, 0x4048, 8) | ? | — | 131 | 672 | 541 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 37 | 465 | 428 |
| iVar9 | (unique, 0x48000, 4) | ? | — | 30 | 464 | 434 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 141 | 194 | 53 |
| iVar9 | (register, 0x4050, 4) | ? | — | 37 | 464 | 427 |
| iVar9 | (register, 0x4050, 4) | ? | — | 464 | 625 | 161 |
| iVar9 | (register, 0x4050, 4) | ? | — | 465 | 466 | 1 |
| pCVar8 | (unique, 0x1000029b, 8) | ? | — | 561 | 646 | 85 |
| this_00 | (register, 0x4040, 8) | ? | — | 232 | 675 | 443 |
| this_00 | (register, 0x4040, 8) | ? | — | 144 | 376 | 232 |
| this_00 | (register, 0x4040, 8) | ? | — | 231 | 376 | 145 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 146 | 201 | 55 |
| bVar6 | (unique, 0x4a300, 1) | ? | — | 96 | 112 | 16 |
| bVar6 | (unique, 0x4b700, 1) | ? | — | 72 | 647 | 575 |
| bVar7 | (unique, 0x10000035, 1) | ? | — | 61 | 526 | 465 |
| bVar7 | (unique, 0x10000036, 1) | ? | — | 525 | 526 | 1 |
| bVar7 | (unique, 0x10000037, 1) | ? | — | 526 | 527 | 1 |
| bVar7 | (unique, 0x10000038, 1) | ? | — | 525 | 528 | 3 |
| uVar4 | (unique, 0x4a100, 1) | ? | — | 138 | 197 | 59 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 189 | 203 | 14 |
| RVar2 | (unique, 0x48f00, 4) | ? | — | 180 | 215 | 35 |
| uVar3 | (unique, 0x4a100, 1) | ? | — | 135 | 208 | 73 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 27 | 45 | 18 |
| this | (register, 0x4000, 8) | ? | — | 568 | 642 | 74 |
| pCVar12 | (register, 0x4098, 8) | ? | — | 244 | 635 | 391 |
| pCVar12 | (register, 0x4098, 8) | ? | — | 453 | 648 | 195 |
| pCVar12 | (register, 0x4098, 8) | ? | — | 254 | 453 | 199 |
| ppAddress | (register, 0x40a0, 8) | ? | — | 591 | 676 | 85 |
| uVar10 | (register, 0x4050, 8) | ? | — | 643 | 655 | 12 |
| uVar11 | (register, 0x4078, 8) | ? | — | 178 | 218 | 40 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventKnockOffBike * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CEventKnockOffBike * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar9 | (register, 0x4050, 4) | 0x54dfac | INT_ADD@0x54dfac |
| iVar9 | (register, 0x4050, 4) | 0x54dfcc | MULTIEQUAL@0x54dfac, INT_SEXT@0x54dfd0, INT_SEXT@0x54dfd0 |
| this_00 | (register, 0x4040, 8) | 0x54e0ac | INT_NOTEQUAL@0x54e0ac, CAST@0x54e0b8 |
| bVar7 | (unique, 0x10000035, 1) | 0x54dfac | CBRANCH@0x54dfc0, MULTIEQUAL@0x54dfcc |
| bVar7 | (unique, 0x10000036, 1) | 0x54dfcc | MULTIEQUAL@0x54dfac |
| pCVar12 | (register, 0x4098, 8) | 0x54e018 | PTRSUB@0x54e034, PTRSUB@0x54e038, PTRSUB@0x54e04c, PTRADD@0x54e054, PTRADD@0x54e05c, PT... |

### SSA Def-Use Graph

Nodes: 30 | Edges: 108

## Decompiler AST

Nodes: 445 | Edges: 444

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54df8c | — |
| block_1 | BlockNode | B1 | 0x54dfac | — |
| block_2 | BlockNode | B2 | 0x54dfbc | — |
| block_3 | BlockNode | B3 | 0x54e014 | — |
| block_4 | BlockNode | B4 | 0x54dfc4 | — |
| block_5 | BlockNode | B5 | 0x54dfcc | — |
| block_6 | BlockNode | B6 | 0x54dfdc | — |
| block_7 | BlockNode | B7 | 0x54e018 | — |
| block_8 | BlockNode | B8 | 0x54e0a0 | — |
| block_9 | BlockNode | B9 | 0x54e0ac | — |
| block_10 | BlockNode | B10 | 0x54e0b0 | — |
| block_11 | BlockNode | B11 | 0x54e0bc | — |
| stmt_0 | StmtNode | assignment | 0x54df8c | 0 |
| expr_1 | ExprNode | (unique, 0x1000029b, 8) (ram, 0xcc3bf0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54dfa0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000038, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | load | 0x54dfa8 | 2 |
| expr_5 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x54dfa8 | 3 |
| expr_7 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54dfa8 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (ram, 0xcc3bf0, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54dfa8 | 5 |
| expr_11 | ExprNode | (unique, 0x47f00, 8) (ram, 0xcc3bf0, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54dfac | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x54dfac | 7 |
| expr_15 | ExprNode | (register, 0x4050, 4) (unique, 0x48000, 4), (register, 0x4050, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x54dfac | 8 |
| expr_17 | ExprNode | (unique, 0x10000035, 1) (unique, 0x10000038, 1), (unique, 0x10000036, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x54dfac | 9 |
| expr_19 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54dfb0 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_22 | StmtNode | store | 0x54dfb4 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x54dfb4 | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x33, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x54dfb4 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000029b, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x54dfb8 | 14 |
| expr_29 | ExprNode | None (ram, 0x54dfcc, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | store | 0x54dfbc | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x54dfbc | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x38, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x54dfbc | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000029b, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x54dfc0 | 18 |
| expr_37 | ExprNode | None (ram, 0x54e014, 1), (unique, 0x10000035, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x54dfc4 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x54dfc8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000037, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | load | 0x54dfcc | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54dfcc | 22 |
| expr_45 | ExprNode | (register, 0x4050, 4) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x54dfcc | 23 |
| expr_47 | ExprNode | (unique, 0x10000036, 1) (unique, 0x10000035, 1), (unique, 0x10000037, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x54dfcc | 24 |
| expr_49 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54dfcc | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000029b, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54dfd0 | 26 |
| expr_53 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x54dfd0 | 27 |
| expr_55 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x54dfd4 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | load | 0x54dfd4 | 29 |
| expr_59 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54dfd8 | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100002a3, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x54dfd8 | 31 |
| expr_63 | ExprNode | None (ram, 0x54dfac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x54dfd8 | 32 |
| expr_65 | ExprNode | (unique, 0x100002a3, 1) (unique, 0x4b700, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x54dfdc | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x54dfe0 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_70 | StmtNode | store | 0x54dfe0 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x54dfe0 | 36 |
| expr_73 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x56, 4) | — | — |
| stmt_74 | StmtNode | load | 0x54dfe4 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x54dfe4 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000029b, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x54dfe8 | 39 |
| expr_79 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x54dfe8 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000029b, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x54dfe8 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x54dfe8 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x54dfec | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | load | 0x54dfec | 44 |
| expr_89 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x54dff0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000026, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x54dff8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000023, 1) (unique, 0x10000026, 1), (const, 0x7f, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x54dff8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000022, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x54dff8 | 48 |
| expr_97 | ExprNode | (unique, 0x74900, 1) (unique, 0x10000022, 1), (unique, 0x10000023, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x54dffc | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_100 | StmtNode | store | 0x54dffc | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x54dffc | 51 |
| expr_103 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x78, 4) | — | — |
| stmt_104 | StmtNode | load | 0x54e000 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000007b, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x54e000 | 53 |
| expr_107 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x1000029b, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x54e004 | 54 |
| expr_109 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x54e004 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x54e004 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000029b, 8), (const, 0x14, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x54e00c | 57 |
| expr_115 | ExprNode | (unique, 0x100002a4, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_116 | StmtNode | assignment | 0x54e00c | 58 |
| expr_117 | ExprNode | (register, 0x4098, 8) (unique, 0x100002a4, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x54e010 | 59 |
| expr_119 | ExprNode | None (ram, 0x54e018, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x54e014 | 60 |
| expr_121 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | load | 0x54e018 | 61 |
| expr_123 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x54e018 | 62 |
| expr_125 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x54e018 | 63 |
| expr_127 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x54e018 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x54e01c | 65 |
| expr_131 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x54e01c | 66 |
| expr_133 | ExprNode | (unique, 0x10000293, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x54e01c | 67 |
| expr_135 | ExprNode | (register, 0x4050, 8) (register, 0x4054, 4), (register, 0x4050, 4) | — | — |
| stmt_136 | StmtNode | load | 0x54e01c | 68 |
| expr_137 | ExprNode | (register, 0x4050, 4) (const, 0x1b1, 4), (unique, 0x1000028b, 8) | — | — |
| stmt_138 | StmtNode | load | 0x54e01c | 69 |
| expr_139 | ExprNode | (register, 0x4054, 4) (const, 0x1b1, 4), (unique, 0x10000293, 8) | — | — |
| stmt_140 | StmtNode | load | 0x54e020 | 70 |
| expr_141 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x54e020 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x42, 8) | — | — |
| stmt_144 | StmtNode | load | 0x54e024 | 72 |
| expr_145 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x54e024 | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_148 | StmtNode | load | 0x54e028 | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x54e028 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_152 | StmtNode | load | 0x54e02c | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x54e02c | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_156 | StmtNode | load | 0x54e030 | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x54e030 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x41, 8) | — | — |
| stmt_160 | StmtNode | store | 0x54e034 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x54e034 | 81 |
| expr_163 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x96, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x54e034 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | store | 0x54e038 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x54e038 | 84 |
| expr_169 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x9a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x54e038 | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0xc, 8) | — | — |
| stmt_172 | StmtNode | store | 0x54e04c | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d3, 8), (unique, 0x100002ac, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x54e04c | 87 |
| expr_175 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa7, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x54e04c | 88 |
| expr_177 | ExprNode | (unique, 0x1000003b, 8) (const, 0x0, 8), (const, 0x92dcb8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x54e04c | 89 |
| expr_179 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x54e04c | 90 |
| expr_181 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x1000003b, 8) | — | — |
| stmt_182 | StmtNode | load | 0x54e050 | 91 |
| expr_183 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x54e050 | 92 |
| expr_185 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x54e050 | 93 |
| expr_187 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x100000db, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x54e050 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021b, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | store | 0x54e054 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100002b4, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x54e054 | 96 |
| expr_193 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xac, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x54e054 | 97 |
| expr_195 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x54e054 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000eb, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x54e054 | 99 |
| expr_199 | ExprNode | (unique, 0x100002b4, 4) (unique, 0x48f00, 4) | — | — |
| stmt_200 | StmtNode | load | 0x54e058 | 100 |
| expr_201 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0x100002b8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x54e058 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x54e058 | 102 |
| expr_205 | ExprNode | (unique, 0x10000103, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x54e058 | 103 |
| expr_207 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x10000103, 8) | — | — |
| stmt_208 | StmtNode | store | 0x54e05c | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000113, 8), (register, 0x4078, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x54e05c | 105 |
| expr_211 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xb0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x54e05c | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x54e05c | 107 |
| expr_215 | ExprNode | (unique, 0x10000113, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | load | 0x54e060 | 108 |
| expr_217 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0x100002c0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x54e060 | 109 |
| expr_219 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x54e060 | 110 |
| expr_221 | ExprNode | (unique, 0x10000123, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x54e060 | 111 |
| expr_223 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x10000123, 8) | — | — |
| stmt_224 | StmtNode | load | 0x54e064 | 112 |
| expr_225 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x54e064 | 113 |
| expr_227 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x54e064 | 114 |
| expr_229 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x54e064 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022b, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | store | 0x54e068 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c8, 8), (register, 0x4040, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x54e068 | 117 |
| expr_235 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xb8, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x54e068 | 118 |
| expr_237 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x54e068 | 119 |
| expr_239 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000013b, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x54e068 | 120 |
| expr_241 | ExprNode | (unique, 0x100002c8, 8) (register, 0x40a0, 8) | — | — |
| stmt_242 | StmtNode | store | 0x54e06c | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000253, 8), (register, 0x4050, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x54e06c | 122 |
| expr_245 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xbb, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x54e06c | 123 |
| expr_247 | ExprNode | (register, 0x4054, 1) (unique, 0x1000027b, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x54e06c | 124 |
| expr_249 | ExprNode | (register, 0x4055, 3) (unique, 0x10000283, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x54e06c | 125 |
| expr_251 | ExprNode | (unique, 0x1000024b, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x54e06c | 126 |
| expr_253 | ExprNode | (unique, 0x10000253, 8) (unique, 0x1000024b, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x54e06c | 127 |
| expr_255 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x54e06c | 128 |
| expr_257 | ExprNode | (unique, 0x10000263, 8) (unique, 0x1000025b, 8), (const, 0xc, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x54e06c | 129 |
| expr_259 | ExprNode | (unique, 0x1000026b, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x54e06c | 130 |
| expr_261 | ExprNode | (unique, 0x10000273, 8) (unique, 0x1000026b, 8), (const, 0xd, 8) | — | — |
| stmt_262 | StmtNode | store | 0x54e06c | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000263, 8), (unique, 0x100002e0, 1) | — | — |
| stmt_264 | StmtNode | store | 0x54e06c | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e1, 8), (register, 0x4055, 3) | — | — |
| stmt_266 | StmtNode | assignment | 0x54e06c | 133 |
| expr_267 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x100002d0, 8), (const, 0x20, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x54e06c | 134 |
| expr_269 | ExprNode | (unique, 0x10000283, 8) (unique, 0x100002d8, 8), (const, 0x28, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x54e06c | 135 |
| expr_271 | ExprNode | (unique, 0x100002d0, 8) (register, 0x4050, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x54e06c | 136 |
| expr_273 | ExprNode | (unique, 0x100002d8, 8) (register, 0x4050, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x54e06c | 137 |
| expr_275 | ExprNode | (unique, 0x100002e0, 1) (register, 0x4054, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x54e06c | 138 |
| expr_277 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x10000273, 8) | — | — |
| stmt_278 | StmtNode | load | 0x54e070 | 139 |
| expr_279 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x54e070 | 140 |
| expr_281 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4098, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x54e070 | 141 |
| expr_283 | ExprNode | (unique, 0x10000163, 8) (unique, 0x1000015b, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x54e070 | 142 |
| expr_285 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x100002e9, 8), (const, 0x1, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x54e070 | 143 |
| expr_287 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x10000163, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x54e070 | 144 |
| expr_289 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002f1, 8) | — | — |
| stmt_290 | StmtNode | store | 0x54e078 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f9, 8), (unique, 0x48f00, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x54e078 | 146 |
| expr_293 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xc2, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x54e078 | 147 |
| expr_295 | ExprNode | (unique, 0xcb00, 8) (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x54e078 | 148 |
| expr_297 | ExprNode | (unique, 0x1000017b, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x54e078 | 149 |
| expr_299 | ExprNode | (unique, 0x100002f9, 8) (unique, 0x1000017b, 8) | — | — |
| stmt_300 | StmtNode | store | 0x54e07c | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000301, 8), (unique, 0x4a100, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x54e07c | 151 |
| expr_303 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xc5, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x54e07c | 152 |
| expr_305 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x54e07c | 153 |
| expr_307 | ExprNode | (unique, 0x1000018b, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x54e07c | 154 |
| expr_309 | ExprNode | (unique, 0x10000301, 8) (unique, 0x1000018b, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x54e080 | 155 |
| expr_311 | ExprNode | (unique, 0x1000002e, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x54e080 | 156 |
| expr_313 | ExprNode | (unique, 0x1000002d, 1) (unique, 0x4a100, 1), (const, 0xfc, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x54e080 | 157 |
| expr_315 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000002d, 1), (unique, 0x1000002e, 1) | — | — |
| stmt_316 | StmtNode | store | 0x54e084 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x54e084 | 159 |
| expr_319 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xd0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x54e084 | 160 |
| expr_321 | ExprNode | (unique, 0x10000193, 8) (register, 0x4098, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x54e084 | 161 |
| expr_323 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x54e084 | 162 |
| expr_325 | ExprNode | (unique, 0x10000311, 8) (unique, 0x10000309, 8), (const, 0x2, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x54e084 | 163 |
| expr_327 | ExprNode | (unique, 0x10000309, 8) (unique, 0x1000019b, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x54e084 | 164 |
| expr_329 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000311, 8) | — | — |
| stmt_330 | StmtNode | store | 0x54e088 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x54e088 | 166 |
| expr_333 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xd4, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x54e088 | 167 |
| expr_335 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4098, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x54e088 | 168 |
| expr_337 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x100001ab, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x54e088 | 169 |
| expr_339 | ExprNode | (unique, 0x10000321, 8) (unique, 0x10000319, 8), (const, 0x3, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x54e088 | 170 |
| expr_341 | ExprNode | (unique, 0x10000319, 8) (unique, 0x100001b3, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x54e088 | 171 |
| expr_343 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000321, 8) | — | — |
| stmt_344 | StmtNode | store | 0x54e08c | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x54e08c | 173 |
| expr_347 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xd7, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x54e08c | 174 |
| expr_349 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x54e08c | 175 |
| expr_351 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x100001c3, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x54e08c | 176 |
| expr_353 | ExprNode | (unique, 0x10000331, 8) (unique, 0x10000329, 8), (const, 0x4, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x54e08c | 177 |
| expr_355 | ExprNode | (unique, 0x10000329, 8) (unique, 0x100001cb, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x54e08c | 178 |
| expr_357 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000331, 8) | — | — |
| stmt_358 | StmtNode | store | 0x54e090 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000339, 8), (register, 0x4078, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x54e090 | 180 |
| expr_361 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xda, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x54e090 | 181 |
| expr_363 | ExprNode | (unique, 0x100001db, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x54e090 | 182 |
| expr_365 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001db, 8), (const, 0xc, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x54e090 | 183 |
| expr_367 | ExprNode | (unique, 0x10000339, 8) (unique, 0xcb00, 8) | — | — |
| stmt_368 | StmtNode | store | 0x54e094 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x54e094 | 185 |
| expr_371 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xdd, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x54e094 | 186 |
| expr_373 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4098, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x54e094 | 187 |
| expr_375 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x100001eb, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x54e094 | 188 |
| expr_377 | ExprNode | (unique, 0x10000349, 8) (unique, 0x10000341, 8), (const, 0x1, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x54e094 | 189 |
| expr_379 | ExprNode | (unique, 0x10000341, 8) (unique, 0x100001f3, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x54e094 | 190 |
| expr_381 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000349, 8) | — | — |
| stmt_382 | StmtNode | store | 0x54e098 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000351, 8), (register, 0x4048, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x54e098 | 192 |
| expr_385 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xe0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x54e098 | 193 |
| expr_387 | ExprNode | (unique, 0x10000203, 8) (register, 0x4098, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x54e098 | 194 |
| expr_389 | ExprNode | (register, 0x4008, 8) (unique, 0x10000203, 8), (const, 0x8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x54e098 | 195 |
| expr_391 | ExprNode | (unique, 0x10000351, 8) (register, 0x4008, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x54e09c | 196 |
| expr_393 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | branch | 0x54e09c | 197 |
| expr_395 | ExprNode | None (ram, 0x54e0ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_396 | StmtNode | call | 0x54e0a4 | 198 |
| expr_397 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000359, 8), (unique, 0x10000361, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x54e0a4 | 199 |
| expr_399 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xe5, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x54e0a4 | 200 |
| expr_401 | ExprNode | (unique, 0x10000359, 8) (register, 0x4048, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x54e0a4 | 201 |
| expr_403 | ExprNode | (unique, 0x10000361, 8) (register, 0x4008, 8) | — | — |
| stmt_404 | StmtNode | load | 0x54e0a8 | 202 |
| expr_405 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000369, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x54e0a8 | 203 |
| expr_407 | ExprNode | (unique, 0x10000369, 8) (register, 0x40a0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x54e0ac | 204 |
| expr_409 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | branch | 0x54e0ac | 205 |
| expr_411 | ExprNode | None (ram, 0x54e0bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x54e0ac | 206 |
| expr_413 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x54e0ac | 207 |
| expr_415 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_416 | StmtNode | call | 0x54e0b8 | 208 |
| expr_417 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000371, 8), (unique, 0x10000379, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x54e0b8 | 209 |
| expr_419 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xed, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x54e0b8 | 210 |
| expr_421 | ExprNode | (unique, 0x10000371, 8) (register, 0x4040, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x54e0b8 | 211 |
| expr_423 | ExprNode | (unique, 0x10000379, 8) (register, 0x40a0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x54e0bc | 212 |
| expr_425 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x54e0c0 | 213 |
| expr_427 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_428 | StmtNode | return | 0x54e0c8 | 214 |
| expr_429 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x54e0c8 | 215 |
| expr_431 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54df8c | (unique, 0x1000029b, 8) = copy((ram, 0xcc3bf0, 8)) | (unique, 0x1000029b, 8) | (ram, 0xcc3bf0, 8) | inferred |
| 1 | 0x54dfa0 | (unique, 0x10000038, 1) = copy((const, 0x0, 1)) | (unique, 0x10000038, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x54dfa8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x54dfa8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 4 | 0x54dfa8 | (unique, 0xef00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcc3bf0, 8), (const, 0x10, 8) | inferred |
| 5 | 0x54dfa8 | (unique, 0x47f00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xcc3bf0, 8), (const, 0x14, 8) | inferred |
| 6 | 0x54dfac | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 7 | 0x54dfac | (register, 0x4050, 4) = phi((unique, 0x48000, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x48000, 4), (register, 0x4050, 4) | inferred |
| 8 | 0x54dfac | (unique, 0x10000035, 1) = phi((unique, 0x10000038, 1), (unique, 0x10000036, 1)) | (unique, 0x10000035, 1) | (unique, 0x10000038, 1), (unique, 0x10000036, 1) | inferred |
| 9 | 0x54dfac | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 10 | 0x54dfb0 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 11 | 0x54dfb4 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 12 | 0x54dfb4 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x33, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x33, 4) | inferred |
| 13 | 0x54dfb4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000029b, 8), (const, 0x14, 8) | inferred |
| 14 | 0x54dfb8 | if ((register, 0x108, 1)) goto (ram, 0x54dfcc, 1) |  | (ram, 0x54dfcc, 1), (register, 0x108, 1) | inferred |
| 15 | 0x54dfbc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 16 | 0x54dfbc | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x38, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x38, 4) | inferred |
| 17 | 0x54dfbc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000029b, 8), (const, 0x14, 8) | inferred |
| 18 | 0x54dfc0 | if ((unique, 0x10000035, 1)) goto (ram, 0x54e014, 1) |  | (ram, 0x54e014, 1), (unique, 0x10000035, 1) | inferred |
| 19 | 0x54dfc4 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x54dfc8 | (unique, 0x10000037, 1) = copy((const, 0x1, 1)) | (unique, 0x10000037, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x54dfcc | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x54dfcc | (register, 0x4050, 4) = phi((unique, 0x22f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4) | inferred |
| 23 | 0x54dfcc | (unique, 0x10000036, 1) = phi((unique, 0x10000035, 1), (unique, 0x10000037, 1)) | (unique, 0x10000036, 1) | (unique, 0x10000035, 1), (unique, 0x10000037, 1) | inferred |
| 24 | 0x54dfcc | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 25 | 0x54dfcc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029b, 8), (const, 0x8, 8) | inferred |
| 26 | 0x54dfd0 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 27 | 0x54dfd0 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 28 | 0x54dfd4 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 29 | 0x54dfd4 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x54dfd8 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100002a3, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100002a3, 1) | inferred |
| 31 | 0x54dfd8 | if ((unique, 0x30c00, 1)) goto (ram, 0x54dfac, 1) |  | (ram, 0x54dfac, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x54dfd8 | (unique, 0x100002a3, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100002a3, 1) | (unique, 0x4b700, 1) | inferred |
| 33 | 0x54dfdc | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 34 | 0x54dfe0 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 35 | 0x54dfe0 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 36 | 0x54dfe0 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x56, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x56, 4) | inferred |
| 37 | 0x54dfe4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x54dfe4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029b, 8), (const, 0x8, 8) | inferred |
| 39 | 0x54dfe8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x54dfe8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000029b, 8), (const, 0x14, 8) | inferred |
| 41 | 0x54dfe8 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 42 | 0x54dfe8 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 43 | 0x54dfec | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 44 | 0x54dfec | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x54dff0 | (unique, 0x10000026, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x10000026, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 46 | 0x54dff8 | (unique, 0x10000023, 1) = int_and((unique, 0x10000026, 1), (const, 0x7f, 1)) | (unique, 0x10000023, 1) | (unique, 0x10000026, 1), (const, 0x7f, 1) | inferred |
| 47 | 0x54dff8 | (unique, 0x10000022, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x10000022, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 48 | 0x54dff8 | (unique, 0x74900, 1) = int_or((unique, 0x10000022, 1), (unique, 0x10000023, 1)) | (unique, 0x74900, 1) | (unique, 0x10000022, 1), (unique, 0x10000023, 1) | inferred |
| 49 | 0x54dffc | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 50 | 0x54dffc | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 51 | 0x54dffc | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x78, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x78, 4) | inferred |
| 52 | 0x54e000 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000007b, 8) | exact |
| 53 | 0x54e000 | (unique, 0x1000007b, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0x1000029b, 8), (const, 0x0, 8) | inferred |
| 54 | 0x54e004 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x54e004 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 56 | 0x54e004 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000029b, 8), (const, 0x14, 8) | inferred |
| 57 | 0x54e00c | (unique, 0x100002a4, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0x100002a4, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 58 | 0x54e00c | (register, 0x4098, 8) = cast((unique, 0x100002a4, 8)) | (register, 0x4098, 8) | (unique, 0x100002a4, 8) | inferred |
| 59 | 0x54e010 | branch((ram, 0x54e018, 1)) |  | (ram, 0x54e018, 1) | inferred |
| 60 | 0x54e014 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x54e018 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x54e018 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 63 | 0x54e018 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 64 | 0x54e018 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 65 | 0x54e01c | (unique, 0x1000028b, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000028b, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 66 | 0x54e01c | (unique, 0x10000293, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000293, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 67 | 0x54e01c | (register, 0x4050, 8) = piece((register, 0x4054, 4), (register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4054, 4), (register, 0x4050, 4) | inferred |
| 68 | 0x54e01c | (register, 0x4050, 4) = *((const, 0x1b1, 4)) | (register, 0x4050, 4) | (const, 0x1b1, 4), (unique, 0x1000028b, 8) | exact |
| 69 | 0x54e01c | (register, 0x4054, 4) = *((const, 0x1b1, 4)) | (register, 0x4054, 4) | (const, 0x1b1, 4), (unique, 0x10000293, 8) | exact |
| 70 | 0x54e020 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 71 | 0x54e020 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x42, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x42, 8) | inferred |
| 72 | 0x54e024 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 73 | 0x54e024 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 74 | 0x54e028 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x54e028 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 76 | 0x54e02c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x54e02c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 78 | 0x54e030 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 79 | 0x54e030 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x41, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x41, 8) | inferred |
| 80 | 0x54e034 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 81 | 0x54e034 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x96, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x96, 4) | inferred |
| 82 | 0x54e034 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 83 | 0x54e038 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 84 | 0x54e038 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x9a, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x9a, 4) | inferred |
| 85 | 0x54e038 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0xc, 8) | inferred |
| 86 | 0x54e04c | *((unique, 0x100000d3, 8)) = (unique, 0x100002ac, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d3, 8), (unique, 0x100002ac, 8) | exact |
| 87 | 0x54e04c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa7, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa7, 4) | inferred |
| 88 | 0x54e04c | (unique, 0x1000003b, 8) = ptrsub((const, 0x0, 8), (const, 0x92dcb8, 8)) | (unique, 0x1000003b, 8) | (const, 0x0, 8), (const, 0x92dcb8, 8) | inferred |
| 89 | 0x54e04c | (unique, 0x100000d3, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 90 | 0x54e04c | (unique, 0x100002ac, 8) = cast((unique, 0x1000003b, 8)) | (unique, 0x100002ac, 8) | (unique, 0x1000003b, 8) | inferred |
| 91 | 0x54e050 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x54e050 | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 93 | 0x54e050 | (unique, 0x1000021b, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (unique, 0x100000db, 8), (const, 0x0, 8) | inferred |
| 94 | 0x54e050 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021b, 8), (const, 0x8, 8) | inferred |
| 95 | 0x54e054 | *((unique, 0xc000, 8)) = (unique, 0x100002b4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100002b4, 4) | exact |
| 96 | 0x54e054 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xac, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xac, 4) | inferred |
| 97 | 0x54e054 | (unique, 0x100000eb, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000eb, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 98 | 0x54e054 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000eb, 8), (const, 0x8, 8) | inferred |
| 99 | 0x54e054 | (unique, 0x100002b4, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100002b4, 4) | (unique, 0x48f00, 4) | inferred |
| 100 | 0x54e058 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0x100002b8, 8) | exact |
| 101 | 0x54e058 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 102 | 0x54e058 | (unique, 0x10000103, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 103 | 0x54e058 | (unique, 0x100002b8, 8) = cast((unique, 0x10000103, 8)) | (unique, 0x100002b8, 8) | (unique, 0x10000103, 8) | inferred |
| 104 | 0x54e05c | *((unique, 0x10000113, 8)) = (register, 0x4078, 8) |  | (const, 0x1b1, 4), (unique, 0x10000113, 8), (register, 0x4078, 8) | exact |
| 105 | 0x54e05c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xb0, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xb0, 4) | inferred |
| 106 | 0x54e05c | (unique, 0xc200, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 107 | 0x54e05c | (unique, 0x10000113, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 108 | 0x54e060 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0x100002c0, 8) | exact |
| 109 | 0x54e060 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 110 | 0x54e060 | (unique, 0x10000123, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 111 | 0x54e060 | (unique, 0x100002c0, 8) = cast((unique, 0x10000123, 8)) | (unique, 0x100002c0, 8) | (unique, 0x10000123, 8) | inferred |
| 112 | 0x54e064 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x54e064 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 114 | 0x54e064 | (unique, 0x1000022b, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 115 | 0x54e064 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022b, 8), (const, 0x8, 8) | inferred |
| 116 | 0x54e068 | *((unique, 0x100002c8, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100002c8, 8), (register, 0x4040, 8) | exact |
| 117 | 0x54e068 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xb8, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xb8, 4) | inferred |
| 118 | 0x54e068 | (unique, 0x1000013b, 8) = ptradd((register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000013b, 8) | (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 119 | 0x54e068 | (register, 0x40a0, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x1000013b, 8), (const, 0x8, 8) | inferred |
| 120 | 0x54e068 | (unique, 0x100002c8, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100002c8, 8) | (register, 0x40a0, 8) | inferred |
| 121 | 0x54e06c | *((unique, 0x10000253, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0x10000253, 8), (register, 0x4050, 4) | exact |
| 122 | 0x54e06c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xbb, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xbb, 4) | inferred |
| 123 | 0x54e06c | (register, 0x4054, 1) = subpiece((unique, 0x1000027b, 8), (const, 0x0, 4)) | (register, 0x4054, 1) | (unique, 0x1000027b, 8), (const, 0x0, 4) | inferred |
| 124 | 0x54e06c | (register, 0x4055, 3) = subpiece((unique, 0x10000283, 8), (const, 0x0, 4)) | (register, 0x4055, 3) | (unique, 0x10000283, 8), (const, 0x0, 4) | inferred |
| 125 | 0x54e06c | (unique, 0x1000024b, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000024b, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 126 | 0x54e06c | (unique, 0x10000253, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x8, 8)) | (unique, 0x10000253, 8) | (unique, 0x1000024b, 8), (const, 0x8, 8) | inferred |
| 127 | 0x54e06c | (unique, 0x1000025b, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000025b, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 128 | 0x54e06c | (unique, 0x10000263, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0xc, 8)) | (unique, 0x10000263, 8) | (unique, 0x1000025b, 8), (const, 0xc, 8) | inferred |
| 129 | 0x54e06c | (unique, 0x1000026b, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000026b, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 130 | 0x54e06c | (unique, 0x10000273, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0xd, 8)) | (unique, 0x10000273, 8) | (unique, 0x1000026b, 8), (const, 0xd, 8) | inferred |
| 131 | 0x54e06c | *((unique, 0x10000263, 8)) = (unique, 0x100002e0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000263, 8), (unique, 0x100002e0, 1) | exact |
| 132 | 0x54e06c | *((unique, 0x100002e1, 8)) = (register, 0x4055, 3) |  | (const, 0x1b1, 4), (unique, 0x100002e1, 8), (register, 0x4055, 3) | exact |
| 133 | 0x54e06c | (unique, 0x1000027b, 8) = int_right((unique, 0x100002d0, 8), (const, 0x20, 4)) | (unique, 0x1000027b, 8) | (unique, 0x100002d0, 8), (const, 0x20, 4) | inferred |
| 134 | 0x54e06c | (unique, 0x10000283, 8) = int_right((unique, 0x100002d8, 8), (const, 0x28, 4)) | (unique, 0x10000283, 8) | (unique, 0x100002d8, 8), (const, 0x28, 4) | inferred |
| 135 | 0x54e06c | (unique, 0x100002d0, 8) = cast((register, 0x4050, 8)) | (unique, 0x100002d0, 8) | (register, 0x4050, 8) | inferred |
| 136 | 0x54e06c | (unique, 0x100002d8, 8) = cast((register, 0x4050, 8)) | (unique, 0x100002d8, 8) | (register, 0x4050, 8) | inferred |
| 137 | 0x54e06c | (unique, 0x100002e0, 1) = cast((register, 0x4054, 1)) | (unique, 0x100002e0, 1) | (register, 0x4054, 1) | inferred |
| 138 | 0x54e06c | (unique, 0x100002e1, 8) = cast((unique, 0x10000273, 8)) | (unique, 0x100002e1, 8) | (unique, 0x10000273, 8) | inferred |
| 139 | 0x54e070 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 140 | 0x54e070 | (unique, 0x1000015b, 8) = ptradd((register, 0x4098, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x1000015b, 8) | (register, 0x4098, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 141 | 0x54e070 | (unique, 0x10000163, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x1000015b, 8), (const, 0x0, 8) | inferred |
| 142 | 0x54e070 | (unique, 0x100002f1, 8) = (unique, 0x100002e9, 8) + (const, 0x1, 8) | (unique, 0x100002f1, 8) | (unique, 0x100002e9, 8), (const, 0x1, 8) | exact |
| 143 | 0x54e070 | (unique, 0x100002e9, 8) = cast((unique, 0x10000163, 8)) | (unique, 0x100002e9, 8) | (unique, 0x10000163, 8) | inferred |
| 144 | 0x54e070 | (unique, 0xbc00, 8) = cast((unique, 0x100002f1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002f1, 8) | inferred |
| 145 | 0x54e078 | *((unique, 0x100002f9, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f9, 8), (unique, 0x48f00, 4) | exact |
| 146 | 0x54e078 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xc2, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xc2, 4) | inferred |
| 147 | 0x54e078 | (unique, 0xcb00, 8) = ptradd((register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 148 | 0x54e078 | (unique, 0x1000017b, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 149 | 0x54e078 | (unique, 0x100002f9, 8) = cast((unique, 0x1000017b, 8)) | (unique, 0x100002f9, 8) | (unique, 0x1000017b, 8) | inferred |
| 150 | 0x54e07c | *((unique, 0x10000301, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000301, 8), (unique, 0x4a100, 1) | exact |
| 151 | 0x54e07c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xc5, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xc5, 4) | inferred |
| 152 | 0x54e07c | (unique, 0xbc00, 8) = ptradd((register, 0x4098, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 153 | 0x54e07c | (unique, 0x1000018b, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 154 | 0x54e07c | (unique, 0x10000301, 8) = cast((unique, 0x1000018b, 8)) | (unique, 0x10000301, 8) | (unique, 0x1000018b, 8) | inferred |
| 155 | 0x54e080 | (unique, 0x1000002e, 1) = int_and((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x1000002e, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 156 | 0x54e080 | (unique, 0x1000002d, 1) = int_and((unique, 0x4a100, 1), (const, 0xfc, 1)) | (unique, 0x1000002d, 1) | (unique, 0x4a100, 1), (const, 0xfc, 1) | inferred |
| 157 | 0x54e080 | (unique, 0x74700, 1) = int_or((unique, 0x1000002d, 1), (unique, 0x1000002e, 1)) | (unique, 0x74700, 1) | (unique, 0x1000002d, 1), (unique, 0x1000002e, 1) | inferred |
| 158 | 0x54e084 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 159 | 0x54e084 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xd0, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xd0, 4) | inferred |
| 160 | 0x54e084 | (unique, 0x10000193, 8) = ptradd((register, 0x4098, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000193, 8) | (register, 0x4098, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 161 | 0x54e084 | (unique, 0x1000019b, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 162 | 0x54e084 | (unique, 0x10000311, 8) = (unique, 0x10000309, 8) + (const, 0x2, 8) | (unique, 0x10000311, 8) | (unique, 0x10000309, 8), (const, 0x2, 8) | exact |
| 163 | 0x54e084 | (unique, 0x10000309, 8) = cast((unique, 0x1000019b, 8)) | (unique, 0x10000309, 8) | (unique, 0x1000019b, 8) | inferred |
| 164 | 0x54e084 | (unique, 0xbc00, 8) = cast((unique, 0x10000311, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000311, 8) | inferred |
| 165 | 0x54e088 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 166 | 0x54e088 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xd4, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xd4, 4) | inferred |
| 167 | 0x54e088 | (unique, 0x100001ab, 8) = ptradd((register, 0x4098, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100001ab, 8) | (register, 0x4098, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 168 | 0x54e088 | (unique, 0x100001b3, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0x100001ab, 8), (const, 0x0, 8) | inferred |
| 169 | 0x54e088 | (unique, 0x10000321, 8) = (unique, 0x10000319, 8) + (const, 0x3, 8) | (unique, 0x10000321, 8) | (unique, 0x10000319, 8), (const, 0x3, 8) | exact |
| 170 | 0x54e088 | (unique, 0x10000319, 8) = cast((unique, 0x100001b3, 8)) | (unique, 0x10000319, 8) | (unique, 0x100001b3, 8) | inferred |
| 171 | 0x54e088 | (unique, 0xbc00, 8) = cast((unique, 0x10000321, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000321, 8) | inferred |
| 172 | 0x54e08c | *((unique, 0xcb00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x48f00, 4) | exact |
| 173 | 0x54e08c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xd7, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xd7, 4) | inferred |
| 174 | 0x54e08c | (unique, 0x100001c3, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100001c3, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 175 | 0x54e08c | (unique, 0x100001cb, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0x100001c3, 8), (const, 0x0, 8) | inferred |
| 176 | 0x54e08c | (unique, 0x10000331, 8) = (unique, 0x10000329, 8) + (const, 0x4, 8) | (unique, 0x10000331, 8) | (unique, 0x10000329, 8), (const, 0x4, 8) | exact |
| 177 | 0x54e08c | (unique, 0x10000329, 8) = cast((unique, 0x100001cb, 8)) | (unique, 0x10000329, 8) | (unique, 0x100001cb, 8) | inferred |
| 178 | 0x54e08c | (unique, 0xcb00, 8) = cast((unique, 0x10000331, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000331, 8) | inferred |
| 179 | 0x54e090 | *((unique, 0x10000339, 8)) = (register, 0x4078, 8) |  | (const, 0x1b1, 4), (unique, 0x10000339, 8), (register, 0x4078, 8) | exact |
| 180 | 0x54e090 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xda, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xda, 4) | inferred |
| 181 | 0x54e090 | (unique, 0x100001db, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001db, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 182 | 0x54e090 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001db, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001db, 8), (const, 0xc, 8) | inferred |
| 183 | 0x54e090 | (unique, 0x10000339, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000339, 8) | (unique, 0xcb00, 8) | inferred |
| 184 | 0x54e094 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 185 | 0x54e094 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xdd, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xdd, 4) | inferred |
| 186 | 0x54e094 | (unique, 0x100001eb, 8) = ptradd((register, 0x4098, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100001eb, 8) | (register, 0x4098, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 187 | 0x54e094 | (unique, 0x100001f3, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (unique, 0x100001eb, 8), (const, 0x0, 8) | inferred |
| 188 | 0x54e094 | (unique, 0x10000349, 8) = (unique, 0x10000341, 8) + (const, 0x1, 8) | (unique, 0x10000349, 8) | (unique, 0x10000341, 8), (const, 0x1, 8) | exact |
| 189 | 0x54e094 | (unique, 0x10000341, 8) = cast((unique, 0x100001f3, 8)) | (unique, 0x10000341, 8) | (unique, 0x100001f3, 8) | inferred |
| 190 | 0x54e094 | (unique, 0xbc00, 8) = cast((unique, 0x10000349, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000349, 8) | inferred |
| 191 | 0x54e098 | *((unique, 0x10000351, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000351, 8), (register, 0x4048, 8) | exact |
| 192 | 0x54e098 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xe0, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xe0, 4) | inferred |
| 193 | 0x54e098 | (unique, 0x10000203, 8) = ptradd((register, 0x4098, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000203, 8) | (register, 0x4098, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 194 | 0x54e098 | (register, 0x4008, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x10000203, 8), (const, 0x8, 8) | inferred |
| 195 | 0x54e098 | (unique, 0x10000351, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000351, 8) | (register, 0x4008, 8) | inferred |
| 196 | 0x54e09c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 197 | 0x54e09c | if ((unique, 0x31600, 1)) goto (ram, 0x54e0ac, 1) |  | (ram, 0x54e0ac, 1), (unique, 0x31600, 1) | inferred |
| 198 | 0x54e0a4 | (ram, 0x325aa0, 8)((unique, 0x10000359, 8), (unique, 0x10000361, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000359, 8), (unique, 0x10000361, 8) | inferred |
| 199 | 0x54e0a4 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xe5, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xe5, 4) | inferred |
| 200 | 0x54e0a4 | (unique, 0x10000359, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000359, 8) | (register, 0x4048, 8) | inferred |
| 201 | 0x54e0a4 | (unique, 0x10000361, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000361, 8) | (register, 0x4008, 8) | inferred |
| 202 | 0x54e0a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000369, 8) | exact |
| 203 | 0x54e0a8 | (unique, 0x10000369, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000369, 8) | (register, 0x40a0, 8) | inferred |
| 204 | 0x54e0ac | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 205 | 0x54e0ac | if ((unique, 0x31600, 1)) goto (ram, 0x54e0bc, 1) |  | (ram, 0x54e0bc, 1), (unique, 0x31600, 1) | inferred |
| 206 | 0x54e0ac | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 207 | 0x54e0ac | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 208 | 0x54e0b8 | (ram, 0x325aa0, 8)((unique, 0x10000371, 8), (unique, 0x10000379, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000371, 8), (unique, 0x10000379, 8) | inferred |
| 209 | 0x54e0b8 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xed, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xed, 4) | inferred |
| 210 | 0x54e0b8 | (unique, 0x10000371, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000371, 8) | (register, 0x4040, 8) | inferred |
| 211 | 0x54e0b8 | (unique, 0x10000379, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000379, 8) | (register, 0x40a0, 8) | inferred |
| 212 | 0x54e0bc | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 213 | 0x54e0c0 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 214 | 0x54e0c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 215 | 0x54e0c8 | (ram, 0xcc3bf0, 8) = copy((ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x54df8c\n0x54dfa8"]
    BB1["Block 1\n0x54dfac\n0x54dfb8"]
    BB2["Block 2\n0x54dfbc\n0x54dfc0"]
    BB3["Block 3\n0x54e014\n0x54e014"]
    BB4["Block 4\n0x54dfc4\n0x54dfc8"]
    BB5["Block 5\n0x54dfcc\n0x54dfd8"]
    BB6["Block 6\n0x54dfdc\n0x54e010"]
    BB7["Block 7\n0x54e018\n0x54e09c"]
    BB8["Block 8\n0x54e0a0\n0x54e0a8"]
    BB9["Block 9\n0x54e0ac\n0x54e0ac"]
    BB10["Block 10\n0x54e0b0\n0x54e0b8"]
    BB11["Block 11\n0x54e0bc\n0x54e0c8"]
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
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54df8c | 0x54dfa8 | 0 | 1 |
| 1 | 0x54dfac | 0x54dfb8 | 2 | 2 |
| 2 | 0x54dfbc | 0x54dfc0 | 1 | 2 |
| 3 | 0x54e014 | 0x54e014 | 1 | 1 |
| 4 | 0x54dfc4 | 0x54dfc8 | 1 | 1 |
| 5 | 0x54dfcc | 0x54dfd8 | 2 | 2 |
| 6 | 0x54dfdc | 0x54e010 | 1 | 1 |
| 7 | 0x54e018 | 0x54e09c | 2 | 2 |
| 8 | 0x54e0a0 | 0x54e0a8 | 1 | 1 |
| 9 | 0x54e0ac | 0x54e0ac | 2 | 2 |
| 10 | 0x54e0b0 | 0x54e0b8 | 1 | 1 |
| 11 | 0x54e0bc | 0x54e0c8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x54df8c\n0x54dfab"]
    BB1["Block 1\n0x54dfac\n0x54dfbb"]
    BB2["Block 2\n0x54dfbc\n0x54dfc3"]
    BB3["Block 3\n0x54dfc4\n0x54dfcb"]
    BB4["Block 4\n0x54dfcc\n0x54dfdb"]
    BB5["Block 5\n0x54dfdc\n0x54e013"]
    BB6["Block 6\n0x54e014\n0x54e017"]
    BB7["Block 7\n0x54e018\n0x54e09f"]
    BB8["Block 8\n0x54e0a0\n0x54e0ab"]
    BB9["Block 9\n0x54e0ac\n0x54e0af"]
    BB10["Block 10\n0x54e0b0\n0x54e0bb"]
    BB11["Block 11\n0x54e0bc\n0x54e0cb"]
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
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54df8c | 0x54dfab | 8 |
| 1 | 0x54dfac | 0x54dfbb | 4 |
| 2 | 0x54dfbc | 0x54dfc3 | 2 |
| 3 | 0x54dfc4 | 0x54dfcb | 2 |
| 4 | 0x54dfcc | 0x54dfdb | 4 |
| 5 | 0x54dfdc | 0x54e013 | 14 |
| 6 | 0x54e014 | 0x54e017 | 1 |
| 7 | 0x54e018 | 0x54e09f | 34 |
| 8 | 0x54e0a0 | 0x54e0ab | 3 |
| 9 | 0x54e0ac | 0x54e0af | 1 |
| 10 | 0x54e0b0 | 0x54e0bb | 3 |
| 11 | 0x54e0bc | 0x54e0cb | 4 |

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
| 9 | 10 |
| 9 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventKnockOffBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000d3, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000113, 8) |
| global_write | addr: (unique, 0x100002c8, 8) |
| global_write | addr: (unique, 0x10000253, 8) |
| global_write | addr: (unique, 0x10000263, 8) |
| global_write | addr: (unique, 0x100002e1, 8) |
| global_write | addr: (unique, 0x100002f9, 8) |
| global_write | addr: (unique, 0x10000301, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000339, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000351, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x54e0a4` | No | Yes | RegisterReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x54e0b8` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874e50` | — | — | INDIRECTION | No | Yes |
| `0x8c1988` | — | — | DATA | No | Yes |
| `0x92dce0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventKnockOffBike::Clone | CEventKnockOffBike | WRITE | Yes | Yes |

## Class Context: `CEventKnockOffBike`

```mermaid
classDiagram
    class CEventKnockOffBike {
        CEvent super_CEvent
        CVector m_vecColSpeed
        CVector m_vecColNormal
        float m_fCollisionImpulse
        float m_fPedDamage
        SetPedOutCar()
        SetPedSafePosition()
        CalcForcesAndAnims()
        ~CEventKnockOffBike()
        CEventKnockOffBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92dca8`
