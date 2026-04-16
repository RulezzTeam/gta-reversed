# Function: `CloneEditable`

> **Qualified Name:** `CEventGunShotWhizzedBy::CloneEditable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54ec90` |
| **Signature** | `CEvent * CloneEditable(CEventGunShotWhizzedBy * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventGunShotWhizzedBy` |
| **Class** | `CEventGunShotWhizzedBy` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x54ec90` .. `0x54ed8b` |

## Function Metadata

**Comment:**

Events.h:3063
DWARF DIE: 7c69da
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEvent * CloneEditable(CEventGunShotWhizzedBy * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54ec90
 * Qualified namespace: CEventGunShotWhizzedBy
 * Class / struct (namespace): CEventGunShotWhizzedBy
 * Signature: CEvent * CloneEditable(CEventGunShotWhizzedBy * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: undefined8 | undefined8
 * TYPE: CEvent * | CEvent
 * TYPE: _func_int * * | _func_int
 * TYPE: CEntity * | CEntity
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: CEventPool * | CEventPool
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: bool | bool
 * TYPE: CEventGunShotWhizzedBy * | CEventGunShotWhizzedBy
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Events.h:3063
   DWARF DIE: 7c69da
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEvent * CloneEditable(CEventGunShotWhizzedBy * this) */

CEvent * __thiscall CEventGunShotWhizzedBy::CloneEditable(CEventGunShotWhizzedBy *this)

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
        goto LAB_0054ed1c;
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
LAB_0054ed1c:
                    /* Begin: inline void CEventGunShotWhizzedBy(CEventGunShotWhizzedBy * this,
                       CEntity * pFiringEntity, CVector * vShotOrigin, CVector * vShotTarget, bool
                       bIsSilent)
                       Begin: inline void CEventGunShot(CEventGunShot * this, CEntity *
                       pFiringEntity, CVector ShotOrigin, CVector ShotTarget, bool bSilent)
                       Begin: inline void CEventEditableResponse(CEventEditableResponse * this) */
  this_00 = (this->super_CEventGunShot).m_pFiringEntity;
  bVar4 = (this->super_CEventGunShot).m_bSilent;
  uVar10 = *(undefined8 *)&(this->super_CEventGunShot).m_vShotOrigin.super_RwV3d.z;
  pp_Var9 = *(_func_int ***)&(this->super_CEventGunShot).m_vShotOrigin.super_RwV3d;
  RVar2 = (this->super_CEventGunShot).m_vShotTarget.super_RwV3d.y;
  RVar3 = (this->super_CEventGunShot).m_vShotTarget.super_RwV3d.z;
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
  pCVar8->_vptr_CEvent = (_func_int **)&PTR__CEventGunShot_0092e678;
  return pCVar8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54ec90` | **COPY** | `(unique, 0x10000276, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |
| 1 | `0x54eca4` | **COPY** | `(unique, 0x10000034, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x54ecac` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x54ecac` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4 | `0x54ecac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x54ecac` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54ecb0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 7 | `0x54ecb0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48000, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x54ecb0` | **MULTIEQUAL** | `(unique, 0x10000031, 1)` | `(unique, 0x10000034, 1), (unique, 0x10000032, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x54ecb0` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x54ecb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 11 | `0x54ecb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 12 | `0x54ecb8` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x54ecb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000276, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54ecbc` | **CBRANCH** | `` | `(ram, 0x54ecd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x54ecc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x54ecc0` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x54ecc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000276, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x54ecc4` | **CBRANCH** | `` | `(ram, 0x54ed18, 1), (unique, 0x10000031, 1)` | Conditional branch based on boolean condition |
| 19 | `0x54ecc8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x54eccc` | **COPY** | `(unique, 0x10000033, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x54ecd0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x54ecd0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x54ecd0` | **MULTIEQUAL** | `(unique, 0x10000032, 1)` | `(unique, 0x10000031, 1), (unique, 0x10000033, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x54ecd0` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x54ecd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000276, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x54ecd4` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x54ecd4` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x54ecd8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x54ecd8` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x54ecdc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000027e, 1)` | Signed integer less-than (<) |
| 31 | `0x54ecdc` | **CBRANCH** | `` | `(ram, 0x54ecb0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x54ecdc` | **CAST** | `(unique, 0x1000027e, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 33 | `0x54ece0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 34 | `0x54ece4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x54ece4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 36 | `0x54ece4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x54ece8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x54ece8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000276, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x54ecec` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x54ecec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000276, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x54ecec` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x54ecec` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x54ecf0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x54ecf0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x54ecf4` | **INT_ADD** | `(unique, 0x10000029, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 46 | `0x54ecfc` | **INT_AND** | `(unique, 0x10000026, 1)` | `(unique, 0x10000029, 1), (const, 0x7f, 1)` | Bitwise AND |
| 47 | `0x54ecfc` | **INT_AND** | `(unique, 0x10000025, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 48 | `0x54ecfc` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x10000025, 1), (unique, 0x10000026, 1)` | Bitwise OR |
| 49 | `0x54ed00` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x54ed00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 51 | `0x54ed00` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x54ed04` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007e, 8)` | Load value from memory address |
| 53 | `0x54ed04` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0x10000276, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x54ed08` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x54ed08` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x54ed08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000276, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x54ed10` | **PTRADD** | `(unique, 0x1000027f, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x54ed10` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x1000027f, 8)` | Type cast without changing bit representation |
| 59 | `0x54ed14` | **BRANCH** | `` | `(ram, 0x54ed1c, 1)` | Unconditional jump to target address |
| 60 | `0x54ed18` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x54ed1c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x54ed1c` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x54ed20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x54ed20` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x54ed20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x54ed24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 67 | `0x54ed24` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x54ed24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009e, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x54ed28` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000287, 8)` | Load value from memory address |
| 70 | `0x54ed28` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000028f, 8)` | Load value from memory address |
| 71 | `0x54ed28` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x54ed28` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x54ed28` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x54ed28` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x100000ae, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x54ed28` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(unique, 0x100000c6, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x54ed28` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x100001a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x54ed28` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(unique, 0x100001d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x54ed28` | **CAST** | `(unique, 0x10000287, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 79 | `0x54ed28` | **CAST** | `(unique, 0x1000028f, 8)` | `(unique, 0x100000be, 8)` | Type cast without changing bit representation |
| 80 | `0x54ed2c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 81 | `0x54ed2c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 82 | `0x54ed2c` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x54ed2c` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x54ed2c` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0x100000d6, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x54ed2c` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0x100000e6, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x54ed2c` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x54ed2c` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(unique, 0x100001c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x54ed2c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001e6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x54ed2c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100001f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x54ed30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000297, 8), (const, 0xffff, 2)` | Store value to memory address |
| 91 | `0x54ed30` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x54ed30` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x54ed30` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x54ed30` | **CAST** | `(unique, 0x10000297, 8)` | `(unique, 0x100000fe, 8)` | Type cast without changing bit representation |
| 95 | `0x54ed4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000106, 8), (unique, 0x1000029f, 8)` | Store value to memory address |
| 96 | `0x54ed4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021e, 8), (const, 0x0, 4)` | Store value to memory address |
| 97 | `0x54ed4c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x54ed4c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x54ed4c` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0x92cce0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x54ed4c` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x54ed4c` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x54ed4c` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(register, 0x4098, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x54ed4c` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(register, 0x4098, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x54ed4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000226, 8), (const, 0x0, 1)` | Store value to memory address |
| 105 | `0x54ed4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a7, 8), (const, 0xc801, 3)` | Store value to memory address |
| 106 | `0x54ed4c` | **CAST** | `(unique, 0x1000029f, 8)` | `(unique, 0x10000036, 8)` | Type cast without changing bit representation |
| 107 | `0x54ed4c` | **CAST** | `(unique, 0x100002a7, 8)` | `(unique, 0x1000022e, 8)` | Type cast without changing bit representation |
| 108 | `0x54ed50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002af, 8), (register, 0x4040, 8)` | Store value to memory address |
| 109 | `0x54ed50` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x54ed50` | **PTRADD** | `(unique, 0x10000116, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x54ed50` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000116, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x54ed50` | **CAST** | `(unique, 0x100002af, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 113 | `0x54ed54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023e, 8), (register, 0x5008, 4)` | Store value to memory address |
| 114 | `0x54ed54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012e, 8), (register, 0x5000, 8)` | Store value to memory address |
| 115 | `0x54ed54` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x54ed54` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x54ed54` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x54ed54` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x54ed54` | **SUBPIECE** | `(register, 0x5008, 4)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 120 | `0x54ed54` | **SUBPIECE** | `(register, 0x500c, 1)` | `(unique, 0x10000266, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 121 | `0x54ed54` | **SUBPIECE** | `(register, 0x500d, 3)` | `(unique, 0x1000026e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 122 | `0x54ed54` | **PTRADD** | `(unique, 0x10000236, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x54ed54` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0x10000236, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x54ed54` | **PTRADD** | `(unique, 0x10000246, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x54ed54` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(unique, 0x10000246, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x54ed54` | **PTRADD** | `(unique, 0x10000256, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x54ed54` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(unique, 0x10000256, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x54ed54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024e, 8), (unique, 0x100002c7, 1)` | Store value to memory address |
| 129 | `0x54ed54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c8, 8), (register, 0x500d, 3)` | Store value to memory address |
| 130 | `0x54ed54` | **INT_RIGHT** | `(unique, 0x10000266, 8)` | `(unique, 0x100002b7, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 131 | `0x54ed54` | **INT_RIGHT** | `(unique, 0x1000026e, 8)` | `(unique, 0x100002bf, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 132 | `0x54ed54` | **CAST** | `(unique, 0x100002b7, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 133 | `0x54ed54` | **CAST** | `(unique, 0x100002bf, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 134 | `0x54ed54` | **CAST** | `(unique, 0x100002c7, 1)` | `(register, 0x500c, 1)` | Type cast without changing bit representation |
| 135 | `0x54ed54` | **CAST** | `(unique, 0x100002c8, 8)` | `(unique, 0x1000025e, 8)` | Type cast without changing bit representation |
| 136 | `0x54ed58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d0, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 137 | `0x54ed58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 138 | `0x54ed58` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x54ed58` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x54ed58` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x54ed58` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x54ed58` | **PTRADD** | `(unique, 0x10000156, 8)` | `(register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x54ed58` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0x10000156, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x54ed58` | **INT_ADD** | `(unique, 0x100002e0, 8)` | `(unique, 0x100002d8, 8), (const, 0x4, 8)` | Integer addition |
| 145 | `0x54ed58` | **CAST** | `(unique, 0x100002d0, 8)` | `(unique, 0x1000014e, 8)` | Type cast without changing bit representation |
| 146 | `0x54ed58` | **CAST** | `(unique, 0x100002d8, 8)` | `(unique, 0x1000015e, 8)` | Type cast without changing bit representation |
| 147 | `0x54ed58` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100002e0, 8)` | Type cast without changing bit representation |
| 148 | `0x54ed5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e8, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 149 | `0x54ed5c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x54ed5c` | **PTRADD** | `(unique, 0x1000016e, 8)` | `(register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x54ed5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000016e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x54ed5c` | **CAST** | `(unique, 0x100002e8, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 153 | `0x54ed60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 154 | `0x54ed60` | **CBRANCH** | `` | `(ram, 0x54ed6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 155 | `0x54ed68` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4040, 8), (unique, 0x100002f0, 8)` | Direct function call |
| 156 | `0x54ed68` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x54ed68` | **CAST** | `(unique, 0x100002f0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 158 | `0x54ed6c` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x54ed74` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 160 | `0x54ed7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017e, 8), (unique, 0x100002f8, 8)` | Store value to memory address |
| 161 | `0x54ed7c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x54ed7c` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(const, 0x0, 8), (const, 0x92e678, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x54ed7c` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x54ed7c` | **CAST** | `(unique, 0x100002f8, 8)` | `(unique, 0x1000003e, 8)` | Type cast without changing bit representation |
| 165 | `0x54ed88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 166 | `0x54ed88` | **COPY** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |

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
| uVar10 | (register, 0x5008, 8) | ? | — | 216 | 541 | 325 |
| pCVar8 | (register, 0x4098, 8) | ? | — | 192 | 525 | 333 |
| pCVar8 | (register, 0x4098, 8) | ? | — | 364 | 533 | 169 |
| pCVar8 | (register, 0x4098, 8) | ? | — | 213 | 364 | 151 |
| pp_Var9 | (register, 0x5000, 8) | ? | — | 217 | 220 | 3 |
| this_00 | (register, 0x4040, 8) | ? | — | 131 | 188 | 57 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 34 | 383 | 349 |
| iVar7 | (unique, 0x48000, 4) | ? | — | 27 | 382 | 355 |
| iVar7 | (register, 0x4050, 4) | ? | — | 34 | 382 | 348 |
| iVar7 | (register, 0x4050, 4) | ? | — | 382 | 510 | 128 |
| iVar7 | (register, 0x4050, 4) | ? | — | 383 | 384 | 1 |
| bVar5 | (unique, 0x4a300, 1) | ? | — | 93 | 109 | 16 |
| bVar5 | (unique, 0x4b700, 1) | ? | — | 69 | 532 | 463 |
| pCVar6 | (unique, 0x10000276, 8) | ? | — | 452 | 531 | 79 |
| RVar3 | (unique, 0x48000, 4) | ? | — | 143 | 180 | 37 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 133 | 183 | 50 |
| bVar4 | (unique, 0x10000031, 1) | ? | — | 58 | 424 | 366 |
| bVar4 | (unique, 0x10000032, 1) | ? | — | 423 | 424 | 1 |
| bVar4 | (unique, 0x10000033, 1) | ? | — | 424 | 425 | 1 |
| bVar4 | (unique, 0x10000034, 1) | ? | — | 423 | 426 | 3 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 24 | 42 | 18 |
| RVar2 | (unique, 0x47c00, 4) | ? | — | 140 | 178 | 38 |
| this | (register, 0x4000, 8) | ? | — | 459 | 470 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventGunShotWhizzedBy * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CEventGunShotWhizzedBy * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar8 | (register, 0x4098, 8) | 0x54ed1c | PTRADD@0x54ed30, PTRSUB@0x54ed4c, PTRSUB@0x54ed4c, PTRSUB@0x54ed4c, PTRSUB@0x54ed4c, PT... |
| iVar7 | (register, 0x4050, 4) | 0x54ecb0 | INT_ADD@0x54ecb0 |
| iVar7 | (register, 0x4050, 4) | 0x54ecd0 | MULTIEQUAL@0x54ecb0, INT_SEXT@0x54ecd4, INT_SEXT@0x54ecd4 |
| bVar4 | (unique, 0x10000031, 1) | 0x54ecb0 | CBRANCH@0x54ecc4, MULTIEQUAL@0x54ecd0 |
| bVar4 | (unique, 0x10000032, 1) | 0x54ecd0 | MULTIEQUAL@0x54ecb0 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 81

## Decompiler AST

Nodes: 345 | Edges: 344

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54ec90 | — |
| block_1 | BlockNode | B1 | 0x54ecb0 | — |
| block_2 | BlockNode | B2 | 0x54ecc0 | — |
| block_3 | BlockNode | B3 | 0x54ed18 | — |
| block_4 | BlockNode | B4 | 0x54ecc8 | — |
| block_5 | BlockNode | B5 | 0x54ecd0 | — |
| block_6 | BlockNode | B6 | 0x54ece0 | — |
| block_7 | BlockNode | B7 | 0x54ed1c | — |
| block_8 | BlockNode | B8 | 0x54ed64 | — |
| block_9 | BlockNode | B9 | 0x54ed6c | — |
| stmt_0 | StmtNode | assignment | 0x54ec90 | 0 |
| expr_1 | ExprNode | (unique, 0x10000276, 8) (ram, 0xcc3bf0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54eca4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000034, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | load | 0x54ecac | 2 |
| expr_5 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x54ecac | 3 |
| expr_7 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54ecac | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (ram, 0xcc3bf0, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54ecac | 5 |
| expr_11 | ExprNode | (unique, 0x47f00, 8) (ram, 0xcc3bf0, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54ecb0 | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x54ecb0 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 4) (unique, 0x48000, 4), (register, 0x4050, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x54ecb0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000031, 1) (unique, 0x10000034, 1), (unique, 0x10000032, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x54ecb0 | 9 |
| expr_19 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54ecb4 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_22 | StmtNode | store | 0x54ecb8 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x54ecb8 | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x30, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x54ecb8 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000276, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x54ecbc | 14 |
| expr_29 | ExprNode | None (ram, 0x54ecd0, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | store | 0x54ecc0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x54ecc0 | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x35, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x54ecc0 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000276, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x54ecc4 | 18 |
| expr_37 | ExprNode | None (ram, 0x54ed18, 1), (unique, 0x10000031, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x54ecc8 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x54eccc | 20 |
| expr_41 | ExprNode | (unique, 0x10000033, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | load | 0x54ecd0 | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54ecd0 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 4) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x54ecd0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000032, 1) (unique, 0x10000031, 1), (unique, 0x10000033, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x54ecd0 | 24 |
| expr_49 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54ecd0 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000276, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54ecd4 | 26 |
| expr_53 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x54ecd4 | 27 |
| expr_55 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x54ecd8 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | load | 0x54ecd8 | 29 |
| expr_59 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54ecdc | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000027e, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x54ecdc | 31 |
| expr_63 | ExprNode | None (ram, 0x54ecb0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x54ecdc | 32 |
| expr_65 | ExprNode | (unique, 0x1000027e, 1) (unique, 0x4b700, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x54ece0 | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x54ece4 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_70 | StmtNode | store | 0x54ece4 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x54ece4 | 36 |
| expr_73 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x53, 4) | — | — |
| stmt_74 | StmtNode | load | 0x54ece8 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x54ece8 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000276, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x54ecec | 39 |
| expr_79 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x54ecec | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000276, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x54ecec | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x54ecec | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x54ecf0 | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | load | 0x54ecf0 | 44 |
| expr_89 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x54ecf4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000029, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x54ecfc | 46 |
| expr_93 | ExprNode | (unique, 0x10000026, 1) (unique, 0x10000029, 1), (const, 0x7f, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x54ecfc | 47 |
| expr_95 | ExprNode | (unique, 0x10000025, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x54ecfc | 48 |
| expr_97 | ExprNode | (unique, 0x74900, 1) (unique, 0x10000025, 1), (unique, 0x10000026, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x54ed00 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_100 | StmtNode | store | 0x54ed00 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x54ed00 | 51 |
| expr_103 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x75, 4) | — | — |
| stmt_104 | StmtNode | load | 0x54ed04 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000007e, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x54ed04 | 53 |
| expr_107 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x10000276, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x54ed08 | 54 |
| expr_109 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x54ed08 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x54ed08 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000276, 8), (const, 0x14, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x54ed10 | 57 |
| expr_115 | ExprNode | (unique, 0x1000027f, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_116 | StmtNode | assignment | 0x54ed10 | 58 |
| expr_117 | ExprNode | (register, 0x4098, 8) (unique, 0x1000027f, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x54ed14 | 59 |
| expr_119 | ExprNode | None (ram, 0x54ed1c, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x54ed18 | 60 |
| expr_121 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x54ed1c | 61 |
| expr_123 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x54ed1c | 62 |
| expr_125 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_126 | StmtNode | load | 0x54ed20 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x54ed20 | 64 |
| expr_129 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x54ed20 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008e, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | load | 0x54ed24 | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x54ed24 | 67 |
| expr_135 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x54ed24 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009e, 8), (const, 0x38, 8) | — | — |
| stmt_138 | StmtNode | load | 0x54ed28 | 69 |
| expr_139 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000287, 8) | — | — |
| stmt_140 | StmtNode | load | 0x54ed28 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1000028f, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x54ed28 | 71 |
| expr_143 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x54ed28 | 72 |
| expr_145 | ExprNode | (unique, 0x100000be, 8) (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x54ed28 | 73 |
| expr_147 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x54ed28 | 74 |
| expr_149 | ExprNode | (unique, 0xc400, 8) (unique, 0x100000ae, 8), (const, 0x20, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x54ed28 | 75 |
| expr_151 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x100000c6, 8), (const, 0x20, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x54ed28 | 76 |
| expr_153 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x100001a6, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x54ed28 | 77 |
| expr_155 | ExprNode | (unique, 0x10000009, 8) (unique, 0x100001d6, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x54ed28 | 78 |
| expr_157 | ExprNode | (unique, 0x10000287, 8) (unique, 0x10000009, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x54ed28 | 79 |
| expr_159 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x100000be, 8) | — | — |
| stmt_160 | StmtNode | load | 0x54ed2c | 80 |
| expr_161 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_162 | StmtNode | load | 0x54ed2c | 81 |
| expr_163 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x54ed2c | 82 |
| expr_165 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x54ed2c | 83 |
| expr_167 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x54ed2c | 84 |
| expr_169 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x100000d6, 8), (const, 0x2c, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x54ed2c | 85 |
| expr_171 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x100000e6, 8), (const, 0x2c, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x54ed2c | 86 |
| expr_173 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x54ed2c | 87 |
| expr_175 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x100001c6, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x54ed2c | 88 |
| expr_177 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001e6, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x54ed2c | 89 |
| expr_179 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100001f6, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | store | 0x54ed30 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000297, 8), (const, 0xffff, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x54ed30 | 91 |
| expr_183 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x95, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x54ed30 | 92 |
| expr_185 | ExprNode | (unique, 0xbe00, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x54ed30 | 93 |
| expr_187 | ExprNode | (unique, 0x100000fe, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x54ed30 | 94 |
| expr_189 | ExprNode | (unique, 0x10000297, 8) (unique, 0x100000fe, 8) | — | — |
| stmt_190 | StmtNode | store | 0x54ed4c | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000106, 8), (unique, 0x1000029f, 8) | — | — |
| stmt_192 | StmtNode | store | 0x54ed4c | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021e, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x54ed4c | 97 |
| expr_195 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa7, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x54ed4c | 98 |
| expr_197 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa9, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x54ed4c | 99 |
| expr_199 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0x92cce0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x54ed4c | 100 |
| expr_201 | ExprNode | (unique, 0x10000106, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x54ed4c | 101 |
| expr_203 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x54ed4c | 102 |
| expr_205 | ExprNode | (unique, 0x10000226, 8) (register, 0x4098, 8), (const, 0xc, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x54ed4c | 103 |
| expr_207 | ExprNode | (unique, 0x1000022e, 8) (register, 0x4098, 8), (const, 0xd, 8) | — | — |
| stmt_208 | StmtNode | store | 0x54ed4c | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000226, 8), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | store | 0x54ed4c | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a7, 8), (const, 0xc801, 3) | — | — |
| stmt_212 | StmtNode | assignment | 0x54ed4c | 106 |
| expr_213 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x10000036, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x54ed4c | 107 |
| expr_215 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x1000022e, 8) | — | — |
| stmt_216 | StmtNode | store | 0x54ed50 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002af, 8), (register, 0x4040, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x54ed50 | 109 |
| expr_219 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xac, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x54ed50 | 110 |
| expr_221 | ExprNode | (unique, 0x10000116, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x54ed50 | 111 |
| expr_223 | ExprNode | (register, 0x4008, 8) (unique, 0x10000116, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x54ed50 | 112 |
| expr_225 | ExprNode | (unique, 0x100002af, 8) (register, 0x4008, 8) | — | — |
| stmt_226 | StmtNode | store | 0x54ed54 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023e, 8), (register, 0x5008, 4) | — | — |
| stmt_228 | StmtNode | store | 0x54ed54 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012e, 8), (register, 0x5000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x54ed54 | 115 |
| expr_231 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xdb, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x54ed54 | 116 |
| expr_233 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xdc, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x54ed54 | 117 |
| expr_235 | ExprNode | (unique, 0xc400, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x54ed54 | 118 |
| expr_237 | ExprNode | (unique, 0x1000012e, 8) (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x54ed54 | 119 |
| expr_239 | ExprNode | (register, 0x5008, 4) (register, 0x5008, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x54ed54 | 120 |
| expr_241 | ExprNode | (register, 0x500c, 1) (unique, 0x10000266, 8), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x54ed54 | 121 |
| expr_243 | ExprNode | (register, 0x500d, 3) (unique, 0x1000026e, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x54ed54 | 122 |
| expr_245 | ExprNode | (unique, 0x10000236, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x54ed54 | 123 |
| expr_247 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x10000236, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x54ed54 | 124 |
| expr_249 | ExprNode | (unique, 0x10000246, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x54ed54 | 125 |
| expr_251 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x10000246, 8), (const, 0xc, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x54ed54 | 126 |
| expr_253 | ExprNode | (unique, 0x10000256, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x54ed54 | 127 |
| expr_255 | ExprNode | (unique, 0x1000025e, 8) (unique, 0x10000256, 8), (const, 0xd, 8) | — | — |
| stmt_256 | StmtNode | store | 0x54ed54 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024e, 8), (unique, 0x100002c7, 1) | — | — |
| stmt_258 | StmtNode | store | 0x54ed54 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c8, 8), (register, 0x500d, 3) | — | — |
| stmt_260 | StmtNode | assignment | 0x54ed54 | 130 |
| expr_261 | ExprNode | (unique, 0x10000266, 8) (unique, 0x100002b7, 8), (const, 0x20, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x54ed54 | 131 |
| expr_263 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x100002bf, 8), (const, 0x28, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x54ed54 | 132 |
| expr_265 | ExprNode | (unique, 0x100002b7, 8) (register, 0x5008, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x54ed54 | 133 |
| expr_267 | ExprNode | (unique, 0x100002bf, 8) (register, 0x5008, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x54ed54 | 134 |
| expr_269 | ExprNode | (unique, 0x100002c7, 1) (register, 0x500c, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x54ed54 | 135 |
| expr_271 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x1000025e, 8) | — | — |
| stmt_272 | StmtNode | store | 0x54ed58 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d0, 8), (unique, 0x47c00, 4) | — | — |
| stmt_274 | StmtNode | store | 0x54ed58 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x54ed58 | 138 |
| expr_277 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xb2, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x54ed58 | 139 |
| expr_279 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xb4, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x54ed58 | 140 |
| expr_281 | ExprNode | (unique, 0xef00, 8) (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x54ed58 | 141 |
| expr_283 | ExprNode | (unique, 0x1000014e, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x54ed58 | 142 |
| expr_285 | ExprNode | (unique, 0x10000156, 8) (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x54ed58 | 143 |
| expr_287 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x10000156, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x54ed58 | 144 |
| expr_289 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x100002d8, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x54ed58 | 145 |
| expr_291 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x1000014e, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x54ed58 | 146 |
| expr_293 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x1000015e, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x54ed58 | 147 |
| expr_295 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100002e0, 8) | — | — |
| stmt_296 | StmtNode | store | 0x54ed5c | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e8, 8), (unique, 0x4a100, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x54ed5c | 149 |
| expr_299 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xb7, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x54ed5c | 150 |
| expr_301 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x54ed5c | 151 |
| expr_303 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000016e, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x54ed5c | 152 |
| expr_305 | ExprNode | (unique, 0x100002e8, 8) (unique, 0xbc00, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x54ed60 | 153 |
| expr_307 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x54ed60 | 154 |
| expr_309 | ExprNode | None (ram, 0x54ed6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_310 | StmtNode | call | 0x54ed68 | 155 |
| expr_311 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4040, 8), (unique, 0x100002f0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x54ed68 | 156 |
| expr_313 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xbc, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x54ed68 | 157 |
| expr_315 | ExprNode | (unique, 0x100002f0, 8) (register, 0x4008, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x54ed6c | 158 |
| expr_317 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x54ed74 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_320 | StmtNode | store | 0x54ed7c | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017e, 8), (unique, 0x100002f8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x54ed7c | 161 |
| expr_323 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xc9, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x54ed7c | 162 |
| expr_325 | ExprNode | (unique, 0x1000003e, 8) (const, 0x0, 8), (const, 0x92e678, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x54ed7c | 163 |
| expr_327 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x54ed7c | 164 |
| expr_329 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x1000003e, 8) | — | — |
| stmt_330 | StmtNode | return | 0x54ed88 | 165 |
| expr_331 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x54ed88 | 166 |
| expr_333 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54ec90 | (unique, 0x10000276, 8) = copy((ram, 0xcc3bf0, 8)) | (unique, 0x10000276, 8) | (ram, 0xcc3bf0, 8) | inferred |
| 1 | 0x54eca4 | (unique, 0x10000034, 1) = copy((const, 0x0, 1)) | (unique, 0x10000034, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x54ecac | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x54ecac | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 4 | 0x54ecac | (unique, 0xef00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcc3bf0, 8), (const, 0x10, 8) | inferred |
| 5 | 0x54ecac | (unique, 0x47f00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xcc3bf0, 8), (const, 0x14, 8) | inferred |
| 6 | 0x54ecb0 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 7 | 0x54ecb0 | (register, 0x4050, 4) = phi((unique, 0x48000, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x48000, 4), (register, 0x4050, 4) | inferred |
| 8 | 0x54ecb0 | (unique, 0x10000031, 1) = phi((unique, 0x10000034, 1), (unique, 0x10000032, 1)) | (unique, 0x10000031, 1) | (unique, 0x10000034, 1), (unique, 0x10000032, 1) | inferred |
| 9 | 0x54ecb0 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 10 | 0x54ecb4 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 11 | 0x54ecb8 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 12 | 0x54ecb8 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x30, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x30, 4) | inferred |
| 13 | 0x54ecb8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000276, 8), (const, 0x14, 8) | inferred |
| 14 | 0x54ecbc | if ((register, 0x108, 1)) goto (ram, 0x54ecd0, 1) |  | (ram, 0x54ecd0, 1), (register, 0x108, 1) | inferred |
| 15 | 0x54ecc0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 16 | 0x54ecc0 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x35, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x35, 4) | inferred |
| 17 | 0x54ecc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000276, 8), (const, 0x14, 8) | inferred |
| 18 | 0x54ecc4 | if ((unique, 0x10000031, 1)) goto (ram, 0x54ed18, 1) |  | (ram, 0x54ed18, 1), (unique, 0x10000031, 1) | inferred |
| 19 | 0x54ecc8 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x54eccc | (unique, 0x10000033, 1) = copy((const, 0x1, 1)) | (unique, 0x10000033, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x54ecd0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x54ecd0 | (register, 0x4050, 4) = phi((unique, 0x22f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4) | inferred |
| 23 | 0x54ecd0 | (unique, 0x10000032, 1) = phi((unique, 0x10000031, 1), (unique, 0x10000033, 1)) | (unique, 0x10000032, 1) | (unique, 0x10000031, 1), (unique, 0x10000033, 1) | inferred |
| 24 | 0x54ecd0 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 25 | 0x54ecd0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000276, 8), (const, 0x8, 8) | inferred |
| 26 | 0x54ecd4 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 27 | 0x54ecd4 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 28 | 0x54ecd8 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 29 | 0x54ecd8 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x54ecdc | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000027e, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000027e, 1) | inferred |
| 31 | 0x54ecdc | if ((unique, 0x30c00, 1)) goto (ram, 0x54ecb0, 1) |  | (ram, 0x54ecb0, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x54ecdc | (unique, 0x1000027e, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000027e, 1) | (unique, 0x4b700, 1) | inferred |
| 33 | 0x54ece0 | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 34 | 0x54ece4 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 35 | 0x54ece4 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 36 | 0x54ece4 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x53, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x53, 4) | inferred |
| 37 | 0x54ece8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x54ece8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000276, 8), (const, 0x8, 8) | inferred |
| 39 | 0x54ecec | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x54ecec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000276, 8), (const, 0x14, 8) | inferred |
| 41 | 0x54ecec | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 42 | 0x54ecec | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 43 | 0x54ecf0 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 44 | 0x54ecf0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x54ecf4 | (unique, 0x10000029, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x10000029, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 46 | 0x54ecfc | (unique, 0x10000026, 1) = int_and((unique, 0x10000029, 1), (const, 0x7f, 1)) | (unique, 0x10000026, 1) | (unique, 0x10000029, 1), (const, 0x7f, 1) | inferred |
| 47 | 0x54ecfc | (unique, 0x10000025, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x10000025, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 48 | 0x54ecfc | (unique, 0x74900, 1) = int_or((unique, 0x10000025, 1), (unique, 0x10000026, 1)) | (unique, 0x74900, 1) | (unique, 0x10000025, 1), (unique, 0x10000026, 1) | inferred |
| 49 | 0x54ed00 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 50 | 0x54ed00 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 51 | 0x54ed00 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x75, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x75, 4) | inferred |
| 52 | 0x54ed04 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000007e, 8) | exact |
| 53 | 0x54ed04 | (unique, 0x1000007e, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (unique, 0x10000276, 8), (const, 0x0, 8) | inferred |
| 54 | 0x54ed08 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x54ed08 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 56 | 0x54ed08 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000276, 8), (const, 0x14, 8) | inferred |
| 57 | 0x54ed10 | (unique, 0x1000027f, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0x1000027f, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 58 | 0x54ed10 | (register, 0x4098, 8) = cast((unique, 0x1000027f, 8)) | (register, 0x4098, 8) | (unique, 0x1000027f, 8) | inferred |
| 59 | 0x54ed14 | branch((ram, 0x54ed1c, 1)) |  | (ram, 0x54ed1c, 1) | inferred |
| 60 | 0x54ed18 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x54ed1c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 62 | 0x54ed1c | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 63 | 0x54ed20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x54ed20 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x54ed20 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008e, 8), (const, 0x18, 8) | inferred |
| 66 | 0x54ed24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 67 | 0x54ed24 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x54ed24 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009e, 8), (const, 0x38, 8) | inferred |
| 69 | 0x54ed28 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000287, 8) | exact |
| 70 | 0x54ed28 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1000028f, 8) | exact |
| 71 | 0x54ed28 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x54ed28 | (unique, 0x100000be, 8) = ptrsub((unique, 0xc400, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (unique, 0xc400, 8), (const, 0x0, 8) | inferred |
| 73 | 0x54ed28 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x54ed28 | (unique, 0xc400, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x20, 8)) | (unique, 0xc400, 8) | (unique, 0x100000ae, 8), (const, 0x20, 8) | inferred |
| 75 | 0x54ed28 | (unique, 0x100001a6, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x20, 8)) | (unique, 0x100001a6, 8) | (unique, 0x100000c6, 8), (const, 0x20, 8) | inferred |
| 76 | 0x54ed28 | (unique, 0x100001d6, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (unique, 0x100001a6, 8), (const, 0x0, 8) | inferred |
| 77 | 0x54ed28 | (unique, 0x10000009, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x8, 8)) | (unique, 0x10000009, 8) | (unique, 0x100001d6, 8), (const, 0x8, 8) | inferred |
| 78 | 0x54ed28 | (unique, 0x10000287, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000287, 8) | (unique, 0x10000009, 8) | inferred |
| 79 | 0x54ed28 | (unique, 0x1000028f, 8) = cast((unique, 0x100000be, 8)) | (unique, 0x1000028f, 8) | (unique, 0x100000be, 8) | inferred |
| 80 | 0x54ed2c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 81 | 0x54ed2c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 82 | 0x54ed2c | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x54ed2c | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x54ed2c | (unique, 0x100001b6, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x2c, 8)) | (unique, 0x100001b6, 8) | (unique, 0x100000d6, 8), (const, 0x2c, 8) | inferred |
| 85 | 0x54ed2c | (unique, 0x100001c6, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x2c, 8)) | (unique, 0x100001c6, 8) | (unique, 0x100000e6, 8), (const, 0x2c, 8) | inferred |
| 86 | 0x54ed2c | (unique, 0x100001e6, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 87 | 0x54ed2c | (unique, 0x100001f6, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (unique, 0x100001c6, 8), (const, 0x0, 8) | inferred |
| 88 | 0x54ed2c | (unique, 0xef00, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001e6, 8), (const, 0x4, 8) | inferred |
| 89 | 0x54ed2c | (unique, 0x47f00, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x8, 8)) | (unique, 0x47f00, 8) | (unique, 0x100001f6, 8), (const, 0x8, 8) | inferred |
| 90 | 0x54ed30 | *((unique, 0x10000297, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000297, 8), (const, 0xffff, 2) | exact |
| 91 | 0x54ed30 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x95, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x95, 4) | inferred |
| 92 | 0x54ed30 | (unique, 0xbe00, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 93 | 0x54ed30 | (unique, 0x100000fe, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 94 | 0x54ed30 | (unique, 0x10000297, 8) = cast((unique, 0x100000fe, 8)) | (unique, 0x10000297, 8) | (unique, 0x100000fe, 8) | inferred |
| 95 | 0x54ed4c | *((unique, 0x10000106, 8)) = (unique, 0x1000029f, 8) |  | (const, 0x1b1, 4), (unique, 0x10000106, 8), (unique, 0x1000029f, 8) | exact |
| 96 | 0x54ed4c | *((unique, 0x1000021e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000021e, 8), (const, 0x0, 4) | exact |
| 97 | 0x54ed4c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa7, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa7, 4) | inferred |
| 98 | 0x54ed4c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa9, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa9, 4) | inferred |
| 99 | 0x54ed4c | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0x92cce0, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0x92cce0, 8) | inferred |
| 100 | 0x54ed4c | (unique, 0x10000106, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 101 | 0x54ed4c | (unique, 0x1000021e, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0x1000021e, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 102 | 0x54ed4c | (unique, 0x10000226, 8) = ptrsub((register, 0x4098, 8), (const, 0xc, 8)) | (unique, 0x10000226, 8) | (register, 0x4098, 8), (const, 0xc, 8) | inferred |
| 103 | 0x54ed4c | (unique, 0x1000022e, 8) = ptrsub((register, 0x4098, 8), (const, 0xd, 8)) | (unique, 0x1000022e, 8) | (register, 0x4098, 8), (const, 0xd, 8) | inferred |
| 104 | 0x54ed4c | *((unique, 0x10000226, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000226, 8), (const, 0x0, 1) | exact |
| 105 | 0x54ed4c | *((unique, 0x100002a7, 8)) = (const, 0xc801, 3) |  | (const, 0x1b1, 4), (unique, 0x100002a7, 8), (const, 0xc801, 3) | exact |
| 106 | 0x54ed4c | (unique, 0x1000029f, 8) = cast((unique, 0x10000036, 8)) | (unique, 0x1000029f, 8) | (unique, 0x10000036, 8) | inferred |
| 107 | 0x54ed4c | (unique, 0x100002a7, 8) = cast((unique, 0x1000022e, 8)) | (unique, 0x100002a7, 8) | (unique, 0x1000022e, 8) | inferred |
| 108 | 0x54ed50 | *((unique, 0x100002af, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100002af, 8), (register, 0x4040, 8) | exact |
| 109 | 0x54ed50 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xac, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xac, 4) | inferred |
| 110 | 0x54ed50 | (unique, 0x10000116, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000116, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 111 | 0x54ed50 | (register, 0x4008, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x10000116, 8), (const, 0x8, 8) | inferred |
| 112 | 0x54ed50 | (unique, 0x100002af, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002af, 8) | (register, 0x4008, 8) | inferred |
| 113 | 0x54ed54 | *((unique, 0x1000023e, 8)) = (register, 0x5008, 4) |  | (const, 0x1b1, 4), (unique, 0x1000023e, 8), (register, 0x5008, 4) | exact |
| 114 | 0x54ed54 | *((unique, 0x1000012e, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000012e, 8), (register, 0x5000, 8) | exact |
| 115 | 0x54ed54 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xdb, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xdb, 4) | inferred |
| 116 | 0x54ed54 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xdc, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xdc, 4) | inferred |
| 117 | 0x54ed54 | (unique, 0xc400, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc400, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 118 | 0x54ed54 | (unique, 0x1000012e, 8) = ptrsub((unique, 0xc400, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (unique, 0xc400, 8), (const, 0x0, 8) | inferred |
| 119 | 0x54ed54 | (register, 0x5008, 4) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (register, 0x5008, 4) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 120 | 0x54ed54 | (register, 0x500c, 1) = subpiece((unique, 0x10000266, 8), (const, 0x0, 4)) | (register, 0x500c, 1) | (unique, 0x10000266, 8), (const, 0x0, 4) | inferred |
| 121 | 0x54ed54 | (register, 0x500d, 3) = subpiece((unique, 0x1000026e, 8), (const, 0x0, 4)) | (register, 0x500d, 3) | (unique, 0x1000026e, 8), (const, 0x0, 4) | inferred |
| 122 | 0x54ed54 | (unique, 0x10000236, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000236, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 123 | 0x54ed54 | (unique, 0x1000023e, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x8, 8)) | (unique, 0x1000023e, 8) | (unique, 0x10000236, 8), (const, 0x8, 8) | inferred |
| 124 | 0x54ed54 | (unique, 0x10000246, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000246, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 125 | 0x54ed54 | (unique, 0x1000024e, 8) = ptrsub((unique, 0x10000246, 8), (const, 0xc, 8)) | (unique, 0x1000024e, 8) | (unique, 0x10000246, 8), (const, 0xc, 8) | inferred |
| 126 | 0x54ed54 | (unique, 0x10000256, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000256, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 127 | 0x54ed54 | (unique, 0x1000025e, 8) = ptrsub((unique, 0x10000256, 8), (const, 0xd, 8)) | (unique, 0x1000025e, 8) | (unique, 0x10000256, 8), (const, 0xd, 8) | inferred |
| 128 | 0x54ed54 | *((unique, 0x1000024e, 8)) = (unique, 0x100002c7, 1) |  | (const, 0x1b1, 4), (unique, 0x1000024e, 8), (unique, 0x100002c7, 1) | exact |
| 129 | 0x54ed54 | *((unique, 0x100002c8, 8)) = (register, 0x500d, 3) |  | (const, 0x1b1, 4), (unique, 0x100002c8, 8), (register, 0x500d, 3) | exact |
| 130 | 0x54ed54 | (unique, 0x10000266, 8) = int_right((unique, 0x100002b7, 8), (const, 0x20, 4)) | (unique, 0x10000266, 8) | (unique, 0x100002b7, 8), (const, 0x20, 4) | inferred |
| 131 | 0x54ed54 | (unique, 0x1000026e, 8) = int_right((unique, 0x100002bf, 8), (const, 0x28, 4)) | (unique, 0x1000026e, 8) | (unique, 0x100002bf, 8), (const, 0x28, 4) | inferred |
| 132 | 0x54ed54 | (unique, 0x100002b7, 8) = cast((register, 0x5008, 8)) | (unique, 0x100002b7, 8) | (register, 0x5008, 8) | inferred |
| 133 | 0x54ed54 | (unique, 0x100002bf, 8) = cast((register, 0x5008, 8)) | (unique, 0x100002bf, 8) | (register, 0x5008, 8) | inferred |
| 134 | 0x54ed54 | (unique, 0x100002c7, 1) = cast((register, 0x500c, 1)) | (unique, 0x100002c7, 1) | (register, 0x500c, 1) | inferred |
| 135 | 0x54ed54 | (unique, 0x100002c8, 8) = cast((unique, 0x1000025e, 8)) | (unique, 0x100002c8, 8) | (unique, 0x1000025e, 8) | inferred |
| 136 | 0x54ed58 | *((unique, 0x100002d0, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d0, 8), (unique, 0x47c00, 4) | exact |
| 137 | 0x54ed58 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 138 | 0x54ed58 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xb2, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xb2, 4) | inferred |
| 139 | 0x54ed58 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xb4, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xb4, 4) | inferred |
| 140 | 0x54ed58 | (unique, 0xef00, 8) = ptradd((register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 141 | 0x54ed58 | (unique, 0x1000014e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 142 | 0x54ed58 | (unique, 0x10000156, 8) = ptradd((register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000156, 8) | (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 143 | 0x54ed58 | (unique, 0x1000015e, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (unique, 0x10000156, 8), (const, 0x0, 8) | inferred |
| 144 | 0x54ed58 | (unique, 0x100002e0, 8) = (unique, 0x100002d8, 8) + (const, 0x4, 8) | (unique, 0x100002e0, 8) | (unique, 0x100002d8, 8), (const, 0x4, 8) | exact |
| 145 | 0x54ed58 | (unique, 0x100002d0, 8) = cast((unique, 0x1000014e, 8)) | (unique, 0x100002d0, 8) | (unique, 0x1000014e, 8) | inferred |
| 146 | 0x54ed58 | (unique, 0x100002d8, 8) = cast((unique, 0x1000015e, 8)) | (unique, 0x100002d8, 8) | (unique, 0x1000015e, 8) | inferred |
| 147 | 0x54ed58 | (unique, 0x73e00, 8) = cast((unique, 0x100002e0, 8)) | (unique, 0x73e00, 8) | (unique, 0x100002e0, 8) | inferred |
| 148 | 0x54ed5c | *((unique, 0x100002e8, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x100002e8, 8), (unique, 0x4a100, 1) | exact |
| 149 | 0x54ed5c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xb7, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xb7, 4) | inferred |
| 150 | 0x54ed5c | (unique, 0x1000016e, 8) = ptradd((register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000016e, 8) | (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 151 | 0x54ed5c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000016e, 8), (const, 0x8, 8) | inferred |
| 152 | 0x54ed5c | (unique, 0x100002e8, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100002e8, 8) | (unique, 0xbc00, 8) | inferred |
| 153 | 0x54ed60 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 154 | 0x54ed60 | if ((unique, 0x31600, 1)) goto (ram, 0x54ed6c, 1) |  | (ram, 0x54ed6c, 1), (unique, 0x31600, 1) | inferred |
| 155 | 0x54ed68 | (ram, 0x325aa0, 8)((register, 0x4040, 8), (unique, 0x100002f0, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4040, 8), (unique, 0x100002f0, 8) | inferred |
| 156 | 0x54ed68 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xbc, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xbc, 4) | inferred |
| 157 | 0x54ed68 | (unique, 0x100002f0, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002f0, 8) | (register, 0x4008, 8) | inferred |
| 158 | 0x54ed6c | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 159 | 0x54ed74 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 160 | 0x54ed7c | *((unique, 0x1000017e, 8)) = (unique, 0x100002f8, 8) |  | (const, 0x1b1, 4), (unique, 0x1000017e, 8), (unique, 0x100002f8, 8) | exact |
| 161 | 0x54ed7c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xc9, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xc9, 4) | inferred |
| 162 | 0x54ed7c | (unique, 0x1000003e, 8) = ptrsub((const, 0x0, 8), (const, 0x92e678, 8)) | (unique, 0x1000003e, 8) | (const, 0x0, 8), (const, 0x92e678, 8) | inferred |
| 163 | 0x54ed7c | (unique, 0x1000017e, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 164 | 0x54ed7c | (unique, 0x100002f8, 8) = cast((unique, 0x1000003e, 8)) | (unique, 0x100002f8, 8) | (unique, 0x1000003e, 8) | inferred |
| 165 | 0x54ed88 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 166 | 0x54ed88 | (ram, 0xcc3bf0, 8) = copy((ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x54ec90\n0x54ecac"]
    BB1["Block 1\n0x54ecb0\n0x54ecbc"]
    BB2["Block 2\n0x54ecc0\n0x54ecc4"]
    BB3["Block 3\n0x54ed18\n0x54ed18"]
    BB4["Block 4\n0x54ecc8\n0x54eccc"]
    BB5["Block 5\n0x54ecd0\n0x54ecdc"]
    BB6["Block 6\n0x54ece0\n0x54ed14"]
    BB7["Block 7\n0x54ed1c\n0x54ed60"]
    BB8["Block 8\n0x54ed64\n0x54ed68"]
    BB9["Block 9\n0x54ed6c\n0x54ed88"]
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
| 0 | 0x54ec90 | 0x54ecac | 0 | 1 |
| 1 | 0x54ecb0 | 0x54ecbc | 2 | 2 |
| 2 | 0x54ecc0 | 0x54ecc4 | 1 | 2 |
| 3 | 0x54ed18 | 0x54ed18 | 1 | 1 |
| 4 | 0x54ecc8 | 0x54eccc | 1 | 1 |
| 5 | 0x54ecd0 | 0x54ecdc | 2 | 2 |
| 6 | 0x54ece0 | 0x54ed14 | 1 | 1 |
| 7 | 0x54ed1c | 0x54ed60 | 2 | 2 |
| 8 | 0x54ed64 | 0x54ed68 | 1 | 1 |
| 9 | 0x54ed6c | 0x54ed88 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x54ec90\n0x54ecaf"]
    BB1["Block 1\n0x54ecb0\n0x54ecbf"]
    BB2["Block 2\n0x54ecc0\n0x54ecc7"]
    BB3["Block 3\n0x54ecc8\n0x54eccf"]
    BB4["Block 4\n0x54ecd0\n0x54ecdf"]
    BB5["Block 5\n0x54ece0\n0x54ed17"]
    BB6["Block 6\n0x54ed18\n0x54ed1b"]
    BB7["Block 7\n0x54ed1c\n0x54ed63"]
    BB8["Block 8\n0x54ed64\n0x54ed6b"]
    BB9["Block 9\n0x54ed6c\n0x54ed8b"]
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
| 0 | 0x54ec90 | 0x54ecaf | 8 |
| 1 | 0x54ecb0 | 0x54ecbf | 4 |
| 2 | 0x54ecc0 | 0x54ecc7 | 2 |
| 3 | 0x54ecc8 | 0x54eccf | 2 |
| 4 | 0x54ecd0 | 0x54ecdf | 4 |
| 5 | 0x54ece0 | 0x54ed17 | 14 |
| 6 | 0x54ed18 | 0x54ed1b | 1 |
| 7 | 0x54ed1c | 0x54ed63 | 18 |
| 8 | 0x54ed64 | 0x54ed6b | 2 |
| 9 | 0x54ed6c | 0x54ed8b | 8 |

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
| parameter | this | CEventGunShotWhizzedBy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000297, 8) |
| global_write | addr: (unique, 0x10000106, 8) |
| global_write | addr: (unique, 0x1000021e, 8) |
| global_write | addr: (unique, 0x10000226, 8) |
| global_write | addr: (unique, 0x100002a7, 8) |
| global_write | addr: (unique, 0x100002af, 8) |
| global_write | addr: (unique, 0x1000023e, 8) |
| global_write | addr: (unique, 0x1000012e, 8) |
| global_write | addr: (unique, 0x1000024e, 8) |
| global_write | addr: (unique, 0x100002c8, 8) |
| global_write | addr: (unique, 0x100002d0, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100002e8, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x1000017e, 8) |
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
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x54ed68` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875070` | — | — | INDIRECTION | No | Yes |
| `0x8c2028` | — | — | DATA | No | Yes |
| `0x92e700` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventGunShotWhizzedBy::CloneEditable | CEventGunShotWhizzedBy | WRITE | Yes | Yes |

## Class Context: `CEventGunShotWhizzedBy`

```mermaid
classDiagram
    class CEventGunShotWhizzedBy {
        CEventGunShot super_CEventGunShot
        CEventGunShotWhizzedBy()
        CEventGunShotWhizzedBy()
        virtual ~CEventGunShotWhizzedBy()
        virtual AffectsPed()
        virtual GetEventType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e668`
