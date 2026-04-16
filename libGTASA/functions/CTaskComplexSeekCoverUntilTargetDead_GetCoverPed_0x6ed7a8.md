# Function: `GetCoverPed`

> **Qualified Name:** `CTaskComplexSeekCoverUntilTargetDead::GetCoverPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ed7a8` |
| **Signature** | `CPed * GetCoverPed(CTaskComplexSeekCoverUntilTargetDead * this, CPed * pPed)` |
| **Return Type** | `CPed *` |
| **Namespace** | `CTaskComplexSeekCoverUntilTargetDead` |
| **Class** | `CTaskComplexSeekCoverUntilTargetDead` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x6ed7a8` .. `0x6ed8a3` |

## Function Metadata

**Comment:**

TaskAttack.cpp:10571
DWARF DIE: ebbb16
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CPed * GetCoverPed(CTaskComplexSeekCoverUntilTargetDead * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ed7a8
 * Qualified namespace: CTaskComplexSeekCoverUntilTargetDead
 * Class / struct (namespace): CTaskComplexSeekCoverUntilTargetDead
 * Signature: CPed * GetCoverPed(CTaskComplexSeekCoverUntilTargetDead * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: GetMember @ 0x328020 | CPedGroupMembership
 * CALLEE: IsTypeMelee @ 0x3230d0 | CWeapon
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined4 | undefined4
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: bool | bool
 * TYPE: CTaskComplexSeekCoverUntilTargetDead * | CTaskComplexSeekCoverUntilTargetDead
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:10571
   DWARF DIE: ebbb16
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CPed * GetCoverPed(CTaskComplexSeekCoverUntilTargetDead * this, CPed *
   pPed) */

CPed * __thiscall
CTaskComplexSeekCoverUntilTargetDead::GetCoverPed
          (CTaskComplexSeekCoverUntilTargetDead *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  CPedGroup *pCVar4;
  CPed *this_00;
  CMatrix *pCVar5;
  CMatrix *pCVar6;
  CPed *pCVar7;
  CPed *pCVar8;
  int i;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  undefined4 uVar12;
  float fVar13;
  undefined8 uVar14;
  float fVar15;
  
                    /* Unresolved local var: float fClosest2@[???]
                       Unresolved local var: CPedGroup * pPedGroup@[???]
                       Unresolved local var: CPed * pCoverPed@[???] */
  pCVar4 = CPedGroups::GetPedsGroup(pPed);
  pCVar7 = (CPed *)0x0;
  if (pCVar4 != (CPedGroup *)0x0) {
    fVar15 = 3.4028235e+38;
    i = 0;
    pCVar8 = pCVar7;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: CPed * pMember@[???] */
      this_00 = CPedGroupMembership::GetMember(&pCVar4->m_membership,i);
      pCVar7 = pCVar8;
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
      if ((((this_00 != (CPed *)0x0) && (this_00 != pPed)) &&
          (bVar3 = CWeapon::IsTypeMelee(this_00->m_WeaponSlots + this_00->m_nCurrentWeapon), !bVar3)
          ) && (bVar3 = CPed::IsAlive(this_00), bVar3)) {
                    /* Begin: lexical_block_0_0_1
                       Unresolved local var: float f2@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar5 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar6 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar5 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar5->tx;
        }
        pCVar2 = &(this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar6 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar6->tx;
        }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
        uVar10 = (pCVar1->m_translate).super_RwV3d.y;
        uVar12 = (pCVar1->m_translate).super_RwV3d.z;
        uVar14 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
        fVar11 = (float)uVar10 - (float)uVar14;
        fVar13 = (float)uVar12 - (float)((ulong)uVar14 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        fVar9 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
        fVar9 = fVar11 * fVar11 + fVar9 * fVar9 + fVar13 * fVar13;
        pCVar7 = this_00;
        if (fVar15 <= fVar9) {
          pCVar7 = pCVar8;
        }
        fVar15 = (float)NEON_fminnm(fVar9,fVar15);
      }
      i = i + 1;
      pCVar8 = pCVar7;
    } while (i != 8);
  }
  return pCVar7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ed7c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x6ed7cc` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x6ed7d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6ed7d0` | **CBRANCH** | `` | `(ram, 0x6ed888, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6ed7d8` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 5 | `0x6ed7dc` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x6ed7e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6ed7e4` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6ed7e4` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6ed7e4` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0x100000fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6ed7e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000176, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6ed7e4` | **COPY** | `(unique, 0x1000027e, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 12 | `0x6ed7e8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x1000027e, 8), (unique, 0x10000286, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6ed7e8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6ed7e8` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6ed7f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (register, 0x40a8, 4)` | Direct function call |
| 16 | `0x6ed7f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x6ed7f8` | **CBRANCH** | `` | `(ram, 0x6ed87c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6ed7f8` | **COPY** | `(unique, 0x1000025e, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 19 | `0x6ed7fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 20 | `0x6ed800` | **CBRANCH** | `` | `(ram, 0x6ed87c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6ed804` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x6ed804` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 23 | `0x6ed804` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6ed80c` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6ed80c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000007e, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6ed810` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 27 | `0x6ed814` | **CBRANCH** | `` | `(ram, 0x6ed87c, 1), (unique, 0x10000046, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6ed814` | **BOOL_NEGATE** | `(unique, 0x10000046, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 29 | `0x6ed81c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 30 | `0x6ed820` | **CBRANCH** | `` | `(ram, 0x6ed87c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6ed824` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x6ed824` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6ed824` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6ed824` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x10000116, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6ed824` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000186, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6ed828` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x6ed828` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6ed828` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6ed828` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0x10000126, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6ed828` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000196, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6ed82c` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6ed82c` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6ed82c` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(unique, 0x10000136, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6ed82c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6ed830` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6ed834` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x6ed838` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6ed83c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6ed83c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000024e, 8), (unique, 0x10000256, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6ed83c` | **COPY** | `(unique, 0x1000024e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 51 | `0x6ed83c` | **COPY** | `(unique, 0x10000256, 8)` | `(unique, 0x1000028e, 8)` | Direct copy/assignment of a value |
| 52 | `0x6ed83c` | **CAST** | `(unique, 0x1000028e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 53 | `0x6ed840` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 54 | `0x6ed844` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6ed844` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000023e, 8), (unique, 0x10000246, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x6ed844` | **COPY** | `(unique, 0x1000023e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 57 | `0x6ed844` | **COPY** | `(unique, 0x10000246, 8)` | `(unique, 0x10000296, 8)` | Direct copy/assignment of a value |
| 58 | `0x6ed844` | **CAST** | `(unique, 0x10000296, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 59 | `0x6ed848` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6ed848` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0x100001f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6ed848` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(unique, 0x100001fe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6ed848` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6ed848` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0x1000020e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6ed848` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(unique, 0x10000216, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6ed848` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000206, 8)` | Load value from memory address |
| 66 | `0x6ed848` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x1000021e, 8)` | Load value from memory address |
| 67 | `0x6ed84c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1000029e, 8)` | Load value from memory address |
| 68 | `0x6ed84c` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6ed84c` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6ed84c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000156, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6ed84c` | **CAST** | `(unique, 0x1000029e, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 72 | `0x6ed850` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c6, 8)` | Load value from memory address |
| 73 | `0x6ed850` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6ed850` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x100000ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6ed850` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0x10000166, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6ed854` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ce, 8)` | Load value from memory address |
| 77 | `0x6ed854` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6ed854` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x100000f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6ed854` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0x1000016e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6ed858` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x100002a6, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 81 | `0x6ed858` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x100002b2, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 82 | `0x6ed858` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 83 | `0x6ed858` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000226, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 84 | `0x6ed858` | **INT_RIGHT** | `(unique, 0x10000226, 8)` | `(unique, 0x100002aa, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 85 | `0x6ed858` | **CAST** | `(unique, 0x100002a6, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 86 | `0x6ed858` | **CAST** | `(unique, 0x100002aa, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 87 | `0x6ed858` | **CAST** | `(unique, 0x100002b2, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 88 | `0x6ed85c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 89 | `0x6ed85c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 90 | `0x6ed860` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 91 | `0x6ed864` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 92 | `0x6ed864` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 93 | `0x6ed86c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 94 | `0x6ed870` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 95 | `0x6ed874` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 96 | `0x6ed874` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000022e, 8), (unique, 0x10000236, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x6ed874` | **COPY** | `(unique, 0x1000022e, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 98 | `0x6ed874` | **COPY** | `(unique, 0x10000236, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 99 | `0x6ed878` | **CALLOTHER** | `(unique, 0x100002b6, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5100, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 100 | `0x6ed878` | **CAST** | `(register, 0x5100, 4)` | `(unique, 0x100002b6, 4)` | Type cast without changing bit representation |
| 101 | `0x6ed87c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 102 | `0x6ed87c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x1000025e, 8), (unique, 0x1000025e, 8), (unique, 0x1000025e...` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x6ed87c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x6ed880` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 105 | `0x6ed884` | **CBRANCH** | `` | `(ram, 0x6ed7e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 106 | `0x6ed884` | **COPY** | `(unique, 0x10000286, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 107 | `0x6ed888` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 108 | `0x6ed888` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x6ed8a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar15 | (register, 0x5100, 4) | ? | — | 232 | 714 | 482 |
| fVar15 | (register, 0x5100, 4) | ? | — | 42 | 702 | 660 |
| fVar15 | (register, 0x5100, 4) | ? | — | 702 | 703 | 1 |
| fVar15 | (register, 0x5100, 4) | ? | — | 703 | 873 | 170 |
| uVar14 | (register, 0x5060, 8) | ? | — | 172 | 871 | 699 |
| fVar13 | (register, 0x5024, 4) | ? | — | 189 | 194 | 5 |
| i | (unique, 0x22f00, 4) | ? | — | 236 | 706 | 470 |
| i | (register, 0x40a8, 4) | ? | — | 66 | 706 | 640 |
| i | (register, 0x40a8, 4) | ? | — | 705 | 706 | 1 |
| pCVar8 | (unique, 0x1000027e, 8) | ? | — | 499 | 865 | 366 |
| pCVar8 | (unique, 0x10000286, 8) | ? | — | 499 | 866 | 367 |
| pCVar8 | (register, 0x40a0, 8) | ? | — | 499 | 861 | 362 |
| pPed | (register, 0x4008, 8) | ? | — | 36 | 800 | 764 |
| pCVar7 | (unique, 0x3b500, 8) | ? | — | 366 | 497 | 131 |
| pCVar7 | (unique, 0x1000022e, 8) | ? | — | 366 | 855 | 489 |
| pCVar7 | (unique, 0x10000236, 8) | ? | — | 366 | 856 | 490 |
| pCVar7 | (unique, 0x1000025e, 8) | ? | — | 497 | 861 | 364 |
| pCVar7 | (register, 0x40a0, 8) | ? | — | 252 | 498 | 246 |
| pCVar7 | (register, 0x40a0, 8) | ? | — | 37 | 865 | 828 |
| pCVar7 | (register, 0x40a0, 8) | ? | — | 497 | 866 | 369 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 116 | 807 | 691 |
| uVar12 | (register, 0x5024, 4) | ? | — | 853 | 872 | 19 |
| fVar11 | (register, 0x5020, 4) | ? | — | 188 | 193 | 5 |
| uVar10 | (register, 0x5020, 4) | ? | — | 852 | 870 | 18 |
| fVar9 | (register, 0x5000, 4) | ? | — | 198 | 203 | 5 |
| fVar9 | (register, 0x5000, 4) | ? | — | 210 | 714 | 504 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 368 | 813 | 445 |
| pCVar2 | (unique, 0x1000023e, 8) | ? | — | 368 | 857 | 489 |
| pCVar2 | (unique, 0x10000246, 8) | ? | — | 368 | 858 | 490 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 369 | 848 | 479 |
| pCVar1 | (unique, 0x1000024e, 8) | ? | — | 369 | 859 | 490 |
| pCVar1 | (unique, 0x10000256, 8) | ? | — | 369 | 860 | 491 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 114 | 806 | 692 |
| this_00 | (register, 0x4000, 8) | ? | — | 66 | 855 | 789 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 36 | 792 | 756 |
| bVar3 | (register, 0x4000, 1) | ? | — | 99 | 784 | 685 |
| bVar3 | (register, 0x4000, 1) | ? | — | 107 | 112 | 5 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexSeekCoverUntilTargetDead * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CPed * | (register, 0x4000, 8) |
| pCVar4 | CPedGroup * | (register, 0x4000, 8) |
| this | CTaskComplexSeekCoverUntilTargetDead * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar15 | (register, 0x5100, 4) | 0x6ed7e8 | FLOAT_LESSEQUAL@0x6ed870, CALLOTHER@0x6ed878, MULTIEQUAL@0x6ed87c, MULTIEQUAL@0x6ed87c,... |
| fVar15 | (register, 0x5100, 4) | 0x6ed87c | MULTIEQUAL@0x6ed7e8 |
| i | (register, 0x40a8, 4) | 0x6ed7e8 | CALL@0x6ed7f0, INT_ADD@0x6ed87c |
| pCVar8 | (register, 0x40a0, 8) | 0x6ed7e8 | COPY@0x6ed7f8, COPY@0x6ed874 |
| pCVar7 | (unique, 0x3b500, 8) | 0x6ed874 | MULTIEQUAL@0x6ed87c |
| pCVar7 | (register, 0x40a0, 8) | 0x6ed888 | COPY@0x6ed888 |
| pCVar7 | (register, 0x40a0, 8) | 0x6ed87c | COPY@0x6ed884, MULTIEQUAL@0x6ed888 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6ed844 | PTRSUB@0x6ed84c, PTRSUB@0x6ed854 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6ed83c | PTRSUB@0x6ed848, PTRSUB@0x6ed848, PTRSUB@0x6ed850 |

### SSA Def-Use Graph

Nodes: 38 | Edges: 107

## Decompiler AST

Nodes: 236 | Edges: 235

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ed7a8 | — |
| block_1 | BlockNode | B1 | 0x6ed7d4 | — |
| block_2 | BlockNode | B2 | 0x6ed7e8 | — |
| block_3 | BlockNode | B3 | 0x6ed7fc | — |
| block_4 | BlockNode | B4 | 0x6ed804 | — |
| block_5 | BlockNode | B5 | 0x6ed818 | — |
| block_6 | BlockNode | B6 | 0x6ed824 | — |
| block_7 | BlockNode | B7 | 0x6ed83c | — |
| block_8 | BlockNode | B8 | 0x6ed83c | — |
| block_9 | BlockNode | B9 | 0x6ed844 | — |
| block_10 | BlockNode | B10 | 0x6ed844 | — |
| block_11 | BlockNode | B11 | 0x6ed874 | — |
| block_12 | BlockNode | B12 | 0x6ed874 | — |
| block_13 | BlockNode | B13 | 0x6ed87c | — |
| block_14 | BlockNode | B14 | 0x6ed888 | — |
| stmt_0 | StmtNode | call | 0x6ed7c8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31a3b0, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ed7cc | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ed7d0 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6ed7d0 | 3 |
| expr_7 | ExprNode | None (ram, 0x6ed888, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ed7d8 | 4 |
| expr_9 | ExprNode | (register, 0x5100, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ed7dc | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ed7e0 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ed7e4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000056, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ed7e4 | 8 |
| expr_17 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ed7e4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000176, 8) (unique, 0x100000fe, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ed7e4 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000176, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ed7e4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000027e, 8) (register, 0x40a0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ed7e8 | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000027e, 8), (unique, 0x10000286, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ed7e8 | 13 |
| expr_27 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ed7e8 | 14 |
| expr_29 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_30 | StmtNode | call | 0x6ed7f0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x328020, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_32 | StmtNode | assignment | 0x6ed7f8 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6ed7f8 | 17 |
| expr_35 | ExprNode | None (ram, 0x6ed87c, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ed7f8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000025e, 8) (register, 0x40a0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ed7fc | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x6ed800 | 20 |
| expr_41 | ExprNode | None (ram, 0x6ed87c, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x6ed804 | 21 |
| expr_43 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ed804 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ed804 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8dc, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ed80c | 24 |
| expr_49 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ed80c | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000007e, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_52 | StmtNode | call | 0x6ed810 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x6ed814 | 27 |
| expr_55 | ExprNode | None (ram, 0x6ed87c, 1), (unique, 0x10000046, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ed814 | 28 |
| expr_57 | ExprNode | (unique, 0x10000046, 1) (register, 0x4000, 1) | — | — |
| stmt_58 | StmtNode | call | 0x6ed81c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x6ed820 | 30 |
| expr_61 | ExprNode | None (ram, 0x6ed87c, 1), (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | load | 0x6ed824 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ed824 | 32 |
| expr_65 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ed824 | 33 |
| expr_67 | ExprNode | (unique, 0x10000116, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ed824 | 34 |
| expr_69 | ExprNode | (unique, 0x10000186, 8) (unique, 0x10000116, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ed824 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000186, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | load | 0x6ed828 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ed828 | 37 |
| expr_75 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ed828 | 38 |
| expr_77 | ExprNode | (unique, 0x10000126, 8) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ed828 | 39 |
| expr_79 | ExprNode | (unique, 0x10000196, 8) (unique, 0x10000126, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ed828 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000196, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ed82c | 41 |
| expr_83 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ed82c | 42 |
| expr_85 | ExprNode | (unique, 0x10000136, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ed82c | 43 |
| expr_87 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x10000136, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ed82c | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a6, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ed830 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ed834 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ed838 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x6ed83c | 48 |
| expr_97 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ed83c | 49 |
| expr_99 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000024e, 8), (unique, 0x10000256, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ed83c | 50 |
| expr_101 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ed83c | 51 |
| expr_103 | ExprNode | (unique, 0x10000256, 8) (unique, 0x1000028e, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ed83c | 52 |
| expr_105 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ed840 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x6ed844 | 54 |
| expr_109 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ed844 | 55 |
| expr_111 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000023e, 8), (unique, 0x10000246, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6ed844 | 56 |
| expr_113 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ed844 | 57 |
| expr_115 | ExprNode | (unique, 0x10000246, 8) (unique, 0x10000296, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6ed844 | 58 |
| expr_117 | ExprNode | (unique, 0x10000296, 8) (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6ed848 | 59 |
| expr_119 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6ed848 | 60 |
| expr_121 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x100001f6, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6ed848 | 61 |
| expr_123 | ExprNode | (unique, 0x10000206, 8) (unique, 0x100001fe, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6ed848 | 62 |
| expr_125 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6ed848 | 63 |
| expr_127 | ExprNode | (unique, 0x10000216, 8) (unique, 0x1000020e, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6ed848 | 64 |
| expr_129 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x10000216, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | load | 0x6ed848 | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000206, 8) | — | — |
| stmt_132 | StmtNode | load | 0x6ed848 | 66 |
| expr_133 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x1000021e, 8) | — | — |
| stmt_134 | StmtNode | load | 0x6ed84c | 67 |
| expr_135 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x1000029e, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6ed84c | 68 |
| expr_137 | ExprNode | (unique, 0x100000de, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6ed84c | 69 |
| expr_139 | ExprNode | (unique, 0x10000156, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6ed84c | 70 |
| expr_141 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000156, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6ed84c | 71 |
| expr_143 | ExprNode | (unique, 0x1000029e, 8) (unique, 0xcb00, 8) | — | — |
| stmt_144 | StmtNode | load | 0x6ed850 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001c6, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6ed850 | 73 |
| expr_147 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6ed850 | 74 |
| expr_149 | ExprNode | (unique, 0x10000166, 8) (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6ed850 | 75 |
| expr_151 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x10000166, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | load | 0x6ed854 | 76 |
| expr_153 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001ce, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6ed854 | 77 |
| expr_155 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6ed854 | 78 |
| expr_157 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x100000f6, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6ed854 | 79 |
| expr_159 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x1000016e, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6ed858 | 80 |
| expr_161 | ExprNode | (register, 0x5020, 4) (unique, 0x100002a6, 4), (register, 0x5060, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6ed858 | 81 |
| expr_163 | ExprNode | (register, 0x5024, 4) (unique, 0x100002b2, 4), (register, 0x5064, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6ed858 | 82 |
| expr_165 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6ed858 | 83 |
| expr_167 | ExprNode | (register, 0x5064, 4) (unique, 0x10000226, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6ed858 | 84 |
| expr_169 | ExprNode | (unique, 0x10000226, 8) (unique, 0x100002aa, 8), (const, 0x20, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6ed858 | 85 |
| expr_171 | ExprNode | (unique, 0x100002a6, 4) (register, 0x5020, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6ed858 | 86 |
| expr_173 | ExprNode | (unique, 0x100002aa, 8) (register, 0x5060, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6ed858 | 87 |
| expr_175 | ExprNode | (unique, 0x100002b2, 4) (register, 0x5024, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6ed85c | 88 |
| expr_177 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6ed85c | 89 |
| expr_179 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6ed860 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6ed864 | 91 |
| expr_183 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6ed864 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6ed86c | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6ed870 | 94 |
| expr_189 | ExprNode | (register, 0x100, 1) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x6ed874 | 95 |
| expr_191 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x6ed874 | 96 |
| expr_193 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000022e, 8), (unique, 0x10000236, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6ed874 | 97 |
| expr_195 | ExprNode | (unique, 0x1000022e, 8) (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6ed874 | 98 |
| expr_197 | ExprNode | (unique, 0x10000236, 8) (register, 0x40a0, 8) | — | — |
| stmt_198 | StmtNode | call | 0x6ed878 | 99 |
| expr_199 | ExprNode | (unique, 0x100002b6, 4) (const, 0xa9, 4), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_200 | StmtNode | assignment | 0x6ed878 | 100 |
| expr_201 | ExprNode | (register, 0x5100, 4) (unique, 0x100002b6, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6ed87c | 101 |
| expr_203 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6ed87c | 102 |
| expr_205 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000025e, 8), (unique, 0x1000025e, 8), (uniq... | — | — |
| stmt_206 | StmtNode | assignment | 0x6ed87c | 103 |
| expr_207 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_208 | StmtNode | assignment | 0x6ed880 | 104 |
| expr_209 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x8, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x6ed884 | 105 |
| expr_211 | ExprNode | None (ram, 0x6ed7e8, 1), (register, 0x108, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x6ed884 | 106 |
| expr_213 | ExprNode | (unique, 0x10000286, 8) (register, 0x40a0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6ed888 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6ed888 | 108 |
| expr_217 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_218 | StmtNode | return | 0x6ed8a0 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ed7c8 | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x6ed7cc | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x6ed7d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6ed7d0 | if ((unique, 0x31600, 1)) goto (ram, 0x6ed888, 1) |  | (ram, 0x6ed888, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6ed7d8 | (register, 0x5100, 4) = copy((const, 0x7f7fffff, 4)) | (register, 0x5100, 4) | (const, 0x7f7fffff, 4) | inferred |
| 5 | 0x6ed7dc | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x6ed7e0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 7 | 0x6ed7e4 | (unique, 0x10000056, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6ed7e4 | (unique, 0x100000fe, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6ed7e4 | (unique, 0x10000176, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (unique, 0x100000fe, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6ed7e4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000176, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6ed7e4 | (unique, 0x1000027e, 8) = copy((register, 0x40a0, 8)) | (unique, 0x1000027e, 8) | (register, 0x40a0, 8) | inferred |
| 12 | 0x6ed7e8 | (register, 0x40a0, 8) = phi((unique, 0x1000027e, 8), (unique, 0x10000286, 8)) | (register, 0x40a0, 8) | (unique, 0x1000027e, 8), (unique, 0x10000286, 8) | inferred |
| 13 | 0x6ed7e8 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 14 | 0x6ed7e8 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 15 | 0x6ed7f0 | (register, 0x4000, 8) = (ram, 0x328020, 8)((unique, 0x23700, 8), (register, 0x40a8, 4)) | (register, 0x4000, 8) | (ram, 0x328020, 8), (unique, 0x23700, 8), (register, 0x40a8, 4) | inferred |
| 16 | 0x6ed7f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6ed7f8 | if ((unique, 0x31600, 1)) goto (ram, 0x6ed87c, 1) |  | (ram, 0x6ed87c, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x6ed7f8 | (unique, 0x1000025e, 8) = copy((register, 0x40a0, 8)) | (unique, 0x1000025e, 8) | (register, 0x40a0, 8) | inferred |
| 19 | 0x6ed7fc | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 20 | 0x6ed800 | if ((register, 0x108, 1)) goto (ram, 0x6ed87c, 1) |  | (ram, 0x6ed87c, 1), (register, 0x108, 1) | inferred |
| 21 | 0x6ed804 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x6ed804 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 23 | 0x6ed804 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8dc, 8) | inferred |
| 24 | 0x6ed80c | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 25 | 0x6ed80c | (unique, 0x23700, 8) = ptradd((unique, 0x1000007e, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000007e, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 26 | 0x6ed810 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 27 | 0x6ed814 | if ((unique, 0x10000046, 1)) goto (ram, 0x6ed87c, 1) |  | (ram, 0x6ed87c, 1), (unique, 0x10000046, 1) | inferred |
| 28 | 0x6ed814 | (unique, 0x10000046, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000046, 1) | (register, 0x4000, 1) | inferred |
| 29 | 0x6ed81c | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x6ed820 | if ((register, 0x4000, 1)) goto (ram, 0x6ed87c, 1) |  | (ram, 0x6ed87c, 1), (register, 0x4000, 1) | inferred |
| 31 | 0x6ed824 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x6ed824 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6ed824 | (unique, 0x10000116, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6ed824 | (unique, 0x10000186, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (unique, 0x10000116, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6ed824 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000186, 8), (const, 0x18, 8) | inferred |
| 36 | 0x6ed828 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x6ed828 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6ed828 | (unique, 0x10000126, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6ed828 | (unique, 0x10000196, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (unique, 0x10000126, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6ed828 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000196, 8), (const, 0x18, 8) | inferred |
| 41 | 0x6ed82c | (unique, 0x100000ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6ed82c | (unique, 0x10000136, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6ed82c | (unique, 0x100001a6, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (unique, 0x10000136, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6ed82c | (unique, 0x23700, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a6, 8), (const, 0x8, 8) | inferred |
| 45 | 0x6ed830 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 46 | 0x6ed834 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6ed838 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 48 | 0x6ed83c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 49 | 0x6ed83c | (unique, 0x3b500, 8) = phi((unique, 0x1000024e, 8), (unique, 0x10000256, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000024e, 8), (unique, 0x10000256, 8) | inferred |
| 50 | 0x6ed83c | (unique, 0x1000024e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000024e, 8) | (unique, 0x23700, 8) | inferred |
| 51 | 0x6ed83c | (unique, 0x10000256, 8) = copy((unique, 0x1000028e, 8)) | (unique, 0x10000256, 8) | (unique, 0x1000028e, 8) | inferred |
| 52 | 0x6ed83c | (unique, 0x1000028e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000028e, 8) | (unique, 0x23700, 8) | inferred |
| 53 | 0x6ed840 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6ed844 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 55 | 0x6ed844 | (unique, 0x3b500, 8) = phi((unique, 0x1000023e, 8), (unique, 0x10000246, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000023e, 8), (unique, 0x10000246, 8) | inferred |
| 56 | 0x6ed844 | (unique, 0x1000023e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000023e, 8) | (unique, 0x23700, 8) | inferred |
| 57 | 0x6ed844 | (unique, 0x10000246, 8) = copy((unique, 0x10000296, 8)) | (unique, 0x10000246, 8) | (unique, 0x10000296, 8) | inferred |
| 58 | 0x6ed844 | (unique, 0x10000296, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000296, 8) | (unique, 0x23700, 8) | inferred |
| 59 | 0x6ed848 | (unique, 0x100001f6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6ed848 | (unique, 0x100001fe, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (unique, 0x100001f6, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6ed848 | (unique, 0x10000206, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x4, 8)) | (unique, 0x10000206, 8) | (unique, 0x100001fe, 8), (const, 0x4, 8) | inferred |
| 62 | 0x6ed848 | (unique, 0x1000020e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6ed848 | (unique, 0x10000216, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (unique, 0x1000020e, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6ed848 | (unique, 0x1000021e, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x8, 8)) | (unique, 0x1000021e, 8) | (unique, 0x10000216, 8), (const, 0x8, 8) | inferred |
| 65 | 0x6ed848 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000206, 8) | exact |
| 66 | 0x6ed848 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x1000021e, 8) | exact |
| 67 | 0x6ed84c | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x1000029e, 8) | exact |
| 68 | 0x6ed84c | (unique, 0x100000de, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6ed84c | (unique, 0x10000156, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6ed84c | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000156, 8), (const, 0x4, 8) | inferred |
| 71 | 0x6ed84c | (unique, 0x1000029e, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000029e, 8) | (unique, 0xcb00, 8) | inferred |
| 72 | 0x6ed850 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001c6, 8) | exact |
| 73 | 0x6ed850 | (unique, 0x100000ee, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6ed850 | (unique, 0x10000166, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (unique, 0x100000ee, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6ed850 | (unique, 0x100001c6, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (unique, 0x10000166, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6ed854 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001ce, 8) | exact |
| 77 | 0x6ed854 | (unique, 0x100000f6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6ed854 | (unique, 0x1000016e, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0x100000f6, 8), (const, 0x0, 8) | inferred |
| 79 | 0x6ed854 | (unique, 0x100001ce, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0x1000016e, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6ed858 | (register, 0x5020, 4) = float_sub((unique, 0x100002a6, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (unique, 0x100002a6, 4), (register, 0x5060, 4) | inferred |
| 81 | 0x6ed858 | (register, 0x5024, 4) = float_sub((unique, 0x100002b2, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (unique, 0x100002b2, 4), (register, 0x5064, 4) | inferred |
| 82 | 0x6ed858 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 83 | 0x6ed858 | (register, 0x5064, 4) = subpiece((unique, 0x10000226, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000226, 8), (const, 0x0, 4) | inferred |
| 84 | 0x6ed858 | (unique, 0x10000226, 8) = int_right((unique, 0x100002aa, 8), (const, 0x20, 4)) | (unique, 0x10000226, 8) | (unique, 0x100002aa, 8), (const, 0x20, 4) | inferred |
| 85 | 0x6ed858 | (unique, 0x100002a6, 4) = cast((register, 0x5020, 4)) | (unique, 0x100002a6, 4) | (register, 0x5020, 4) | inferred |
| 86 | 0x6ed858 | (unique, 0x100002aa, 8) = cast((register, 0x5060, 8)) | (unique, 0x100002aa, 8) | (register, 0x5060, 8) | inferred |
| 87 | 0x6ed858 | (unique, 0x100002b2, 4) = cast((register, 0x5024, 4)) | (unique, 0x100002b2, 4) | (register, 0x5024, 4) | inferred |
| 88 | 0x6ed85c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 89 | 0x6ed85c | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 90 | 0x6ed860 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 91 | 0x6ed864 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 92 | 0x6ed864 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 93 | 0x6ed86c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 94 | 0x6ed870 | (register, 0x100, 1) = float_lessequal((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 95 | 0x6ed874 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 96 | 0x6ed874 | (unique, 0x3b500, 8) = phi((unique, 0x1000022e, 8), (unique, 0x10000236, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000022e, 8), (unique, 0x10000236, 8) | inferred |
| 97 | 0x6ed874 | (unique, 0x1000022e, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000022e, 8) | (register, 0x4000, 8) | inferred |
| 98 | 0x6ed874 | (unique, 0x10000236, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000236, 8) | (register, 0x40a0, 8) | inferred |
| 99 | 0x6ed878 | (unique, 0x100002b6, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x100002b6, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 100 | 0x6ed878 | (register, 0x5100, 4) = cast((unique, 0x100002b6, 4)) | (register, 0x5100, 4) | (unique, 0x100002b6, 4) | inferred |
| 101 | 0x6ed87c | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 102 | 0x6ed87c | (register, 0x40a0, 8) = phi((unique, 0x1000025e, 8), (unique, 0x1000025e, 8), (unique, 0x1000025e, 8), (unique, 0x1000025e, 8), (unique, 0x3b500, 8)) | (register, 0x40a0, 8) | (unique, 0x1000025e, 8), (unique, 0x1000025e, 8), (unique, 0x100002... | inferred |
| 103 | 0x6ed87c | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 104 | 0x6ed880 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x8, 4) | inferred |
| 105 | 0x6ed884 | if ((register, 0x108, 1)) goto (ram, 0x6ed7e8, 1) |  | (ram, 0x6ed7e8, 1), (register, 0x108, 1) | inferred |
| 106 | 0x6ed884 | (unique, 0x10000286, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000286, 8) | (register, 0x40a0, 8) | inferred |
| 107 | 0x6ed888 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 108 | 0x6ed888 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 109 | 0x6ed8a0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x6ed7a8\n0x6ed7d0"]
    BB1["Block 1\n0x6ed7d4\n0x6ed7e4"]
    BB2["Block 2\n0x6ed7e8\n0x6ed7f8"]
    BB3["Block 3\n0x6ed7fc\n0x6ed800"]
    BB4["Block 4\n0x6ed804\n0x6ed814"]
    BB5["Block 5\n0x6ed818\n0x6ed820"]
    BB6["Block 6\n0x6ed824\n0x6ed83c"]
    BB7["Block 7\n0x6ed83c\n0x6ed83c"]
    BB8["Block 8\n0x6ed83c\n0x6ed844"]
    BB9["Block 9\n0x6ed844\n0x6ed844"]
    BB10["Block 10\n0x6ed844\n0x6ed874"]
    BB11["Block 11\n0x6ed874\n0x6ed874"]
    BB12["Block 12\n0x6ed874\n0x6ed878"]
    BB13["Block 13\n0x6ed87c\n0x6ed884"]
    BB14["Block 14\n0x6ed888\n0x6ed8a0"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ed7a8 | 0x6ed7d0 | 0 | 2 |
| 1 | 0x6ed7d4 | 0x6ed7e4 | 1 | 1 |
| 2 | 0x6ed7e8 | 0x6ed7f8 | 2 | 2 |
| 3 | 0x6ed7fc | 0x6ed800 | 1 | 2 |
| 4 | 0x6ed804 | 0x6ed814 | 1 | 2 |
| 5 | 0x6ed818 | 0x6ed820 | 1 | 2 |
| 6 | 0x6ed824 | 0x6ed83c | 1 | 2 |
| 7 | 0x6ed83c | 0x6ed83c | 1 | 1 |
| 8 | 0x6ed83c | 0x6ed844 | 2 | 2 |
| 9 | 0x6ed844 | 0x6ed844 | 1 | 1 |
| 10 | 0x6ed844 | 0x6ed874 | 2 | 2 |
| 11 | 0x6ed874 | 0x6ed874 | 1 | 1 |
| 12 | 0x6ed874 | 0x6ed878 | 2 | 1 |
| 13 | 0x6ed87c | 0x6ed884 | 5 | 2 |
| 14 | 0x6ed888 | 0x6ed8a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6ed7a8\n0x6ed7d3"]
    BB1["Block 1\n0x6ed7d4\n0x6ed7e7"]
    BB2["Block 2\n0x6ed7e8\n0x6ed7fb"]
    BB3["Block 3\n0x6ed7fc\n0x6ed803"]
    BB4["Block 4\n0x6ed804\n0x6ed817"]
    BB5["Block 5\n0x6ed818\n0x6ed823"]
    BB6["Block 6\n0x6ed824\n0x6ed87b"]
    BB7["Block 7\n0x6ed87c\n0x6ed887"]
    BB8["Block 8\n0x6ed888\n0x6ed8a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ed7a8 | 0x6ed7d3 | 11 |
| 1 | 0x6ed7d4 | 0x6ed7e7 | 5 |
| 2 | 0x6ed7e8 | 0x6ed7fb | 5 |
| 3 | 0x6ed7fc | 0x6ed803 | 2 |
| 4 | 0x6ed804 | 0x6ed817 | 5 |
| 5 | 0x6ed818 | 0x6ed823 | 3 |
| 6 | 0x6ed824 | 0x6ed87b | 22 |
| 7 | 0x6ed87c | 0x6ed887 | 3 |
| 8 | 0x6ed888 | 0x6ed8a3 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexSeekCoverUntilTargetDead * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x328020, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCoverPed["GetCoverPed"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> GetCoverPed
    GetPedsGroup_callee["GetPedsGroup"]
    GetCoverPed -->|"call"| GetPedsGroup_callee
    GetMember_callee["GetMember"]
    GetCoverPed -->|"call"| GetMember_callee
    IsTypeMelee_callee["IsTypeMelee"]
    GetCoverPed -->|"call"| IsTypeMelee_callee
    IsAlive_callee["IsAlive"]
    GetCoverPed -->|"call"| IsAlive_callee
    None_callee[""]
    GetCoverPed -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexSeekCoverUntilTargetDead` | `0x6ed600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x6ed7c8` | No | Yes | GetPedsGroup |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x6ed7f0` | No | Yes | GetMember |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x6ed810` | No | Yes | IsTypeMelee |
| `IsAlive` | `CPed` | `0x326350` | `0x6ed81c` | No | Yes | IsAlive |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6ed878` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f2f0` | — | — | INDIRECTION | No | Yes |
| `0x8ec790` | — | — | DATA | No | Yes |
| `0x6ed644` | CTaskComplexSeekCoverUntilTargetDead::CreateFirstSubTask | CTaskComplexSeekCoverUntilTargetDead | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskComplexSeekCoverUntilTargetDead::GetCoverPed | CTaskComplexSeekCoverUntilTargetDead | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSeekCoverUntilTargetDead`

```mermaid
classDiagram
    class CTaskComplexSeekCoverUntilTargetDead {
        CTaskComplex super_CTaskComplex
        int m_iGroupId
        CPed * m_pTargetPed
        CPed * m_pCoverPed
        ~CTaskComplexSeekCoverUntilTargetDead()
        CTaskComplexSeekCoverUntilTargetDead()
        CTaskComplexSeekCoverUntilTargetDead()
        CTaskComplexSeekCoverUntilTargetDead()
        CTaskComplexSeekCoverUntilTargetDead()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934278`
