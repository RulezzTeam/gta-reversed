# Function: `AffectsPed`

> **Qualified Name:** `CEventBuildingCollision::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x543720` |
| **Signature** | `bool AffectsPed(CEventBuildingCollision * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventBuildingCollision` |
| **Class** | `CEventBuildingCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 93 |
| **Body Range** | `0x543720` .. `0x543893` |

## Function Metadata

**Comment:**

Events.cpp:1522
DWARF DIE: 7b08d4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPed(CEventBuildingCollision * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x543720
 * Qualified namespace: CEventBuildingCollision
 * Class / struct (namespace): CEventBuildingCollision
 * Signature: bool AffectsPed(CEventBuildingCollision * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: GetCurrentEventType @ 0x328800 | CEventHandler
 * CALLEE: GetCurrentEvent @ 0x3277c0 | CEventHandlerHistory
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CEvent * | CEvent
 * TYPE: CTask * | CTask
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
 * TYPE: CPed * | CPed
 * TYPE: CEventBuildingCollision * | CEventBuildingCollision
 * TYPE: undefined4 | undefined4
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 */

/* WARNING: Struct "CEventBuildingCollision": ignoring overlapping field "m_iPieceType" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:1522
   DWARF DIE: 7b08d4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPed(CEventBuildingCollision * this, CPed * pPed) */

bool __thiscall CEventBuildingCollision::AffectsPed(CEventBuildingCollision *this,CPed *pPed)

{
  bool bVar1;
  int iVar2;
  CEvent *pCVar3;
  CTask *pCVar4;
  undefined4 uVar5;
  undefined4 uVar7;
  CMatrix *pCVar6;
  undefined4 uVar8;
  undefined4 uVar9;
  float fVar10;
  CVector local_40;
  
                    /* Unresolved local var: CVector vNormal@[???]
                       Unresolved local var: float fDot@[???]
                       Unresolved local var: CTask * pTaskClimb@[???]
                       Unresolved local var: CVector * vPedForward@[???] */
  bVar1 = CPed::IsPlayer(pPed);
  if ((((!bVar1) && (bVar1 = CPed::IsAlive(pPed), bVar1)) && (this->m_iMoveState != 1)) &&
     ((((this->m_vNormal).super_RwV3d.z <= 0.707 ||
       (((byte)(this->m_pBuilding->super_CEntity).m_nFlags.field_0x2 >> 6 & 1) != 0)) &&
      ((pPed->super_CPhysical).m_pAttachToEntity == (CEntity *)0x0)))) {
    uVar5 = (this->m_vNormal).super_RwV3d.x;
    uVar7 = (this->m_vNormal).super_RwV3d.y;
    local_40.super_RwV3d.z = 0.0;
    local_40.super_RwV3d.x = (RwReal)uVar5;
    local_40.super_RwV3d.y = (RwReal)uVar7;
    CVector::Normalise(&local_40);
    pCVar6 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    uVar8 = pCVar6->yy;
    uVar9 = pCVar6->zy;
    fVar10 = (float)uVar8 * local_40.super_RwV3d.y + local_40.super_RwV3d.x * pCVar6->xy +
             (float)uVar9 * local_40.super_RwV3d.z;
    if (-0.422 < fVar10) {
      return false;
    }
                    /* Begin: inline int GetCurrentEventType(CPedIntelligence * this) */
    iVar2 = CEventHandler::GetCurrentEventType(&pPed->m_pPedIntelligence->m_eventHandler);
                    /* Begin: lexical_block_4
                       Unresolved local var: CEventPotentialWalkIntoBuilding *
                       pCurrentEventBuilding@[???]
                       Unresolved local var: CEvent * pCurrentEvent@[???] */
                    /* Begin: inline CEvent * GetCurrentEvent(CPedIntelligence * this)
                       Begin: inline CEvent * GetCurrentEvent(CEventHandler * this) */
                    /* Begin: inline int GetCurrentEventType(CPedIntelligence * this) */
                    /* Begin: lexical_block_7
                       Unresolved local var: CEventPotentialWalkIntoBuilding *
                       pCurrentEventBuilding@[???]
                       Unresolved local var: CEvent * pCurrentEvent@[???] */
                    /* Begin: inline CEvent * GetCurrentEvent(CPedIntelligence * this)
                       Begin: inline CEvent * GetCurrentEvent(CEventHandler * this) */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
    if ((((iVar2 != 6) ||
         (pCVar3 = CEventHandlerHistory::GetCurrentEvent
                             (&(pPed->m_pPedIntelligence->m_eventHandler).m_history), fVar10 <= -0.5
         )) || (*(CBuilding **)&pCVar3[1].m_iAccumulatedTime != this->m_pBuilding)) &&
       ((((iVar2 = CEventHandler::GetCurrentEventType(&pPed->m_pPedIntelligence->m_eventHandler),
          iVar2 != 0x3c ||
          (pCVar3 = CEventHandlerHistory::GetCurrentEvent
                              (&(pPed->m_pPedIntelligence->m_eventHandler).m_history),
          fVar10 <= -0.5)) || (*(CBuilding **)&pCVar3[1].m_iAccumulatedTime != this->m_pBuilding))
        && (pCVar4 = CTaskManager::FindActiveTaskByType
                               (&pPed->m_pPedIntelligence->m_taskManager,0x10b),
           pCVar4 == (CTask *)0x0)))) {
                    /* Begin: inline int GetCurrentEventType(CPedIntelligence * this) */
      iVar2 = CEventHandler::GetCurrentEventType(&pPed->m_pPedIntelligence->m_eventHandler);
      return iVar2 != 0x1f;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x543720` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x543740` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 2 | `0x543744` | **CBRANCH** | `` | `(ram, 0x54378c, 1), (unique, 0x100000a3, 1)` | Conditional branch based on boolean condition |
| 3 | `0x543744` | **BOOL_NEGATE** | `(unique, 0x100000a3, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 4 | `0x54374c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 5 | `0x543750` | **CBRANCH** | `` | `(ram, 0x54378c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 6 | `0x543754` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 7 | `0x543754` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x543758` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer inequality comparison (!=) |
| 9 | `0x54375c` | **CBRANCH** | `` | `(ram, 0x54378c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x543764` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x543764` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x543764` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x543764` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x543774` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f34fdf4, 4)` | Floating-point less-than-or-equal |
| 15 | `0x543774` | **CBRANCH** | `` | `(ram, 0x543784, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x543778` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x543778` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x54377c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x54377c` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x54377c` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x100000dc, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x54377c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001dc, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x543780` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000092, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 23 | `0x543780` | **CBRANCH** | `` | `(ram, 0x54378c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x543780` | **INT_RIGHT** | `(unique, 0x10000091, 1)` | `(unique, 0x1000028a, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 25 | `0x543780` | **INT_AND** | `(unique, 0x10000092, 1)` | `(unique, 0x10000091, 1), (const, 0x1, 1)` | Bitwise AND |
| 26 | `0x543780` | **CAST** | `(unique, 0x1000028a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 27 | `0x543784` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x543784` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x543784` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ec, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x543788` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 31 | `0x543788` | **CBRANCH** | `` | `(ram, 0x5437a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x5437a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 33 | `0x5437a0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 34 | `0x5437a0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 35 | `0x5437a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 36 | `0x5437a0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 37 | `0x5437a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 38 | `0x5437a4` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5437a4` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x10000242, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5437a4` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(unique, 0x1000024a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5437a4` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5437a4` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0x1000025a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5437a4` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(unique, 0x10000262, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5437a4` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000252, 8)` | Load value from memory address |
| 45 | `0x5437a4` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000026a, 8)` | Load value from memory address |
| 46 | `0x5437ac` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x5437b4` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 48 | `0x5437b4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000282, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5437b4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000286, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5437b4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5437b4` | **COPY** | `(unique, 0x10000282, 4)` | `(unique, 0x1000028b, 4)` | Direct copy/assignment of a value |
| 52 | `0x5437b4` | **COPY** | `(unique, 0x10000286, 4)` | `(unique, 0x1000028f, 4)` | Direct copy/assignment of a value |
| 53 | `0x5437b4` | **CAST** | `(unique, 0x1000028b, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 54 | `0x5437b4` | **CAST** | `(unique, 0x1000028f, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 55 | `0x5437b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x5437b8` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5437b8` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5437b8` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0x100001f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5437b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5437c8` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5437c8` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5437c8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000272, 8)` | Load value from memory address |
| 63 | `0x5437c8` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000027a, 8)` | Load value from memory address |
| 64 | `0x5437cc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x5437cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5437d8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10000293, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point multiplication |
| 67 | `0x5437d8` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x10000297, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point multiplication |
| 68 | `0x5437d8` | **CAST** | `(unique, 0x10000293, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 69 | `0x5437d8` | **CAST** | `(unique, 0x10000297, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 70 | `0x5437dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 71 | `0x5437dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 72 | `0x5437e4` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 73 | `0x5437ec` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0xbed81062, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 74 | `0x5437ec` | **CBRANCH** | `` | `(ram, 0x543790, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 75 | `0x5437f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x5437f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5437f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5437f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328800, 8), (unique, 0x23700, 8)` | Direct function call |
| 79 | `0x5437f8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5437f8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5437f8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5437fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 83 | `0x543800` | **CBRANCH** | `` | `(ram, 0x54382c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x543804` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x543804` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x543808` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x543808` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000144, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x54380c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3277c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 89 | `0x54380c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x54380c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x54380c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x543818` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (const, 0xbf000000, 4)` | Floating-point less-than-or-equal |
| 93 | `0x543818` | **CBRANCH** | `` | `(ram, 0x54382c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 94 | `0x54381c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000029b, 8)` | Load value from memory address |
| 95 | `0x54381c` | **PTRADD** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x54381c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000154, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x54381c` | **CAST** | `(unique, 0x1000029b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 98 | `0x543820` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x543820` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x543824` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 101 | `0x543828` | **CBRANCH** | `` | `(ram, 0x54378c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x54382c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x54382c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x54382c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x54382c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x54382c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x543830` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x543834` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328800, 8), (unique, 0x23700, 8)` | Direct function call |
| 109 | `0x543834` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x543834` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x543834` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x543838` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3c, 4)` | Integer inequality comparison (!=) |
| 113 | `0x54383c` | **CBRANCH** | `` | `(ram, 0x543868, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x543840` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x543840` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x543844` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x543844` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000184, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x543848` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3277c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 119 | `0x543848` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x543848` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x543848` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x543854` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (const, 0xbf000000, 4)` | Floating-point less-than-or-equal |
| 123 | `0x543854` | **CBRANCH** | `` | `(ram, 0x543868, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 124 | `0x543858` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a3, 8)` | Load value from memory address |
| 125 | `0x543858` | **PTRADD** | `(unique, 0x10000194, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x543858` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000194, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x543858` | **CAST** | `(unique, 0x100002a3, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 128 | `0x54385c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x54385c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x543860` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 131 | `0x543864` | **CBRANCH** | `` | `(ram, 0x54378c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x543868` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x543868` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x543868` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x543868` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x543868` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x543870` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x543874` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x10b, 4)` | Direct function call |
| 139 | `0x543874` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x543874` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x543874` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x543878` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 143 | `0x543878` | **CBRANCH** | `` | `(ram, 0x54378c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 144 | `0x54387c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 145 | `0x54387c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x543880` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x543884` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328800, 8), (unique, 0x23700, 8)` | Direct function call |
| 148 | `0x543884` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x543884` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x543884` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x543888` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Integer inequality comparison (!=) |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 26 | 1251 | 1225 |
| bVar1 | (register, 0x4000, 1) | ? | — | 34 | 39 | 5 |
| iVar2 | (register, 0x4000, 4) | ? | — | 212 | 218 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 280 | 286 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 362 | 368 | 6 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 235 | 1296 | 1061 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 303 | 1304 | 1001 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 349 | 350 | 1 |
| local_40 | (unique, 0x10000282, 4) | ? | — | 1149 | 1351 | 202 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 174 | 1150 | 976 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1150 | 1159 | 9 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1151 | 1159 | 8 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1152 | 1159 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1152 | 1158 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1153 | 1158 | 5 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1154 | 1158 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1154 | 1155 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1155 | 1155 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 26 | 1309 | 1283 |
| this | (register, 0x4000, 8) | ? | — | 1277 | 1340 | 63 |
| uVar5 | (register, 0x4040, 4) | ? | — | 1344 | 1354 | 10 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 137 | 1347 | 1210 |
| uVar7 | (register, 0x4044, 4) | ? | — | 1345 | 1355 | 10 |
| uVar8 | (register, 0x5040, 4) | ? | — | 1349 | 1356 | 7 |
| uVar9 | (register, 0x5044, 4) | ? | — | 1350 | 1357 | 7 |
| fVar10 | (register, 0x5100, 4) | ? | — | 181 | 322 | 141 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventBuildingCollision * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x54382c | INDIRECT@0x543834 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x543868 | INDIRECT@0x543874 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 73

## Decompiler AST

Nodes: 322 | Edges: 321

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x543720 | — |
| block_1 | BlockNode | B1 | 0x543748 | — |
| block_2 | BlockNode | B2 | 0x543754 | — |
| block_3 | BlockNode | B3 | 0x543760 | — |
| block_4 | BlockNode | B4 | 0x543778 | — |
| block_5 | BlockNode | B5 | 0x543784 | — |
| block_6 | BlockNode | B6 | 0x5437a4 | — |
| block_7 | BlockNode | B7 | 0x543790 | — |
| block_8 | BlockNode | B8 | 0x5437f0 | — |
| block_9 | BlockNode | B9 | 0x543804 | — |
| block_10 | BlockNode | B10 | 0x54381c | — |
| block_11 | BlockNode | B11 | 0x54382c | — |
| block_12 | BlockNode | B12 | 0x543840 | — |
| block_13 | BlockNode | B13 | 0x543858 | — |
| block_14 | BlockNode | B14 | 0x543868 | — |
| block_15 | BlockNode | B15 | 0x543790 | — |
| block_16 | BlockNode | B16 | 0x54378c | — |
| stmt_0 | StmtNode | assignment | 0x543720 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x543740 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x543744 | 2 |
| expr_5 | ExprNode | None (ram, 0x54378c, 1), (unique, 0x100000a3, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x543744 | 3 |
| expr_7 | ExprNode | (unique, 0x100000a3, 1) (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | call | 0x54374c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x543750 | 5 |
| expr_11 | ExprNode | None (ram, 0x54378c, 1), (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | load | 0x543754 | 6 |
| expr_13 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x543754 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x543758 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_18 | StmtNode | branch | 0x54375c | 9 |
| expr_19 | ExprNode | None (ram, 0x54378c, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x543764 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x543764 | 11 |
| expr_23 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x543764 | 12 |
| expr_25 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x543764 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cc, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x543774 | 14 |
| expr_29 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3f34fdf4, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x543774 | 15 |
| expr_31 | ExprNode | None (ram, 0x543784, 1), (unique, 0x2b00, 1) | — | — |
| stmt_32 | StmtNode | load | 0x543778 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x543778 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | load | 0x54377c | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x54377c | 19 |
| expr_39 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x54377c | 20 |
| expr_41 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x100000dc, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x54377c | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001dc, 8), (const, 0x2, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x543780 | 22 |
| expr_45 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000092, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x543780 | 23 |
| expr_47 | ExprNode | None (ram, 0x54378c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x543780 | 24 |
| expr_49 | ExprNode | (unique, 0x10000091, 1) (unique, 0x1000028a, 1), (const, 0x6, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x543780 | 25 |
| expr_51 | ExprNode | (unique, 0x10000092, 1) (unique, 0x10000091, 1), (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x543780 | 26 |
| expr_53 | ExprNode | (unique, 0x1000028a, 1) (unique, 0x4a100, 1) | — | — |
| stmt_54 | StmtNode | load | 0x543784 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x543784 | 28 |
| expr_57 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x543784 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ec, 8), (const, 0x150, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x543788 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x543788 | 31 |
| expr_63 | ExprNode | None (ram, 0x5437a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | return | 0x5437a0 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5437a0 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5437a0 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | return | 0x5437a0 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5437a0 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | return | 0x5437a0 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x5437a4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000242, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5437a4 | 39 |
| expr_79 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x10000242, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5437a4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000252, 8) (unique, 0x1000024a, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5437a4 | 41 |
| expr_83 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5437a4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000262, 8) (unique, 0x1000025a, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5437a4 | 43 |
| expr_87 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x10000262, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | load | 0x5437a4 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000252, 8) | — | — |
| stmt_90 | StmtNode | load | 0x5437a4 | 45 |
| expr_91 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x1000026a, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5437ac | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | call | 0x5437b4 | 47 |
| expr_95 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5437b4 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffc0, 4) (unique, 0x10000282, 4), (const, 0x87, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5437b4 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffc4, 4) (unique, 0x10000286, 4), (const, 0x87, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5437b4 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x87, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5437b4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000282, 4) (unique, 0x1000028b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5437b4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000286, 4) (unique, 0x1000028f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5437b4 | 53 |
| expr_107 | ExprNode | (unique, 0x1000028b, 4) (register, 0x4040, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5437b4 | 54 |
| expr_109 | ExprNode | (unique, 0x1000028f, 4) (register, 0x4044, 4) | — | — |
| stmt_110 | StmtNode | load | 0x5437b8 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5437b8 | 56 |
| expr_113 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5437b8 | 57 |
| expr_115 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5437b8 | 58 |
| expr_117 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x100001f4, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5437b8 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022a, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5437c8 | 60 |
| expr_121 | ExprNode | (unique, 0x10000272, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5437c8 | 61 |
| expr_123 | ExprNode | (unique, 0x1000027a, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | load | 0x5437c8 | 62 |
| expr_125 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000272, 8) | — | — |
| stmt_126 | StmtNode | load | 0x5437c8 | 63 |
| expr_127 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x1000027a, 8) | — | — |
| stmt_128 | StmtNode | load | 0x5437cc | 64 |
| expr_129 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5437cc | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5437d8 | 66 |
| expr_133 | ExprNode | (register, 0x5020, 4) (unique, 0x10000293, 4), (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5437d8 | 67 |
| expr_135 | ExprNode | (register, 0x5024, 4) (unique, 0x10000297, 4), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5437d8 | 68 |
| expr_137 | ExprNode | (unique, 0x10000293, 4) (register, 0x5040, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5437d8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000297, 4) (register, 0x5044, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5437dc | 70 |
| expr_141 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffc0, 4), (register, 0x5060, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5437dc | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5437e4 | 72 |
| expr_145 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5437ec | 73 |
| expr_147 | ExprNode | (unique, 0x2800, 1) (const, 0xbed81062, 4), (register, 0x5100, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x5437ec | 74 |
| expr_149 | ExprNode | None (ram, 0x543790, 1), (unique, 0x2800, 1) | — | — |
| stmt_150 | StmtNode | load | 0x5437f0 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5437f0 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5437f4 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_156 | StmtNode | call | 0x5437f8 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (ram, 0x328800, 8), (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5437f8 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xd4, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5437f8 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xd4, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5437f8 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xd4, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5437fc | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x6, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x543800 | 83 |
| expr_167 | ExprNode | None (ram, 0x54382c, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | load | 0x543804 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x543804 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x543808 | 86 |
| expr_173 | ExprNode | (unique, 0x10000144, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x543808 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000144, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | call | 0x54380c | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (ram, 0x3277c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x54380c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xeb, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x54380c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xeb, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x54380c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xeb, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x543818 | 92 |
| expr_185 | ExprNode | (unique, 0x2b00, 1) (register, 0x5100, 4), (const, 0xbf000000, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x543818 | 93 |
| expr_187 | ExprNode | None (ram, 0x54382c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_188 | StmtNode | load | 0x54381c | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000029b, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x54381c | 95 |
| expr_191 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x54381c | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000154, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x54381c | 97 |
| expr_195 | ExprNode | (unique, 0x1000029b, 8) (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | load | 0x543820 | 98 |
| expr_197 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x543820 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x543824 | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x543828 | 101 |
| expr_203 | ExprNode | None (ram, 0x54378c, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | load | 0x54382c | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x54382c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x54382c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x54382c | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x54382c | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x543830 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_216 | StmtNode | call | 0x543834 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 4) (ram, 0x328800, 8), (unique, 0x23700, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x543834 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x118, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x543834 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x118, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x543834 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x118, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x543838 | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3c, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x54383c | 113 |
| expr_227 | ExprNode | None (ram, 0x543868, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | load | 0x543840 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x543840 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x543844 | 116 |
| expr_233 | ExprNode | (unique, 0x10000184, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x543844 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000184, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | call | 0x543848 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 8) (ram, 0x3277c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x543848 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x12f, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x543848 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x12f, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x543848 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x12f, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x543854 | 122 |
| expr_245 | ExprNode | (unique, 0x2b00, 1) (register, 0x5100, 4), (const, 0xbf000000, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x543854 | 123 |
| expr_247 | ExprNode | None (ram, 0x543868, 1), (unique, 0x2b00, 1) | — | — |
| stmt_248 | StmtNode | load | 0x543858 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002a3, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x543858 | 125 |
| expr_251 | ExprNode | (unique, 0x10000194, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x543858 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000194, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x543858 | 127 |
| expr_255 | ExprNode | (unique, 0x100002a3, 8) (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | load | 0x54385c | 128 |
| expr_257 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x54385c | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x543860 | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x543864 | 131 |
| expr_263 | ExprNode | None (ram, 0x54378c, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | load | 0x543868 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x543868 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x543868 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x543868 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x543868 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x543870 | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | call | 0x543874 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x10b... | — | — |
| stmt_278 | StmtNode | assignment | 0x543874 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x15d, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x543874 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x15d, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x543874 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x15d, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x543878 | 142 |
| expr_285 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x543878 | 143 |
| expr_287 | ExprNode | None (ram, 0x54378c, 1), (unique, 0x31400, 1) | — | — |
| stmt_288 | StmtNode | load | 0x54387c | 144 |
| expr_289 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x54387c | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x543880 | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_294 | StmtNode | call | 0x543884 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 4) (ram, 0x328800, 8), (unique, 0x23700, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x543884 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x16a, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x543884 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x16a, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x543884 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x16a, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x543888 | 151 |
| expr_303 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1f, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x543720 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x543740 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 2 | 0x543744 | if ((unique, 0x100000a3, 1)) goto (ram, 0x54378c, 1) |  | (ram, 0x54378c, 1), (unique, 0x100000a3, 1) | inferred |
| 3 | 0x543744 | (unique, 0x100000a3, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000a3, 1) | (register, 0x4000, 1) | inferred |
| 4 | 0x54374c | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x543750 | if ((register, 0x4000, 1)) goto (ram, 0x54378c, 1) |  | (ram, 0x54378c, 1), (register, 0x4000, 1) | inferred |
| 6 | 0x543754 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 7 | 0x543754 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x543758 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 9 | 0x54375c | if ((register, 0x108, 1)) goto (ram, 0x54378c, 1) |  | (ram, 0x54378c, 1), (register, 0x108, 1) | inferred |
| 10 | 0x543764 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x543764 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x543764 | (unique, 0x100001cc, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 13 | 0x543764 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cc, 8), (const, 0x8, 8) | inferred |
| 14 | 0x543774 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f34fdf4, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3f34fdf4, 4) | inferred |
| 15 | 0x543774 | if ((unique, 0x2b00, 1)) goto (ram, 0x543784, 1) |  | (ram, 0x543784, 1), (unique, 0x2b00, 1) | inferred |
| 16 | 0x543778 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x543778 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 18 | 0x54377c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x54377c | (unique, 0x100000dc, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x54377c | (unique, 0x100001dc, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x28, 8)) | (unique, 0x100001dc, 8) | (unique, 0x100000dc, 8), (const, 0x28, 8) | inferred |
| 21 | 0x54377c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001dc, 8), (const, 0x2, 8) | inferred |
| 22 | 0x543780 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000092, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000092, 1), (const, 0x0, 1) | inferred |
| 23 | 0x543780 | if ((unique, 0x30c00, 1)) goto (ram, 0x54378c, 1) |  | (ram, 0x54378c, 1), (unique, 0x30c00, 1) | inferred |
| 24 | 0x543780 | (unique, 0x10000091, 1) = int_right((unique, 0x1000028a, 1), (const, 0x6, 4)) | (unique, 0x10000091, 1) | (unique, 0x1000028a, 1), (const, 0x6, 4) | inferred |
| 25 | 0x543780 | (unique, 0x10000092, 1) = int_and((unique, 0x10000091, 1), (const, 0x1, 1)) | (unique, 0x10000092, 1) | (unique, 0x10000091, 1), (const, 0x1, 1) | inferred |
| 26 | 0x543780 | (unique, 0x1000028a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000028a, 1) | (unique, 0x4a100, 1) | inferred |
| 27 | 0x543784 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x543784 | (unique, 0x100000ec, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 29 | 0x543784 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ec, 8), (const, 0x150, 8) | inferred |
| 30 | 0x543788 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x543788 | if ((unique, 0x31600, 1)) goto (ram, 0x5437a4, 1) |  | (ram, 0x5437a4, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x5437a0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 33 | 0x5437a0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 34 | 0x5437a0 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 35 | 0x5437a0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 36 | 0x5437a0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 37 | 0x5437a0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 38 | 0x5437a4 | (unique, 0x10000242, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000242, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 39 | 0x5437a4 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0x10000242, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5437a4 | (unique, 0x10000252, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (unique, 0x1000024a, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5437a4 | (unique, 0x1000025a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000025a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 42 | 0x5437a4 | (unique, 0x10000262, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (unique, 0x1000025a, 8), (const, 0x0, 8) | inferred |
| 43 | 0x5437a4 | (unique, 0x1000026a, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x4, 8)) | (unique, 0x1000026a, 8) | (unique, 0x10000262, 8), (const, 0x4, 8) | inferred |
| 44 | 0x5437a4 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000252, 8) | exact |
| 45 | 0x5437a4 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000026a, 8) | exact |
| 46 | 0x5437ac | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 47 | 0x5437b4 | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 48 | 0x5437b4 | (stack, 0xffffffffffffffc0, 4) = indirect((unique, 0x10000282, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffc0, 4) | (unique, 0x10000282, 4), (const, 0x87, 4) | inferred |
| 49 | 0x5437b4 | (stack, 0xffffffffffffffc4, 4) = indirect((unique, 0x10000286, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffc4, 4) | (unique, 0x10000286, 4), (const, 0x87, 4) | inferred |
| 50 | 0x5437b4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x87, 4) | inferred |
| 51 | 0x5437b4 | (unique, 0x10000282, 4) = copy((unique, 0x1000028b, 4)) | (unique, 0x10000282, 4) | (unique, 0x1000028b, 4) | inferred |
| 52 | 0x5437b4 | (unique, 0x10000286, 4) = copy((unique, 0x1000028f, 4)) | (unique, 0x10000286, 4) | (unique, 0x1000028f, 4) | inferred |
| 53 | 0x5437b4 | (unique, 0x1000028b, 4) = cast((register, 0x4040, 4)) | (unique, 0x1000028b, 4) | (register, 0x4040, 4) | inferred |
| 54 | 0x5437b4 | (unique, 0x1000028f, 4) = cast((register, 0x4044, 4)) | (unique, 0x1000028f, 4) | (register, 0x4044, 4) | inferred |
| 55 | 0x5437b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x5437b8 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5437b8 | (unique, 0x100001f4, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 58 | 0x5437b8 | (unique, 0x1000022a, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (unique, 0x100001f4, 8), (const, 0x0, 8) | inferred |
| 59 | 0x5437b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022a, 8), (const, 0x18, 8) | inferred |
| 60 | 0x5437c8 | (unique, 0x10000272, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000272, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 61 | 0x5437c8 | (unique, 0x1000027a, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x1000027a, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 62 | 0x5437c8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000272, 8) | exact |
| 63 | 0x5437c8 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x1000027a, 8) | exact |
| 64 | 0x5437cc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x5437cc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 66 | 0x5437d8 | (register, 0x5020, 4) = float_mult((unique, 0x10000293, 4), (stack, 0xffffffffffffffc4, 4)) | (register, 0x5020, 4) | (unique, 0x10000293, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 67 | 0x5437d8 | (register, 0x5024, 4) = float_mult((unique, 0x10000297, 4), (stack, 0xffffffffffffffc8, 4)) | (register, 0x5024, 4) | (unique, 0x10000297, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 68 | 0x5437d8 | (unique, 0x10000293, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000293, 4) | (register, 0x5040, 4) | inferred |
| 69 | 0x5437d8 | (unique, 0x10000297, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000297, 4) | (register, 0x5044, 4) | inferred |
| 70 | 0x5437dc | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffc0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffc0, 4), (register, 0x5060, 4) | inferred |
| 71 | 0x5437dc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 72 | 0x5437e4 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 73 | 0x5437ec | (unique, 0x2800, 1) = float_less((const, 0xbed81062, 4), (register, 0x5100, 4)) | (unique, 0x2800, 1) | (const, 0xbed81062, 4), (register, 0x5100, 4) | inferred |
| 74 | 0x5437ec | if ((unique, 0x2800, 1)) goto (ram, 0x543790, 1) |  | (ram, 0x543790, 1), (unique, 0x2800, 1) | inferred |
| 75 | 0x5437f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x5437f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 77 | 0x5437f4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 78 | 0x5437f8 | (register, 0x4000, 4) = (ram, 0x328800, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x328800, 8), (unique, 0x23700, 8) | inferred |
| 79 | 0x5437f8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xd4, 4) | inferred |
| 80 | 0x5437f8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xd4, 4) | inferred |
| 81 | 0x5437f8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xd4, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xd4, 4) | inferred |
| 82 | 0x5437fc | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x6, 4) | inferred |
| 83 | 0x543800 | if ((register, 0x108, 1)) goto (ram, 0x54382c, 1) |  | (ram, 0x54382c, 1), (register, 0x108, 1) | inferred |
| 84 | 0x543804 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x543804 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 86 | 0x543808 | (unique, 0x10000144, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0x10000144, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 87 | 0x543808 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000144, 8), (const, 0x8, 8) | inferred |
| 88 | 0x54380c | (register, 0x4000, 8) = (ram, 0x3277c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x3277c0, 8), (unique, 0x23700, 8) | inferred |
| 89 | 0x54380c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xeb, 4) | inferred |
| 90 | 0x54380c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xeb, 4) | inferred |
| 91 | 0x54380c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xeb, 4) | inferred |
| 92 | 0x543818 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5100, 4), (const, 0xbf000000, 4)) | (unique, 0x2b00, 1) | (register, 0x5100, 4), (const, 0xbf000000, 4) | inferred |
| 93 | 0x543818 | if ((unique, 0x2b00, 1)) goto (ram, 0x54382c, 1) |  | (ram, 0x54382c, 1), (unique, 0x2b00, 1) | inferred |
| 94 | 0x54381c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000029b, 8) | exact |
| 95 | 0x54381c | (unique, 0x10000154, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 96 | 0x54381c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000154, 8), (const, 0x8, 8) | inferred |
| 97 | 0x54381c | (unique, 0x1000029b, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000029b, 8) | (unique, 0xc200, 8) | inferred |
| 98 | 0x543820 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x543820 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 100 | 0x543824 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 101 | 0x543828 | if ((register, 0x108, 1)) goto (ram, 0x54378c, 1) |  | (ram, 0x54378c, 1), (register, 0x108, 1) | inferred |
| 102 | 0x54382c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x54382c | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (st... | inferred |
| 104 | 0x54382c | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (st... | inferred |
| 105 | 0x54382c | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 106 | 0x54382c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 107 | 0x543830 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 108 | 0x543834 | (register, 0x4000, 4) = (ram, 0x328800, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x328800, 8), (unique, 0x23700, 8) | inferred |
| 109 | 0x543834 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x118, 4) | inferred |
| 110 | 0x543834 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x118, 4) | inferred |
| 111 | 0x543834 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x118, 4) | inferred |
| 112 | 0x543838 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3c, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3c, 4) | inferred |
| 113 | 0x54383c | if ((register, 0x108, 1)) goto (ram, 0x543868, 1) |  | (ram, 0x543868, 1), (register, 0x108, 1) | inferred |
| 114 | 0x543840 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x543840 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 116 | 0x543844 | (unique, 0x10000184, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0x10000184, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 117 | 0x543844 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000184, 8), (const, 0x8, 8) | inferred |
| 118 | 0x543848 | (register, 0x4000, 8) = (ram, 0x3277c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x3277c0, 8), (unique, 0x23700, 8) | inferred |
| 119 | 0x543848 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x12f, 4) | inferred |
| 120 | 0x543848 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x12f, 4) | inferred |
| 121 | 0x543848 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x12f, 4) | inferred |
| 122 | 0x543854 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5100, 4), (const, 0xbf000000, 4)) | (unique, 0x2b00, 1) | (register, 0x5100, 4), (const, 0xbf000000, 4) | inferred |
| 123 | 0x543854 | if ((unique, 0x2b00, 1)) goto (ram, 0x543868, 1) |  | (ram, 0x543868, 1), (unique, 0x2b00, 1) | inferred |
| 124 | 0x543858 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002a3, 8) | exact |
| 125 | 0x543858 | (unique, 0x10000194, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000194, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 126 | 0x543858 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000194, 8), (const, 0x8, 8) | inferred |
| 127 | 0x543858 | (unique, 0x100002a3, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002a3, 8) | (unique, 0xc200, 8) | inferred |
| 128 | 0x54385c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x54385c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 130 | 0x543860 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 131 | 0x543864 | if ((register, 0x108, 1)) goto (ram, 0x54378c, 1) |  | (ram, 0x54378c, 1), (register, 0x108, 1) | inferred |
| 132 | 0x543868 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x543868 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (st... | inferred |
| 134 | 0x543868 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (st... | inferred |
| 135 | 0x543868 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 136 | 0x543868 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 137 | 0x543870 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 138 | 0x543874 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x10b, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x10b, 4) | inferred |
| 139 | 0x543874 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x15d, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x15d, 4) | inferred |
| 140 | 0x543874 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x15d, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x15d, 4) | inferred |
| 141 | 0x543874 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x15d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x15d, 4) | inferred |
| 142 | 0x543878 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 143 | 0x543878 | if ((unique, 0x31400, 1)) goto (ram, 0x54378c, 1) |  | (ram, 0x54378c, 1), (unique, 0x31400, 1) | inferred |
| 144 | 0x54387c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 145 | 0x54387c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 146 | 0x543880 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 147 | 0x543884 | (register, 0x4000, 4) = (ram, 0x328800, 8)((unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x328800, 8), (unique, 0x23700, 8) | inferred |
| 148 | 0x543884 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x16a, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x16a, 4) | inferred |
| 149 | 0x543884 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x16a, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x16a, 4) | inferred |
| 150 | 0x543884 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x16a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x16a, 4) | inferred |
| 151 | 0x543888 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1f, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1f, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x543720\n0x543744"]
    BB1["Block 1\n0x543748\n0x543750"]
    BB2["Block 2\n0x543754\n0x54375c"]
    BB3["Block 3\n0x543760\n0x543774"]
    BB4["Block 4\n0x543778\n0x543780"]
    BB5["Block 5\n0x543784\n0x543788"]
    BB6["Block 6\n0x5437a4\n0x5437ec"]
    BB7["Block 7\n0x543790\n0x5437a0"]
    BB8["Block 8\n0x5437f0\n0x543800"]
    BB9["Block 9\n0x543804\n0x543818"]
    BB10["Block 10\n0x54381c\n0x543828"]
    BB11["Block 11\n0x54382c\n0x54383c"]
    BB12["Block 12\n0x543840\n0x543854"]
    BB13["Block 13\n0x543858\n0x543864"]
    BB14["Block 14\n0x543868\n0x543878"]
    BB15["Block 15\n0x543790\n0x543890"]
    BB16["Block 16\n0x54378c\n0x5437a0"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB15
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x543720 | 0x543744 | 0 | 2 |
| 1 | 0x543748 | 0x543750 | 1 | 2 |
| 2 | 0x543754 | 0x54375c | 1 | 2 |
| 3 | 0x543760 | 0x543774 | 1 | 2 |
| 4 | 0x543778 | 0x543780 | 1 | 2 |
| 5 | 0x543784 | 0x543788 | 2 | 2 |
| 6 | 0x5437a4 | 0x5437ec | 1 | 2 |
| 7 | 0x543790 | 0x5437a0 | 1 | 0 |
| 8 | 0x5437f0 | 0x543800 | 1 | 2 |
| 9 | 0x543804 | 0x543818 | 1 | 2 |
| 10 | 0x54381c | 0x543828 | 1 | 2 |
| 11 | 0x54382c | 0x54383c | 3 | 2 |
| 12 | 0x543840 | 0x543854 | 1 | 2 |
| 13 | 0x543858 | 0x543864 | 1 | 2 |
| 14 | 0x543868 | 0x543878 | 3 | 2 |
| 15 | 0x543790 | 0x543890 | 1 | 0 |
| 16 | 0x54378c | 0x5437a0 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x543720\n0x543747"]
    BB1["Block 1\n0x543748\n0x543753"]
    BB2["Block 2\n0x543754\n0x54375f"]
    BB3["Block 3\n0x543760\n0x543777"]
    BB4["Block 4\n0x543778\n0x543783"]
    BB5["Block 5\n0x543784\n0x54378b"]
    BB6["Block 6\n0x54378c\n0x54378f"]
    BB7["Block 7\n0x543790\n0x5437a3"]
    BB8["Block 8\n0x5437a4\n0x5437ef"]
    BB9["Block 9\n0x5437f0\n0x543803"]
    BB10["Block 10\n0x543804\n0x54381b"]
    BB11["Block 11\n0x54381c\n0x54382b"]
    BB12["Block 12\n0x54382c\n0x54383f"]
    BB13["Block 13\n0x543840\n0x543857"]
    BB14["Block 14\n0x543858\n0x543867"]
    BB15["Block 15\n0x543868\n0x54387b"]
    BB16["Block 16\n0x54387c\n0x543893"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB6
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB6
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB6
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x543720 | 0x543747 | 10 |
| 1 | 0x543748 | 0x543753 | 3 |
| 2 | 0x543754 | 0x54375f | 3 |
| 3 | 0x543760 | 0x543777 | 6 |
| 4 | 0x543778 | 0x543783 | 3 |
| 5 | 0x543784 | 0x54378b | 2 |
| 6 | 0x54378c | 0x54378f | 1 |
| 7 | 0x543790 | 0x5437a3 | 5 |
| 8 | 0x5437a4 | 0x5437ef | 19 |
| 9 | 0x5437f0 | 0x543803 | 5 |
| 10 | 0x543804 | 0x54381b | 6 |
| 11 | 0x54381c | 0x54382b | 4 |
| 12 | 0x54382c | 0x54383f | 5 |
| 13 | 0x543840 | 0x543857 | 6 |
| 14 | 0x543858 | 0x543867 | 4 |
| 15 | 0x543868 | 0x54387b | 5 |
| 16 | 0x54387c | 0x543893 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 6 | 15 |
| 0 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventBuildingCollision * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x328800, 8) |
| call_arg | callee: (ram, 0x3277c0, 8) |
| call_arg | callee: (ram, 0x328800, 8) |
| call_arg | callee: (ram, 0x3277c0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x328800, 8) |

## Call Graph

```mermaid
flowchart LR
    AffectsPed["AffectsPed"]
    IsPlayer_callee["IsPlayer"]
    AffectsPed -->|"call"| IsPlayer_callee
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
    Normalise_callee["Normalise"]
    AffectsPed -->|"call"| Normalise_callee
    GetCurrentEventType_callee["GetCurrentEventType"]
    AffectsPed -->|"call"| GetCurrentEventType_callee
    GetCurrentEvent_callee["GetCurrentEvent"]
    AffectsPed -->|"call"| GetCurrentEvent_callee
    GetCurrentEventType_callee["GetCurrentEventType"]
    AffectsPed -->|"call"| GetCurrentEventType_callee
    GetCurrentEvent_callee["GetCurrentEvent"]
    AffectsPed -->|"call"| GetCurrentEvent_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    AffectsPed -->|"call"| FindActiveTaskByType_callee
    GetCurrentEventType_callee["GetCurrentEventType"]
    AffectsPed -->|"call"| GetCurrentEventType_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x543740` | No | Yes | IsPlayer |
| `IsAlive` | `CPed` | `0x326350` | `0x54374c` | No | Yes | IsAlive |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5437b4` | No | Yes | Normalise |
| `GetCurrentEventType` | `CEventHandler` | `0x328800` | `0x5437f8` | No | Yes | GetCurrentEventType |
| `GetCurrentEvent` | `CEventHandlerHistory` | `0x3277c0` | `0x54380c` | No | Yes | GetCurrentEvent |
| `GetCurrentEventType` | `CEventHandler` | `0x328800` | `0x543834` | No | Yes | GetCurrentEventType |
| `GetCurrentEvent` | `CEventHandlerHistory` | `0x3277c0` | `0x543848` | No | Yes | GetCurrentEvent |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x543874` | No | Yes | FindActiveTaskByType |
| `GetCurrentEventType` | `CEventHandler` | `0x328800` | `0x543884` | No | Yes | GetCurrentEventType |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874208` | — | — | INDIRECTION | No | Yes |
| `0x8beea8` | — | — | DATA | No | Yes |
| `0x92cf78` | — | — | DATA | No | Yes |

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
