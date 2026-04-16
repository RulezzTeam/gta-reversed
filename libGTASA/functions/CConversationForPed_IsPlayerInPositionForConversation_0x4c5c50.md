# Function: `IsPlayerInPositionForConversation`

> **Qualified Name:** `CConversationForPed::IsPlayerInPositionForConversation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c5c50` |
| **Signature** | `bool IsPlayerInPositionForConversation(CConversationForPed * this, bool bRandomConversation)` |
| **Return Type** | `bool` |
| **Namespace** | `CConversationForPed` |
| **Class** | `CConversationForPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 97 |
| **Body Range** | `0x4c5c50` .. `0x4c5dd3` |

## Function Metadata

**Comment:**

conversations.cpp:272
DWARF DIE: 525ffb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsPlayerInPositionForConversation(CConversationForPed * this, bool bRandomConversation)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c5c50
 * Qualified namespace: CConversationForPed
 * Class / struct (namespace): CConversationForPed
 * Signature: bool IsPlayerInPositionForConversation(CConversationForPed * this, bool bRandomConversation)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: CountMembersExcludingLeader @ 0x32a760 | CPedGroupMembership
 * CALLEE: PedIsReadyForConversation @ 0x4c5e2c | CPed
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: CConversationForPed * | CConversationForPed
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* conversations.cpp:272
   DWARF DIE: 525ffb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsPlayerInPositionForConversation(CConversationForPed * this, bool
   bRandomConversation) */

bool __thiscall
CConversationForPed::IsPlayerInPositionForConversation
          (CConversationForPed *this,bool bRandomConversation)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  int iVar3;
  CPlayerPed *pCVar4;
  CMatrix *pCVar5;
  CMatrix *pCVar6;
  CPlayerPed *pCVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  CVector CVar15;
  
                    /* Unresolved local var: float Dist@[???]
                       Unresolved local var: float DotPr@[???] */
  CVar15 = FindPlayerCoors(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar5 = (this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar5 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar5->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar9 = CVar15.super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
  fVar8 = CVar15.super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar12 = CVar15.super_RwV3d.z - (pCVar1->m_translate).super_RwV3d.z;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude2D(CVector * this) */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if ((((SQRT(fVar9 * fVar9 + fVar8 * fVar8 + fVar12 * fVar12) <= 4.0) &&
       (pCVar4 = FindPlayerPed(-1),
       pCVar6 = (pCVar4->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat,
       pCVar5 = (this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
       uVar10 = pCVar6->yy, uVar11 = pCVar6->zy, uVar13 = pCVar5->yy, uVar14 = pCVar5->zy,
       (float)uVar10 * (float)uVar13 + pCVar5->xy * pCVar6->xy + (float)uVar11 * (float)uVar14 <=
       0.0)) && (pCVar4 = FindPlayerPed(-1),
                fVar9 = (pCVar4->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x,
                fVar8 = (pCVar4->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y,
                SQRT(fVar8 * fVar8 + fVar9 * fVar9) <= 0.01)) &&
     ((pCVar7 = (CPlayerPed *)this->m_pPed->pLastDamageEntity, pCVar4 = FindPlayerPed(-1),
      pCVar7 != pCVar4 || (this->m_pPed->LastDamagedTime + 6000 <= CTimer::m_snTimeInMilliseconds)))
     ) {
    if (bRandomConversation) {
      pCVar4 = FindPlayerPed(-1);
                    /* Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
      iVar3 = CPedGroupMembership::CountMembersExcludingLeader
                        (&CPedGroups::ms_groups[((pCVar4->super_CPed).m_pPlayerData)->m_PlayerGroup]
                          .m_membership);
      if (0 < iVar3) {
        return false;
      }
    }
    pCVar4 = FindPlayerPed(-1);
    bVar2 = CPed::PedIsReadyForConversation(&pCVar4->super_CPed,bRandomConversation);
    if (bVar2) {
      bVar2 = CPed::PedIsReadyForConversation(this->m_pPed,bRandomConversation);
      return bVar2;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c5c6c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x4c5c6c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4c5c6c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4c5c6c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x4c5c6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4c5c70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x4c5c70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4c5c74` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x4c5c74` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4c5c74` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4c5c74` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(unique, 0x100001c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4c5c74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000025e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4c5c78` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4c5c78` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x100000be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4c5c78` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(unique, 0x100001d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4c5c78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000026e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4c5c7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4c5c80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x4c5c84` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4c5c84` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000336, 8), (unique, 0x1000033e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4c5c84` | **COPY** | `(unique, 0x10000336, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 21 | `0x4c5c84` | **COPY** | `(unique, 0x1000033e, 8)` | `(unique, 0x10000346, 8)` | Direct copy/assignment of a value |
| 22 | `0x4c5c84` | **CAST** | `(unique, 0x10000346, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 23 | `0x4c5c88` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000027e, 8)` | Load value from memory address |
| 24 | `0x4c5c88` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 25 | `0x4c5c88` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4c5c88` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4c5c88` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4c5c88` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4c5c88` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(unique, 0x100001e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4c5c88` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001ee, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4c5c8c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x4c5c8c` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4c5c8c` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0x100000ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4c5c8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4c5c90` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 36 | `0x4c5c94` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 37 | `0x4c5c98` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 38 | `0x4c5c9c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 39 | `0x4c5ca0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 40 | `0x4c5ca0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 41 | `0x4c5ca4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 42 | `0x4c5ca4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 43 | `0x4c5ca8` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 44 | `0x4c5cb4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point less-than-or-equal |
| 45 | `0x4c5cb4` | **CBRANCH** | `` | `(ram, 0x4c5dc0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4c5cbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 47 | `0x4c5cbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4c5cc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x4c5cc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4c5cc4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x4c5cc4` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4c5cc4` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0x10000106, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4c5cc4` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(unique, 0x1000020e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4c5cc4` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(unique, 0x10000296, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4c5cc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002de, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4c5cc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x4c5cc8` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4c5cc8` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(unique, 0x10000116, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4c5cc8` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(unique, 0x1000021e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4c5cc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4c5ccc` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4c5ccc` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4c5ccc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000316, 8)` | Load value from memory address |
| 64 | `0x4c5ccc` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x1000031e, 8)` | Load value from memory address |
| 65 | `0x4c5cd0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x4c5cd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4c5cd4` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4c5cd4` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4c5cd4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000326, 8)` | Load value from memory address |
| 70 | `0x4c5cd4` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000032e, 8)` | Load value from memory address |
| 71 | `0x4c5cd8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x4c5cd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4c5cdc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x1000034e, 4), (unique, 0x10000352, 4)` | Floating-point multiplication |
| 74 | `0x4c5cdc` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x10000356, 4), (unique, 0x1000035a, 4)` | Floating-point multiplication |
| 75 | `0x4c5cdc` | **CAST** | `(unique, 0x1000034e, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 76 | `0x4c5cdc` | **CAST** | `(unique, 0x10000352, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 77 | `0x4c5cdc` | **CAST** | `(unique, 0x10000356, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 78 | `0x4c5cdc` | **CAST** | `(unique, 0x1000035a, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 79 | `0x4c5ce0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 80 | `0x4c5ce0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 81 | `0x4c5ce8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 82 | `0x4c5cf0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 83 | `0x4c5cf0` | **CBRANCH** | `` | `(ram, 0x4c5dc0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 84 | `0x4c5cf8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 85 | `0x4c5cf8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4c5cfc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000022e, 8)` | Load value from memory address |
| 87 | `0x4c5cfc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 88 | `0x4c5cfc` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4c5cfc` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4c5cfc` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4c5cfc` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(unique, 0x10000156, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4c5cfc` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4c5cfc` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(unique, 0x1000015e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4c5cfc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000236, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4c5cfc` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(unique, 0x10000246, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4c5cfc` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0x100002be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4c5cfc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002f6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4c5d08` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 99 | `0x4c5d0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 100 | `0x4c5d0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 101 | `0x4c5d10` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 102 | `0x4c5d18` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than-or-equal |
| 103 | `0x4c5d18` | **CBRANCH** | `` | `(ram, 0x4c5dc0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 104 | `0x4c5d1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x4c5d1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4c5d24` | **LOAD** | `(unique, 0x1000035e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x4c5d24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4c5d24` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x1000035e, 8)` | Type cast without changing bit representation |
| 109 | `0x4c5d28` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 110 | `0x4c5d28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4c5d2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 112 | `0x4c5d30` | **CBRANCH** | `` | `(ram, 0x4c5d58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x4c5d34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x4c5d34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4c5d44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 116 | `0x4c5d44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x948, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4c5d4c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0x1770, 4)` | Integer addition |
| 118 | `0x4c5d50` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than-or-equal (<=) |
| 119 | `0x4c5d54` | **CBRANCH** | `` | `(ram, 0x4c5dc0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 120 | `0x4c5d58` | **CBRANCH** | `` | `(ram, 0x4c5d90, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 121 | `0x4c5d60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 122 | `0x4c5d60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4c5d64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x4c5d64` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4c5d64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018e, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4c5d70` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 127 | `0x4c5d70` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 128 | `0x4c5d70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x4c5d80` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4c5d80` | **PTRADD** | `(unique, 0x100001b6, 8)` | `(unique, 0x10000096, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x4c5d80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001b6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4c5d84` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a760, 8), (unique, 0x23700, 8)` | Direct function call |
| 133 | `0x4c5d84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4c5d8c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 135 | `0x4c5d8c` | **CBRANCH** | `` | `(ram, 0x4c5dc0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 136 | `0x4c5d90` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x4c5d94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 138 | `0x4c5d94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4c5da0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4c5e2c, 8), (unique, 0x10000366, 8), (register, 0x4008, 1)` | Direct function call |
| 140 | `0x4c5da0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4c5da0` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 142 | `0x4c5da4` | **CBRANCH** | `` | `(ram, 0x4c5dc0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 143 | `0x4c5da8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x4c5da8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x4c5dbc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4c5e2c, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 146 | `0x4c5dbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 147 | `0x4c5dbc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 148 | `0x4c5dbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4c5dbc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 150 | `0x4c5dc0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x4c5dd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 152 | `0x4c5dd0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 153 | `0x4c5dd0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 154 | `0x4c5dd0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 155 | `0x4c5dd0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 156 | `0x4c5dd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar7 | (register, 0x40a8, 8) | ? | — | 253 | 1279 | 1026 |
| fVar8 | (register, 0x5000, 4) | ? | — | 82 | 97 | 15 |
| fVar8 | (register, 0x5000, 4) | ? | — | 202 | 214 | 12 |
| fVar9 | (register, 0x5020, 4) | ? | — | 77 | 87 | 10 |
| fVar9 | (register, 0x5020, 4) | ? | — | 196 | 219 | 23 |
| uVar10 | (register, 0x5020, 4) | ? | — | 1265 | 1275 | 10 |
| iVar3 | (register, 0x4000, 4) | ? | — | 317 | 330 | 13 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 129 | 1192 | 1063 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 194 | 1203 | 1009 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 248 | 253 | 5 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 297 | 1209 | 912 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 334 | 1280 | 946 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 135 | 1268 | 1133 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 30 | 1185 | 1155 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 133 | 1263 | 1130 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 452 | 1189 | 737 |
| pCVar1 | (unique, 0x10000336, 8) | ? | — | 452 | 1272 | 820 |
| pCVar1 | (unique, 0x1000033e, 8) | ? | — | 452 | 1273 | 821 |
| bVar2 | (register, 0x4000, 1) | ? | — | 339 | 344 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 363 | 581 | 218 |
| this | (register, 0x4000, 8) | ? | — | 1180 | 1213 | 33 |
| bRandomConversation | (register, 0x4008, 1) | ? | — | 294 | 363 | 69 |
| CVar15 | (VARIABLE, 0x0, 12) | ? | — | 26 | 409 | 383 |
| uVar11 | (register, 0x5024, 4) | ? | — | 1266 | 1277 | 11 |
| fVar12 | (register, 0x5040, 4) | ? | — | 92 | 99 | 7 |
| uVar13 | (register, 0x5040, 4) | ? | — | 1270 | 1276 | 6 |
| uVar14 | (register, 0x5044, 4) | ? | — | 1271 | 1278 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CConversationForPed * | 1 |
| bRandomConversation | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x4c5c84 | PTRSUB@0x4c5c88, PTRSUB@0x4c5c88, PTRSUB@0x4c5c8c |

### SSA Def-Use Graph

Nodes: 27 | Edges: 73

## Decompiler AST

Nodes: 328 | Edges: 327

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c5c50 | — |
| block_1 | BlockNode | B1 | 0x4c5c84 | — |
| block_2 | BlockNode | B2 | 0x4c5c84 | — |
| block_3 | BlockNode | B3 | 0x4c5cb8 | — |
| block_4 | BlockNode | B4 | 0x4c5cf4 | — |
| block_5 | BlockNode | B5 | 0x4c5d1c | — |
| block_6 | BlockNode | B6 | 0x4c5d34 | — |
| block_7 | BlockNode | B7 | 0x4c5d58 | — |
| block_8 | BlockNode | B8 | 0x4c5d5c | — |
| block_9 | BlockNode | B9 | 0x4c5dc0 | — |
| block_10 | BlockNode | B10 | 0x4c5d90 | — |
| block_11 | BlockNode | B11 | 0x4c5da8 | — |
| block_12 | BlockNode | B12 | 0x4c5dc0 | — |
| stmt_0 | StmtNode | call | 0x4c5c6c | 0 |
| expr_1 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c5c6c | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c5c6c | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c5c6c | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c5c6c | 4 |
| expr_9 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a, 4) | — | — |
| stmt_10 | StmtNode | load | 0x4c5c70 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c5c70 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | load | 0x4c5c74 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c5c74 | 8 |
| expr_17 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c5c74 | 9 |
| expr_19 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c5c74 | 10 |
| expr_21 | ExprNode | (unique, 0x1000025e, 8) (unique, 0x100001c6, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c5c74 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025e, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c5c78 | 12 |
| expr_25 | ExprNode | (unique, 0x100000be, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c5c78 | 13 |
| expr_27 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x100000be, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c5c78 | 14 |
| expr_29 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x100001d6, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c5c78 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000026e, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c5c7c | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c5c80 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x4c5c84 | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c5c84 | 19 |
| expr_39 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000336, 8), (unique, 0x1000033e, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c5c84 | 20 |
| expr_41 | ExprNode | (unique, 0x10000336, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c5c84 | 21 |
| expr_43 | ExprNode | (unique, 0x1000033e, 8) (unique, 0x10000346, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c5c84 | 22 |
| expr_45 | ExprNode | (unique, 0x10000346, 8) (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | load | 0x4c5c88 | 23 |
| expr_47 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000027e, 8) | — | — |
| stmt_48 | StmtNode | load | 0x4c5c88 | 24 |
| expr_49 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c5c88 | 25 |
| expr_51 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c5c88 | 26 |
| expr_53 | ExprNode | (unique, 0x100000de, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c5c88 | 27 |
| expr_55 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x100000d6, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c5c88 | 28 |
| expr_57 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c5c88 | 29 |
| expr_59 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x100001e6, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c5c88 | 30 |
| expr_61 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001ee, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | load | 0x4c5c8c | 31 |
| expr_63 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c5c8c | 32 |
| expr_65 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c5c8c | 33 |
| expr_67 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c5c8c | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fe, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c5c90 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c5c94 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c5c98 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c5c9c | 38 |
| expr_77 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c5ca0 | 39 |
| expr_79 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4c5ca0 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c5ca4 | 41 |
| expr_83 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c5ca4 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c5ca8 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c5cb4 | 44 |
| expr_89 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x40800000, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x4c5cb4 | 45 |
| expr_91 | ExprNode | None (ram, 0x4c5dc0, 1), (unique, 0x2800, 1) | — | — |
| stmt_92 | StmtNode | call | 0x4c5cbc | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4c5cbc | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x81, 4) | — | — |
| stmt_96 | StmtNode | load | 0x4c5cc0 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4c5cc0 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | load | 0x4c5cc4 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c5cc4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000106, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4c5cc4 | 52 |
| expr_105 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x10000106, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4c5cc4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000296, 8) (unique, 0x1000020e, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4c5cc4 | 54 |
| expr_109 | ExprNode | (unique, 0x100002de, 8) (unique, 0x10000296, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4c5cc4 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002de, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | load | 0x4c5cc8 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4c5cc8 | 57 |
| expr_115 | ExprNode | (unique, 0x10000116, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4c5cc8 | 58 |
| expr_117 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x10000116, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4c5cc8 | 59 |
| expr_119 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x1000021e, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4c5cc8 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a6, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4c5ccc | 61 |
| expr_123 | ExprNode | (unique, 0x10000316, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4c5ccc | 62 |
| expr_125 | ExprNode | (unique, 0x1000031e, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | load | 0x4c5ccc | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000316, 8) | — | — |
| stmt_128 | StmtNode | load | 0x4c5ccc | 64 |
| expr_129 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x1000031e, 8) | — | — |
| stmt_130 | StmtNode | load | 0x4c5cd0 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4c5cd0 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4c5cd4 | 67 |
| expr_135 | ExprNode | (unique, 0x10000326, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4c5cd4 | 68 |
| expr_137 | ExprNode | (unique, 0x1000032e, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | load | 0x4c5cd4 | 69 |
| expr_139 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000326, 8) | — | — |
| stmt_140 | StmtNode | load | 0x4c5cd4 | 70 |
| expr_141 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x1000032e, 8) | — | — |
| stmt_142 | StmtNode | load | 0x4c5cd8 | 71 |
| expr_143 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4c5cd8 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4c5cdc | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (unique, 0x1000034e, 4), (unique, 0x10000352, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4c5cdc | 74 |
| expr_149 | ExprNode | (register, 0x5024, 4) (unique, 0x10000356, 4), (unique, 0x1000035a, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4c5cdc | 75 |
| expr_151 | ExprNode | (unique, 0x1000034e, 4) (register, 0x5020, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4c5cdc | 76 |
| expr_153 | ExprNode | (unique, 0x10000352, 4) (register, 0x5040, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4c5cdc | 77 |
| expr_155 | ExprNode | (unique, 0x10000356, 4) (register, 0x5024, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4c5cdc | 78 |
| expr_157 | ExprNode | (unique, 0x1000035a, 4) (register, 0x5044, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4c5ce0 | 79 |
| expr_159 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4c5ce0 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4c5ce8 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4c5cf0 | 82 |
| expr_165 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x4c5cf0 | 83 |
| expr_167 | ExprNode | None (ram, 0x4c5dc0, 1), (unique, 0x2800, 1) | — | — |
| stmt_168 | StmtNode | call | 0x4c5cf8 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4c5cf8 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc2, 4) | — | — |
| stmt_172 | StmtNode | load | 0x4c5cfc | 86 |
| expr_173 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000022e, 8) | — | — |
| stmt_174 | StmtNode | load | 0x4c5cfc | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4c5cfc | 88 |
| expr_177 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4c5cfc | 89 |
| expr_179 | ExprNode | (unique, 0x10000156, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4c5cfc | 90 |
| expr_181 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4c5cfc | 91 |
| expr_183 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x10000156, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4c5cfc | 92 |
| expr_185 | ExprNode | (unique, 0x10000236, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4c5cfc | 93 |
| expr_187 | ExprNode | (unique, 0x10000246, 8) (unique, 0x1000015e, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4c5cfc | 94 |
| expr_189 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000236, 8), (const, 0x68, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4c5cfc | 95 |
| expr_191 | ExprNode | (unique, 0x100002be, 8) (unique, 0x10000246, 8), (const, 0x68, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4c5cfc | 96 |
| expr_193 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x100002be, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4c5cfc | 97 |
| expr_195 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002f6, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4c5d08 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4c5d0c | 99 |
| expr_199 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4c5d0c | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4c5d10 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4c5d18 | 102 |
| expr_205 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x4c5d18 | 103 |
| expr_207 | ExprNode | None (ram, 0x4c5dc0, 1), (unique, 0x2800, 1) | — | — |
| stmt_208 | StmtNode | load | 0x4c5d1c | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4c5d1c | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | load | 0x4c5d24 | 106 |
| expr_213 | ExprNode | (unique, 0x1000035e, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4c5d24 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x940, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4c5d24 | 108 |
| expr_217 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000035e, 8) | — | — |
| stmt_218 | StmtNode | call | 0x4c5d28 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4c5d28 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf8, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4c5d2c | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 8), (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x4c5d30 | 112 |
| expr_225 | ExprNode | None (ram, 0x4c5d58, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | load | 0x4c5d34 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4c5d34 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | load | 0x4c5d44 | 115 |
| expr_231 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4c5d44 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x948, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4c5d4c | 117 |
| expr_235 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (const, 0x1770, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4c5d50 | 118 |
| expr_237 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x4c5d54 | 119 |
| expr_239 | ExprNode | None (ram, 0x4c5dc0, 1), (register, 0x105, 1) | — | — |
| stmt_240 | StmtNode | branch | 0x4c5d58 | 120 |
| expr_241 | ExprNode | None (ram, 0x4c5d90, 1), (register, 0x4008, 1) | — | — |
| stmt_242 | StmtNode | call | 0x4c5d60 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4c5d60 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x129, 4) | — | — |
| stmt_246 | StmtNode | load | 0x4c5d64 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4c5d64 | 124 |
| expr_249 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4c5d64 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018e, 8), (const, 0x540, 8) | — | — |
| stmt_252 | StmtNode | load | 0x4c5d70 | 126 |
| expr_253 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4c5d70 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4c5d70 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4c, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4c5d80 | 129 |
| expr_259 | ExprNode | (unique, 0x10000096, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4c5d80 | 130 |
| expr_261 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x10000096, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_262 | StmtNode | assignment | 0x4c5d80 | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b6, 8), (const, 0x10, 8) | — | — |
| stmt_264 | StmtNode | call | 0x4c5d84 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 4) (ram, 0x32a760, 8), (unique, 0x23700, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4c5d84 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13d, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4c5d8c | 134 |
| expr_269 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x4c5d8c | 135 |
| expr_271 | ExprNode | None (ram, 0x4c5dc0, 1), (unique, 0x2800, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x4c5d90 | 136 |
| expr_273 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_274 | StmtNode | call | 0x4c5d94 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4c5d94 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14e, 4) | — | — |
| stmt_278 | StmtNode | call | 0x4c5da0 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 1) (ram, 0x4c5e2c, 8), (unique, 0x10000366, 8), (register,... | — | — |
| stmt_280 | StmtNode | assignment | 0x4c5da0 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x153, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4c5da0 | 141 |
| expr_283 | ExprNode | (unique, 0x10000366, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x4c5da4 | 142 |
| expr_285 | ExprNode | None (ram, 0x4c5dc0, 1), (register, 0x4000, 1) | — | — |
| stmt_286 | StmtNode | load | 0x4c5da8 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4c5da8 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | call | 0x4c5dbc | 145 |
| expr_291 | ExprNode | (register, 0x4000, 1) (ram, 0x4c5e2c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_292 | StmtNode | return | 0x4c5dbc | 146 |
| expr_293 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x4c5dbc | 147 |
| expr_295 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x4c5dbc | 148 |
| expr_297 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x16b, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4c5dbc | 149 |
| expr_299 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4c5dc0 | 150 |
| expr_301 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_302 | StmtNode | return | 0x4c5dd0 | 151 |
| expr_303 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x4c5dd0 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x4c5dd0 | 153 |
| expr_307 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4c5dd0 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x4c5dd0 | 155 |
| expr_311 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_312 | StmtNode | return | 0x4c5dd0 | 156 |
| expr_313 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c5c6c | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x4c5c6c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 2 | 0x4c5c6c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 3 | 0x4c5c6c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 4 | 0x4c5c6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a, 4) | inferred |
| 5 | 0x4c5c70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x4c5c70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 7 | 0x4c5c74 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x4c5c74 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4c5c74 | (unique, 0x100001c6, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4c5c74 | (unique, 0x1000025e, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (unique, 0x100001c6, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4c5c74 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025e, 8), (const, 0x18, 8) | inferred |
| 12 | 0x4c5c78 | (unique, 0x100000be, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4c5c78 | (unique, 0x100001d6, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (unique, 0x100000be, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4c5c78 | (unique, 0x1000026e, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (unique, 0x100001d6, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4c5c78 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000026e, 8), (const, 0x8, 8) | inferred |
| 16 | 0x4c5c7c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 17 | 0x4c5c80 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4c5c84 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 19 | 0x4c5c84 | (unique, 0x3b500, 8) = phi((unique, 0x10000336, 8), (unique, 0x1000033e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000336, 8), (unique, 0x1000033e, 8) | inferred |
| 20 | 0x4c5c84 | (unique, 0x10000336, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000336, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x4c5c84 | (unique, 0x1000033e, 8) = copy((unique, 0x10000346, 8)) | (unique, 0x1000033e, 8) | (unique, 0x10000346, 8) | inferred |
| 22 | 0x4c5c84 | (unique, 0x10000346, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000346, 8) | (unique, 0x23700, 8) | inferred |
| 23 | 0x4c5c88 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000027e, 8) | exact |
| 24 | 0x4c5c88 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 25 | 0x4c5c88 | (unique, 0x100000d6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4c5c88 | (unique, 0x100000de, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4c5c88 | (unique, 0x100001e6, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4c5c88 | (unique, 0x100001ee, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4c5c88 | (unique, 0x1000027e, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (unique, 0x100001e6, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4c5c88 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001ee, 8), (const, 0x4, 8) | inferred |
| 31 | 0x4c5c8c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x4c5c8c | (unique, 0x100000ee, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4c5c8c | (unique, 0x100001fe, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (unique, 0x100000ee, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4c5c8c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fe, 8), (const, 0x8, 8) | inferred |
| 35 | 0x4c5c90 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 36 | 0x4c5c94 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 37 | 0x4c5c98 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 38 | 0x4c5c9c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 39 | 0x4c5ca0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x4c5ca0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 41 | 0x4c5ca4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 42 | 0x4c5ca4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 43 | 0x4c5ca8 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 44 | 0x4c5cb4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x40800000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x40800000, 4) | inferred |
| 45 | 0x4c5cb4 | if ((unique, 0x2800, 1)) goto (ram, 0x4c5dc0, 1) |  | (ram, 0x4c5dc0, 1), (unique, 0x2800, 1) | inferred |
| 46 | 0x4c5cbc | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 47 | 0x4c5cbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x81, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x81, 4) | inferred |
| 48 | 0x4c5cc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x4c5cc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 50 | 0x4c5cc4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x4c5cc4 | (unique, 0x10000106, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4c5cc4 | (unique, 0x1000020e, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (unique, 0x10000106, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4c5cc4 | (unique, 0x10000296, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (unique, 0x1000020e, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4c5cc4 | (unique, 0x100002de, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x0, 8)) | (unique, 0x100002de, 8) | (unique, 0x10000296, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4c5cc4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002de, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002de, 8), (const, 0x18, 8) | inferred |
| 56 | 0x4c5cc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x4c5cc8 | (unique, 0x10000116, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 58 | 0x4c5cc8 | (unique, 0x1000021e, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (unique, 0x10000116, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4c5cc8 | (unique, 0x100002a6, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x0, 8)) | (unique, 0x100002a6, 8) | (unique, 0x1000021e, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4c5cc8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a6, 8), (const, 0x18, 8) | inferred |
| 61 | 0x4c5ccc | (unique, 0x10000316, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x10000316, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 62 | 0x4c5ccc | (unique, 0x1000031e, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0x1000031e, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 63 | 0x4c5ccc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000316, 8) | exact |
| 64 | 0x4c5ccc | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x1000031e, 8) | exact |
| 65 | 0x4c5cd0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x4c5cd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 67 | 0x4c5cd4 | (unique, 0x10000326, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000326, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 68 | 0x4c5cd4 | (unique, 0x1000032e, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x1000032e, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 69 | 0x4c5cd4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000326, 8) | exact |
| 70 | 0x4c5cd4 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x1000032e, 8) | exact |
| 71 | 0x4c5cd8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x4c5cd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 73 | 0x4c5cdc | (register, 0x5020, 4) = float_mult((unique, 0x1000034e, 4), (unique, 0x10000352, 4)) | (register, 0x5020, 4) | (unique, 0x1000034e, 4), (unique, 0x10000352, 4) | inferred |
| 74 | 0x4c5cdc | (register, 0x5024, 4) = float_mult((unique, 0x10000356, 4), (unique, 0x1000035a, 4)) | (register, 0x5024, 4) | (unique, 0x10000356, 4), (unique, 0x1000035a, 4) | inferred |
| 75 | 0x4c5cdc | (unique, 0x1000034e, 4) = cast((register, 0x5020, 4)) | (unique, 0x1000034e, 4) | (register, 0x5020, 4) | inferred |
| 76 | 0x4c5cdc | (unique, 0x10000352, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000352, 4) | (register, 0x5040, 4) | inferred |
| 77 | 0x4c5cdc | (unique, 0x10000356, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000356, 4) | (register, 0x5024, 4) | inferred |
| 78 | 0x4c5cdc | (unique, 0x1000035a, 4) = cast((register, 0x5044, 4)) | (unique, 0x1000035a, 4) | (register, 0x5044, 4) | inferred |
| 79 | 0x4c5ce0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 80 | 0x4c5ce0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 81 | 0x4c5ce8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 82 | 0x4c5cf0 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 83 | 0x4c5cf0 | if ((unique, 0x2800, 1)) goto (ram, 0x4c5dc0, 1) |  | (ram, 0x4c5dc0, 1), (unique, 0x2800, 1) | inferred |
| 84 | 0x4c5cf8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 85 | 0x4c5cf8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc2, 4) | inferred |
| 86 | 0x4c5cfc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000022e, 8) | exact |
| 87 | 0x4c5cfc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 88 | 0x4c5cfc | (unique, 0x10000146, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x4c5cfc | (unique, 0x10000156, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4c5cfc | (unique, 0x1000015e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x4c5cfc | (unique, 0x1000022e, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (unique, 0x10000156, 8), (const, 0x0, 8) | inferred |
| 92 | 0x4c5cfc | (unique, 0x10000236, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 93 | 0x4c5cfc | (unique, 0x10000246, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (unique, 0x1000015e, 8), (const, 0x0, 8) | inferred |
| 94 | 0x4c5cfc | (unique, 0xef00, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000236, 8), (const, 0x68, 8) | inferred |
| 95 | 0x4c5cfc | (unique, 0x100002be, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x68, 8)) | (unique, 0x100002be, 8) | (unique, 0x10000246, 8), (const, 0x68, 8) | inferred |
| 96 | 0x4c5cfc | (unique, 0x100002f6, 8) = ptrsub((unique, 0x100002be, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (unique, 0x100002be, 8), (const, 0x0, 8) | inferred |
| 97 | 0x4c5cfc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002f6, 8), (const, 0x4, 8) | inferred |
| 98 | 0x4c5d08 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 99 | 0x4c5d0c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 100 | 0x4c5d0c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 101 | 0x4c5d10 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 102 | 0x4c5d18 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3c23d70a, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x3c23d70a, 4) | inferred |
| 103 | 0x4c5d18 | if ((unique, 0x2800, 1)) goto (ram, 0x4c5dc0, 1) |  | (ram, 0x4c5dc0, 1), (unique, 0x2800, 1) | inferred |
| 104 | 0x4c5d1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x4c5d1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 106 | 0x4c5d24 | (unique, 0x1000035e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000035e, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x4c5d24 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x940, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x940, 8) | inferred |
| 108 | 0x4c5d24 | (register, 0x40a8, 8) = cast((unique, 0x1000035e, 8)) | (register, 0x40a8, 8) | (unique, 0x1000035e, 8) | inferred |
| 109 | 0x4c5d28 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 110 | 0x4c5d28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf8, 4) | inferred |
| 111 | 0x4c5d2c | (register, 0x108, 1) = int_notequal((register, 0x40a8, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (register, 0x4000, 8) | inferred |
| 112 | 0x4c5d30 | if ((register, 0x108, 1)) goto (ram, 0x4c5d58, 1) |  | (ram, 0x4c5d58, 1), (register, 0x108, 1) | inferred |
| 113 | 0x4c5d34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x4c5d34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 115 | 0x4c5d44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 116 | 0x4c5d44 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x948, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x948, 8) | inferred |
| 117 | 0x4c5d4c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (const, 0x1770, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (const, 0x1770, 4) | exact |
| 118 | 0x4c5d50 | (register, 0x105, 1) = int_lessequal((unique, 0x23d00, 4), (ram, 0xcdc558, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | inferred |
| 119 | 0x4c5d54 | if ((register, 0x105, 1)) goto (ram, 0x4c5dc0, 1) |  | (ram, 0x4c5dc0, 1), (register, 0x105, 1) | inferred |
| 120 | 0x4c5d58 | if ((register, 0x4008, 1)) goto (ram, 0x4c5d90, 1) |  | (ram, 0x4c5d90, 1), (register, 0x4008, 1) | inferred |
| 121 | 0x4c5d60 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 122 | 0x4c5d60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x129, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x129, 4) | inferred |
| 123 | 0x4c5d64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x4c5d64 | (unique, 0x1000018e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x4c5d64 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018e, 8), (const, 0x540, 8) | inferred |
| 126 | 0x4c5d70 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 127 | 0x4c5d70 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 128 | 0x4c5d70 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4c, 8) | inferred |
| 129 | 0x4c5d80 | (unique, 0x10000096, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000096, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 130 | 0x4c5d80 | (unique, 0x100001b6, 8) = ptradd((unique, 0x10000096, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x100001b6, 8) | (unique, 0x10000096, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 131 | 0x4c5d80 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b6, 8), (const, 0x10, 8) | inferred |
| 132 | 0x4c5d84 | (register, 0x4000, 4) = (ram, 0x32a760, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x32a760, 8), (unique, 0x23700, 8) | inferred |
| 133 | 0x4c5d84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13d, 4) | inferred |
| 134 | 0x4c5d8c | (unique, 0x2800, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 135 | 0x4c5d8c | if ((unique, 0x2800, 1)) goto (ram, 0x4c5dc0, 1) |  | (ram, 0x4c5dc0, 1), (unique, 0x2800, 1) | inferred |
| 136 | 0x4c5d90 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 137 | 0x4c5d94 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 138 | 0x4c5d94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14e, 4) | inferred |
| 139 | 0x4c5da0 | (register, 0x4000, 1) = (ram, 0x4c5e2c, 8)((unique, 0x10000366, 8), (register, 0x4008, 1)) | (register, 0x4000, 1) | (ram, 0x4c5e2c, 8), (unique, 0x10000366, 8), (register, 0x4008, 1) | inferred |
| 140 | 0x4c5da0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x153, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x153, 4) | inferred |
| 141 | 0x4c5da0 | (unique, 0x10000366, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000366, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 142 | 0x4c5da4 | if ((register, 0x4000, 1)) goto (ram, 0x4c5dc0, 1) |  | (ram, 0x4c5dc0, 1), (register, 0x4000, 1) | inferred |
| 143 | 0x4c5da8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x4c5da8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 145 | 0x4c5dbc | (register, 0x4000, 1) = (ram, 0x4c5e2c, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 1) | (ram, 0x4c5e2c, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 146 | 0x4c5dbc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 147 | 0x4c5dbc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 148 | 0x4c5dbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16b, 4) | inferred |
| 149 | 0x4c5dbc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 150 | 0x4c5dc0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 151 | 0x4c5dd0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 152 | 0x4c5dd0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 153 | 0x4c5dd0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 154 | 0x4c5dd0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 155 | 0x4c5dd0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 156 | 0x4c5dd0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x4c5c50\n0x4c5c84"]
    BB1["Block 1\n0x4c5c84\n0x4c5c84"]
    BB2["Block 2\n0x4c5c84\n0x4c5cb4"]
    BB3["Block 3\n0x4c5cb8\n0x4c5cf0"]
    BB4["Block 4\n0x4c5cf4\n0x4c5d18"]
    BB5["Block 5\n0x4c5d1c\n0x4c5d30"]
    BB6["Block 6\n0x4c5d34\n0x4c5d54"]
    BB7["Block 7\n0x4c5d58\n0x4c5d58"]
    BB8["Block 8\n0x4c5d5c\n0x4c5d8c"]
    BB9["Block 9\n0x4c5dc0\n0x4c5dd0"]
    BB10["Block 10\n0x4c5d90\n0x4c5da4"]
    BB11["Block 11\n0x4c5da8\n0x4c5dbc"]
    BB12["Block 12\n0x4c5dc0\n0x4c5dd0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c5c50 | 0x4c5c84 | 0 | 2 |
| 1 | 0x4c5c84 | 0x4c5c84 | 1 | 1 |
| 2 | 0x4c5c84 | 0x4c5cb4 | 2 | 2 |
| 3 | 0x4c5cb8 | 0x4c5cf0 | 1 | 2 |
| 4 | 0x4c5cf4 | 0x4c5d18 | 1 | 2 |
| 5 | 0x4c5d1c | 0x4c5d30 | 1 | 2 |
| 6 | 0x4c5d34 | 0x4c5d54 | 1 | 2 |
| 7 | 0x4c5d58 | 0x4c5d58 | 2 | 2 |
| 8 | 0x4c5d5c | 0x4c5d8c | 1 | 2 |
| 9 | 0x4c5dc0 | 0x4c5dd0 | 1 | 0 |
| 10 | 0x4c5d90 | 0x4c5da4 | 2 | 2 |
| 11 | 0x4c5da8 | 0x4c5dbc | 1 | 0 |
| 12 | 0x4c5dc0 | 0x4c5dd0 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4c5c50\n0x4c5cb7"]
    BB1["Block 1\n0x4c5cb8\n0x4c5cf3"]
    BB2["Block 2\n0x4c5cf4\n0x4c5d1b"]
    BB3["Block 3\n0x4c5d1c\n0x4c5d33"]
    BB4["Block 4\n0x4c5d34\n0x4c5d57"]
    BB5["Block 5\n0x4c5d58\n0x4c5d5b"]
    BB6["Block 6\n0x4c5d5c\n0x4c5d8f"]
    BB7["Block 7\n0x4c5d90\n0x4c5da7"]
    BB8["Block 8\n0x4c5da8\n0x4c5dbf"]
    BB9["Block 9\n0x4c5dc0\n0x4c5dd3"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c5c50 | 0x4c5cb7 | 26 |
| 1 | 0x4c5cb8 | 0x4c5cf3 | 15 |
| 2 | 0x4c5cf4 | 0x4c5d1b | 10 |
| 3 | 0x4c5d1c | 0x4c5d33 | 6 |
| 4 | 0x4c5d34 | 0x4c5d57 | 9 |
| 5 | 0x4c5d58 | 0x4c5d5b | 1 |
| 6 | 0x4c5d5c | 0x4c5d8f | 13 |
| 7 | 0x4c5d90 | 0x4c5da7 | 6 |
| 8 | 0x4c5da8 | 0x4c5dbf | 6 |
| 9 | 0x4c5dc0 | 0x4c5dd3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 10 |
| 10 | 11 |
| 2 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CConversationForPed * |
| parameter | bRandomConversation | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32a760, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x4c5e2c, 8) |
| call_arg | callee: (ram, 0x4c5e2c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPlayerInPositionForConversation["IsPlayerInPositionForConversation"]
    IsPlayerInPositionForConversation_caller["IsPlayerInPositionForConversation"]
    IsPlayerInPositionForConversation_caller --> IsPlayerInPositionForConversation
    Update_caller["Update"]
    Update_caller --> IsPlayerInPositionForConversation
    FindPlayerCoors_callee["FindPlayerCoors"]
    IsPlayerInPositionForConversation -->|"call"| FindPlayerCoors_callee
    FindPlayerPed_callee["FindPlayerPed"]
    IsPlayerInPositionForConversation -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    IsPlayerInPositionForConversation -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    IsPlayerInPositionForConversation -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    IsPlayerInPositionForConversation -->|"call"| FindPlayerPed_callee
    CountMembersExcludingLeader_callee["CountMembersExcludingLeader"]
    IsPlayerInPositionForConversation -->|"call"| CountMembersExcludingLeader_callee
    FindPlayerPed_callee["FindPlayerPed"]
    IsPlayerInPositionForConversation -->|"call"| FindPlayerPed_callee
    PedIsReadyForConversation_callee["PedIsReadyForConversation"]
    IsPlayerInPositionForConversation -->|"call"| PedIsReadyForConversation_callee
    PedIsReadyForConversation_callee["PedIsReadyForConversation"]
    IsPlayerInPositionForConversation -->|"call"| PedIsReadyForConversation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsPlayerInPositionForConversation` | `CConversations` | `0x4c67f8` |
| `Update` | `CConversationForPed` | `0x4c5770` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4c5c6c` | No | Yes | FindPlayerCoors |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c5cbc` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c5cf8` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c5d28` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c5d60` | No | Yes | FindPlayerPed |
| `CountMembersExcludingLeader` | `CPedGroupMembership` | `0x32a760` | `0x4c5d84` | No | Yes | CountMembersExcludingLeader |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c5d94` | No | Yes | FindPlayerPed |
| `PedIsReadyForConversation` | `CPed` | `0x4c5e2c` | `0x4c5da0` | No | No |  |
| `PedIsReadyForConversation` | `CPed` | `0x4c5e2c` | `0x4c5dbc` | No | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871a30` | — | — | INDIRECTION | No | Yes |
| `0x8b46c8` | — | — | DATA | No | Yes |
| `0x4c57a4` | CConversationForPed::Update | CConversationForPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c68b0` | CConversations::IsPlayerInPositionForConversation | CConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c68c0` | CConversations::IsPlayerInPositionForConversation | CConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c68d0` | CConversations::IsPlayerInPositionForConversation | CConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c68e0` | CConversations::IsPlayerInPositionForConversation | CConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c68f0` | CConversations::IsPlayerInPositionForConversation | CConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6900` | CConversations::IsPlayerInPositionForConversation | CConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6910` | CConversations::IsPlayerInPositionForConversation | CConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6920` | CConversations::IsPlayerInPositionForConversation | CConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6930` | CConversations::IsPlayerInPositionForConversation | CConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6940` | CConversations::IsPlayerInPositionForConversation | CConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6950` | CConversations::IsPlayerInPositionForConversation | CConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6960` | CConversations::IsPlayerInPositionForConversation | CConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6970` | CConversations::IsPlayerInPositionForConversation | CConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6980` | CConversations::IsPlayerInPositionForConversation | CConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6990` | CConversations::IsPlayerInPositionForConversation | CConversations | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CConversationForPed::IsPlayerInPositionForConversation | CConversationForPed | WRITE | Yes | Yes |

## Class Context: `CConversationForPed`

```mermaid
classDiagram
    class CConversationForPed {
        Int32 m_FirstNode
        Int32 m_CurrentNode
        CPed * m_pPed
        UInt32 m_LastChange
        UInt32 m_LastTimeWeWereCloseEnough
        Clear()
        Update()
        IsPlayerInPositionForConversation()
    }
    note "No inheritance relations found"
```

