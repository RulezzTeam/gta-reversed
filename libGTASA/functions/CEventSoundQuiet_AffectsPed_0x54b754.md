# Function: `AffectsPed`

> **Qualified Name:** `CEventSoundQuiet::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54b754` |
| **Signature** | `bool AffectsPed(CEventSoundQuiet * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventSoundQuiet` |
| **Class** | `CEventSoundQuiet` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 91 |
| **Body Range** | `0x54b754` .. `0x54b8bf` |

## Function Metadata

**Comment:**

Events.cpp:7105
DWARF DIE: 7bf9ea
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPed(CEventSoundQuiet * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54b754
 * Qualified namespace: CEventSoundQuiet
 * Class / struct (namespace): CEventSoundQuiet
 * Signature: bool AffectsPed(CEventSoundQuiet * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetSoundLevel @ 0x541438 | CEvent
 * CALLEE: GetCurrentEvent @ 0x3277c0 | CEventHandlerHistory
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEvent * | CEvent
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CEventSoundQuiet * | CEventSoundQuiet
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: undefined4 | undefined4
 * TYPE: CPed * | CPed
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:7105
   DWARF DIE: 7bf9ea
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPed(CEventSoundQuiet * this, CPed * pPed) */

bool __thiscall CEventSoundQuiet::AffectsPed(CEventSoundQuiet *this,CPed *pPed)

{
  CSimpleTransform *vecMicPos;
  CSimpleTransform *vecMicPos_00;
  bool bVar1;
  int iVar2;
  int iVar3;
  CEvent *this_00;
  CMatrix *pCVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
                    /* Unresolved local var: float fNewSoundLevel@[???]
                       Unresolved local var: CEvent * pCurrentEvent@[???] */
  bVar1 = CPed::IsPlayer(pPed);
  if ((!bVar1) && (bVar1 = CPed::IsAlive(pPed), bVar1)) {
    iVar2 = (*(this->super_CEventEditableResponse).super_CEvent._vptr_CEvent[0xb])(this);
    if (iVar2 == 0) {
      return false;
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    vecMicPos_00 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    vecMicPos = vecMicPos_00;
    if (pCVar4 != (CMatrix *)0x0) {
      vecMicPos = (CSimpleTransform *)&pCVar4->tx;
    }
    fVar5 = CEvent::GetSoundLevel((CEvent *)this,(CEntity *)0x0,&vecMicPos->m_translate);
    if (30.0 <= fVar5) {
                    /* Begin: inline CEvent * GetCurrentEvent(CPedIntelligence * this)
                       Begin: inline CEvent * GetCurrentEvent(CEventHandler * this) */
      this_00 = CEventHandlerHistory::GetCurrentEvent
                          (&(pPed->m_pPedIntelligence->m_eventHandler).m_history);
      if ((this_00 != (CEvent *)0x0) &&
         (iVar2 = (*this_00->_vptr_CEvent[2])(this_00), iVar2 == 0x3e)) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CEventSoundQuiet * pCurrentEventSoundQuiet@[???] */
        iVar2 = (*this_00->_vptr_CEvent[0xb])(this_00);
        iVar3 = (*(this->super_CEventEditableResponse).super_CEvent._vptr_CEvent[0xb])(this);
                    /* Begin: lexical_block_3_0
                       Unresolved local var: int dt@[???]
                       Unresolved local var: float f2@[???]
                       Unresolved local var: CVector w@[???] */
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        if ((iVar2 == iVar3) &&
           ((this->m_iTimeHeard - *(int *)((long)&this_00[2]._vptr_CEvent + 4) < 2000 ||
            (uVar9 = (this->m_vTargetPosAtHeardTime).super_RwV3d.y,
            uVar10 = (this->m_vTargetPosAtHeardTime).super_RwV3d.z,
            fVar6 = (this->m_vTargetPosAtHeardTime).super_RwV3d.x -
                    (float)this_00[2].m_iAccumulatedTime,
            fVar7 = (float)uVar9 - (float)*(undefined8 *)&this_00[2].m_bIsPersistent,
            fVar8 = (float)uVar10 -
                    (float)((ulong)*(undefined8 *)&this_00[2].m_bIsPersistent >> 0x20),
            fVar7 * fVar7 + fVar6 * fVar6 + fVar8 * fVar8 < 1.0)))) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          if (pCVar4 != (CMatrix *)0x0) {
            vecMicPos_00 = (CSimpleTransform *)&pCVar4->tx;
          }
          fVar6 = CEvent::GetSoundLevel(this_00,(CEntity *)0x0,&vecMicPos_00->m_translate);
          if (fVar5 - fVar6 < 3.0) {
            return false;
          }
        }
      }
      return true;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54b778` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x54b77c` | **CBRANCH** | `` | `(ram, 0x54b7d0, 1), (unique, 0x1000008a, 1)` | Conditional branch based on boolean condition |
| 2 | `0x54b77c` | **BOOL_NEGATE** | `(unique, 0x1000008a, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 3 | `0x54b784` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 4 | `0x54b788` | **CBRANCH** | `` | `(ram, 0x54b7d0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 5 | `0x54b78c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000233, 8)` | Load value from memory address |
| 6 | `0x54b78c` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x54b78c` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x54b78c` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0x10000209, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x54b794` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x54b794` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x54b798` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x54b79c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x54b79c` | **CBRANCH** | `` | `(ram, 0x54b7d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x54b7a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x54b7a0` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x54b7a0` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x54b7a0` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x54b7a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x54b7a4` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x54b7a4` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x54b7a4` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x54b7a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x54b7b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x54b7b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x54b7b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x54b7b8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000029b, 8), (unique, 0x100002a3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x54b7b8` | **COPY** | `(unique, 0x1000029b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 28 | `0x54b7b8` | **COPY** | `(unique, 0x100002a3, 8)` | `(unique, 0x100002ab, 8)` | Direct copy/assignment of a value |
| 29 | `0x54b7b8` | **CAST** | `(unique, 0x100002ab, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 30 | `0x54b7bc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x541438, 8), (unique, 0x100002b3, 8), (const, 0x0, 8), (unique...` | Direct function call |
| 31 | `0x54b7bc` | **CAST** | `(unique, 0x100002b3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 32 | `0x54b7bc` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x54b7c8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41f00000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 34 | `0x54b7cc` | **CBRANCH** | `` | `(ram, 0x54b7ec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 35 | `0x54b7e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 36 | `0x54b7e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 37 | `0x54b7e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 38 | `0x54b7e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 39 | `0x54b7e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 40 | `0x54b7e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 41 | `0x54b7e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 42 | `0x54b7e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 43 | `0x54b7ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x54b7ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x54b7f0` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x54b7f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000121, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x54b7f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3277c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 48 | `0x54b7fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x54b7fc` | **CBRANCH** | `` | `(ram, 0x54b8b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x54b800` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000139, 8)` | Load value from memory address |
| 51 | `0x54b800` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x54b808` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x54b808` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x54b80c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 55 | `0x54b810` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3e, 4)` | Integer equality comparison (==) |
| 56 | `0x54b814` | **CBRANCH** | `` | `(ram, 0x54b8b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x54b818` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000141, 8)` | Load value from memory address |
| 58 | `0x54b818` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x54b820` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x54b820` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x54b824` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 62 | `0x54b828` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000023b, 8)` | Load value from memory address |
| 63 | `0x54b828` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x54b828` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x10000149, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x54b828` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(unique, 0x10000221, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x54b834` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x54b834` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x54b838` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 69 | `0x54b83c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 70 | `0x54b840` | **CBRANCH** | `` | `(ram, 0x54b8b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x54b844` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x54b844` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x54b848` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x54b848` | **PTRADD** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x54b848` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x54b848` | **INT_ADD** | `(unique, 0x100002cb, 8)` | `(unique, 0x100002c3, 8), (const, 0x4, 8)` | Integer addition |
| 77 | `0x54b848` | **CAST** | `(unique, 0x100002c3, 8)` | `(unique, 0x10000161, 8)` | Type cast without changing bit representation |
| 78 | `0x54b848` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002cb, 8)` | Type cast without changing bit representation |
| 79 | `0x54b84c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 80 | `0x54b854` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x79a00, 4), (const, 0x7d0, 4)` | Signed integer less-than (<) |
| 81 | `0x54b854` | **CBRANCH** | `` | `(ram, 0x54b88c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 82 | `0x54b858` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000229, 8)` | Load value from memory address |
| 83 | `0x54b858` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x54b858` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x54b858` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(unique, 0x10000179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x54b85c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x54b85c` | **PTRADD** | `(unique, 0x10000181, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x54b85c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000181, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x54b860` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x54b860` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(unique, 0x10000253, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x54b860` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x1000025b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x54b860` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x54b860` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(unique, 0x1000026b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x54b860` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(unique, 0x10000273, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x54b860` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000263, 8)` | Load value from memory address |
| 96 | `0x54b860` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000027b, 8)` | Load value from memory address |
| 97 | `0x54b864` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100002d3, 8)` | Load value from memory address |
| 98 | `0x54b864` | **PTRADD** | `(unique, 0x100001b9, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x54b864` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001b9, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x54b864` | **CAST** | `(unique, 0x100002d3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 101 | `0x54b868` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x100002db, 4)` | Floating-point subtraction |
| 102 | `0x54b868` | **CAST** | `(unique, 0x100002db, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 103 | `0x54b86c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x100002df, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 104 | `0x54b86c` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x100002eb, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 105 | `0x54b86c` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x54b86c` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000283, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 107 | `0x54b86c` | **INT_RIGHT** | `(unique, 0x10000283, 8)` | `(unique, 0x100002e3, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 108 | `0x54b86c` | **CAST** | `(unique, 0x100002df, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 109 | `0x54b86c` | **CAST** | `(unique, 0x100002e3, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 110 | `0x54b86c` | **CAST** | `(unique, 0x100002eb, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 111 | `0x54b870` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 112 | `0x54b870` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 113 | `0x54b874` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 114 | `0x54b874` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 115 | `0x54b87c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 116 | `0x54b884` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 117 | `0x54b888` | **CBRANCH** | `` | `(ram, 0x54b8b8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 118 | `0x54b88c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x54b88c` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x54b88c` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x100001c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x54b88c` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x100001d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x54b88c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x54b898` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x54b89c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 125 | `0x54b8a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 126 | `0x54b8a0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000028b, 8), (unique, 0x10000293, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x54b8a0` | **COPY** | `(unique, 0x1000028b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 128 | `0x54b8a0` | **COPY** | `(unique, 0x10000293, 8)` | `(unique, 0x100002ef, 8)` | Direct copy/assignment of a value |
| 129 | `0x54b8a0` | **CAST** | `(unique, 0x100002ef, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 130 | `0x54b8a4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x541438, 8), (register, 0x4000, 8), (const, 0x0, 8), (unique, ...` | Direct function call |
| 131 | `0x54b8a4` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x54b8a8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 133 | `0x54b8b0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point less-than |
| 134 | `0x54b8b4` | **CBRANCH** | `` | `(ram, 0x54b7d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar6 | (register, 0x5000, 4) | ? | — | 247 | 262 | 15 |
| fVar6 | (register, 0x5000, 4) | ? | — | 319 | 320 | 1 |
| fVar5 | (register, 0x5000, 4) | ? | — | 90 | 961 | 871 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 58 | 1119 | 1061 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 294 | 1149 | 855 |
| this_00 | (register, 0x4000, 8) | ? | — | 153 | 1140 | 987 |
| iVar3 | (register, 0x4000, 4) | ? | — | 193 | 198 | 5 |
| iVar2 | (register, 0x4000, 4) | ? | — | 54 | 55 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 164 | 170 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 184 | 198 | 14 |
| bVar1 | (register, 0x4000, 1) | ? | — | 33 | 1088 | 1055 |
| bVar1 | (register, 0x4000, 1) | ? | — | 41 | 46 | 5 |
| this | (register, 0x4000, 8) | ? | — | 54 | 1184 | 1130 |
| vecMicPos_00 | (unique, 0x23700, 8) | ? | — | 1118 | 1181 | 63 |
| vecMicPos_00 | (unique, 0x3b500, 8) | ? | — | 438 | 1194 | 756 |
| vecMicPos_00 | (unique, 0x1000028b, 8) | ? | — | 438 | 1179 | 741 |
| vecMicPos_00 | (unique, 0x10000293, 8) | ? | — | 438 | 1180 | 742 |
| uVar10 | (register, 0x5044, 4) | ? | — | 1177 | 1192 | 15 |
| uVar9 | (register, 0x5040, 4) | ? | — | 1176 | 1190 | 14 |
| fVar8 | (register, 0x5024, 4) | ? | — | 253 | 258 | 5 |
| fVar7 | (register, 0x5020, 4) | ? | — | 252 | 257 | 5 |
| vecMicPos | (unique, 0x3b500, 8) | ? | — | 442 | 1185 | 743 |
| vecMicPos | (unique, 0x1000029b, 8) | ? | — | 442 | 1181 | 739 |
| vecMicPos | (unique, 0x100002a3, 8) | ? | — | 442 | 1182 | 740 |
| pPed | (register, 0x4008, 8) | ? | — | 33 | 1142 | 1109 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventSoundQuiet * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| vecMicPos_00 | (unique, 0x3b500, 8) | 0x54b8a0 | PTRSUB@0x54b8a4 |
| vecMicPos | (unique, 0x3b500, 8) | 0x54b7b8 | PTRSUB@0x54b7bc |

### SSA Def-Use Graph

Nodes: 25 | Edges: 76

## Decompiler AST

Nodes: 289 | Edges: 288

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54b754 | — |
| block_1 | BlockNode | B1 | 0x54b780 | — |
| block_2 | BlockNode | B2 | 0x54b78c | — |
| block_3 | BlockNode | B3 | 0x54b7d4 | — |
| block_4 | BlockNode | B4 | 0x54b7a0 | — |
| block_5 | BlockNode | B5 | 0x54b7b8 | — |
| block_6 | BlockNode | B6 | 0x54b7b8 | — |
| block_7 | BlockNode | B7 | 0x54b7ec | — |
| block_8 | BlockNode | B8 | 0x54b800 | — |
| block_9 | BlockNode | B9 | 0x54b818 | — |
| block_10 | BlockNode | B10 | 0x54b844 | — |
| block_11 | BlockNode | B11 | 0x54b858 | — |
| block_12 | BlockNode | B12 | 0x54b88c | — |
| block_13 | BlockNode | B13 | 0x54b8a0 | — |
| block_14 | BlockNode | B14 | 0x54b8a0 | — |
| block_15 | BlockNode | B15 | 0x54b7d0 | — |
| block_16 | BlockNode | B16 | 0x54b7d4 | — |
| block_17 | BlockNode | B17 | 0x54b7d0 | — |
| stmt_0 | StmtNode | call | 0x54b778 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x54b77c | 1 |
| expr_3 | ExprNode | None (ram, 0x54b7d0, 1), (unique, 0x1000008a, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x54b77c | 2 |
| expr_5 | ExprNode | (unique, 0x1000008a, 1) (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | call | 0x54b784 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x54b788 | 4 |
| expr_9 | ExprNode | None (ram, 0x54b7d0, 1), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | load | 0x54b78c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000233, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54b78c | 6 |
| expr_13 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x54b78c | 7 |
| expr_15 | ExprNode | (unique, 0x10000209, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x54b78c | 8 |
| expr_17 | ExprNode | (unique, 0x10000233, 8) (unique, 0x10000209, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x54b794 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54b794 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x54b798 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x54b79c | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x54b79c | 13 |
| expr_27 | ExprNode | None (ram, 0x54b7d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x54b7a0 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x54b7a0 | 15 |
| expr_31 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x54b7a0 | 16 |
| expr_33 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x54b7a0 | 17 |
| expr_35 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x54b7a0 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c1, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x54b7a4 | 19 |
| expr_39 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x54b7a4 | 20 |
| expr_41 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x54b7a4 | 21 |
| expr_43 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54b7a4 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f9, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x54b7b0 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x54b7b4 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x54b7b8 | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x54b7b8 | 26 |
| expr_53 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000029b, 8), (unique, 0x100002a3, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x54b7b8 | 27 |
| expr_55 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x54b7b8 | 28 |
| expr_57 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x100002ab, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x54b7b8 | 29 |
| expr_59 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | call | 0x54b7bc | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (ram, 0x541438, 8), (unique, 0x100002b3, 8), (const, 0x... | — | — |
| stmt_62 | StmtNode | assignment | 0x54b7bc | 31 |
| expr_63 | ExprNode | (unique, 0x100002b3, 8) (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x54b7bc | 32 |
| expr_65 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x54b7c8 | 33 |
| expr_67 | ExprNode | (register, 0x100, 1) (const, 0x41f00000, 4), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x54b7cc | 34 |
| expr_69 | ExprNode | None (ram, 0x54b7ec, 1), (register, 0x100, 1) | — | — |
| stmt_70 | StmtNode | return | 0x54b7e8 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x54b7e8 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x54b7e8 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | return | 0x54b7e8 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x54b7e8 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | return | 0x54b7e8 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x54b7e8 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | return | 0x54b7e8 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_86 | StmtNode | load | 0x54b7ec | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x54b7ec | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x54b7f0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000121, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x54b7f0 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000121, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | call | 0x54b7f4 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x3277c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x54b7fc | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x54b7fc | 49 |
| expr_99 | ExprNode | None (ram, 0x54b8b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | load | 0x54b800 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000139, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x54b800 | 51 |
| expr_103 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | load | 0x54b808 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x54b808 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | call | 0x54b80c | 54 |
| expr_109 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x54b810 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3e, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x54b814 | 56 |
| expr_113 | ExprNode | None (ram, 0x54b8b8, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | load | 0x54b818 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000141, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x54b818 | 58 |
| expr_117 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | load | 0x54b820 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x54b820 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | call | 0x54b824 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | load | 0x54b828 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000023b, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x54b828 | 63 |
| expr_127 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x54b828 | 64 |
| expr_129 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000149, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x54b828 | 65 |
| expr_131 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x10000221, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | load | 0x54b834 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x54b834 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | call | 0x54b838 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x54b83c | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x54b840 | 70 |
| expr_141 | ExprNode | None (ram, 0x54b8b8, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | load | 0x54b844 | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x54b844 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_146 | StmtNode | load | 0x54b848 | 73 |
| expr_147 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x54b848 | 74 |
| expr_149 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x54b848 | 75 |
| expr_151 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000159, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x54b848 | 76 |
| expr_153 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x100002c3, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x54b848 | 77 |
| expr_155 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x10000161, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x54b848 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002cb, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x54b84c | 79 |
| expr_159 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x54b854 | 80 |
| expr_161 | ExprNode | (unique, 0x2400, 1) (unique, 0x79a00, 4), (const, 0x7d0, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x54b854 | 81 |
| expr_163 | ExprNode | None (ram, 0x54b88c, 1), (unique, 0x2400, 1) | — | — |
| stmt_164 | StmtNode | load | 0x54b858 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000229, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x54b858 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x54b858 | 84 |
| expr_169 | ExprNode | (unique, 0x10000179, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x54b858 | 85 |
| expr_171 | ExprNode | (unique, 0x10000229, 8) (unique, 0x10000179, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | load | 0x54b85c | 86 |
| expr_173 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x54b85c | 87 |
| expr_175 | ExprNode | (unique, 0x10000181, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x54b85c | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000181, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x54b860 | 89 |
| expr_179 | ExprNode | (unique, 0x10000253, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x54b860 | 90 |
| expr_181 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x10000253, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x54b860 | 91 |
| expr_183 | ExprNode | (unique, 0x10000263, 8) (unique, 0x1000025b, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x54b860 | 92 |
| expr_185 | ExprNode | (unique, 0x1000026b, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x54b860 | 93 |
| expr_187 | ExprNode | (unique, 0x10000273, 8) (unique, 0x1000026b, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x54b860 | 94 |
| expr_189 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x10000273, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | load | 0x54b860 | 95 |
| expr_191 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000263, 8) | — | — |
| stmt_192 | StmtNode | load | 0x54b860 | 96 |
| expr_193 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x1000027b, 8) | — | — |
| stmt_194 | StmtNode | load | 0x54b864 | 97 |
| expr_195 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x100002d3, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x54b864 | 98 |
| expr_197 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x54b864 | 99 |
| expr_199 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001b9, 8), (const, 0xc, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x54b864 | 100 |
| expr_201 | ExprNode | (unique, 0x100002d3, 8) (unique, 0xcb00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x54b868 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x100002db, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x54b868 | 102 |
| expr_205 | ExprNode | (unique, 0x100002db, 4) (register, 0x5020, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x54b86c | 103 |
| expr_207 | ExprNode | (register, 0x5020, 4) (unique, 0x100002df, 4), (register, 0x5060, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x54b86c | 104 |
| expr_209 | ExprNode | (register, 0x5024, 4) (unique, 0x100002eb, 4), (register, 0x5064, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x54b86c | 105 |
| expr_211 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x54b86c | 106 |
| expr_213 | ExprNode | (register, 0x5064, 4) (unique, 0x10000283, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x54b86c | 107 |
| expr_215 | ExprNode | (unique, 0x10000283, 8) (unique, 0x100002e3, 8), (const, 0x20, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x54b86c | 108 |
| expr_217 | ExprNode | (unique, 0x100002df, 4) (register, 0x5040, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x54b86c | 109 |
| expr_219 | ExprNode | (unique, 0x100002e3, 8) (register, 0x5060, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x54b86c | 110 |
| expr_221 | ExprNode | (unique, 0x100002eb, 4) (register, 0x5044, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x54b870 | 111 |
| expr_223 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x54b870 | 112 |
| expr_225 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x54b874 | 113 |
| expr_227 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x54b874 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x54b87c | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x54b884 | 116 |
| expr_233 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x54b888 | 117 |
| expr_235 | ExprNode | None (ram, 0x54b8b8, 1), (register, 0x100, 1) | — | — |
| stmt_236 | StmtNode | load | 0x54b88c | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x54b88c | 119 |
| expr_239 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x54b88c | 120 |
| expr_241 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x100001c9, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x54b88c | 121 |
| expr_243 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x100001d9, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x54b88c | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e9, 8), (const, 0x18, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x54b898 | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x54b89c | 124 |
| expr_249 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x54b8a0 | 125 |
| expr_251 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x54b8a0 | 126 |
| expr_253 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000028b, 8), (unique, 0x10000293, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x54b8a0 | 127 |
| expr_255 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x23700, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x54b8a0 | 128 |
| expr_257 | ExprNode | (unique, 0x10000293, 8) (unique, 0x100002ef, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x54b8a0 | 129 |
| expr_259 | ExprNode | (unique, 0x100002ef, 8) (unique, 0x23700, 8) | — | — |
| stmt_260 | StmtNode | call | 0x54b8a4 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (ram, 0x541438, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_262 | StmtNode | assignment | 0x54b8a4 | 131 |
| expr_263 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x54b8a8 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x54b8b0 | 133 |
| expr_267 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x54b8b4 | 134 |
| expr_269 | ExprNode | None (ram, 0x54b7d0, 1), (register, 0x100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54b778 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x54b77c | if ((unique, 0x1000008a, 1)) goto (ram, 0x54b7d0, 1) |  | (ram, 0x54b7d0, 1), (unique, 0x1000008a, 1) | inferred |
| 2 | 0x54b77c | (unique, 0x1000008a, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000008a, 1) | (register, 0x4000, 1) | inferred |
| 3 | 0x54b784 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 4 | 0x54b788 | if ((register, 0x4000, 1)) goto (ram, 0x54b7d0, 1) |  | (ram, 0x54b7d0, 1), (register, 0x4000, 1) | inferred |
| 5 | 0x54b78c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000233, 8) | exact |
| 6 | 0x54b78c | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x54b78c | (unique, 0x10000209, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 8 | 0x54b78c | (unique, 0x10000233, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (unique, 0x10000209, 8), (const, 0x0, 8) | inferred |
| 9 | 0x54b794 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x54b794 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 11 | 0x54b798 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x54b79c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31600, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x54b79c | if ((unique, 0x31600, 1)) goto (ram, 0x54b7d4, 1) |  | (ram, 0x54b7d4, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x54b7a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x54b7a0 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x54b7a0 | (unique, 0x100000b1, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 17 | 0x54b7a0 | (unique, 0x100000c1, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 18 | 0x54b7a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c1, 8), (const, 0x18, 8) | inferred |
| 19 | 0x54b7a4 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x54b7a4 | (unique, 0x100000e9, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 21 | 0x54b7a4 | (unique, 0x100000f9, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 22 | 0x54b7a4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f9, 8), (const, 0x8, 8) | inferred |
| 23 | 0x54b7b0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 24 | 0x54b7b4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x54b7b8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 26 | 0x54b7b8 | (unique, 0x3b500, 8) = phi((unique, 0x1000029b, 8), (unique, 0x100002a3, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000029b, 8), (unique, 0x100002a3, 8) | inferred |
| 27 | 0x54b7b8 | (unique, 0x1000029b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000029b, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x54b7b8 | (unique, 0x100002a3, 8) = copy((unique, 0x100002ab, 8)) | (unique, 0x100002a3, 8) | (unique, 0x100002ab, 8) | inferred |
| 29 | 0x54b7b8 | (unique, 0x100002ab, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002ab, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x54b7bc | (register, 0x5000, 4) = (ram, 0x541438, 8)((unique, 0x100002b3, 8), (const, 0x0, 8), (unique, 0x100002bb, 8)) | (register, 0x5000, 4) | (ram, 0x541438, 8), (unique, 0x100002b3, 8), (const, 0x0, 8), (uniq... | inferred |
| 31 | 0x54b7bc | (unique, 0x100002b3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002b3, 8) | (register, 0x4000, 8) | inferred |
| 32 | 0x54b7bc | (unique, 0x100002bb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x100002bb, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 33 | 0x54b7c8 | (register, 0x100, 1) = float_lessequal((const, 0x41f00000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x41f00000, 4), (register, 0x5000, 4) | inferred |
| 34 | 0x54b7cc | if ((register, 0x100, 1)) goto (ram, 0x54b7ec, 1) |  | (ram, 0x54b7ec, 1), (register, 0x100, 1) | inferred |
| 35 | 0x54b7e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 36 | 0x54b7e8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 37 | 0x54b7e8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 38 | 0x54b7e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 39 | 0x54b7e8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 40 | 0x54b7e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 41 | 0x54b7e8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 42 | 0x54b7e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 43 | 0x54b7ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x54b7ec | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 45 | 0x54b7f0 | (unique, 0x10000121, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0x10000121, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 46 | 0x54b7f0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000121, 8), (const, 0x8, 8) | inferred |
| 47 | 0x54b7f4 | (register, 0x4000, 8) = (ram, 0x3277c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x3277c0, 8), (unique, 0x23700, 8) | inferred |
| 48 | 0x54b7fc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x54b7fc | if ((unique, 0x31600, 1)) goto (ram, 0x54b8b8, 1) |  | (ram, 0x54b8b8, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x54b800 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000139, 8) | exact |
| 51 | 0x54b800 | (unique, 0x10000139, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x54b808 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x54b808 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 54 | 0x54b80c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 55 | 0x54b810 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3e, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3e, 4) | inferred |
| 56 | 0x54b814 | if ((register, 0x108, 1)) goto (ram, 0x54b8b8, 1) |  | (ram, 0x54b8b8, 1), (register, 0x108, 1) | inferred |
| 57 | 0x54b818 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000141, 8) | exact |
| 58 | 0x54b818 | (unique, 0x10000141, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x54b820 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x54b820 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 61 | 0x54b824 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x54b828 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000023b, 8) | exact |
| 63 | 0x54b828 | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x54b828 | (unique, 0x10000221, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000149, 8), (const, 0x0, 8) | inferred |
| 65 | 0x54b828 | (unique, 0x1000023b, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (unique, 0x10000221, 8), (const, 0x0, 8) | inferred |
| 66 | 0x54b834 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x54b834 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 68 | 0x54b838 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x54b83c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 70 | 0x54b840 | if ((register, 0x108, 1)) goto (ram, 0x54b8b8, 1) |  | (ram, 0x54b8b8, 1), (register, 0x108, 1) | inferred |
| 71 | 0x54b844 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x54b844 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 73 | 0x54b848 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x54b848 | (unique, 0x10000159, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 75 | 0x54b848 | (unique, 0x10000161, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (unique, 0x10000159, 8), (const, 0x0, 8) | inferred |
| 76 | 0x54b848 | (unique, 0x100002cb, 8) = (unique, 0x100002c3, 8) + (const, 0x4, 8) | (unique, 0x100002cb, 8) | (unique, 0x100002c3, 8), (const, 0x4, 8) | exact |
| 77 | 0x54b848 | (unique, 0x100002c3, 8) = cast((unique, 0x10000161, 8)) | (unique, 0x100002c3, 8) | (unique, 0x10000161, 8) | inferred |
| 78 | 0x54b848 | (unique, 0xc000, 8) = cast((unique, 0x100002cb, 8)) | (unique, 0xc000, 8) | (unique, 0x100002cb, 8) | inferred |
| 79 | 0x54b84c | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 80 | 0x54b854 | (unique, 0x2400, 1) = int_sless((unique, 0x79a00, 4), (const, 0x7d0, 4)) | (unique, 0x2400, 1) | (unique, 0x79a00, 4), (const, 0x7d0, 4) | inferred |
| 81 | 0x54b854 | if ((unique, 0x2400, 1)) goto (ram, 0x54b88c, 1) |  | (ram, 0x54b88c, 1), (unique, 0x2400, 1) | inferred |
| 82 | 0x54b858 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000229, 8) | exact |
| 83 | 0x54b858 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 84 | 0x54b858 | (unique, 0x10000179, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x54b858 | (unique, 0x10000229, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (unique, 0x10000179, 8), (const, 0x0, 8) | inferred |
| 86 | 0x54b85c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x54b85c | (unique, 0x10000181, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000181, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 88 | 0x54b85c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000181, 8), (const, 0x8, 8) | inferred |
| 89 | 0x54b860 | (unique, 0x10000253, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000253, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 90 | 0x54b860 | (unique, 0x1000025b, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (unique, 0x10000253, 8), (const, 0x0, 8) | inferred |
| 91 | 0x54b860 | (unique, 0x10000263, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x4, 8)) | (unique, 0x10000263, 8) | (unique, 0x1000025b, 8), (const, 0x4, 8) | inferred |
| 92 | 0x54b860 | (unique, 0x1000026b, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000026b, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 93 | 0x54b860 | (unique, 0x10000273, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (unique, 0x1000026b, 8), (const, 0x0, 8) | inferred |
| 94 | 0x54b860 | (unique, 0x1000027b, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x8, 8)) | (unique, 0x1000027b, 8) | (unique, 0x10000273, 8), (const, 0x8, 8) | inferred |
| 95 | 0x54b860 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000263, 8) | exact |
| 96 | 0x54b860 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x1000027b, 8) | exact |
| 97 | 0x54b864 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x100002d3, 8) | exact |
| 98 | 0x54b864 | (unique, 0x100001b9, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100001b9, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 99 | 0x54b864 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001b9, 8), (const, 0xc, 8) | inferred |
| 100 | 0x54b864 | (unique, 0x100002d3, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002d3, 8) | (unique, 0xcb00, 8) | inferred |
| 101 | 0x54b868 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x100002db, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x100002db, 4) | inferred |
| 102 | 0x54b868 | (unique, 0x100002db, 4) = cast((register, 0x5020, 4)) | (unique, 0x100002db, 4) | (register, 0x5020, 4) | inferred |
| 103 | 0x54b86c | (register, 0x5020, 4) = float_sub((unique, 0x100002df, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (unique, 0x100002df, 4), (register, 0x5060, 4) | inferred |
| 104 | 0x54b86c | (register, 0x5024, 4) = float_sub((unique, 0x100002eb, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (unique, 0x100002eb, 4), (register, 0x5064, 4) | inferred |
| 105 | 0x54b86c | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 106 | 0x54b86c | (register, 0x5064, 4) = subpiece((unique, 0x10000283, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000283, 8), (const, 0x0, 4) | inferred |
| 107 | 0x54b86c | (unique, 0x10000283, 8) = int_right((unique, 0x100002e3, 8), (const, 0x20, 4)) | (unique, 0x10000283, 8) | (unique, 0x100002e3, 8), (const, 0x20, 4) | inferred |
| 108 | 0x54b86c | (unique, 0x100002df, 4) = cast((register, 0x5040, 4)) | (unique, 0x100002df, 4) | (register, 0x5040, 4) | inferred |
| 109 | 0x54b86c | (unique, 0x100002e3, 8) = cast((register, 0x5060, 8)) | (unique, 0x100002e3, 8) | (register, 0x5060, 8) | inferred |
| 110 | 0x54b86c | (unique, 0x100002eb, 4) = cast((register, 0x5044, 4)) | (unique, 0x100002eb, 4) | (register, 0x5044, 4) | inferred |
| 111 | 0x54b870 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 112 | 0x54b870 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 113 | 0x54b874 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 114 | 0x54b874 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 115 | 0x54b87c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 116 | 0x54b884 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 117 | 0x54b888 | if ((register, 0x100, 1)) goto (ram, 0x54b8b8, 1) |  | (ram, 0x54b8b8, 1), (register, 0x100, 1) | inferred |
| 118 | 0x54b88c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x54b88c | (unique, 0x100001c9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 120 | 0x54b88c | (unique, 0x100001d9, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (unique, 0x100001c9, 8), (const, 0x0, 8) | inferred |
| 121 | 0x54b88c | (unique, 0x100001e9, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (unique, 0x100001d9, 8), (const, 0x0, 8) | inferred |
| 122 | 0x54b88c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e9, 8), (const, 0x18, 8) | inferred |
| 123 | 0x54b898 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 124 | 0x54b89c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 125 | 0x54b8a0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 126 | 0x54b8a0 | (unique, 0x3b500, 8) = phi((unique, 0x1000028b, 8), (unique, 0x10000293, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000028b, 8), (unique, 0x10000293, 8) | inferred |
| 127 | 0x54b8a0 | (unique, 0x1000028b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000028b, 8) | (unique, 0x23700, 8) | inferred |
| 128 | 0x54b8a0 | (unique, 0x10000293, 8) = copy((unique, 0x100002ef, 8)) | (unique, 0x10000293, 8) | (unique, 0x100002ef, 8) | inferred |
| 129 | 0x54b8a0 | (unique, 0x100002ef, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002ef, 8) | (unique, 0x23700, 8) | inferred |
| 130 | 0x54b8a4 | (register, 0x5000, 4) = (ram, 0x541438, 8)((register, 0x4000, 8), (const, 0x0, 8), (unique, 0x100002f7, 8)) | (register, 0x5000, 4) | (ram, 0x541438, 8), (register, 0x4000, 8), (const, 0x0, 8), (unique... | inferred |
| 131 | 0x54b8a4 | (unique, 0x100002f7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x100002f7, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 132 | 0x54b8a8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 133 | 0x54b8b0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x40400000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 134 | 0x54b8b4 | if ((register, 0x100, 1)) goto (ram, 0x54b7d0, 1) |  | (ram, 0x54b7d0, 1), (register, 0x100, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x54b754\n0x54b77c"]
    BB1["Block 1\n0x54b780\n0x54b788"]
    BB2["Block 2\n0x54b78c\n0x54b79c"]
    BB3["Block 3\n0x54b7d4\n0x54b7e8"]
    BB4["Block 4\n0x54b7a0\n0x54b7b8"]
    BB5["Block 5\n0x54b7b8\n0x54b7b8"]
    BB6["Block 6\n0x54b7b8\n0x54b7cc"]
    BB7["Block 7\n0x54b7ec\n0x54b7fc"]
    BB8["Block 8\n0x54b800\n0x54b814"]
    BB9["Block 9\n0x54b818\n0x54b840"]
    BB10["Block 10\n0x54b844\n0x54b854"]
    BB11["Block 11\n0x54b858\n0x54b888"]
    BB12["Block 12\n0x54b88c\n0x54b8a0"]
    BB13["Block 13\n0x54b8a0\n0x54b8a0"]
    BB14["Block 14\n0x54b8a0\n0x54b8b4"]
    BB15["Block 15\n0x54b7d0\n0x54b7e8"]
    BB16["Block 16\n0x54b7d4\n0x54b8bc"]
    BB17["Block 17\n0x54b7d0\n0x54b7e8"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB16
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB17
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54b754 | 0x54b77c | 0 | 2 |
| 1 | 0x54b780 | 0x54b788 | 1 | 2 |
| 2 | 0x54b78c | 0x54b79c | 1 | 2 |
| 3 | 0x54b7d4 | 0x54b7e8 | 1 | 0 |
| 4 | 0x54b7a0 | 0x54b7b8 | 1 | 2 |
| 5 | 0x54b7b8 | 0x54b7b8 | 1 | 1 |
| 6 | 0x54b7b8 | 0x54b7cc | 2 | 2 |
| 7 | 0x54b7ec | 0x54b7fc | 1 | 2 |
| 8 | 0x54b800 | 0x54b814 | 1 | 2 |
| 9 | 0x54b818 | 0x54b840 | 1 | 2 |
| 10 | 0x54b844 | 0x54b854 | 1 | 2 |
| 11 | 0x54b858 | 0x54b888 | 1 | 2 |
| 12 | 0x54b88c | 0x54b8a0 | 2 | 2 |
| 13 | 0x54b8a0 | 0x54b8a0 | 1 | 1 |
| 14 | 0x54b8a0 | 0x54b8b4 | 2 | 2 |
| 15 | 0x54b7d0 | 0x54b7e8 | 1 | 0 |
| 16 | 0x54b7d4 | 0x54b8bc | 5 | 0 |
| 17 | 0x54b7d0 | 0x54b7e8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x54b754\n0x54b77f"]
    BB1["Block 1\n0x54b780\n0x54b78b"]
    BB2["Block 2\n0x54b78c\n0x54b79f"]
    BB3["Block 3\n0x54b7a0\n0x54b7cf"]
    BB4["Block 4\n0x54b7d0\n0x54b7d3"]
    BB5["Block 5\n0x54b7d4\n0x54b7eb"]
    BB6["Block 6\n0x54b7ec\n0x54b7ff"]
    BB7["Block 7\n0x54b800\n0x54b817"]
    BB8["Block 8\n0x54b818\n0x54b843"]
    BB9["Block 9\n0x54b844\n0x54b857"]
    BB10["Block 10\n0x54b858\n0x54b88b"]
    BB11["Block 11\n0x54b88c\n0x54b8b7"]
    BB12["Block 12\n0x54b8b8\n0x54b8bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB4
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54b754 | 0x54b77f | 11 |
| 1 | 0x54b780 | 0x54b78b | 3 |
| 2 | 0x54b78c | 0x54b79f | 5 |
| 3 | 0x54b7a0 | 0x54b7cf | 12 |
| 4 | 0x54b7d0 | 0x54b7d3 | 1 |
| 5 | 0x54b7d4 | 0x54b7eb | 6 |
| 6 | 0x54b7ec | 0x54b7ff | 5 |
| 7 | 0x54b800 | 0x54b817 | 6 |
| 8 | 0x54b818 | 0x54b843 | 11 |
| 9 | 0x54b844 | 0x54b857 | 5 |
| 10 | 0x54b858 | 0x54b88b | 13 |
| 11 | 0x54b88c | 0x54b8b7 | 11 |
| 12 | 0x54b8b8 | 0x54b8bf | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventSoundQuiet * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x541438, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x3277c0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x541438, 8) |

## Call Graph

```mermaid
flowchart LR
    AffectsPed["AffectsPed"]
    IsPlayer_callee["IsPlayer"]
    AffectsPed -->|"call"| IsPlayer_callee
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
    None_callee[""]
    AffectsPed --->|"indirect"| None_callee
    GetSoundLevel_callee["GetSoundLevel"]
    AffectsPed -->|"call"| GetSoundLevel_callee
    GetCurrentEvent_callee["GetCurrentEvent"]
    AffectsPed -->|"call"| GetCurrentEvent_callee
    None_callee[""]
    AffectsPed --->|"indirect"| None_callee
    None_callee[""]
    AffectsPed --->|"indirect"| None_callee
    None_callee[""]
    AffectsPed --->|"indirect"| None_callee
    GetSoundLevel_callee["GetSoundLevel"]
    AffectsPed -->|"call"| GetSoundLevel_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x54b778` | No | Yes | IsPlayer |
| `IsAlive` | `CPed` | `0x326350` | `0x54b784` | No | Yes | IsAlive |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x54b798` | Yes | No |  |
| `GetSoundLevel` | `CEvent` | `0x541438` | `0x54b7bc` | No | No |  |
| `GetCurrentEvent` | `CEventHandlerHistory` | `0x3277c0` | `0x54b7f4` | No | Yes | GetCurrentEvent |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x54b80c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x54b824` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x54b838` | Yes | No |  |
| `GetSoundLevel` | `CEvent` | `0x541438` | `0x54b8a4` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8748f8` | — | — | INDIRECTION | No | Yes |
| `0x8c0838` | — | — | DATA | No | Yes |
| `0x932258` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CEventSoundQuiet::AffectsPed | CEventSoundQuiet | WRITE | Yes | Yes |

## Class Context: `CEventSoundQuiet`

```mermaid
classDiagram
    class CEventSoundQuiet {
        CEventEditableResponse super_CEventEditableResponse
        CEntity * m_pEntityMakingSound
        float m_Volume
        int m_iTimeHeard
        CVector m_vTargetPosAtHeardTime
        virtual AffectsPed()
        virtual GetEventPriority()
        virtual ~CEventSoundQuiet()
        virtual ~CEventSoundQuiet()
        virtual GetEventType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x932218`
