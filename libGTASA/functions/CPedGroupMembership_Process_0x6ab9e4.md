# Function: `Process`

> **Qualified Name:** `CPedGroupMembership::Process`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ab9e4` |
| **Signature** | `void Process(CPedGroupMembership * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroupMembership` |
| **Class** | `CPedGroupMembership` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 112 |
| **Body Range** | `0x6ab9e4` .. `0x6abba3` |

## Function Metadata

**Comment:**

PedGroup.cpp:320
DWARF DIE: dafb06
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Process(CPedGroupMembership * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ab9e4
 * Qualified namespace: CPedGroupMembership
 * Class / struct (namespace): CPedGroupMembership
 * Signature: void Process(CPedGroupMembership * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: RemoveMember @ 0x6aafac | CPedGroupMembership
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: AppointNewLeader @ 0x6abba4 | CPedGroupMembership
 * TYPE: CPedGroupMembership * | CPedGroupMembership
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 * TYPE: long | long
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:320
   DWARF DIE: dafb06
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Process(CPedGroupMembership * this) */

void __thiscall CPedGroupMembership::Process(CPedGroupMembership *this)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  CPed *pCVar4;
  CPed *pCVar5;
  CMatrix *pCVar6;
  CMatrix *pCVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  float fVar12;
  undefined8 uVar13;
  
                    /* Unresolved local var: int i@[???] */
  if ((this->m_pMembers[0] != (CPed *)0x0) && (bVar3 = CPed::IsAlive(this->m_pMembers[0]), !bVar3))
  {
    RemoveMember(this,0);
  }
  if ((this->m_pMembers[1] != (CPed *)0x0) && (bVar3 = CPed::IsAlive(this->m_pMembers[1]), !bVar3))
  {
    RemoveMember(this,1);
  }
  if ((this->m_pMembers[2] != (CPed *)0x0) && (bVar3 = CPed::IsAlive(this->m_pMembers[2]), !bVar3))
  {
    RemoveMember(this,2);
  }
  if ((this->m_pMembers[3] != (CPed *)0x0) && (bVar3 = CPed::IsAlive(this->m_pMembers[3]), !bVar3))
  {
    RemoveMember(this,3);
  }
  if ((this->m_pMembers[4] != (CPed *)0x0) && (bVar3 = CPed::IsAlive(this->m_pMembers[4]), !bVar3))
  {
    RemoveMember(this,4);
  }
  if ((this->m_pMembers[5] != (CPed *)0x0) && (bVar3 = CPed::IsAlive(this->m_pMembers[5]), !bVar3))
  {
    RemoveMember(this,5);
  }
  if ((this->m_pMembers[6] != (CPed *)0x0) && (bVar3 = CPed::IsAlive(this->m_pMembers[6]), !bVar3))
  {
    RemoveMember(this,6);
  }
  if (this->m_pMembers[7] != (CPed *)0x0) {
    bVar3 = CPed::IsAlive(this->m_pMembers[7]);
    if ((!bVar3) && (bVar3 = CPed::IsPlayer(this->m_pMembers[7]), !bVar3)) {
      RemoveMember(this,7);
    }
    if (this->m_pMembers[7] != (CPed *)0x0) goto LAB_006abaf8;
  }
  AppointNewLeader(this);
  if (this->m_pMembers[7] == (CPed *)0x0) {
    return;
  }
LAB_006abaf8:
  lVar8 = 1;
  do {
                    /* Begin: lexical_block_2
                       Unresolved local var: CPed * pFollower@[???] */
    pCVar4 = this->m_pMembers[lVar8 + -1];
    if ((pCVar4 != (CPed *)0x0) && (((byte)(pCVar4->m_nPedFlags).field_0x9 >> 6 & 1) == 0)) {
                    /* Begin: lexical_block_2_0
                       Unresolved local var: float f2@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar6 = (pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar5 = this->m_pMembers[7];
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar7 = (pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar6 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar6->tx;
      }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      uVar11 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
      pCVar2 = &(pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar7 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar7->tx;
      }
      uVar13 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
      fVar9 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
      fVar10 = (float)uVar11 - (float)uVar13;
      fVar12 = (float)((ulong)uVar11 >> 0x20) - (float)((ulong)uVar13 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      if ((this->m_fMaxSeparation * this->m_fMaxSeparation <
           fVar10 * fVar10 + fVar9 * fVar9 + fVar12 * fVar12) &&
         ((pCVar4->super_CPhysical).super_CEntity.m_areaCode ==
          (pCVar5->super_CPhysical).super_CEntity.m_areaCode)) {
        RemoveMember(this,(int)lVar8 + -1);
      }
    }
    lVar8 = lVar8 + 1;
  } while (lVar8 != 8);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ab9f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6ab9f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ab9f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6ab9f8` | **CBRANCH** | `` | `(ram, 0x6aba10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6ab9fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x6aba00` | **CBRANCH** | `` | `(ram, 0x6aba10, 1), (unique, 0x100000d4, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6aba00` | **BOOL_NEGATE** | `(unique, 0x100000d4, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 7 | `0x6aba0c` | **CALL** | `` | `(ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 8 | `0x6aba10` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x6aba10` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6aba10` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000f5, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6aba14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x6aba14` | **CBRANCH** | `` | `(ram, 0x6aba2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6aba18` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x6aba1c` | **CBRANCH** | `` | `(ram, 0x6aba2c, 1), (unique, 0x100000d6, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6aba1c` | **BOOL_NEGATE** | `(unique, 0x100000d6, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 16 | `0x6aba28` | **CALL** | `` | `(ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 17 | `0x6aba2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x6aba2c` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6aba2c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000105, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6aba30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x6aba30` | **CBRANCH** | `` | `(ram, 0x6aba48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6aba34` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x6aba38` | **CBRANCH** | `` | `(ram, 0x6aba48, 1), (unique, 0x100000d8, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6aba38` | **BOOL_NEGATE** | `(unique, 0x100000d8, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 25 | `0x6aba44` | **CALL** | `` | `(ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 26 | `0x6aba48` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x6aba48` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6aba48` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000115, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x6aba4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x6aba4c` | **CBRANCH** | `` | `(ram, 0x6aba64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6aba50` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 32 | `0x6aba54` | **CBRANCH** | `` | `(ram, 0x6aba64, 1), (unique, 0x100000da, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6aba54` | **BOOL_NEGATE** | `(unique, 0x100000da, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 34 | `0x6aba60` | **CALL** | `` | `(ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x3, 4)` | Direct function call |
| 35 | `0x6aba64` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x6aba64` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6aba64` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000125, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x6aba68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x6aba68` | **CBRANCH** | `` | `(ram, 0x6aba80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6aba6c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 41 | `0x6aba70` | **CBRANCH** | `` | `(ram, 0x6aba80, 1), (unique, 0x100000dc, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6aba70` | **BOOL_NEGATE** | `(unique, 0x100000dc, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 43 | `0x6aba7c` | **CALL** | `` | `(ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 44 | `0x6aba80` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x6aba80` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6aba80` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000135, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x6aba84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x6aba84` | **CBRANCH** | `` | `(ram, 0x6aba9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6aba88` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 50 | `0x6aba8c` | **CBRANCH** | `` | `(ram, 0x6aba9c, 1), (unique, 0x100000de, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6aba8c` | **BOOL_NEGATE** | `(unique, 0x100000de, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 52 | `0x6aba98` | **CALL** | `` | `(ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x5, 4)` | Direct function call |
| 53 | `0x6aba9c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x6aba9c` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6aba9c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000145, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x6abaa0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x6abaa0` | **CBRANCH** | `` | `(ram, 0x6abab8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x6abaa4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 59 | `0x6abaa8` | **CBRANCH** | `` | `(ram, 0x6abab8, 1), (unique, 0x100000e0, 1)` | Conditional branch based on boolean condition |
| 60 | `0x6abaa8` | **BOOL_NEGATE** | `(unique, 0x100000e0, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 61 | `0x6abab4` | **CALL** | `` | `(ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x6, 4)` | Direct function call |
| 62 | `0x6abab8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x6abab8` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6abab8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000155, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x6ababc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 66 | `0x6ababc` | **CBRANCH** | `` | `(ram, 0x6abae8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 67 | `0x6abac0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 68 | `0x6abac4` | **CBRANCH** | `` | `(ram, 0x6abae0, 1), (unique, 0x100000e1, 1)` | Conditional branch based on boolean condition |
| 69 | `0x6abac4` | **BOOL_NEGATE** | `(unique, 0x100000e1, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 70 | `0x6abac8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x6abac8` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6abac8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000165, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x6abacc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 74 | `0x6abad0` | **CBRANCH** | `` | `(ram, 0x6abae0, 1), (unique, 0x100000e2, 1)` | Conditional branch based on boolean condition |
| 75 | `0x6abad0` | **BOOL_NEGATE** | `(unique, 0x100000e2, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 76 | `0x6abadc` | **CALL** | `` | `(ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x7, 4)` | Direct function call |
| 77 | `0x6abae0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x6abae0` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6abae0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000175, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x6abae4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 81 | `0x6abae4` | **CBRANCH** | `` | `(ram, 0x6abaf8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 82 | `0x6abaec` | **CALL** | `` | `(ram, 0x6abba4, 8), (register, 0x4000, 8)` | Direct function call |
| 83 | `0x6abaf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x6abaf0` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6abaf0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000185, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x6abaf4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 87 | `0x6abaf4` | **CBRANCH** | `` | `(ram, 0x6abb98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 88 | `0x6abaf8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 89 | `0x6abafc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 90 | `0x6abafc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x6abafc` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6abafc` | **INT_ADD** | `(unique, 0x1000026d, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 93 | `0x6abafc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000019d, 8), (unique, 0x1000026d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x6abb00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 95 | `0x6abb00` | **CBRANCH** | `` | `(ram, 0x6abb8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 96 | `0x6abb04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 97 | `0x6abb04` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6abb04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002cd, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6abb08` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000d2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 100 | `0x6abb08` | **CBRANCH** | `` | `(ram, 0x6abb8c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 101 | `0x6abb08` | **INT_RIGHT** | `(unique, 0x100000d1, 1)` | `(unique, 0x1000043f, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 102 | `0x6abb08` | **INT_AND** | `(unique, 0x100000d2, 1)` | `(unique, 0x100000d1, 1), (const, 0x1, 1)` | Bitwise AND |
| 103 | `0x6abb08` | **CAST** | `(unique, 0x1000043f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 104 | `0x6abb0c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x6abb0c` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6abb0c` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(unique, 0x100002dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6abb0c` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(unique, 0x1000036d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6abb0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003c5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6abb10` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x6abb10` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6abb10` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001ad, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x6abb14` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6abb14` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(unique, 0x100002ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6abb14` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(unique, 0x1000037d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6abb14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6abb18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6abb1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 118 | `0x6abb20` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x6abb20` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6abb20` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(unique, 0x100001bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6abb20` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(unique, 0x10000285, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6abb20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000305, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6abb24` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x6abb24` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000042f, 8), (unique, 0x10000437, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x6abb24` | **COPY** | `(unique, 0x1000042f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 126 | `0x6abb24` | **COPY** | `(unique, 0x10000437, 8)` | `(unique, 0x10000440, 8)` | Direct copy/assignment of a value |
| 127 | `0x6abb24` | **CAST** | `(unique, 0x10000440, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 128 | `0x6abb28` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6abb28` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(unique, 0x100001cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6abb28` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(unique, 0x10000295, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6abb28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000315, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6abb2c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003e5, 8)` | Load value from memory address |
| 133 | `0x6abb2c` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6abb2c` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(unique, 0x10000325, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6abb2c` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(unique, 0x1000039d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6abb30` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000448, 8)` | Load value from memory address |
| 137 | `0x6abb30` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6abb30` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(unique, 0x1000032d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6abb30` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100003a5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6abb30` | **CAST** | `(unique, 0x10000448, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 141 | `0x6abb34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6abb38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 143 | `0x6abb3c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 144 | `0x6abb3c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000041f, 8), (unique, 0x10000427, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x6abb3c` | **COPY** | `(unique, 0x1000041f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 146 | `0x6abb3c` | **COPY** | `(unique, 0x10000427, 8)` | `(unique, 0x10000450, 8)` | Direct copy/assignment of a value |
| 147 | `0x6abb3c` | **CAST** | `(unique, 0x10000450, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 148 | `0x6abb40` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000033d, 8)` | Load value from memory address |
| 149 | `0x6abb40` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6abb40` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(unique, 0x100001ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6abb40` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(unique, 0x100002a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6abb44` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000458, 8)` | Load value from memory address |
| 153 | `0x6abb44` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6abb44` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(unique, 0x100001f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6abb44` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100002ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6abb44` | **CAST** | `(unique, 0x10000458, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 157 | `0x6abb48` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 158 | `0x6abb4c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 159 | `0x6abb4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6abb50` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 161 | `0x6abb50` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 162 | `0x6abb50` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 163 | `0x6abb50` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x1000040f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 164 | `0x6abb50` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 165 | `0x6abb50` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000417, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 166 | `0x6abb50` | **INT_RIGHT** | `(unique, 0x1000040f, 8)` | `(unique, 0x10000460, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 167 | `0x6abb50` | **INT_RIGHT** | `(unique, 0x10000417, 8)` | `(unique, 0x10000468, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 168 | `0x6abb50` | **CAST** | `(unique, 0x10000460, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 169 | `0x6abb50` | **CAST** | `(unique, 0x10000468, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 170 | `0x6abb54` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 171 | `0x6abb54` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 172 | `0x6abb58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 173 | `0x6abb58` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 174 | `0x6abb60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 175 | `0x6abb64` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 176 | `0x6abb6c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 177 | `0x6abb6c` | **CBRANCH** | `` | `(ram, 0x6abb8c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 178 | `0x6abb70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 179 | `0x6abb70` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x6abb70` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(unique, 0x1000034d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x6abb70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003b5, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x6abb74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 183 | `0x6abb74` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6abb74` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(unique, 0x1000020d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6abb74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002bd, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6abb78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 187 | `0x6abb7c` | **CBRANCH** | `` | `(ram, 0x6abb8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 188 | `0x6abb80` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 189 | `0x6abb80` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 190 | `0x6abb88` | **CALL** | `` | `(ram, 0x6aafac, 8), (register, 0x4000, 8), (unique, 0x78c00, 4)` | Direct function call |
| 191 | `0x6abb8c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 192 | `0x6abb90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer inequality comparison (!=) |
| 193 | `0x6abb94` | **CBRANCH** | `` | `(ram, 0x6abafc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 194 | `0x6abba0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 195 | `0x6abba0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 35 | 2003 | 1968 |
| bVar3 | (register, 0x4000, 1) | ? | — | 25 | 1941 | 1916 |
| bVar3 | (register, 0x4000, 1) | ? | — | 41 | 1943 | 1902 |
| bVar3 | (register, 0x4000, 1) | ? | — | 56 | 1945 | 1889 |
| bVar3 | (register, 0x4000, 1) | ? | — | 71 | 1947 | 1876 |
| bVar3 | (register, 0x4000, 1) | ? | — | 88 | 1949 | 1861 |
| bVar3 | (register, 0x4000, 1) | ? | — | 103 | 1951 | 1848 |
| bVar3 | (register, 0x4000, 1) | ? | — | 118 | 1953 | 1835 |
| bVar3 | (register, 0x4000, 1) | ? | — | 135 | 1954 | 1819 |
| bVar3 | (register, 0x4000, 1) | ? | — | 144 | 1955 | 1811 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 532 | 2001 | 1469 |
| pCVar2 | (unique, 0x1000041f, 8) | ? | — | 532 | 2073 | 1541 |
| pCVar2 | (unique, 0x10000427, 8) | ? | — | 532 | 2074 | 1542 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 534 | 2040 | 1506 |
| pCVar1 | (unique, 0x1000042f, 8) | ? | — | 534 | 2075 | 1541 |
| pCVar1 | (unique, 0x10000437, 8) | ? | — | 534 | 2076 | 1542 |
| pCVar7 | (register, 0x4050, 8) | ? | — | 212 | 1999 | 1787 |
| pCVar6 | (register, 0x4050, 8) | ? | — | 184 | 2034 | 1850 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 186 | 2004 | 1818 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 172 | 2044 | 1872 |
| uVar11 | (register, 0x5020, 8) | ? | — | 231 | 2082 | 1851 |
| fVar10 | (register, 0x5020, 4) | ? | — | 278 | 283 | 5 |
| fVar9 | (register, 0x5000, 4) | ? | — | 267 | 288 | 21 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 345 | 1167 | 822 |
| lVar8 | (register, 0x40a0, 8) | ? | — | 345 | 2016 | 1671 |
| lVar8 | (register, 0x40a0, 8) | ? | — | 167 | 1167 | 1000 |
| uVar13 | (register, 0x5060, 8) | ? | — | 263 | 2083 | 1820 |
| fVar12 | (register, 0x5024, 4) | ? | — | 279 | 284 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedGroupMembership * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x6abb3c | PTRSUB@0x6abb40, PTRSUB@0x6abb44 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6abb24 | PTRSUB@0x6abb2c, PTRSUB@0x6abb30 |
| lVar8 | (register, 0x40a0, 8) | 0x6abafc | INT_ADD@0x6abafc, SUBPIECE@0x6abb80, INT_ADD@0x6abb8c |

### SSA Def-Use Graph

Nodes: 28 | Edges: 96

## Decompiler AST

Nodes: 433 | Edges: 432

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ab9e4 | — |
| block_1 | BlockNode | B1 | 0x6ab9fc | — |
| block_2 | BlockNode | B2 | 0x6aba04 | — |
| block_3 | BlockNode | B3 | 0x6aba10 | — |
| block_4 | BlockNode | B4 | 0x6aba18 | — |
| block_5 | BlockNode | B5 | 0x6aba20 | — |
| block_6 | BlockNode | B6 | 0x6aba2c | — |
| block_7 | BlockNode | B7 | 0x6aba34 | — |
| block_8 | BlockNode | B8 | 0x6aba3c | — |
| block_9 | BlockNode | B9 | 0x6aba48 | — |
| block_10 | BlockNode | B10 | 0x6aba50 | — |
| block_11 | BlockNode | B11 | 0x6aba58 | — |
| block_12 | BlockNode | B12 | 0x6aba64 | — |
| block_13 | BlockNode | B13 | 0x6aba6c | — |
| block_14 | BlockNode | B14 | 0x6aba74 | — |
| block_15 | BlockNode | B15 | 0x6aba80 | — |
| block_16 | BlockNode | B16 | 0x6aba88 | — |
| block_17 | BlockNode | B17 | 0x6aba90 | — |
| block_18 | BlockNode | B18 | 0x6aba9c | — |
| block_19 | BlockNode | B19 | 0x6abaa4 | — |
| block_20 | BlockNode | B20 | 0x6abaac | — |
| block_21 | BlockNode | B21 | 0x6abab8 | — |
| block_22 | BlockNode | B22 | 0x6abac0 | — |
| block_23 | BlockNode | B23 | 0x6abac8 | — |
| block_24 | BlockNode | B24 | 0x6abad4 | — |
| block_25 | BlockNode | B25 | 0x6abae0 | — |
| block_26 | BlockNode | B26 | 0x6abae8 | — |
| block_27 | BlockNode | B27 | 0x6abb98 | — |
| block_28 | BlockNode | B28 | 0x6abaf8 | — |
| block_29 | BlockNode | B29 | 0x6abafc | — |
| block_30 | BlockNode | B30 | 0x6abb04 | — |
| block_31 | BlockNode | B31 | 0x6abb0c | — |
| block_32 | BlockNode | B32 | 0x6abb24 | — |
| block_33 | BlockNode | B33 | 0x6abb24 | — |
| block_34 | BlockNode | B34 | 0x6abb3c | — |
| block_35 | BlockNode | B35 | 0x6abb3c | — |
| block_36 | BlockNode | B36 | 0x6abb70 | — |
| block_37 | BlockNode | B37 | 0x6abb80 | — |
| block_38 | BlockNode | B38 | 0x6abb8c | — |
| block_39 | BlockNode | B39 | 0x6abb98 | — |
| stmt_0 | StmtNode | load | 0x6ab9f4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ab9f4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ab9f8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6ab9f8 | 3 |
| expr_7 | ExprNode | None (ram, 0x6aba10, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6ab9fc | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6aba00 | 5 |
| expr_11 | ExprNode | None (ram, 0x6aba10, 1), (unique, 0x100000d4, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6aba00 | 6 |
| expr_13 | ExprNode | (unique, 0x100000d4, 1) (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | call | 0x6aba0c | 7 |
| expr_15 | ExprNode | None (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | load | 0x6aba10 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6aba10 | 9 |
| expr_19 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6aba10 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f5, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6aba14 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6aba14 | 12 |
| expr_25 | ExprNode | None (ram, 0x6aba2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | call | 0x6aba18 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x6aba1c | 14 |
| expr_29 | ExprNode | None (ram, 0x6aba2c, 1), (unique, 0x100000d6, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6aba1c | 15 |
| expr_31 | ExprNode | (unique, 0x100000d6, 1) (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | call | 0x6aba28 | 16 |
| expr_33 | ExprNode | None (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | load | 0x6aba2c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6aba2c | 18 |
| expr_37 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6aba2c | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000105, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6aba30 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x6aba30 | 21 |
| expr_43 | ExprNode | None (ram, 0x6aba48, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | call | 0x6aba34 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x6aba38 | 23 |
| expr_47 | ExprNode | None (ram, 0x6aba48, 1), (unique, 0x100000d8, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6aba38 | 24 |
| expr_49 | ExprNode | (unique, 0x100000d8, 1) (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | call | 0x6aba44 | 25 |
| expr_51 | ExprNode | None (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_52 | StmtNode | load | 0x6aba48 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6aba48 | 27 |
| expr_55 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6aba48 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000115, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6aba4c | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x6aba4c | 30 |
| expr_61 | ExprNode | None (ram, 0x6aba64, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | call | 0x6aba50 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x6aba54 | 32 |
| expr_65 | ExprNode | None (ram, 0x6aba64, 1), (unique, 0x100000da, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6aba54 | 33 |
| expr_67 | ExprNode | (unique, 0x100000da, 1) (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | call | 0x6aba60 | 34 |
| expr_69 | ExprNode | None (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x3, 4) | — | — |
| stmt_70 | StmtNode | load | 0x6aba64 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6aba64 | 36 |
| expr_73 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6aba64 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000125, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6aba68 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x6aba68 | 39 |
| expr_79 | ExprNode | None (ram, 0x6aba80, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | call | 0x6aba6c | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x6aba70 | 41 |
| expr_83 | ExprNode | None (ram, 0x6aba80, 1), (unique, 0x100000dc, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6aba70 | 42 |
| expr_85 | ExprNode | (unique, 0x100000dc, 1) (register, 0x4000, 1) | — | — |
| stmt_86 | StmtNode | call | 0x6aba7c | 43 |
| expr_87 | ExprNode | None (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_88 | StmtNode | load | 0x6aba80 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6aba80 | 45 |
| expr_91 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6aba80 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000135, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6aba84 | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x6aba84 | 48 |
| expr_97 | ExprNode | None (ram, 0x6aba9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | call | 0x6aba88 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x6aba8c | 50 |
| expr_101 | ExprNode | None (ram, 0x6aba9c, 1), (unique, 0x100000de, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6aba8c | 51 |
| expr_103 | ExprNode | (unique, 0x100000de, 1) (register, 0x4000, 1) | — | — |
| stmt_104 | StmtNode | call | 0x6aba98 | 52 |
| expr_105 | ExprNode | None (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x5, 4) | — | — |
| stmt_106 | StmtNode | load | 0x6aba9c | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6aba9c | 54 |
| expr_109 | ExprNode | (unique, 0x10000145, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6aba9c | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000145, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6abaa0 | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x6abaa0 | 57 |
| expr_115 | ExprNode | None (ram, 0x6abab8, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | call | 0x6abaa4 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x6abaa8 | 59 |
| expr_119 | ExprNode | None (ram, 0x6abab8, 1), (unique, 0x100000e0, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6abaa8 | 60 |
| expr_121 | ExprNode | (unique, 0x100000e0, 1) (register, 0x4000, 1) | — | — |
| stmt_122 | StmtNode | call | 0x6abab4 | 61 |
| expr_123 | ExprNode | None (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x6, 4) | — | — |
| stmt_124 | StmtNode | load | 0x6abab8 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6abab8 | 63 |
| expr_127 | ExprNode | (unique, 0x10000155, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6abab8 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000155, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ababc | 65 |
| expr_131 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x6ababc | 66 |
| expr_133 | ExprNode | None (ram, 0x6abae8, 1), (unique, 0x31600, 1) | — | — |
| stmt_134 | StmtNode | call | 0x6abac0 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x6abac4 | 68 |
| expr_137 | ExprNode | None (ram, 0x6abae0, 1), (unique, 0x100000e1, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x6abac4 | 69 |
| expr_139 | ExprNode | (unique, 0x100000e1, 1) (register, 0x4000, 1) | — | — |
| stmt_140 | StmtNode | load | 0x6abac8 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6abac8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000165, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6abac8 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000165, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | call | 0x6abacc | 73 |
| expr_147 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x6abad0 | 74 |
| expr_149 | ExprNode | None (ram, 0x6abae0, 1), (unique, 0x100000e2, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x6abad0 | 75 |
| expr_151 | ExprNode | (unique, 0x100000e2, 1) (register, 0x4000, 1) | — | — |
| stmt_152 | StmtNode | call | 0x6abadc | 76 |
| expr_153 | ExprNode | None (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x7, 4) | — | — |
| stmt_154 | StmtNode | load | 0x6abae0 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6abae0 | 78 |
| expr_157 | ExprNode | (unique, 0x10000175, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6abae0 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000175, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6abae4 | 80 |
| expr_161 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x6abae4 | 81 |
| expr_163 | ExprNode | None (ram, 0x6abaf8, 1), (unique, 0x31400, 1) | — | — |
| stmt_164 | StmtNode | call | 0x6abaec | 82 |
| expr_165 | ExprNode | None (ram, 0x6abba4, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | load | 0x6abaf0 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6abaf0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000185, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6abaf0 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000185, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6abaf4 | 86 |
| expr_173 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x6abaf4 | 87 |
| expr_175 | ExprNode | None (ram, 0x6abb98, 1), (unique, 0x31600, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x6abaf8 | 88 |
| expr_177 | ExprNode | (register, 0x40a0, 8) (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | load | 0x6abafc | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6abafc | 90 |
| expr_181 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6abafc | 91 |
| expr_183 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6abafc | 92 |
| expr_185 | ExprNode | (unique, 0x1000026d, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6abafc | 93 |
| expr_187 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000019d, 8), (unique, 0x1000026d, 8), (const,... | — | — |
| stmt_188 | StmtNode | assignment | 0x6abb00 | 94 |
| expr_189 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x6abb00 | 95 |
| expr_191 | ExprNode | None (ram, 0x6abb8c, 1), (unique, 0x31600, 1) | — | — |
| stmt_192 | StmtNode | load | 0x6abb04 | 96 |
| expr_193 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6abb04 | 97 |
| expr_195 | ExprNode | (unique, 0x100002cd, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6abb04 | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002cd, 8), (const, 0x9, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6abb08 | 99 |
| expr_199 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000d2, 1), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | branch | 0x6abb08 | 100 |
| expr_201 | ExprNode | None (ram, 0x6abb8c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x6abb08 | 101 |
| expr_203 | ExprNode | (unique, 0x100000d1, 1) (unique, 0x1000043f, 1), (const, 0x6, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6abb08 | 102 |
| expr_205 | ExprNode | (unique, 0x100000d2, 1) (unique, 0x100000d1, 1), (const, 0x1, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x6abb08 | 103 |
| expr_207 | ExprNode | (unique, 0x1000043f, 1) (unique, 0x4a100, 1) | — | — |
| stmt_208 | StmtNode | load | 0x6abb0c | 104 |
| expr_209 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6abb0c | 105 |
| expr_211 | ExprNode | (unique, 0x100002dd, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6abb0c | 106 |
| expr_213 | ExprNode | (unique, 0x1000036d, 8) (unique, 0x100002dd, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6abb0c | 107 |
| expr_215 | ExprNode | (unique, 0x100003c5, 8) (unique, 0x1000036d, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6abb0c | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003c5, 8), (const, 0x18, 8) | — | — |
| stmt_218 | StmtNode | load | 0x6abb10 | 109 |
| expr_219 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6abb10 | 110 |
| expr_221 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6abb10 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ad, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6abb14 | 112 |
| expr_225 | ExprNode | (unique, 0x100002ed, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6abb14 | 113 |
| expr_227 | ExprNode | (unique, 0x1000037d, 8) (unique, 0x100002ed, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6abb14 | 114 |
| expr_229 | ExprNode | (unique, 0x100003d5, 8) (unique, 0x1000037d, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6abb14 | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003d5, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6abb18 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6abb1c | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | load | 0x6abb20 | 118 |
| expr_237 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6abb20 | 119 |
| expr_239 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6abb20 | 120 |
| expr_241 | ExprNode | (unique, 0x10000285, 8) (unique, 0x100001bd, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6abb20 | 121 |
| expr_243 | ExprNode | (unique, 0x10000305, 8) (unique, 0x10000285, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6abb20 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000305, 8), (const, 0x18, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x6abb24 | 123 |
| expr_247 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x6abb24 | 124 |
| expr_249 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000042f, 8), (unique, 0x10000437, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6abb24 | 125 |
| expr_251 | ExprNode | (unique, 0x1000042f, 8) (unique, 0x23700, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6abb24 | 126 |
| expr_253 | ExprNode | (unique, 0x10000437, 8) (unique, 0x10000440, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6abb24 | 127 |
| expr_255 | ExprNode | (unique, 0x10000440, 8) (unique, 0x23700, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6abb28 | 128 |
| expr_257 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6abb28 | 129 |
| expr_259 | ExprNode | (unique, 0x10000295, 8) (unique, 0x100001cd, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6abb28 | 130 |
| expr_261 | ExprNode | (unique, 0x10000315, 8) (unique, 0x10000295, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6abb28 | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000315, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | load | 0x6abb2c | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003e5, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6abb2c | 133 |
| expr_267 | ExprNode | (unique, 0x10000325, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6abb2c | 134 |
| expr_269 | ExprNode | (unique, 0x1000039d, 8) (unique, 0x10000325, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6abb2c | 135 |
| expr_271 | ExprNode | (unique, 0x100003e5, 8) (unique, 0x1000039d, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | load | 0x6abb30 | 136 |
| expr_273 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x10000448, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6abb30 | 137 |
| expr_275 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6abb30 | 138 |
| expr_277 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x1000032d, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6abb30 | 139 |
| expr_279 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100003a5, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6abb30 | 140 |
| expr_281 | ExprNode | (unique, 0x10000448, 8) (unique, 0xcb00, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6abb34 | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6abb38 | 142 |
| expr_285 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x6abb3c | 143 |
| expr_287 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x6abb3c | 144 |
| expr_289 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000041f, 8), (unique, 0x10000427, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6abb3c | 145 |
| expr_291 | ExprNode | (unique, 0x1000041f, 8) (unique, 0x23700, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6abb3c | 146 |
| expr_293 | ExprNode | (unique, 0x10000427, 8) (unique, 0x10000450, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6abb3c | 147 |
| expr_295 | ExprNode | (unique, 0x10000450, 8) (unique, 0x23700, 8) | — | — |
| stmt_296 | StmtNode | load | 0x6abb40 | 148 |
| expr_297 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000033d, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6abb40 | 149 |
| expr_299 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6abb40 | 150 |
| expr_301 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x100001ed, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6abb40 | 151 |
| expr_303 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x100002a5, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | load | 0x6abb44 | 152 |
| expr_305 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x10000458, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6abb44 | 153 |
| expr_307 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6abb44 | 154 |
| expr_309 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x100001f5, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6abb44 | 155 |
| expr_311 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002ad, 8), (const, 0x4, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6abb44 | 156 |
| expr_313 | ExprNode | (unique, 0x10000458, 8) (unique, 0xcb00, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6abb48 | 157 |
| expr_315 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_316 | StmtNode | load | 0x6abb4c | 158 |
| expr_317 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6abb4c | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6abb50 | 160 |
| expr_321 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6abb50 | 161 |
| expr_323 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5064, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6abb50 | 162 |
| expr_325 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6abb50 | 163 |
| expr_327 | ExprNode | (register, 0x5024, 4) (unique, 0x1000040f, 8), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6abb50 | 164 |
| expr_329 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6abb50 | 165 |
| expr_331 | ExprNode | (register, 0x5064, 4) (unique, 0x10000417, 8), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6abb50 | 166 |
| expr_333 | ExprNode | (unique, 0x1000040f, 8) (unique, 0x10000460, 8), (const, 0x20, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6abb50 | 167 |
| expr_335 | ExprNode | (unique, 0x10000417, 8) (unique, 0x10000468, 8), (const, 0x20, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6abb50 | 168 |
| expr_337 | ExprNode | (unique, 0x10000460, 8) (register, 0x5020, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6abb50 | 169 |
| expr_339 | ExprNode | (unique, 0x10000468, 8) (register, 0x5060, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6abb54 | 170 |
| expr_341 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6abb54 | 171 |
| expr_343 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6abb58 | 172 |
| expr_345 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6abb58 | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6abb60 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6abb64 | 175 |
| expr_351 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6abb6c | 176 |
| expr_353 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x6abb6c | 177 |
| expr_355 | ExprNode | None (ram, 0x6abb8c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_356 | StmtNode | load | 0x6abb70 | 178 |
| expr_357 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6abb70 | 179 |
| expr_359 | ExprNode | (unique, 0x1000034d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6abb70 | 180 |
| expr_361 | ExprNode | (unique, 0x100003b5, 8) (unique, 0x1000034d, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6abb70 | 181 |
| expr_363 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003b5, 8), (const, 0x4b, 8) | — | — |
| stmt_364 | StmtNode | load | 0x6abb74 | 182 |
| expr_365 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6abb74 | 183 |
| expr_367 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6abb74 | 184 |
| expr_369 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x1000020d, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6abb74 | 185 |
| expr_371 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002bd, 8), (const, 0x4b, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6abb78 | 186 |
| expr_373 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_374 | StmtNode | branch | 0x6abb7c | 187 |
| expr_375 | ExprNode | None (ram, 0x6abb8c, 1), (register, 0x108, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x6abb80 | 188 |
| expr_377 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6abb80 | 189 |
| expr_379 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | call | 0x6abb88 | 190 |
| expr_381 | ExprNode | None (ram, 0x6aafac, 8), (register, 0x4000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6abb8c | 191 |
| expr_383 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6abb90 | 192 |
| expr_385 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x8, 8) | — | — |
| stmt_386 | StmtNode | branch | 0x6abb94 | 193 |
| expr_387 | ExprNode | None (ram, 0x6abafc, 1), (register, 0x108, 1) | — | — |
| stmt_388 | StmtNode | return | 0x6abba0 | 194 |
| expr_389 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | return | 0x6abba0 | 195 |
| expr_391 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ab9f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6ab9f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x6ab9f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6ab9f8 | if ((unique, 0x31600, 1)) goto (ram, 0x6aba10, 1) |  | (ram, 0x6aba10, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6ab9fc | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x6aba00 | if ((unique, 0x100000d4, 1)) goto (ram, 0x6aba10, 1) |  | (ram, 0x6aba10, 1), (unique, 0x100000d4, 1) | inferred |
| 6 | 0x6aba00 | (unique, 0x100000d4, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000d4, 1) | (register, 0x4000, 1) | inferred |
| 7 | 0x6aba0c | (ram, 0x6aafac, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 8 | 0x6aba10 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x6aba10 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 10 | 0x6aba10 | (unique, 0xc200, 8) = ptradd((unique, 0x100000f5, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f5, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6aba14 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6aba14 | if ((unique, 0x31600, 1)) goto (ram, 0x6aba2c, 1) |  | (ram, 0x6aba2c, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x6aba18 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x6aba1c | if ((unique, 0x100000d6, 1)) goto (ram, 0x6aba2c, 1) |  | (ram, 0x6aba2c, 1), (unique, 0x100000d6, 1) | inferred |
| 15 | 0x6aba1c | (unique, 0x100000d6, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000d6, 1) | (register, 0x4000, 1) | inferred |
| 16 | 0x6aba28 | (ram, 0x6aafac, 8)((register, 0x4000, 8), (const, 0x1, 4)) |  | (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 17 | 0x6aba2c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x6aba2c | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 19 | 0x6aba2c | (unique, 0xc200, 8) = ptradd((unique, 0x10000105, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000105, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6aba30 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6aba30 | if ((unique, 0x31600, 1)) goto (ram, 0x6aba48, 1) |  | (ram, 0x6aba48, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x6aba34 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x6aba38 | if ((unique, 0x100000d8, 1)) goto (ram, 0x6aba48, 1) |  | (ram, 0x6aba48, 1), (unique, 0x100000d8, 1) | inferred |
| 24 | 0x6aba38 | (unique, 0x100000d8, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000d8, 1) | (register, 0x4000, 1) | inferred |
| 25 | 0x6aba44 | (ram, 0x6aafac, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 26 | 0x6aba48 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x6aba48 | (unique, 0x10000115, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 28 | 0x6aba48 | (unique, 0xc200, 8) = ptradd((unique, 0x10000115, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000115, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 29 | 0x6aba4c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6aba4c | if ((unique, 0x31600, 1)) goto (ram, 0x6aba64, 1) |  | (ram, 0x6aba64, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x6aba50 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x6aba54 | if ((unique, 0x100000da, 1)) goto (ram, 0x6aba64, 1) |  | (ram, 0x6aba64, 1), (unique, 0x100000da, 1) | inferred |
| 33 | 0x6aba54 | (unique, 0x100000da, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000da, 1) | (register, 0x4000, 1) | inferred |
| 34 | 0x6aba60 | (ram, 0x6aafac, 8)((register, 0x4000, 8), (const, 0x3, 4)) |  | (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x3, 4) | inferred |
| 35 | 0x6aba64 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x6aba64 | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 37 | 0x6aba64 | (unique, 0xc200, 8) = ptradd((unique, 0x10000125, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000125, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 38 | 0x6aba68 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6aba68 | if ((unique, 0x31600, 1)) goto (ram, 0x6aba80, 1) |  | (ram, 0x6aba80, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x6aba6c | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x6aba70 | if ((unique, 0x100000dc, 1)) goto (ram, 0x6aba80, 1) |  | (ram, 0x6aba80, 1), (unique, 0x100000dc, 1) | inferred |
| 42 | 0x6aba70 | (unique, 0x100000dc, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000dc, 1) | (register, 0x4000, 1) | inferred |
| 43 | 0x6aba7c | (ram, 0x6aafac, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 44 | 0x6aba80 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x6aba80 | (unique, 0x10000135, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 46 | 0x6aba80 | (unique, 0xc200, 8) = ptradd((unique, 0x10000135, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000135, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 47 | 0x6aba84 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6aba84 | if ((unique, 0x31600, 1)) goto (ram, 0x6aba9c, 1) |  | (ram, 0x6aba9c, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x6aba88 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x6aba8c | if ((unique, 0x100000de, 1)) goto (ram, 0x6aba9c, 1) |  | (ram, 0x6aba9c, 1), (unique, 0x100000de, 1) | inferred |
| 51 | 0x6aba8c | (unique, 0x100000de, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000de, 1) | (register, 0x4000, 1) | inferred |
| 52 | 0x6aba98 | (ram, 0x6aafac, 8)((register, 0x4000, 8), (const, 0x5, 4)) |  | (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x5, 4) | inferred |
| 53 | 0x6aba9c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x6aba9c | (unique, 0x10000145, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000145, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 55 | 0x6aba9c | (unique, 0xc200, 8) = ptradd((unique, 0x10000145, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000145, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 56 | 0x6abaa0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6abaa0 | if ((unique, 0x31600, 1)) goto (ram, 0x6abab8, 1) |  | (ram, 0x6abab8, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x6abaa4 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x6abaa8 | if ((unique, 0x100000e0, 1)) goto (ram, 0x6abab8, 1) |  | (ram, 0x6abab8, 1), (unique, 0x100000e0, 1) | inferred |
| 60 | 0x6abaa8 | (unique, 0x100000e0, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000e0, 1) | (register, 0x4000, 1) | inferred |
| 61 | 0x6abab4 | (ram, 0x6aafac, 8)((register, 0x4000, 8), (const, 0x6, 4)) |  | (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x6, 4) | inferred |
| 62 | 0x6abab8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x6abab8 | (unique, 0x10000155, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000155, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 64 | 0x6abab8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000155, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000155, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 65 | 0x6ababc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6ababc | if ((unique, 0x31600, 1)) goto (ram, 0x6abae8, 1) |  | (ram, 0x6abae8, 1), (unique, 0x31600, 1) | inferred |
| 67 | 0x6abac0 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x6abac4 | if ((unique, 0x100000e1, 1)) goto (ram, 0x6abae0, 1) |  | (ram, 0x6abae0, 1), (unique, 0x100000e1, 1) | inferred |
| 69 | 0x6abac4 | (unique, 0x100000e1, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000e1, 1) | (register, 0x4000, 1) | inferred |
| 70 | 0x6abac8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x6abac8 | (unique, 0x10000165, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000165, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 72 | 0x6abac8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000165, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000165, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 73 | 0x6abacc | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x6abad0 | if ((unique, 0x100000e2, 1)) goto (ram, 0x6abae0, 1) |  | (ram, 0x6abae0, 1), (unique, 0x100000e2, 1) | inferred |
| 75 | 0x6abad0 | (unique, 0x100000e2, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000e2, 1) | (register, 0x4000, 1) | inferred |
| 76 | 0x6abadc | (ram, 0x6aafac, 8)((register, 0x4000, 8), (const, 0x7, 4)) |  | (ram, 0x6aafac, 8), (register, 0x4000, 8), (const, 0x7, 4) | inferred |
| 77 | 0x6abae0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x6abae0 | (unique, 0x10000175, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000175, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 79 | 0x6abae0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000175, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000175, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 80 | 0x6abae4 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 81 | 0x6abae4 | if ((unique, 0x31400, 1)) goto (ram, 0x6abaf8, 1) |  | (ram, 0x6abaf8, 1), (unique, 0x31400, 1) | inferred |
| 82 | 0x6abaec | (ram, 0x6abba4, 8)((register, 0x4000, 8)) |  | (ram, 0x6abba4, 8), (register, 0x4000, 8) | inferred |
| 83 | 0x6abaf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x6abaf0 | (unique, 0x10000185, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000185, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 85 | 0x6abaf0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000185, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000185, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 86 | 0x6abaf4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6abaf4 | if ((unique, 0x31600, 1)) goto (ram, 0x6abb98, 1) |  | (ram, 0x6abb98, 1), (unique, 0x31600, 1) | inferred |
| 88 | 0x6abaf8 | (register, 0x40a0, 8) = copy((const, 0x1, 8)) | (register, 0x40a0, 8) | (const, 0x1, 8) | inferred |
| 89 | 0x6abafc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 90 | 0x6abafc | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 91 | 0x6abafc | (unique, 0x1000019d, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000019d, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 92 | 0x6abafc | (unique, 0x1000026d, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x1000026d, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 93 | 0x6abafc | (unique, 0xe300, 8) = ptradd((unique, 0x1000019d, 8), (unique, 0x1000026d, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000019d, 8), (unique, 0x1000026d, 8), (const, 0x8, 8) | inferred |
| 94 | 0x6abb00 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6abb00 | if ((unique, 0x31600, 1)) goto (ram, 0x6abb8c, 1) |  | (ram, 0x6abb8c, 1), (unique, 0x31600, 1) | inferred |
| 96 | 0x6abb04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 97 | 0x6abb04 | (unique, 0x100002cd, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x100002cd, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 98 | 0x6abb04 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002cd, 8), (const, 0x9, 8) | inferred |
| 99 | 0x6abb08 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000d2, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000d2, 1), (const, 0x0, 1) | inferred |
| 100 | 0x6abb08 | if ((unique, 0x30c00, 1)) goto (ram, 0x6abb8c, 1) |  | (ram, 0x6abb8c, 1), (unique, 0x30c00, 1) | inferred |
| 101 | 0x6abb08 | (unique, 0x100000d1, 1) = int_right((unique, 0x1000043f, 1), (const, 0x6, 4)) | (unique, 0x100000d1, 1) | (unique, 0x1000043f, 1), (const, 0x6, 4) | inferred |
| 102 | 0x6abb08 | (unique, 0x100000d2, 1) = int_and((unique, 0x100000d1, 1), (const, 0x1, 1)) | (unique, 0x100000d2, 1) | (unique, 0x100000d1, 1), (const, 0x1, 1) | inferred |
| 103 | 0x6abb08 | (unique, 0x1000043f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000043f, 1) | (unique, 0x4a100, 1) | inferred |
| 104 | 0x6abb0c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x6abb0c | (unique, 0x100002dd, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002dd, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 106 | 0x6abb0c | (unique, 0x1000036d, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x0, 8)) | (unique, 0x1000036d, 8) | (unique, 0x100002dd, 8), (const, 0x0, 8) | inferred |
| 107 | 0x6abb0c | (unique, 0x100003c5, 8) = ptrsub((unique, 0x1000036d, 8), (const, 0x0, 8)) | (unique, 0x100003c5, 8) | (unique, 0x1000036d, 8), (const, 0x0, 8) | inferred |
| 108 | 0x6abb0c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003c5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c5, 8), (const, 0x18, 8) | inferred |
| 109 | 0x6abb10 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x6abb10 | (unique, 0x100001ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001ad, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 111 | 0x6abb10 | (unique, 0xc200, 8) = ptradd((unique, 0x100001ad, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ad, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 112 | 0x6abb14 | (unique, 0x100002ed, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6abb14 | (unique, 0x1000037d, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x0, 8)) | (unique, 0x1000037d, 8) | (unique, 0x100002ed, 8), (const, 0x0, 8) | inferred |
| 114 | 0x6abb14 | (unique, 0x100003d5, 8) = ptrsub((unique, 0x1000037d, 8), (const, 0x0, 8)) | (unique, 0x100003d5, 8) | (unique, 0x1000037d, 8), (const, 0x0, 8) | inferred |
| 115 | 0x6abb14 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003d5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003d5, 8), (const, 0x8, 8) | inferred |
| 116 | 0x6abb18 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 117 | 0x6abb1c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 118 | 0x6abb20 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x6abb20 | (unique, 0x100001bd, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 120 | 0x6abb20 | (unique, 0x10000285, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (unique, 0x100001bd, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6abb20 | (unique, 0x10000305, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x0, 8)) | (unique, 0x10000305, 8) | (unique, 0x10000285, 8), (const, 0x0, 8) | inferred |
| 122 | 0x6abb20 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000305, 8), (const, 0x18, 8) | inferred |
| 123 | 0x6abb24 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 124 | 0x6abb24 | (unique, 0x3b500, 8) = phi((unique, 0x1000042f, 8), (unique, 0x10000437, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000042f, 8), (unique, 0x10000437, 8) | inferred |
| 125 | 0x6abb24 | (unique, 0x1000042f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000042f, 8) | (unique, 0x23700, 8) | inferred |
| 126 | 0x6abb24 | (unique, 0x10000437, 8) = copy((unique, 0x10000440, 8)) | (unique, 0x10000437, 8) | (unique, 0x10000440, 8) | inferred |
| 127 | 0x6abb24 | (unique, 0x10000440, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000440, 8) | (unique, 0x23700, 8) | inferred |
| 128 | 0x6abb28 | (unique, 0x100001cd, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 129 | 0x6abb28 | (unique, 0x10000295, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (unique, 0x100001cd, 8), (const, 0x0, 8) | inferred |
| 130 | 0x6abb28 | (unique, 0x10000315, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (unique, 0x10000295, 8), (const, 0x0, 8) | inferred |
| 131 | 0x6abb28 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000315, 8), (const, 0x8, 8) | inferred |
| 132 | 0x6abb2c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003e5, 8) | exact |
| 133 | 0x6abb2c | (unique, 0x10000325, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000325, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 134 | 0x6abb2c | (unique, 0x1000039d, 8) = ptrsub((unique, 0x10000325, 8), (const, 0x0, 8)) | (unique, 0x1000039d, 8) | (unique, 0x10000325, 8), (const, 0x0, 8) | inferred |
| 135 | 0x6abb2c | (unique, 0x100003e5, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x0, 8)) | (unique, 0x100003e5, 8) | (unique, 0x1000039d, 8), (const, 0x0, 8) | inferred |
| 136 | 0x6abb30 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000448, 8) | exact |
| 137 | 0x6abb30 | (unique, 0x1000032d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6abb30 | (unique, 0x100003a5, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x0, 8)) | (unique, 0x100003a5, 8) | (unique, 0x1000032d, 8), (const, 0x0, 8) | inferred |
| 139 | 0x6abb30 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003a5, 8), (const, 0x4, 8) | inferred |
| 140 | 0x6abb30 | (unique, 0x10000448, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000448, 8) | (unique, 0xcb00, 8) | inferred |
| 141 | 0x6abb34 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 142 | 0x6abb38 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 143 | 0x6abb3c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 144 | 0x6abb3c | (unique, 0x3b500, 8) = phi((unique, 0x1000041f, 8), (unique, 0x10000427, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000041f, 8), (unique, 0x10000427, 8) | inferred |
| 145 | 0x6abb3c | (unique, 0x1000041f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000041f, 8) | (unique, 0x23700, 8) | inferred |
| 146 | 0x6abb3c | (unique, 0x10000427, 8) = copy((unique, 0x10000450, 8)) | (unique, 0x10000427, 8) | (unique, 0x10000450, 8) | inferred |
| 147 | 0x6abb3c | (unique, 0x10000450, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000450, 8) | (unique, 0x23700, 8) | inferred |
| 148 | 0x6abb40 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000033d, 8) | exact |
| 149 | 0x6abb40 | (unique, 0x100001ed, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 150 | 0x6abb40 | (unique, 0x100002a5, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (unique, 0x100001ed, 8), (const, 0x0, 8) | inferred |
| 151 | 0x6abb40 | (unique, 0x1000033d, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x0, 8)) | (unique, 0x1000033d, 8) | (unique, 0x100002a5, 8), (const, 0x0, 8) | inferred |
| 152 | 0x6abb44 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000458, 8) | exact |
| 153 | 0x6abb44 | (unique, 0x100001f5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 154 | 0x6abb44 | (unique, 0x100002ad, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (unique, 0x100001f5, 8), (const, 0x0, 8) | inferred |
| 155 | 0x6abb44 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002ad, 8), (const, 0x4, 8) | inferred |
| 156 | 0x6abb44 | (unique, 0x10000458, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000458, 8) | (unique, 0xcb00, 8) | inferred |
| 157 | 0x6abb48 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 158 | 0x6abb4c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 159 | 0x6abb4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 160 | 0x6abb50 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 161 | 0x6abb50 | (register, 0x5024, 4) = float_sub((register, 0x5024, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5064, 4) | inferred |
| 162 | 0x6abb50 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 163 | 0x6abb50 | (register, 0x5024, 4) = subpiece((unique, 0x1000040f, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x1000040f, 8), (const, 0x0, 4) | inferred |
| 164 | 0x6abb50 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 165 | 0x6abb50 | (register, 0x5064, 4) = subpiece((unique, 0x10000417, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000417, 8), (const, 0x0, 4) | inferred |
| 166 | 0x6abb50 | (unique, 0x1000040f, 8) = int_right((unique, 0x10000460, 8), (const, 0x20, 4)) | (unique, 0x1000040f, 8) | (unique, 0x10000460, 8), (const, 0x20, 4) | inferred |
| 167 | 0x6abb50 | (unique, 0x10000417, 8) = int_right((unique, 0x10000468, 8), (const, 0x20, 4)) | (unique, 0x10000417, 8) | (unique, 0x10000468, 8), (const, 0x20, 4) | inferred |
| 168 | 0x6abb50 | (unique, 0x10000460, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000460, 8) | (register, 0x5020, 8) | inferred |
| 169 | 0x6abb50 | (unique, 0x10000468, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000468, 8) | (register, 0x5060, 8) | inferred |
| 170 | 0x6abb54 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 171 | 0x6abb54 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 172 | 0x6abb58 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 173 | 0x6abb58 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 174 | 0x6abb60 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 175 | 0x6abb64 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 176 | 0x6abb6c | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 177 | 0x6abb6c | if ((unique, 0x2b00, 1)) goto (ram, 0x6abb8c, 1) |  | (ram, 0x6abb8c, 1), (unique, 0x2b00, 1) | inferred |
| 178 | 0x6abb70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 179 | 0x6abb70 | (unique, 0x1000034d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000034d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 180 | 0x6abb70 | (unique, 0x100003b5, 8) = ptrsub((unique, 0x1000034d, 8), (const, 0x0, 8)) | (unique, 0x100003b5, 8) | (unique, 0x1000034d, 8), (const, 0x0, 8) | inferred |
| 181 | 0x6abb70 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003b5, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003b5, 8), (const, 0x4b, 8) | inferred |
| 182 | 0x6abb74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 183 | 0x6abb74 | (unique, 0x1000020d, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 184 | 0x6abb74 | (unique, 0x100002bd, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (unique, 0x1000020d, 8), (const, 0x0, 8) | inferred |
| 185 | 0x6abb74 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002bd, 8), (const, 0x4b, 8) | inferred |
| 186 | 0x6abb78 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 187 | 0x6abb7c | if ((register, 0x108, 1)) goto (ram, 0x6abb8c, 1) |  | (ram, 0x6abb8c, 1), (register, 0x108, 1) | inferred |
| 188 | 0x6abb80 | (unique, 0x78c00, 4) = (register, 0x40a0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0xffffffff, 4) | exact |
| 189 | 0x6abb80 | (register, 0x40a0, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 190 | 0x6abb88 | (ram, 0x6aafac, 8)((register, 0x4000, 8), (unique, 0x78c00, 4)) |  | (ram, 0x6aafac, 8), (register, 0x4000, 8), (unique, 0x78c00, 4) | inferred |
| 191 | 0x6abb8c | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 192 | 0x6abb90 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 193 | 0x6abb94 | if ((register, 0x108, 1)) goto (ram, 0x6abafc, 1) |  | (ram, 0x6abafc, 1), (register, 0x108, 1) | inferred |
| 194 | 0x6abba0 | return  |  | (const, 0x0, 8) | inferred |
| 195 | 0x6abba0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x6ab9e4\n0x6ab9f8"]
    BB1["Block 1\n0x6ab9fc\n0x6aba00"]
    BB2["Block 2\n0x6aba04\n0x6aba0c"]
    BB3["Block 3\n0x6aba10\n0x6aba14"]
    BB4["Block 4\n0x6aba18\n0x6aba1c"]
    BB5["Block 5\n0x6aba20\n0x6aba28"]
    BB6["Block 6\n0x6aba2c\n0x6aba30"]
    BB7["Block 7\n0x6aba34\n0x6aba38"]
    BB8["Block 8\n0x6aba3c\n0x6aba44"]
    BB9["Block 9\n0x6aba48\n0x6aba4c"]
    BB10["Block 10\n0x6aba50\n0x6aba54"]
    BB11["Block 11\n0x6aba58\n0x6aba60"]
    BB12["Block 12\n0x6aba64\n0x6aba68"]
    BB13["Block 13\n0x6aba6c\n0x6aba70"]
    BB14["Block 14\n0x6aba74\n0x6aba7c"]
    BB15["Block 15\n0x6aba80\n0x6aba84"]
    BB16["Block 16\n0x6aba88\n0x6aba8c"]
    BB17["Block 17\n0x6aba90\n0x6aba98"]
    BB18["Block 18\n0x6aba9c\n0x6abaa0"]
    BB19["Block 19\n0x6abaa4\n0x6abaa8"]
    BB20["Block 20\n0x6abaac\n0x6abab4"]
    BB21["Block 21\n0x6abab8\n0x6ababc"]
    BB22["Block 22\n0x6abac0\n0x6abac4"]
    BB23["Block 23\n0x6abac8\n0x6abad0"]
    BB24["Block 24\n0x6abad4\n0x6abadc"]
    BB25["Block 25\n0x6abae0\n0x6abae4"]
    BB26["Block 26\n0x6abae8\n0x6abaf4"]
    BB27["Block 27\n0x6abb98\n0x6abba0"]
    BB28["Block 28\n0x6abaf8\n0x6abaf8"]
    BB29["Block 29\n0x6abafc\n0x6abb00"]
    BB30["Block 30\n0x6abb04\n0x6abb08"]
    BB31["Block 31\n0x6abb0c\n0x6abb24"]
    BB32["Block 32\n0x6abb24\n0x6abb24"]
    BB33["Block 33\n0x6abb24\n0x6abb3c"]
    BB34["Block 34\n0x6abb3c\n0x6abb3c"]
    BB35["Block 35\n0x6abb3c\n0x6abb6c"]
    BB36["Block 36\n0x6abb70\n0x6abb7c"]
    BB37["Block 37\n0x6abb80\n0x6abb88"]
    BB38["Block 38\n0x6abb8c\n0x6abb94"]
    BB39["Block 39\n0x6abb98\n0x6abba0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB39
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB38
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB38
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ab9e4 | 0x6ab9f8 | 0 | 2 |
| 1 | 0x6ab9fc | 0x6aba00 | 1 | 2 |
| 2 | 0x6aba04 | 0x6aba0c | 1 | 1 |
| 3 | 0x6aba10 | 0x6aba14 | 3 | 2 |
| 4 | 0x6aba18 | 0x6aba1c | 1 | 2 |
| 5 | 0x6aba20 | 0x6aba28 | 1 | 1 |
| 6 | 0x6aba2c | 0x6aba30 | 3 | 2 |
| 7 | 0x6aba34 | 0x6aba38 | 1 | 2 |
| 8 | 0x6aba3c | 0x6aba44 | 1 | 1 |
| 9 | 0x6aba48 | 0x6aba4c | 3 | 2 |
| 10 | 0x6aba50 | 0x6aba54 | 1 | 2 |
| 11 | 0x6aba58 | 0x6aba60 | 1 | 1 |
| 12 | 0x6aba64 | 0x6aba68 | 3 | 2 |
| 13 | 0x6aba6c | 0x6aba70 | 1 | 2 |
| 14 | 0x6aba74 | 0x6aba7c | 1 | 1 |
| 15 | 0x6aba80 | 0x6aba84 | 3 | 2 |
| 16 | 0x6aba88 | 0x6aba8c | 1 | 2 |
| 17 | 0x6aba90 | 0x6aba98 | 1 | 1 |
| 18 | 0x6aba9c | 0x6abaa0 | 3 | 2 |
| 19 | 0x6abaa4 | 0x6abaa8 | 1 | 2 |
| 20 | 0x6abaac | 0x6abab4 | 1 | 1 |
| 21 | 0x6abab8 | 0x6ababc | 3 | 2 |
| 22 | 0x6abac0 | 0x6abac4 | 1 | 2 |
| 23 | 0x6abac8 | 0x6abad0 | 1 | 2 |
| 24 | 0x6abad4 | 0x6abadc | 1 | 1 |
| 25 | 0x6abae0 | 0x6abae4 | 3 | 2 |
| 26 | 0x6abae8 | 0x6abaf4 | 2 | 2 |
| 27 | 0x6abb98 | 0x6abba0 | 1 | 0 |
| 28 | 0x6abaf8 | 0x6abaf8 | 2 | 1 |
| 29 | 0x6abafc | 0x6abb00 | 2 | 2 |
| 30 | 0x6abb04 | 0x6abb08 | 1 | 2 |
| 31 | 0x6abb0c | 0x6abb24 | 1 | 2 |
| 32 | 0x6abb24 | 0x6abb24 | 1 | 1 |
| 33 | 0x6abb24 | 0x6abb3c | 2 | 2 |
| 34 | 0x6abb3c | 0x6abb3c | 1 | 1 |
| 35 | 0x6abb3c | 0x6abb6c | 2 | 2 |
| 36 | 0x6abb70 | 0x6abb7c | 1 | 2 |
| 37 | 0x6abb80 | 0x6abb88 | 1 | 1 |
| 38 | 0x6abb8c | 0x6abb94 | 5 | 2 |
| 39 | 0x6abb98 | 0x6abba0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 35 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x6ab9e4\n0x6ab9fb"]
    BB1["Block 1\n0x6ab9fc\n0x6aba03"]
    BB2["Block 2\n0x6aba04\n0x6aba0f"]
    BB3["Block 3\n0x6aba10\n0x6aba17"]
    BB4["Block 4\n0x6aba18\n0x6aba1f"]
    BB5["Block 5\n0x6aba20\n0x6aba2b"]
    BB6["Block 6\n0x6aba2c\n0x6aba33"]
    BB7["Block 7\n0x6aba34\n0x6aba3b"]
    BB8["Block 8\n0x6aba3c\n0x6aba47"]
    BB9["Block 9\n0x6aba48\n0x6aba4f"]
    BB10["Block 10\n0x6aba50\n0x6aba57"]
    BB11["Block 11\n0x6aba58\n0x6aba63"]
    BB12["Block 12\n0x6aba64\n0x6aba6b"]
    BB13["Block 13\n0x6aba6c\n0x6aba73"]
    BB14["Block 14\n0x6aba74\n0x6aba7f"]
    BB15["Block 15\n0x6aba80\n0x6aba87"]
    BB16["Block 16\n0x6aba88\n0x6aba8f"]
    BB17["Block 17\n0x6aba90\n0x6aba9b"]
    BB18["Block 18\n0x6aba9c\n0x6abaa3"]
    BB19["Block 19\n0x6abaa4\n0x6abaab"]
    BB20["Block 20\n0x6abaac\n0x6abab7"]
    BB21["Block 21\n0x6abab8\n0x6ababf"]
    BB22["Block 22\n0x6abac0\n0x6abac7"]
    BB23["Block 23\n0x6abac8\n0x6abad3"]
    BB24["Block 24\n0x6abad4\n0x6abadf"]
    BB25["Block 25\n0x6abae0\n0x6abae7"]
    BB26["Block 26\n0x6abae8\n0x6abaf7"]
    BB27["Block 27\n0x6abaf8\n0x6abafb"]
    BB28["Block 28\n0x6abafc\n0x6abb03"]
    BB29["Block 29\n0x6abb04\n0x6abb0b"]
    BB30["Block 30\n0x6abb0c\n0x6abb6f"]
    BB31["Block 31\n0x6abb70\n0x6abb7f"]
    BB32["Block 32\n0x6abb80\n0x6abb8b"]
    BB33["Block 33\n0x6abb8c\n0x6abb97"]
    BB34["Block 34\n0x6abb98\n0x6abba3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB26
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB34
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB33
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB28
    BB33 -->|"FALL THROUGH"| BB34
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ab9e4 | 0x6ab9fb | 6 |
| 1 | 0x6ab9fc | 0x6aba03 | 2 |
| 2 | 0x6aba04 | 0x6aba0f | 3 |
| 3 | 0x6aba10 | 0x6aba17 | 2 |
| 4 | 0x6aba18 | 0x6aba1f | 2 |
| 5 | 0x6aba20 | 0x6aba2b | 3 |
| 6 | 0x6aba2c | 0x6aba33 | 2 |
| 7 | 0x6aba34 | 0x6aba3b | 2 |
| 8 | 0x6aba3c | 0x6aba47 | 3 |
| 9 | 0x6aba48 | 0x6aba4f | 2 |
| 10 | 0x6aba50 | 0x6aba57 | 2 |
| 11 | 0x6aba58 | 0x6aba63 | 3 |
| 12 | 0x6aba64 | 0x6aba6b | 2 |
| 13 | 0x6aba6c | 0x6aba73 | 2 |
| 14 | 0x6aba74 | 0x6aba7f | 3 |
| 15 | 0x6aba80 | 0x6aba87 | 2 |
| 16 | 0x6aba88 | 0x6aba8f | 2 |
| 17 | 0x6aba90 | 0x6aba9b | 3 |
| 18 | 0x6aba9c | 0x6abaa3 | 2 |
| 19 | 0x6abaa4 | 0x6abaab | 2 |
| 20 | 0x6abaac | 0x6abab7 | 3 |
| 21 | 0x6abab8 | 0x6ababf | 2 |
| 22 | 0x6abac0 | 0x6abac7 | 2 |
| 23 | 0x6abac8 | 0x6abad3 | 3 |
| 24 | 0x6abad4 | 0x6abadf | 3 |
| 25 | 0x6abae0 | 0x6abae7 | 2 |
| 26 | 0x6abae8 | 0x6abaf7 | 4 |
| 27 | 0x6abaf8 | 0x6abafb | 1 |
| 28 | 0x6abafc | 0x6abb03 | 2 |
| 29 | 0x6abb04 | 0x6abb0b | 2 |
| 30 | 0x6abb0c | 0x6abb6f | 25 |
| 31 | 0x6abb70 | 0x6abb7f | 4 |
| 32 | 0x6abb80 | 0x6abb8b | 3 |
| 33 | 0x6abb8c | 0x6abb97 | 3 |
| 34 | 0x6abb98 | 0x6abba3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 22 | 25 |
| 21 | 26 |
| 21 | 28 |
| 29 | 30 |
| 30 | 31 |
| 35 | 36 |
| 36 | 37 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedGroupMembership * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x6aafac, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x6aafac, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x6aafac, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x6aafac, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x6aafac, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x6aafac, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x6aafac, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x6aafac, 8) |
| call_arg | callee: (ram, 0x6abba4, 8) |
| call_arg | callee: (ram, 0x6aafac, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Process["Process"]
    PlaceChatGroup_caller["PlaceChatGroup"]
    PlaceChatGroup_caller --> Process
    PlaceRandomGroup_caller["PlaceRandomGroup"]
    PlaceRandomGroup_caller --> Process
    Process_caller["Process"]
    Process_caller --> Process
    Process_caller["Process"]
    Process_caller --> Process
    PlaceFormationGroup_caller["PlaceFormationGroup"]
    PlaceFormationGroup_caller --> Process
    IsAlive_callee["IsAlive"]
    Process -->|"call"| IsAlive_callee
    RemoveMember_callee["RemoveMember"]
    Process -->|"call"| RemoveMember_callee
    IsAlive_callee["IsAlive"]
    Process -->|"call"| IsAlive_callee
    RemoveMember_callee["RemoveMember"]
    Process -->|"call"| RemoveMember_callee
    IsAlive_callee["IsAlive"]
    Process -->|"call"| IsAlive_callee
    RemoveMember_callee["RemoveMember"]
    Process -->|"call"| RemoveMember_callee
    IsAlive_callee["IsAlive"]
    Process -->|"call"| IsAlive_callee
    RemoveMember_callee["RemoveMember"]
    Process -->|"call"| RemoveMember_callee
    IsAlive_callee["IsAlive"]
    Process -->|"call"| IsAlive_callee
    RemoveMember_callee["RemoveMember"]
    Process -->|"call"| RemoveMember_callee
    IsAlive_callee["IsAlive"]
    Process -->|"call"| IsAlive_callee
    RemoveMember_callee["RemoveMember"]
    Process -->|"call"| RemoveMember_callee
    IsAlive_callee["IsAlive"]
    Process -->|"call"| IsAlive_callee
    RemoveMember_callee["RemoveMember"]
    Process -->|"call"| RemoveMember_callee
    IsAlive_callee["IsAlive"]
    Process -->|"call"| IsAlive_callee
    IsPlayer_callee["IsPlayer"]
    Process -->|"call"| IsPlayer_callee
    RemoveMember_callee["RemoveMember"]
    Process -->|"call"| RemoveMember_callee
    AppointNewLeader_callee["AppointNewLeader"]
    Process -->|"call"| AppointNewLeader_callee
    RemoveMember_callee["RemoveMember"]
    Process -->|"call"| RemoveMember_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlaceChatGroup` | `CPedGroupPlacer` | `0x6b32b8` |
| `PlaceRandomGroup` | `CPedGroupPlacer` | `0x6b39c8` |
| `Process` | `CPedGroups` | `0x6b26b0` |
| `Process` | `CPedGroup` | `0x6b1ca4` |
| `PlaceFormationGroup` | `CPedGroupPlacer` | `0x6b2d64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x6ab9fc` | No | Yes | IsAlive |
| `RemoveMember` | `CPedGroupMembership` | `0x6aafac` | `0x6aba0c` | No | No |  |
| `IsAlive` | `CPed` | `0x326350` | `0x6aba18` | No | Yes | IsAlive |
| `RemoveMember` | `CPedGroupMembership` | `0x6aafac` | `0x6aba28` | No | No |  |
| `IsAlive` | `CPed` | `0x326350` | `0x6aba34` | No | Yes | IsAlive |
| `RemoveMember` | `CPedGroupMembership` | `0x6aafac` | `0x6aba44` | No | No |  |
| `IsAlive` | `CPed` | `0x326350` | `0x6aba50` | No | Yes | IsAlive |
| `RemoveMember` | `CPedGroupMembership` | `0x6aafac` | `0x6aba60` | No | No |  |
| `IsAlive` | `CPed` | `0x326350` | `0x6aba6c` | No | Yes | IsAlive |
| `RemoveMember` | `CPedGroupMembership` | `0x6aafac` | `0x6aba7c` | No | No |  |
| `IsAlive` | `CPed` | `0x326350` | `0x6aba88` | No | Yes | IsAlive |
| `RemoveMember` | `CPedGroupMembership` | `0x6aafac` | `0x6aba98` | No | No |  |
| `IsAlive` | `CPed` | `0x326350` | `0x6abaa4` | No | Yes | IsAlive |
| `RemoveMember` | `CPedGroupMembership` | `0x6aafac` | `0x6abab4` | No | No |  |
| `IsAlive` | `CPed` | `0x326350` | `0x6abac0` | No | Yes | IsAlive |
| `IsPlayer` | `CPed` | `0x328750` | `0x6abacc` | No | Yes | IsPlayer |
| `RemoveMember` | `CPedGroupMembership` | `0x6aafac` | `0x6abadc` | No | No |  |
| `AppointNewLeader` | `CPedGroupMembership` | `0x6abba4` | `0x6abaec` | No | No |  |
| `RemoveMember` | `CPedGroupMembership` | `0x6aafac` | `0x6abb88` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d460` | — | — | INDIRECTION | No | Yes |
| `0x8e46e8` | — | — | DATA | No | Yes |
| `0x6b1cb8` | CPedGroup::Process | CPedGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b26f8` | CPedGroups::Process | CPedGroups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b31cc` | CPedGroupPlacer::PlaceFormationGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3238` | CPedGroupPlacer::PlaceFormationGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b38d8` | CPedGroupPlacer::PlaceChatGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b3944` | CPedGroupPlacer::PlaceChatGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4014` | CPedGroupPlacer::PlaceRandomGroup | CPedGroupPlacer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedGroupMembership::Process | CPedGroupMembership | WRITE | Yes | Yes |

## Class Context: `CPedGroupMembership`

```mermaid
classDiagram
    class CPedGroupMembership {
        CPedGroup * m_pPedGroup
        CPed *[8] m_pMembers
        float m_fMaxSeparation
        GetLeader()
        RemoveNFollowers()
        IsMember()
        SetLeader()
        RemoveMember()
    }
    note "No inheritance relations found"
```

