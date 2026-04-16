# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleFightingControl::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6dcfc8` |
| **Signature** | `bool MakeAbortable(CTaskSimpleFightingControl * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleFightingControl` |
| **Class** | `CTaskSimpleFightingControl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 118 |
| **Body Range** | `0x6dcfc8` .. `0x6dd19f` |

## Function Metadata

**Comment:**

TaskAttack.cpp:1894
DWARF DIE: ea7257
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleFightingControl * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6dcfc8
 * Qualified namespace: CTaskSimpleFightingControl
 * Class / struct (namespace): CTaskSimpleFightingControl
 * Signature: bool MakeAbortable(CTaskSimpleFightingControl * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: GetTaskFighting @ 0x31bd20 | CPedIntelligence
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * TYPE: byte | byte
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CEntity * | CEntity
 * TYPE: CTask * | CTask
 * TYPE: CTaskSimpleFight * | CTaskSimpleFight
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskSimpleFightingControl * | CTaskSimpleFightingControl
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:1894
   DWARF DIE: ea7257
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleFightingControl * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimpleFightingControl::MakeAbortable
          (CTaskSimpleFightingControl *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  byte bVar3;
  int iVar4;
  CTaskSimpleFight *pCVar5;
  CTask *pCVar6;
  CEntity *pCVar7;
  CMatrix *pCVar8;
  CMatrix *pCVar9;
  undefined8 uVar10;
  CVector local_40;
  
  if (iPriority == 0) {
LAB_006dd184:
    bVar3 = 0;
  }
  else {
    if (iPriority != 2) {
      if ((iPriority == 1) && (pEvent != (CEvent *)0x0)) {
        iVar4 = (*pEvent->_vptr_CEvent[3])(pEvent);
        if ((iVar4 < 0x16) ||
           (((iVar4 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar4 == 2 ||
             (iVar4 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar4 == 3)) ||
            (iVar4 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar4 == 4)))) goto LAB_006dd184;
        iVar4 = (*pEvent->_vptr_CEvent[2])(pEvent);
        if (((iVar4 == 1) || (iVar4 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar4 == 5)) ||
           (iVar4 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar4 == 6)) {
          pCVar7 = this->m_pTargetEntity;
          if (pCVar7 == (CEntity *)0x0) goto LAB_006dcff8;
                    /* Begin: lexical_block_0
                       Unresolved local var: CVector vDiff@[???]
                       Unresolved local var: CEventVehicleCollision * pEventVeh@[???]
                       Unresolved local var: CVector * vNorm@[???]
                       Unresolved local var: float fDot@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar8 = (pCVar7->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pCVar1 = &(pCVar7->super_CPlaceable).m_transform;
          if (pCVar8 != (CMatrix *)0x0) {
            pCVar1 = (CSimpleTransform *)&pCVar8->tx;
          }
          pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar9 != (CMatrix *)0x0) {
            pCVar2 = (CSimpleTransform *)&pCVar9->tx;
          }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
          local_40.super_RwV3d.x =
               (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
          local_40.super_RwV3d.y =
               (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
          local_40.super_RwV3d.z =
               (pCVar1->m_translate).super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z;
          CVector::Normalise(&local_40);
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
          uVar10 = *(undefined8 *)((long)&pEvent[2]._vptr_CEvent + 4);
          if (-0.707 < (float)uVar10 * local_40.super_RwV3d.y +
                       local_40.super_RwV3d.x * *(float *)&pEvent[2]._vptr_CEvent +
                       (float)((ulong)uVar10 >> 0x20) * local_40.super_RwV3d.z) goto LAB_006dd184;
        }
      }
      pCVar5 = CPedIntelligence::GetTaskFighting(pPed->m_pPedIntelligence);
      if (pCVar5 != (CTaskSimpleFight *)0x0) {
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
        pCVar6 = CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,0);
        iVar4 = (*pCVar6->_vptr_CTask[7])(pCVar6,pPed,(ulong)(uint)iPriority,pEvent);
        bVar3 = (byte)iVar4;
        goto LAB_006dd188;
      }
    }
LAB_006dcff8:
    bVar3 = 1;
  }
LAB_006dd188:
  return (bool)(bVar3 & 1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6dcfc8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6dcfec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2 | `0x6dcfec` | **CBRANCH** | `` | `(ram, 0x6dd184, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6dcff0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 4 | `0x6dcff4` | **CBRANCH** | `` | `(ram, 0x6dd000, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6dcff8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 6 | `0x6dcffc` | **BRANCH** | `` | `(ram, 0x6dd188, 1)` | Unconditional jump to target address |
| 7 | `0x6dd000` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 8 | `0x6dd004` | **CBRANCH** | `` | `(ram, 0x6dd14c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6dd008` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x6dd008` | **CBRANCH** | `` | `(ram, 0x6dd14c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6dd00c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8)` | Load value from memory address |
| 12 | `0x6dd00c` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6dd014` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x6dd014` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6dd018` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 16 | `0x6dd018` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6dd018` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6dd018` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6dd020` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 4), (const, 0x16, 4)` | Signed integer less-than (<) |
| 20 | `0x6dd020` | **CBRANCH** | `` | `(ram, 0x6dd184, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6dd024` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8)` | Load value from memory address |
| 22 | `0x6dd024` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6dd02c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x6dd02c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x6dd030` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 26 | `0x6dd030` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6dd030` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6dd030` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6dd034` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 30 | `0x6dd038` | **CBRANCH** | `` | `(ram, 0x6dd184, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6dd03c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8)` | Load value from memory address |
| 32 | `0x6dd03c` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6dd044` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x6dd044` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x6dd048` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 36 | `0x6dd048` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6dd048` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6dd048` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6dd04c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 40 | `0x6dd050` | **CBRANCH** | `` | `(ram, 0x6dd184, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6dd054` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8)` | Load value from memory address |
| 42 | `0x6dd054` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6dd05c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x6dd05c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x6dd060` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 46 | `0x6dd060` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6dd060` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6dd060` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6dd064` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 50 | `0x6dd068` | **CBRANCH** | `` | `(ram, 0x6dd184, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6dd06c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8)` | Load value from memory address |
| 52 | `0x6dd06c` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6dd074` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x6dd074` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x6dd078` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 56 | `0x6dd078` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6dd078` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6dd078` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6dd07c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 60 | `0x6dd080` | **CBRANCH** | `` | `(ram, 0x6dd0b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6dd084` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8)` | Load value from memory address |
| 62 | `0x6dd084` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6dd08c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x6dd08c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x6dd090` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 66 | `0x6dd090` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6dd090` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6dd090` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6dd094` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 70 | `0x6dd098` | **CBRANCH** | `` | `(ram, 0x6dd0b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x6dd09c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8)` | Load value from memory address |
| 72 | `0x6dd09c` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6dd0a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x6dd0a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x6dd0a8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 76 | `0x6dd0a8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6dd0a8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6dd0a8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6dd0ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 80 | `0x6dd0b0` | **CBRANCH** | `` | `(ram, 0x6dd14c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x6dd0b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x6dd0b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6dd0b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 84 | `0x6dd0b8` | **CBRANCH** | `` | `(ram, 0x6dcff8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 85 | `0x6dd0bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x6dd0bc` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6dd0bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000100, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6dd0c0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x6dd0c0` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6dd0c0` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6dd0c0` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6dd0c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6dd0c4` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6dd0c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000120, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6dd0c8` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6dd0c8` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x10000130, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6dd0c8` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0x10000240, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6dd0c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6dd0cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 100 | `0x6dd0d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6dd0d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x6dd0d4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000320, 8), (unique, 0x10000328, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x6dd0d4` | **COPY** | `(unique, 0x10000320, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 104 | `0x6dd0d4` | **COPY** | `(unique, 0x10000328, 8)` | `(unique, 0x10000330, 8)` | Direct copy/assignment of a value |
| 105 | `0x6dd0d4` | **CAST** | `(unique, 0x10000330, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 106 | `0x6dd0d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6dd0dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 108 | `0x6dd0e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x6dd0e0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000310, 8), (unique, 0x10000318, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x6dd0e0` | **COPY** | `(unique, 0x10000310, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 111 | `0x6dd0e0` | **COPY** | `(unique, 0x10000318, 8)` | `(unique, 0x10000338, 8)` | Direct copy/assignment of a value |
| 112 | `0x6dd0e0` | **CAST** | `(unique, 0x10000338, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 113 | `0x6dd0e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c8, 8)` | Load value from memory address |
| 114 | `0x6dd0e4` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6dd0e4` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0x10000150, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6dd0e4` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(unique, 0x10000250, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6dd0e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d0, 8)` | Load value from memory address |
| 118 | `0x6dd0e8` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6dd0e8` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6dd0e8` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0x10000258, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6dd0f0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 122 | `0x6dd0f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x6dd0f8` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6dd0f8` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(unique, 0x10000160, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6dd0f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000260, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6dd0fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 127 | `0x6dd0fc` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6dd0fc` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6dd0fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000270, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6dd100` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 131 | `0x6dd108` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 132 | `0x6dd108` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6dd108` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6dd108` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000280, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6dd10c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 136 | `0x6dd10c` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6dd10c` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x10000190, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6dd10c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000290, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6dd110` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 140 | `0x6dd118` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 141 | `0x6dd118` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6dd118` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5000, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6dd118` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5000, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6dd11c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 145 | `0x6dd11c` | **PTRADD** | `(unique, 0x100001a0, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x6dd11c` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x100001a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6dd11c` | **INT_ADD** | `(unique, 0x10000348, 8)` | `(unique, 0x10000340, 8), (const, 0x4, 8)` | Integer addition |
| 148 | `0x6dd11c` | **CAST** | `(unique, 0x10000340, 8)` | `(unique, 0x100001a8, 8)` | Type cast without changing bit representation |
| 149 | `0x6dd11c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000348, 8)` | Type cast without changing bit representation |
| 150 | `0x6dd124` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000350, 8)` | Load value from memory address |
| 151 | `0x6dd124` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x6dd124` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6dd124` | **CAST** | `(unique, 0x10000350, 8)` | `(unique, 0x100001c0, 8)` | Type cast without changing bit representation |
| 154 | `0x6dd134` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point multiplication |
| 155 | `0x6dd134` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point multiplication |
| 156 | `0x6dd134` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 157 | `0x6dd134` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000308, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 158 | `0x6dd134` | **INT_RIGHT** | `(unique, 0x10000308, 8)` | `(unique, 0x10000358, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 159 | `0x6dd134` | **CAST** | `(unique, 0x10000358, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 160 | `0x6dd138` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 161 | `0x6dd138` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 162 | `0x6dd140` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 163 | `0x6dd148` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0xbf34fdf4, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 164 | `0x6dd148` | **CBRANCH** | `` | `(ram, 0x6dd184, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 165 | `0x6dd14c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 166 | `0x6dd14c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x6dd14c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x6dd14c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x6dd14c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6dd150` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bd20, 8), (register, 0x4000, 8)` | Direct function call |
| 171 | `0x6dd150` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6dd150` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6dd150` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6dd154` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 175 | `0x6dd154` | **CBRANCH** | `` | `(ram, 0x6dcff8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 176 | `0x6dd158` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 177 | `0x6dd158` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6dd160` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6dd164` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 180 | `0x6dd164` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6dd164` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6dd164` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6dd168` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e0, 8)` | Load value from memory address |
| 184 | `0x6dd168` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6dd170` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x10000360, 4)` | Zero-extend integer to a larger bit-width |
| 186 | `0x6dd170` | **CAST** | `(unique, 0x10000360, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 187 | `0x6dd178` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 188 | `0x6dd178` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x6dd17c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 190 | `0x6dd17c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6dd17c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6dd17c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6dd17c` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 194 | `0x6dd180` | **BRANCH** | `` | `(ram, 0x6dd188, 1)` | Unconditional jump to target address |
| 195 | `0x6dd184` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 196 | `0x6dd188` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x6dd194` | **INT_AND** | `(unique, 0x10000364, 1)` | `(register, 0x4000, 1), (const, 0x1, 1)` | Bitwise AND |
| 198 | `0x6dd194` | **CAST** | `(register, 0x4000, 1)` | `(unique, 0x10000364, 1)` | Type cast without changing bit representation |
| 199 | `0x6dd19c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| FLOAT_MULT | Floating-point multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (register, 0x4000, 1) | ? | — | 64 | 1512 | 1448 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1509 | 1512 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1510 | 1512 | 2 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1511 | 1512 | 1 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 559 | 1540 | 981 |
| pCVar2 | (unique, 0x10000310, 8) | ? | — | 559 | 1588 | 1029 |
| pCVar2 | (unique, 0x10000318, 8) | ? | — | 559 | 1589 | 1030 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 562 | 1538 | 976 |
| pCVar1 | (unique, 0x10000320, 8) | ? | — | 562 | 1590 | 1028 |
| pCVar1 | (unique, 0x10000328, 8) | ? | — | 562 | 1591 | 1029 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 225 | 1526 | 1301 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 428 | 1550 | 1122 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 413 | 414 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 96 | 107 | 11 |
| iVar4 | (register, 0x4000, 4) | ? | — | 116 | 122 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 135 | 141 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 154 | 160 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 173 | 179 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 192 | 198 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 211 | 217 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 438 | 1510 | 1072 |
| uVar10 | (register, 0x5020, 8) | ? | — | 349 | 1597 | 1248 |
| local_40 | (register, 0x5000, 4) | ? | — | 301 | 1362 | 1061 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1355 | 1367 | 12 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1355 | 1356 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1356 | 1357 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1357 | 1358 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1358 | 1359 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1359 | 1360 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1360 | 1361 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1361 | 1367 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 382 | 1367 | 985 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1363 | 1367 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1363 | 1364 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1364 | 1365 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1365 | 1365 | 0 |
| pCVar9 | (register, 0x4050, 8) | ? | — | 231 | 1531 | 1300 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 229 | 1530 | 1301 |
| this | (register, 0x4000, 8) | ? | — | 1521 | 1521 | 0 |
| iPriority | (register, 0x4010, 4) | ? | — | 30 | 1598 | 1568 |
| pPed | (register, 0x4008, 8) | ? | — | 438 | 1548 | 1110 |
| pEvent | (register, 0x4018, 8) | ? | — | 87 | 1545 | 1458 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleFightingControl * | 1 |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | byte | (register, 0x4000, 1) |
| bVar3 | byte | (register, 0x4000, 1) |
| bVar3 | byte | (register, 0x4000, 1) |
| bVar3 | byte | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (register, 0x4000, 1) | 0x6dd188 | INT_AND@0x6dd194 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6dd0e0 | PTRSUB@0x6dd0e8, PTRSUB@0x6dd0fc, PTRSUB@0x6dd10c |
| pCVar1 | (unique, 0x3b500, 8) | 0x6dd0d4 | PTRSUB@0x6dd0e4, PTRSUB@0x6dd0f8, PTRSUB@0x6dd108 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x6dd14c | INDIRECT@0x6dd150 |

### SSA Def-Use Graph

Nodes: 42 | Edges: 115

## Decompiler AST

Nodes: 423 | Edges: 422

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6dcfc8 | — |
| block_1 | BlockNode | B1 | 0x6dcff0 | — |
| block_2 | BlockNode | B2 | 0x6dd000 | — |
| block_3 | BlockNode | B3 | 0x6dd008 | — |
| block_4 | BlockNode | B4 | 0x6dd00c | — |
| block_5 | BlockNode | B5 | 0x6dd024 | — |
| block_6 | BlockNode | B6 | 0x6dd03c | — |
| block_7 | BlockNode | B7 | 0x6dd054 | — |
| block_8 | BlockNode | B8 | 0x6dd06c | — |
| block_9 | BlockNode | B9 | 0x6dd084 | — |
| block_10 | BlockNode | B10 | 0x6dd09c | — |
| block_11 | BlockNode | B11 | 0x6dd0b4 | — |
| block_12 | BlockNode | B12 | 0x6dd0bc | — |
| block_13 | BlockNode | B13 | 0x6dd0d4 | — |
| block_14 | BlockNode | B14 | 0x6dd0d4 | — |
| block_15 | BlockNode | B15 | 0x6dd0e0 | — |
| block_16 | BlockNode | B16 | 0x6dd0e0 | — |
| block_17 | BlockNode | B17 | 0x6dd184 | — |
| block_18 | BlockNode | B18 | 0x6dd14c | — |
| block_19 | BlockNode | B19 | 0x6dd158 | — |
| block_20 | BlockNode | B20 | 0x6dcff8 | — |
| block_21 | BlockNode | B21 | 0x6dd188 | — |
| stmt_0 | StmtNode | assignment | 0x6dcfc8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6dcfec | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x6dcfec | 2 |
| expr_5 | ExprNode | None (ram, 0x6dd184, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6dcff0 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6dcff4 | 4 |
| expr_9 | ExprNode | None (ram, 0x6dd000, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6dcff8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x6dcffc | 6 |
| expr_13 | ExprNode | None (ram, 0x6dd188, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6dd000 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x6dd004 | 8 |
| expr_17 | ExprNode | None (ram, 0x6dd14c, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6dd008 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x6dd008 | 10 |
| expr_21 | ExprNode | None (ram, 0x6dd14c, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x6dd00c | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6dd00c | 12 |
| expr_25 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6dd014 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6dd014 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x6dd018 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6dd018 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x60, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6dd018 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x60, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6dd018 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x60, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6dd020 | 19 |
| expr_39 | ExprNode | (unique, 0x2400, 1) (register, 0x4000, 4), (const, 0x16, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x6dd020 | 20 |
| expr_41 | ExprNode | None (ram, 0x6dd184, 1), (unique, 0x2400, 1) | — | — |
| stmt_42 | StmtNode | load | 0x6dd024 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6dd024 | 22 |
| expr_45 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x6dd02c | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6dd02c | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x6dd030 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6dd030 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x74, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6dd030 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x74, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6dd030 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x74, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6dd034 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x6dd038 | 30 |
| expr_61 | ExprNode | None (ram, 0x6dd184, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x6dd03c | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6dd03c | 32 |
| expr_65 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | load | 0x6dd044 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6dd044 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | call | 0x6dd048 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6dd048 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x87, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6dd048 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x87, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6dd048 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x87, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6dd04c | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x6dd050 | 40 |
| expr_81 | ExprNode | None (ram, 0x6dd184, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | load | 0x6dd054 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6dd054 | 42 |
| expr_85 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | load | 0x6dd05c | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6dd05c | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | call | 0x6dd060 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6dd060 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x9a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6dd060 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x9a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6dd060 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x9a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6dd064 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x6dd068 | 50 |
| expr_101 | ExprNode | None (ram, 0x6dd184, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | load | 0x6dd06c | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6dd06c | 52 |
| expr_105 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x6dd074 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6dd074 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | call | 0x6dd078 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6dd078 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xad, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6dd078 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xad, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6dd078 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xad, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6dd07c | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x6dd080 | 60 |
| expr_121 | ExprNode | None (ram, 0x6dd0b4, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | load | 0x6dd084 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6dd084 | 62 |
| expr_125 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | load | 0x6dd08c | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6dd08c | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | call | 0x6dd090 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6dd090 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xc0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6dd090 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xc0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6dd090 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xc0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6dd094 | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x5, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x6dd098 | 70 |
| expr_141 | ExprNode | None (ram, 0x6dd0b4, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | load | 0x6dd09c | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6dd09c | 72 |
| expr_145 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | load | 0x6dd0a4 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6dd0a4 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | call | 0x6dd0a8 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6dd0a8 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xd3, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6dd0a8 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xd3, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6dd0a8 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xd3, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6dd0ac | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x6, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x6dd0b0 | 80 |
| expr_161 | ExprNode | None (ram, 0x6dd14c, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | load | 0x6dd0b4 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6dd0b4 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6dd0b8 | 83 |
| expr_167 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x6dd0b8 | 84 |
| expr_169 | ExprNode | None (ram, 0x6dcff8, 1), (unique, 0x31600, 1) | — | — |
| stmt_170 | StmtNode | load | 0x6dd0bc | 85 |
| expr_171 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6dd0bc | 86 |
| expr_173 | ExprNode | (unique, 0x10000100, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6dd0bc | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000100, 8), (const, 0x18, 8) | — | — |
| stmt_176 | StmtNode | load | 0x6dd0c0 | 88 |
| expr_177 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6dd0c0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000110, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6dd0c0 | 90 |
| expr_181 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6dd0c0 | 91 |
| expr_183 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x10000228, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6dd0c0 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a8, 8), (const, 0x18, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6dd0c4 | 93 |
| expr_187 | ExprNode | (unique, 0x10000120, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6dd0c4 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000120, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6dd0c8 | 95 |
| expr_191 | ExprNode | (unique, 0x10000130, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6dd0c8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000130, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6dd0c8 | 97 |
| expr_195 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x10000240, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6dd0c8 | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002b8, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6dd0cc | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6dd0d0 | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x6dd0d4 | 101 |
| expr_203 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x6dd0d4 | 102 |
| expr_205 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000320, 8), (unique, 0x10000328, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6dd0d4 | 103 |
| expr_207 | ExprNode | (unique, 0x10000320, 8) (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6dd0d4 | 104 |
| expr_209 | ExprNode | (unique, 0x10000328, 8) (unique, 0x10000330, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6dd0d4 | 105 |
| expr_211 | ExprNode | (unique, 0x10000330, 8) (unique, 0x23700, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6dd0d8 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6dd0dc | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x6dd0e0 | 108 |
| expr_217 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x6dd0e0 | 109 |
| expr_219 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000310, 8), (unique, 0x10000318, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6dd0e0 | 110 |
| expr_221 | ExprNode | (unique, 0x10000310, 8) (unique, 0x23700, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6dd0e0 | 111 |
| expr_223 | ExprNode | (unique, 0x10000318, 8) (unique, 0x10000338, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6dd0e0 | 112 |
| expr_225 | ExprNode | (unique, 0x10000338, 8) (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | load | 0x6dd0e4 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002c8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6dd0e4 | 114 |
| expr_229 | ExprNode | (unique, 0x10000150, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6dd0e4 | 115 |
| expr_231 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000150, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6dd0e4 | 116 |
| expr_233 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x10000250, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | load | 0x6dd0e8 | 117 |
| expr_235 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002d0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6dd0e8 | 118 |
| expr_237 | ExprNode | (unique, 0x10000158, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6dd0e8 | 119 |
| expr_239 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000158, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6dd0e8 | 120 |
| expr_241 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x10000258, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6dd0f0 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_244 | StmtNode | load | 0x6dd0f8 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6dd0f8 | 123 |
| expr_247 | ExprNode | (unique, 0x10000160, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6dd0f8 | 124 |
| expr_249 | ExprNode | (unique, 0x10000260, 8) (unique, 0x10000160, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6dd0f8 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000260, 8), (const, 0x4, 8) | — | — |
| stmt_252 | StmtNode | load | 0x6dd0fc | 126 |
| expr_253 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6dd0fc | 127 |
| expr_255 | ExprNode | (unique, 0x10000170, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6dd0fc | 128 |
| expr_257 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000170, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6dd0fc | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000270, 8), (const, 0x4, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6dd100 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_262 | StmtNode | load | 0x6dd108 | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6dd108 | 132 |
| expr_265 | ExprNode | (unique, 0x10000180, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6dd108 | 133 |
| expr_267 | ExprNode | (unique, 0x10000280, 8) (unique, 0x10000180, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6dd108 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000280, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | load | 0x6dd10c | 135 |
| expr_271 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6dd10c | 136 |
| expr_273 | ExprNode | (unique, 0x10000190, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6dd10c | 137 |
| expr_275 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000190, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6dd10c | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000290, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6dd110 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_280 | StmtNode | call | 0x6dd118 | 140 |
| expr_281 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6dd118 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (const, 0x15b, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6dd118 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5000, 4), (const, 0x15b, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6dd118 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5000, 4), (const, 0x15b, 4) | — | — |
| stmt_288 | StmtNode | load | 0x6dd11c | 144 |
| expr_289 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6dd11c | 145 |
| expr_291 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4018, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6dd11c | 146 |
| expr_293 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100001a0, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6dd11c | 147 |
| expr_295 | ExprNode | (unique, 0x10000348, 8) (unique, 0x10000340, 8), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6dd11c | 148 |
| expr_297 | ExprNode | (unique, 0x10000340, 8) (unique, 0x100001a8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6dd11c | 149 |
| expr_299 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000348, 8) | — | — |
| stmt_300 | StmtNode | load | 0x6dd124 | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000350, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6dd124 | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6dd124 | 152 |
| expr_305 | ExprNode | (unique, 0x100001c0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6dd124 | 153 |
| expr_307 | ExprNode | (unique, 0x10000350, 8) (unique, 0x100001c0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6dd134 | 154 |
| expr_309 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6dd134 | 155 |
| expr_311 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6dd134 | 156 |
| expr_313 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6dd134 | 157 |
| expr_315 | ExprNode | (register, 0x5024, 4) (unique, 0x10000308, 8), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6dd134 | 158 |
| expr_317 | ExprNode | (unique, 0x10000308, 8) (unique, 0x10000358, 8), (const, 0x20, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6dd134 | 159 |
| expr_319 | ExprNode | (unique, 0x10000358, 8) (register, 0x5020, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6dd138 | 160 |
| expr_321 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffc0, 4), (register, 0x5000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6dd138 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6dd140 | 162 |
| expr_325 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6dd148 | 163 |
| expr_327 | ExprNode | (unique, 0x2800, 1) (const, 0xbf34fdf4, 4), (register, 0x5000, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x6dd148 | 164 |
| expr_329 | ExprNode | None (ram, 0x6dd184, 1), (unique, 0x2800, 1) | — | — |
| stmt_330 | StmtNode | load | 0x6dd14c | 165 |
| expr_331 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6dd14c | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x6dd14c | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x6dd14c | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x6dd14c | 169 |
| expr_339 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_340 | StmtNode | call | 0x6dd150 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 8) (ram, 0x31bd20, 8), (register, 0x4000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6dd150 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x19d, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6dd150 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x19d, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6dd150 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x19d, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6dd154 | 174 |
| expr_349 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | branch | 0x6dd154 | 175 |
| expr_351 | ExprNode | None (ram, 0x6dcff8, 1), (unique, 0x31600, 1) | — | — |
| stmt_352 | StmtNode | load | 0x6dd158 | 176 |
| expr_353 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6dd158 | 177 |
| expr_355 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6dd160 | 178 |
| expr_357 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_358 | StmtNode | call | 0x6dd164 | 179 |
| expr_359 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6dd164 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x1ac, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6dd164 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x1ac, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6dd164 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x1ac, 4) | — | — |
| stmt_366 | StmtNode | load | 0x6dd168 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001e0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6dd168 | 184 |
| expr_369 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6dd170 | 185 |
| expr_371 | ExprNode | (register, 0x4010, 8) (unique, 0x10000360, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6dd170 | 186 |
| expr_373 | ExprNode | (unique, 0x10000360, 4) (register, 0x4010, 4) | — | — |
| stmt_374 | StmtNode | load | 0x6dd178 | 187 |
| expr_375 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6dd178 | 188 |
| expr_377 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_378 | StmtNode | call | 0x6dd17c | 189 |
| expr_379 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_380 | StmtNode | assignment | 0x6dd17c | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x1b6, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6dd17c | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x1b6, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6dd17c | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x1b6, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6dd17c | 193 |
| expr_387 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x6dd180 | 194 |
| expr_389 | ExprNode | None (ram, 0x6dd188, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x6dd184 | 195 |
| expr_391 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x6dd188 | 196 |
| expr_393 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_394 | StmtNode | assignment | 0x6dd194 | 197 |
| expr_395 | ExprNode | (unique, 0x10000364, 1) (register, 0x4000, 1), (const, 0x1, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x6dd194 | 198 |
| expr_397 | ExprNode | (register, 0x4000, 1) (unique, 0x10000364, 1) | — | — |
| stmt_398 | StmtNode | return | 0x6dd19c | 199 |
| expr_399 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6dcfc8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x6dcfec | (unique, 0x31500, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 2 | 0x6dcfec | if ((unique, 0x31500, 1)) goto (ram, 0x6dd184, 1) |  | (ram, 0x6dd184, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x6dcff0 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 4 | 0x6dcff4 | if ((register, 0x108, 1)) goto (ram, 0x6dd000, 1) |  | (ram, 0x6dd000, 1), (register, 0x108, 1) | inferred |
| 5 | 0x6dcff8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 6 | 0x6dcffc | branch((ram, 0x6dd188, 1)) |  | (ram, 0x6dd188, 1) | inferred |
| 7 | 0x6dd000 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 8 | 0x6dd004 | if ((register, 0x108, 1)) goto (ram, 0x6dd14c, 1) |  | (ram, 0x6dd14c, 1), (register, 0x108, 1) | inferred |
| 9 | 0x6dd008 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6dd008 | if ((unique, 0x31600, 1)) goto (ram, 0x6dd14c, 1) |  | (ram, 0x6dd14c, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x6dd00c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c0, 8) | exact |
| 12 | 0x6dd00c | (unique, 0x100000c0, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6dd014 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x6dd014 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6dd018 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 16 | 0x6dd018 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x60, 4) | inferred |
| 17 | 0x6dd018 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x60, 4) | inferred |
| 18 | 0x6dd018 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x60, 4) | inferred |
| 19 | 0x6dd020 | (unique, 0x2400, 1) = int_sless((register, 0x4000, 4), (const, 0x16, 4)) | (unique, 0x2400, 1) | (register, 0x4000, 4), (const, 0x16, 4) | inferred |
| 20 | 0x6dd020 | if ((unique, 0x2400, 1)) goto (ram, 0x6dd184, 1) |  | (ram, 0x6dd184, 1), (unique, 0x2400, 1) | inferred |
| 21 | 0x6dd024 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c8, 8) | exact |
| 22 | 0x6dd024 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6dd02c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x6dd02c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 25 | 0x6dd030 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 26 | 0x6dd030 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x74, 4) | inferred |
| 27 | 0x6dd030 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x74, 4) | inferred |
| 28 | 0x6dd030 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x74, 4) | inferred |
| 29 | 0x6dd034 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 30 | 0x6dd038 | if ((register, 0x108, 1)) goto (ram, 0x6dd184, 1) |  | (ram, 0x6dd184, 1), (register, 0x108, 1) | inferred |
| 31 | 0x6dd03c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d0, 8) | exact |
| 32 | 0x6dd03c | (unique, 0x100000d0, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6dd044 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x6dd044 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 35 | 0x6dd048 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 36 | 0x6dd048 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x87, 4) | inferred |
| 37 | 0x6dd048 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x87, 4) | inferred |
| 38 | 0x6dd048 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x87, 4) | inferred |
| 39 | 0x6dd04c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 40 | 0x6dd050 | if ((register, 0x108, 1)) goto (ram, 0x6dd184, 1) |  | (ram, 0x6dd184, 1), (register, 0x108, 1) | inferred |
| 41 | 0x6dd054 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d8, 8) | exact |
| 42 | 0x6dd054 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6dd05c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x6dd05c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 45 | 0x6dd060 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 46 | 0x6dd060 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x9a, 4) | inferred |
| 47 | 0x6dd060 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x9a, 4) | inferred |
| 48 | 0x6dd060 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x9a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x9a, 4) | inferred |
| 49 | 0x6dd064 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 50 | 0x6dd068 | if ((register, 0x108, 1)) goto (ram, 0x6dd184, 1) |  | (ram, 0x6dd184, 1), (register, 0x108, 1) | inferred |
| 51 | 0x6dd06c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e0, 8) | exact |
| 52 | 0x6dd06c | (unique, 0x100000e0, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6dd074 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x6dd074 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 55 | 0x6dd078 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 56 | 0x6dd078 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xad, 4) | inferred |
| 57 | 0x6dd078 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xad, 4) | inferred |
| 58 | 0x6dd078 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xad, 4) | inferred |
| 59 | 0x6dd07c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 60 | 0x6dd080 | if ((register, 0x108, 1)) goto (ram, 0x6dd0b4, 1) |  | (ram, 0x6dd0b4, 1), (register, 0x108, 1) | inferred |
| 61 | 0x6dd084 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e8, 8) | exact |
| 62 | 0x6dd084 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6dd08c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x6dd08c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 65 | 0x6dd090 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 66 | 0x6dd090 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xc0, 4) | inferred |
| 67 | 0x6dd090 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xc0, 4) | inferred |
| 68 | 0x6dd090 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xc0, 4) | inferred |
| 69 | 0x6dd094 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x5, 4) | inferred |
| 70 | 0x6dd098 | if ((register, 0x108, 1)) goto (ram, 0x6dd0b4, 1) |  | (ram, 0x6dd0b4, 1), (register, 0x108, 1) | inferred |
| 71 | 0x6dd09c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f0, 8) | exact |
| 72 | 0x6dd09c | (unique, 0x100000f0, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6dd0a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x6dd0a4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 75 | 0x6dd0a8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 76 | 0x6dd0a8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xd3, 4) | inferred |
| 77 | 0x6dd0a8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xd3, 4) | inferred |
| 78 | 0x6dd0a8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xd3, 4) | inferred |
| 79 | 0x6dd0ac | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x6, 4) | inferred |
| 80 | 0x6dd0b0 | if ((register, 0x108, 1)) goto (ram, 0x6dd14c, 1) |  | (ram, 0x6dd14c, 1), (register, 0x108, 1) | inferred |
| 81 | 0x6dd0b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x6dd0b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 83 | 0x6dd0b8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6dd0b8 | if ((unique, 0x31600, 1)) goto (ram, 0x6dcff8, 1) |  | (ram, 0x6dcff8, 1), (unique, 0x31600, 1) | inferred |
| 85 | 0x6dd0bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x6dd0bc | (unique, 0x10000100, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6dd0bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000100, 8), (const, 0x18, 8) | inferred |
| 88 | 0x6dd0c0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x6dd0c0 | (unique, 0x10000110, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 90 | 0x6dd0c0 | (unique, 0x10000228, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6dd0c0 | (unique, 0x100002a8, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0x10000228, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6dd0c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a8, 8), (const, 0x18, 8) | inferred |
| 93 | 0x6dd0c4 | (unique, 0x10000120, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 94 | 0x6dd0c4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000120, 8), (const, 0x8, 8) | inferred |
| 95 | 0x6dd0c8 | (unique, 0x10000130, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 96 | 0x6dd0c8 | (unique, 0x10000240, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000130, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6dd0c8 | (unique, 0x100002b8, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (unique, 0x10000240, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6dd0c8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002b8, 8), (const, 0x8, 8) | inferred |
| 99 | 0x6dd0cc | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 100 | 0x6dd0d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 101 | 0x6dd0d4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 102 | 0x6dd0d4 | (unique, 0x3b500, 8) = phi((unique, 0x10000320, 8), (unique, 0x10000328, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000320, 8), (unique, 0x10000328, 8) | inferred |
| 103 | 0x6dd0d4 | (unique, 0x10000320, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000320, 8) | (unique, 0x23700, 8) | inferred |
| 104 | 0x6dd0d4 | (unique, 0x10000328, 8) = copy((unique, 0x10000330, 8)) | (unique, 0x10000328, 8) | (unique, 0x10000330, 8) | inferred |
| 105 | 0x6dd0d4 | (unique, 0x10000330, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000330, 8) | (unique, 0x23700, 8) | inferred |
| 106 | 0x6dd0d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 107 | 0x6dd0dc | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 108 | 0x6dd0e0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 109 | 0x6dd0e0 | (unique, 0x3b500, 8) = phi((unique, 0x10000310, 8), (unique, 0x10000318, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000310, 8), (unique, 0x10000318, 8) | inferred |
| 110 | 0x6dd0e0 | (unique, 0x10000310, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000310, 8) | (unique, 0x23700, 8) | inferred |
| 111 | 0x6dd0e0 | (unique, 0x10000318, 8) = copy((unique, 0x10000338, 8)) | (unique, 0x10000318, 8) | (unique, 0x10000338, 8) | inferred |
| 112 | 0x6dd0e0 | (unique, 0x10000338, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000338, 8) | (unique, 0x23700, 8) | inferred |
| 113 | 0x6dd0e4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002c8, 8) | exact |
| 114 | 0x6dd0e4 | (unique, 0x10000150, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 115 | 0x6dd0e4 | (unique, 0x10000250, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000150, 8), (const, 0x0, 8) | inferred |
| 116 | 0x6dd0e4 | (unique, 0x100002c8, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (unique, 0x10000250, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6dd0e8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002d0, 8) | exact |
| 118 | 0x6dd0e8 | (unique, 0x10000158, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 119 | 0x6dd0e8 | (unique, 0x10000258, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (unique, 0x10000158, 8), (const, 0x0, 8) | inferred |
| 120 | 0x6dd0e8 | (unique, 0x100002d0, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (unique, 0x10000258, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6dd0f0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 122 | 0x6dd0f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x6dd0f8 | (unique, 0x10000160, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 124 | 0x6dd0f8 | (unique, 0x10000260, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (unique, 0x10000160, 8), (const, 0x0, 8) | inferred |
| 125 | 0x6dd0f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000260, 8), (const, 0x4, 8) | inferred |
| 126 | 0x6dd0fc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 127 | 0x6dd0fc | (unique, 0x10000170, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 128 | 0x6dd0fc | (unique, 0x10000270, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000170, 8), (const, 0x0, 8) | inferred |
| 129 | 0x6dd0fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000270, 8), (const, 0x4, 8) | inferred |
| 130 | 0x6dd100 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 131 | 0x6dd108 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 132 | 0x6dd108 | (unique, 0x10000180, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 133 | 0x6dd108 | (unique, 0x10000280, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (unique, 0x10000180, 8), (const, 0x0, 8) | inferred |
| 134 | 0x6dd108 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000280, 8), (const, 0x8, 8) | inferred |
| 135 | 0x6dd10c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 136 | 0x6dd10c | (unique, 0x10000190, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 137 | 0x6dd10c | (unique, 0x10000290, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (unique, 0x10000190, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6dd10c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000290, 8), (const, 0x8, 8) | inferred |
| 139 | 0x6dd110 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 140 | 0x6dd118 | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 141 | 0x6dd118 | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0x15b, 4) | inferred |
| 142 | 0x6dd118 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5000, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5000, 4), (const, 0x15b, 4) | inferred |
| 143 | 0x6dd118 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5000, 4), (const, 0x15b, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5000, 4), (const, 0x15b, 4) | inferred |
| 144 | 0x6dd11c | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 145 | 0x6dd11c | (unique, 0x100001a0, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100001a0, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 146 | 0x6dd11c | (unique, 0x100001a8, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x100001a0, 8), (const, 0x0, 8) | inferred |
| 147 | 0x6dd11c | (unique, 0x10000348, 8) = (unique, 0x10000340, 8) + (const, 0x4, 8) | (unique, 0x10000348, 8) | (unique, 0x10000340, 8), (const, 0x4, 8) | exact |
| 148 | 0x6dd11c | (unique, 0x10000340, 8) = cast((unique, 0x100001a8, 8)) | (unique, 0x10000340, 8) | (unique, 0x100001a8, 8) | inferred |
| 149 | 0x6dd11c | (unique, 0xcb00, 8) = cast((unique, 0x10000348, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000348, 8) | inferred |
| 150 | 0x6dd124 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000350, 8) | exact |
| 151 | 0x6dd124 | (unique, 0xc000, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 152 | 0x6dd124 | (unique, 0x100001c0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 153 | 0x6dd124 | (unique, 0x10000350, 8) = cast((unique, 0x100001c0, 8)) | (unique, 0x10000350, 8) | (unique, 0x100001c0, 8) | inferred |
| 154 | 0x6dd134 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffffc4, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 155 | 0x6dd134 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (stack, 0xffffffffffffffc8, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 156 | 0x6dd134 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 157 | 0x6dd134 | (register, 0x5024, 4) = subpiece((unique, 0x10000308, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x10000308, 8), (const, 0x0, 4) | inferred |
| 158 | 0x6dd134 | (unique, 0x10000308, 8) = int_right((unique, 0x10000358, 8), (const, 0x20, 4)) | (unique, 0x10000308, 8) | (unique, 0x10000358, 8), (const, 0x20, 4) | inferred |
| 159 | 0x6dd134 | (unique, 0x10000358, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000358, 8) | (register, 0x5020, 8) | inferred |
| 160 | 0x6dd138 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffc0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffc0, 4), (register, 0x5000, 4) | inferred |
| 161 | 0x6dd138 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 162 | 0x6dd140 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 163 | 0x6dd148 | (unique, 0x2800, 1) = float_less((const, 0xbf34fdf4, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0xbf34fdf4, 4), (register, 0x5000, 4) | inferred |
| 164 | 0x6dd148 | if ((unique, 0x2800, 1)) goto (ram, 0x6dd184, 1) |  | (ram, 0x6dd184, 1), (unique, 0x2800, 1) | inferred |
| 165 | 0x6dd14c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 166 | 0x6dd14c | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (st... | inferred |
| 167 | 0x6dd14c | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (st... | inferred |
| 168 | 0x6dd14c | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 169 | 0x6dd14c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 170 | 0x6dd150 | (register, 0x4000, 8) = (ram, 0x31bd20, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31bd20, 8), (register, 0x4000, 8) | inferred |
| 171 | 0x6dd150 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x19d, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x19d, 4) | inferred |
| 172 | 0x6dd150 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x19d, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x19d, 4) | inferred |
| 173 | 0x6dd150 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x19d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x19d, 4) | inferred |
| 174 | 0x6dd154 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 175 | 0x6dd154 | if ((unique, 0x31600, 1)) goto (ram, 0x6dcff8, 1) |  | (ram, 0x6dcff8, 1), (unique, 0x31600, 1) | inferred |
| 176 | 0x6dd158 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 177 | 0x6dd158 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 178 | 0x6dd160 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 179 | 0x6dd164 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 180 | 0x6dd164 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x1ac, 4) | inferred |
| 181 | 0x6dd164 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x1ac, 4) | inferred |
| 182 | 0x6dd164 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1ac, 4) | inferred |
| 183 | 0x6dd168 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001e0, 8) | exact |
| 184 | 0x6dd168 | (unique, 0x100001e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 185 | 0x6dd170 | (register, 0x4010, 8) = int_zext((unique, 0x10000360, 4)) | (register, 0x4010, 8) | (unique, 0x10000360, 4) | inferred |
| 186 | 0x6dd170 | (unique, 0x10000360, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000360, 4) | (register, 0x4010, 4) | inferred |
| 187 | 0x6dd178 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 188 | 0x6dd178 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 189 | 0x6dd17c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 190 | 0x6dd17c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x1b6, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x1b6, 4) | inferred |
| 191 | 0x6dd17c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x1b6, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x1b6, 4) | inferred |
| 192 | 0x6dd17c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1b6, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1b6, 4) | inferred |
| 193 | 0x6dd17c | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 194 | 0x6dd180 | branch((ram, 0x6dd188, 1)) |  | (ram, 0x6dd188, 1) | inferred |
| 195 | 0x6dd184 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 196 | 0x6dd188 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 197 | 0x6dd194 | (unique, 0x10000364, 1) = int_and((register, 0x4000, 1), (const, 0x1, 1)) | (unique, 0x10000364, 1) | (register, 0x4000, 1), (const, 0x1, 1) | inferred |
| 198 | 0x6dd194 | (register, 0x4000, 1) = cast((unique, 0x10000364, 1)) | (register, 0x4000, 1) | (unique, 0x10000364, 1) | inferred |
| 199 | 0x6dd19c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x6dcfc8\n0x6dcfec"]
    BB1["Block 1\n0x6dcff0\n0x6dcff4"]
    BB2["Block 2\n0x6dd000\n0x6dd004"]
    BB3["Block 3\n0x6dd008\n0x6dd008"]
    BB4["Block 4\n0x6dd00c\n0x6dd020"]
    BB5["Block 5\n0x6dd024\n0x6dd038"]
    BB6["Block 6\n0x6dd03c\n0x6dd050"]
    BB7["Block 7\n0x6dd054\n0x6dd068"]
    BB8["Block 8\n0x6dd06c\n0x6dd080"]
    BB9["Block 9\n0x6dd084\n0x6dd098"]
    BB10["Block 10\n0x6dd09c\n0x6dd0b0"]
    BB11["Block 11\n0x6dd0b4\n0x6dd0b8"]
    BB12["Block 12\n0x6dd0bc\n0x6dd0d4"]
    BB13["Block 13\n0x6dd0d4\n0x6dd0d4"]
    BB14["Block 14\n0x6dd0d4\n0x6dd0e0"]
    BB15["Block 15\n0x6dd0e0\n0x6dd0e0"]
    BB16["Block 16\n0x6dd0e0\n0x6dd148"]
    BB17["Block 17\n0x6dd184\n0x6dd184"]
    BB18["Block 18\n0x6dd14c\n0x6dd154"]
    BB19["Block 19\n0x6dd158\n0x6dd180"]
    BB20["Block 20\n0x6dcff8\n0x6dcffc"]
    BB21["Block 21\n0x6dd188\n0x6dd19c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB17
    BB1 -->|"branch false"| BB20
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB18
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB17
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB17
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB17
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB17
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB20
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6dcfc8 | 0x6dcfec | 0 | 2 |
| 1 | 0x6dcff0 | 0x6dcff4 | 1 | 2 |
| 2 | 0x6dd000 | 0x6dd004 | 1 | 2 |
| 3 | 0x6dd008 | 0x6dd008 | 1 | 2 |
| 4 | 0x6dd00c | 0x6dd020 | 1 | 2 |
| 5 | 0x6dd024 | 0x6dd038 | 1 | 2 |
| 6 | 0x6dd03c | 0x6dd050 | 1 | 2 |
| 7 | 0x6dd054 | 0x6dd068 | 1 | 2 |
| 8 | 0x6dd06c | 0x6dd080 | 1 | 2 |
| 9 | 0x6dd084 | 0x6dd098 | 1 | 2 |
| 10 | 0x6dd09c | 0x6dd0b0 | 1 | 2 |
| 11 | 0x6dd0b4 | 0x6dd0b8 | 3 | 2 |
| 12 | 0x6dd0bc | 0x6dd0d4 | 1 | 2 |
| 13 | 0x6dd0d4 | 0x6dd0d4 | 1 | 1 |
| 14 | 0x6dd0d4 | 0x6dd0e0 | 2 | 2 |
| 15 | 0x6dd0e0 | 0x6dd0e0 | 1 | 1 |
| 16 | 0x6dd0e0 | 0x6dd148 | 2 | 2 |
| 17 | 0x6dd184 | 0x6dd184 | 6 | 1 |
| 18 | 0x6dd14c | 0x6dd154 | 4 | 2 |
| 19 | 0x6dd158 | 0x6dd180 | 1 | 1 |
| 20 | 0x6dcff8 | 0x6dcffc | 3 | 1 |
| 21 | 0x6dd188 | 0x6dd19c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x6dcfc8\n0x6dcfef"]
    BB1["Block 1\n0x6dcff0\n0x6dcff7"]
    BB2["Block 2\n0x6dcff8\n0x6dcfff"]
    BB3["Block 3\n0x6dd000\n0x6dd007"]
    BB4["Block 4\n0x6dd008\n0x6dd00b"]
    BB5["Block 5\n0x6dd00c\n0x6dd023"]
    BB6["Block 6\n0x6dd024\n0x6dd03b"]
    BB7["Block 7\n0x6dd03c\n0x6dd053"]
    BB8["Block 8\n0x6dd054\n0x6dd06b"]
    BB9["Block 9\n0x6dd06c\n0x6dd083"]
    BB10["Block 10\n0x6dd084\n0x6dd09b"]
    BB11["Block 11\n0x6dd09c\n0x6dd0b3"]
    BB12["Block 12\n0x6dd0b4\n0x6dd0bb"]
    BB13["Block 13\n0x6dd0bc\n0x6dd14b"]
    BB14["Block 14\n0x6dd14c\n0x6dd157"]
    BB15["Block 15\n0x6dd158\n0x6dd183"]
    BB16["Block 16\n0x6dd184\n0x6dd187"]
    BB17["Block 17\n0x6dd188\n0x6dd19f"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB17
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB2
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB2
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6dcfc8 | 0x6dcfef | 10 |
| 1 | 0x6dcff0 | 0x6dcff7 | 2 |
| 2 | 0x6dcff8 | 0x6dcfff | 2 |
| 3 | 0x6dd000 | 0x6dd007 | 2 |
| 4 | 0x6dd008 | 0x6dd00b | 1 |
| 5 | 0x6dd00c | 0x6dd023 | 6 |
| 6 | 0x6dd024 | 0x6dd03b | 6 |
| 7 | 0x6dd03c | 0x6dd053 | 6 |
| 8 | 0x6dd054 | 0x6dd06b | 6 |
| 9 | 0x6dd06c | 0x6dd083 | 6 |
| 10 | 0x6dd084 | 0x6dd09b | 6 |
| 11 | 0x6dd09c | 0x6dd0b3 | 6 |
| 12 | 0x6dd0b4 | 0x6dd0bb | 2 |
| 13 | 0x6dd0bc | 0x6dd14b | 36 |
| 14 | 0x6dd14c | 0x6dd157 | 3 |
| 15 | 0x6dd158 | 0x6dd183 | 11 |
| 16 | 0x6dd184 | 0x6dd187 | 1 |
| 17 | 0x6dd188 | 0x6dd19f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 18 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleFightingControl * |
| parameter | iPriority | int |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31bd20, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    Normalise_callee["Normalise"]
    MakeAbortable -->|"call"| Normalise_callee
    GetTaskFighting_callee["GetTaskFighting"]
    MakeAbortable -->|"call"| GetTaskFighting_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    MakeAbortable -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6dd018` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6dd030` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6dd048` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6dd060` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6dd078` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6dd090` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6dd0a8` | Yes | No |  |
| `Normalise` | `CVector` | `0x32b8a0` | `0x6dd118` | No | Yes | Normalise |
| `GetTaskFighting` | `CPedIntelligence` | `0x31bd20` | `0x6dd150` | No | Yes | GetTaskFighting |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6dd164` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6dd17c` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ecf0` | — | — | INDIRECTION | No | Yes |
| `0x8ead50` | — | — | DATA | No | Yes |
| `0x9338a8` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleFightingControl`

```mermaid
classDiagram
    class CTaskSimpleFightingControl {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        int16 m_nComboSet
        CEntity * m_pTargetEntity
        float m_fAttackAngle
        CTaskSimpleFightingControl()
        virtual ~CTaskSimpleFightingControl()
        virtual ~CTaskSimpleFightingControl()
        virtual MakeAbortable()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933860`
