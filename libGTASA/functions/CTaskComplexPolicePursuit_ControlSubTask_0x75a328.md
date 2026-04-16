# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexPolicePursuit::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75a328` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexPolicePursuit * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexPolicePursuit` |
| **Class** | `CTaskComplexPolicePursuit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 139 |
| **Body Range** | `0x75a328` .. `0x75a553` |

## Function Metadata

**Comment:**

TaskPolice.cpp:1038
DWARF DIE: 104e4ce
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexPolicePursuit * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75a328
 * Qualified namespace: CTaskComplexPolicePursuit
 * Class / struct (namespace): CTaskComplexPolicePursuit
 * Signature: CTask * ControlSubTask(CTaskComplexPolicePursuit * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: PersistPursuit @ 0x75a554 | CTaskComplexPolicePursuit
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetCurrentWeapon @ 0x320d90 | CPed
 * CALLEE: SetWeapon @ 0x75a614 | CTaskComplexPolicePursuit
 * CALLEE: CEventVehicleToSteal @ 0x31c2e0 | CEventVehicleToSteal
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleRunAnim @ 0x328580 | CTaskSimpleRunAnim
 * CALLEE: ~CEventVehicleToSteal @ 0x32fe80 | CEventVehicleToSteal
 * CALLEE: CreateSubTask @ 0x75a170 | CTaskComplexPolicePursuit
 * TYPE: CPed * | CPed
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 * TYPE: CTaskComplexPolicePursuit * | CTaskComplexPolicePursuit
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTask * | CTask
 * TYPE: CWanted * | CWanted
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskPolice.cpp:1038
   DWARF DIE: 104e4ce
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexPolicePursuit * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexPolicePursuit::ControlSubTask(CTaskComplexPolicePursuit *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  CWanted *pCVar6;
  CTask *pCVar7;
  CVehicle *pCVar8;
  CMatrix *pCVar9;
  CMatrix *pCVar10;
  CTaskSimpleRunAnim *this_00;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  float fVar14;
  undefined8 uVar15;
  CEventVehicleToSteal CStack_48;
  
                    /* Unresolved local var: eTaskType newTaskType@[???]
                       Unresolved local var: CWanted * pWanted@[???]
                       Unresolved local var: CTask * pReturnTask@[???] */
  pCVar6 = FindPlayerWanted(-1);
  bVar3 = PersistPursuit(this,pPed);
  if (!bVar3) {
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    if (((this->field_0x18 & 1) != 0) &&
       ((((byte)(pPed->m_nPedFlags).field_0x2 >> 5 & 1) == 0 ||
        (pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType != WEAPONTYPE_PISTOL)))) {
      CPed::SetCurrentWeapon(pPed,WEAPONTYPE_PISTOL);
                    /* Begin: inline void SetStayInSamePlaceFlag(CPed * this, bool bValue) */
      *(ulong *)&pPed->m_nPedFlags = *(ulong *)&pPed->m_nPedFlags | 0x200000;
      iVar4 = 0x44d;
      goto LAB_0075a45c;
    }
    iVar4 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
    if (iVar4 == 0x44d) {
      if (((pPed->m_nPedFlags).field_0x1 & 1) == 0) {
        pCVar8 = pPed->m_pMyVehicle;
        if (pCVar8 == (CVehicle *)0x0) {
          iVar4 = 0xcb;
        }
        else if (pCVar6->m_WantedLevel == WANTED_CLEAN) {
          iVar4 = 0x2bd;
        }
        else {
                    /* Begin: lexical_block_2
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar9 = (pCVar8->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar10 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pCVar1 = &(pCVar8->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar9 != (CMatrix *)0x0) {
            pCVar1 = (CSimpleTransform *)&pCVar9->tx;
          }
          pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar10 != (CMatrix *)0x0) {
            pCVar2 = (CSimpleTransform *)&pCVar10->tx;
          }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
          uVar13 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
          uVar15 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
          fVar12 = (float)uVar13 - (float)uVar15;
          fVar14 = (float)((ulong)uVar13 >> 0x20) - (float)((ulong)uVar15 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
          fVar11 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
          iVar4 = 0x38b;
          if (25.0 <= fVar12 * fVar12 + fVar11 * fVar11 + fVar14 * fVar14) {
            iVar4 = 0xcb;
          }
        }
      }
      else {
        iVar4 = 0x516;
      }
      goto LAB_0075a45c;
    }
  }
  iVar4 = 200;
LAB_0075a45c:
  uVar5 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if ((iVar4 == 0x44d) || (uVar5 == 0x44d)) {
    SetWeapon((CTaskComplexPolicePursuit *)(ulong)uVar5,pPed);
  }
  this_00 = (CTaskSimpleRunAnim *)(this->super_CTaskComplex).m_pSubTask;
  if ((iVar4 != 200) &&
     (uVar5 = (*(this_00->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask[7])
                        (this_00,pPed,1,0), (uVar5 & 1) != 0)) {
    if (iVar4 != 0x2bd) {
      pCVar7 = CreateSubTask(this,iVar4,pPed);
      return pCVar7;
    }
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: CEventVehicleToSteal event@[???] */
    CEventVehicleToSteal::CEventVehicleToSteal(&CStack_48,pPed->m_pMyVehicle);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
    CEventGroup::Add(&pPed->m_pPedIntelligence->m_eventGroup,&CStack_48.super_CEvent,false);
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexPolicePursuit * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
    this_00 = CTask::operator_new(0x30);
                    /* Begin: inline void CTaskSimpleScratchHead(CTaskSimpleScratchHead * this) */
    CTaskSimpleRunAnim::CTaskSimpleRunAnim
              (this_00,ANIM_STD_PED,ANIM_STD_XPRESS_SCRATCH,4.0,0x1a5,"ScratchHead",false);
    (this_00->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleAnim_0092c180;
    CEventVehicleToSteal::~CEventVehicleToSteal(&CStack_48);
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75a348` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x75a358` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x75a554, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 2 | `0x75a35c` | **CBRANCH** | `` | `(ram, 0x75a41c, 1), (unique, 0x100000bc, 1)` | Conditional branch based on boolean condition |
| 3 | `0x75a35c` | **BOOL_NEGATE** | `(unique, 0x100000bc, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 4 | `0x75a360` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x75a360` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x75a364` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x75a364` | **CBRANCH** | `` | `(ram, 0x75a384, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x75a364` | **INT_AND** | `(unique, 0x100000b8, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x75a368` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x75a368` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x75a368` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000de, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x75a36c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ba, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 13 | `0x75a36c` | **CBRANCH** | `` | `(ram, 0x75a424, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x75a36c` | **INT_RIGHT** | `(unique, 0x100000b9, 1)` | `(unique, 0x100003de, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 15 | `0x75a36c` | **INT_AND** | `(unique, 0x100000ba, 1)` | `(unique, 0x100000b9, 1), (const, 0x1, 1)` | Bitwise AND |
| 16 | `0x75a36c` | **CAST** | `(unique, 0x100003de, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 17 | `0x75a370` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x75a370` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 19 | `0x75a370` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x75a378` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000306, 8)` | Load value from memory address |
| 21 | `0x75a378` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x75a378` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000106, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x75a378` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x75a37c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x16, 4)` | Integer inequality comparison (!=) |
| 25 | `0x75a380` | **CBRANCH** | `` | `(ram, 0x75a424, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x75a384` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x75a384` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x75a384` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000116, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x75a388` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000126, 8)` | Load value from memory address |
| 30 | `0x75a388` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x75a38c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x75a38c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x75a390` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 34 | `0x75a394` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x44d, 4)` | Integer equality comparison (==) |
| 35 | `0x75a398` | **CBRANCH** | `` | `(ram, 0x75a41c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x75a39c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x75a39c` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x75a39c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000012e, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x75a3a0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000bb, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 40 | `0x75a3a0` | **CBRANCH** | `` | `(ram, 0x75a448, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x75a3a0` | **INT_AND** | `(unique, 0x100000bb, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 42 | `0x75a3a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x75a3a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x75a3a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 45 | `0x75a3a8` | **CBRANCH** | `` | `(ram, 0x75a450, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x75a3ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x75a3ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x75a3b0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 49 | `0x75a3b0` | **CBRANCH** | `` | `(ram, 0x75a458, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 50 | `0x75a3b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x75a3b4` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x75a3b4` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0x1000014e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x75a3b4` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(unique, 0x10000266, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x75a3b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000030e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x75a3b8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x75a3b8` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x75a3b8` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x1000015e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x75a3b8` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(unique, 0x10000276, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x75a3b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000031e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x75a3bc` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x75a3bc` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0x1000016e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x75a3bc` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(unique, 0x10000286, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x75a3bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000032e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x75a3c0` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x75a3c0` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(unique, 0x1000017e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x75a3c0` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(unique, 0x10000296, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x75a3c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000033e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x75a3c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x75a3c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x75a3cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x75a3cc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003ce, 8), (unique, 0x100003d6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x75a3cc` | **COPY** | `(unique, 0x100003ce, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 73 | `0x75a3cc` | **COPY** | `(unique, 0x100003d6, 8)` | `(unique, 0x100003ef, 8)` | Direct copy/assignment of a value |
| 74 | `0x75a3cc` | **CAST** | `(unique, 0x100003ef, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 75 | `0x75a3d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x75a3d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 77 | `0x75a3d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x75a3d8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003be, 8), (unique, 0x100003c6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x75a3d8` | **COPY** | `(unique, 0x100003be, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 80 | `0x75a3d8` | **COPY** | `(unique, 0x100003c6, 8)` | `(unique, 0x100003f7, 8)` | Direct copy/assignment of a value |
| 81 | `0x75a3d8` | **CAST** | `(unique, 0x100003f7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 82 | `0x75a3dc` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x100003ff, 8)` | Load value from memory address |
| 83 | `0x75a3dc` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x75a3dc` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(unique, 0x1000019e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x75a3dc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100002a6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x75a3dc` | **CAST** | `(unique, 0x100003ff, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 87 | `0x75a3e0` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000407, 8)` | Load value from memory address |
| 88 | `0x75a3e0` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x75a3e0` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(unique, 0x100001ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x75a3e0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100002b6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x75a3e0` | **CAST** | `(unique, 0x10000407, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 92 | `0x75a3e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000035e, 8)` | Load value from memory address |
| 93 | `0x75a3e4` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x75a3e4` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(unique, 0x100001be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x75a3e4` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(unique, 0x100002c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x75a3e8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000366, 8)` | Load value from memory address |
| 97 | `0x75a3e8` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x75a3e8` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(unique, 0x100001c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x75a3e8` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(unique, 0x100002ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x75a3f0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 101 | `0x75a3f0` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 102 | `0x75a3f0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 103 | `0x75a3f0` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x100003ae, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x75a3f0` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 105 | `0x75a3f0` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x100003b6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x75a3f0` | **INT_RIGHT** | `(unique, 0x100003ae, 8)` | `(unique, 0x1000040f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 107 | `0x75a3f0` | **INT_RIGHT** | `(unique, 0x100003b6, 8)` | `(unique, 0x10000417, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 108 | `0x75a3f0` | **CAST** | `(unique, 0x1000040f, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 109 | `0x75a3f0` | **CAST** | `(unique, 0x10000417, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 110 | `0x75a3f4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 111 | `0x75a3f4` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 112 | `0x75a3f8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 113 | `0x75a3fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 114 | `0x75a3fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 115 | `0x75a408` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 116 | `0x75a40c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41c80000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 117 | `0x75a414` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 118 | `0x75a414` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xcb, 4)` | Direct copy/assignment of a value |
| 119 | `0x75a414` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x38b, 4)` | Direct copy/assignment of a value |
| 120 | `0x75a41c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| 121 | `0x75a420` | **BRANCH** | `` | `(ram, 0x75a45c, 1)` | Unconditional jump to target address |
| 122 | `0x75a42c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x75a430` | **CALL** | `` | `(ram, 0x320d90, 8), (register, 0x4008, 8), (const, 0x16, 4)` | Direct function call |
| 124 | `0x75a434` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003df, 8)` | Load value from memory address |
| 125 | `0x75a434` | **CAST** | `(unique, 0x100003df, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 126 | `0x75a438` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x200000, 8)` | Bitwise OR |
| 127 | `0x75a43c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e7, 8), (register, 0x4040, 8)` | Store value to memory address |
| 128 | `0x75a43c` | **CAST** | `(unique, 0x100003e7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 129 | `0x75a440` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x44d, 4)` | Direct copy/assignment of a value |
| 130 | `0x75a444` | **BRANCH** | `` | `(ram, 0x75a45c, 1)` | Unconditional jump to target address |
| 131 | `0x75a448` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 132 | `0x75a44c` | **BRANCH** | `` | `(ram, 0x75a45c, 1)` | Unconditional jump to target address |
| 133 | `0x75a450` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xcb, 4)` | Direct copy/assignment of a value |
| 134 | `0x75a454` | **BRANCH** | `` | `(ram, 0x75a45c, 1)` | Unconditional jump to target address |
| 135 | `0x75a458` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x2bd, 4)` | Direct copy/assignment of a value |
| 136 | `0x75a45c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 137 | `0x75a45c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x75a45c` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x75a45c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x75a460` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e6, 8)` | Load value from memory address |
| 141 | `0x75a460` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x75a464` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 143 | `0x75a464` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x75a468` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 145 | `0x75a468` | **INT_ZEXT** | `(unique, 0x1000041f, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 146 | `0x75a468` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000041f, 8)` | Type cast without changing bit representation |
| 147 | `0x75a46c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (const, 0x44d, 4)` | Integer equality comparison (==) |
| 148 | `0x75a470` | **CBRANCH** | `` | `(ram, 0x75a47c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 149 | `0x75a474` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x44d, 4)` | Integer equality comparison (==) |
| 150 | `0x75a478` | **CBRANCH** | `` | `(ram, 0x75a484, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 151 | `0x75a480` | **CALL** | `` | `(ram, 0x75a614, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 152 | `0x75a484` | **LOAD** | `(unique, 0x10000427, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 153 | `0x75a484` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x75a484` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ee, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x75a484` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x10000427, 8)` | Type cast without changing bit representation |
| 156 | `0x75a488` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (const, 0xc8, 4)` | Integer inequality comparison (!=) |
| 157 | `0x75a48c` | **CBRANCH** | `` | `(ram, 0x75a51c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 158 | `0x75a490` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000039e, 8)` | Load value from memory address |
| 159 | `0x75a490` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x75a490` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(unique, 0x100001fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x75a490` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(unique, 0x100002ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x75a490` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(unique, 0x1000036e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x75a4a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 164 | `0x75a4a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x75a4a8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 166 | `0x75a4ac` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 167 | `0x75a4ac` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 168 | `0x75a4ac` | **CBRANCH** | `` | `(ram, 0x75a51c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 169 | `0x75a4b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (const, 0x2bd, 4)` | Integer inequality comparison (!=) |
| 170 | `0x75a4b4` | **CBRANCH** | `` | `(ram, 0x75a534, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 171 | `0x75a4b8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 172 | `0x75a4b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x75a4bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x75a4c0` | **CALL** | `` | `(ram, 0x31c2e0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 175 | `0x75a4c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 176 | `0x75a4c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x75a4c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x75a4d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x75a4d4` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000042f, 8), (c...` | Direct function call |
| 180 | `0x75a4d4` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 181 | `0x75a4dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 182 | `0x75a500` | **CALL** | `` | `(ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 183 | `0x75a500` | **COPY** | `(unique, 0x100000c6, 8)` | `(const, 0x843c84, 8)` | Direct copy/assignment of a value |
| 184 | `0x75a50c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x75a514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a6, 8), (unique, 0x10000437, 8)` | Store value to memory address |
| 186 | `0x75a514` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(const, 0x0, 8), (const, 0x92c180, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x75a514` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x75a514` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(unique, 0x10000236, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x75a514` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(unique, 0x100002fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x75a514` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(unique, 0x10000376, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x75a514` | **CAST** | `(unique, 0x10000437, 8)` | `(unique, 0x100000ce, 8)` | Type cast without changing bit representation |
| 192 | `0x75a518` | **CALL** | `` | `(ram, 0x32fe80, 8), (unique, 0x23700, 8)` | Direct function call |
| 193 | `0x75a51c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 194 | `0x75a51c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x75a530` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000043f, 8)` | Return from current function |
| 196 | `0x75a530` | **CAST** | `(unique, 0x1000043f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 197 | `0x75a550` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x75a170, 8), (register, 0x4000, 8), (register, 0x40a8, 4), (re...` | Direct function call |
| 198 | `0x75a550` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 35 | 1542 | 1507 |
| uVar15 | (register, 0x5060, 8) | ? | — | 187 | 1607 | 1420 |
| fVar14 | (register, 0x5024, 4) | ? | — | 205 | 210 | 5 |
| this | (register, 0x4000, 8) | ? | — | 35 | 1537 | 1502 |
| uVar13 | (register, 0x5020, 8) | ? | — | 182 | 1606 | 1424 |
| fVar12 | (register, 0x5020, 4) | ? | — | 204 | 209 | 5 |
| fVar11 | (register, 0x5000, 4) | ? | — | 214 | 219 | 5 |
| this_00 | (register, 0x4000, 8) | ? | — | 366 | 1546 | 1180 |
| this_00 | (register, 0x40b0, 8) | ? | — | 410 | 1017 | 607 |
| this_00 | (register, 0x40b0, 8) | ? | — | 313 | 1609 | 1296 |
| pCVar10 | (register, 0x4050, 8) | ? | — | 124 | 1526 | 1402 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 122 | 1525 | 1403 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 113 | 1521 | 1408 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 466 | 467 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 30 | 1516 | 1486 |
| uVar5 | (register, 0x4000, 4) | ? | — | 263 | 819 | 556 |
| uVar5 | (register, 0x4000, 4) | ? | — | 313 | 315 | 2 |
| iVar4 | (register, 0x4000, 4) | ? | — | 91 | 97 | 6 |
| iVar4 | (register, 0x4040, 4) | ? | — | 933 | 1369 | 436 |
| iVar4 | (register, 0x4048, 4) | ? | — | 954 | 1369 | 415 |
| iVar4 | (register, 0x40a8, 4) | ? | — | 269 | 1369 | 1100 |
| iVar4 | (register, 0x40a8, 4) | ? | — | 1369 | 1374 | 5 |
| iVar4 | (register, 0x40a8, 4) | ? | — | 1369 | 1373 | 4 |
| iVar4 | (register, 0x40a8, 4) | ? | — | 1369 | 1372 | 3 |
| iVar4 | (register, 0x40a8, 4) | ? | — | 1369 | 1371 | 2 |
| iVar4 | (register, 0x40a8, 4) | ? | — | 1369 | 1370 | 1 |
| bVar3 | (register, 0x4000, 1) | ? | — | 35 | 1490 | 1455 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 600 | 1532 | 932 |
| pCVar2 | (unique, 0x100003be, 8) | ? | — | 600 | 1595 | 995 |
| pCVar2 | (unique, 0x100003c6, 8) | ? | — | 600 | 1596 | 996 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 602 | 1531 | 929 |
| pCVar1 | (unique, 0x100003ce, 8) | ? | — | 602 | 1597 | 995 |
| pCVar1 | (unique, 0x100003d6, 8) | ? | — | 602 | 1598 | 996 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexPolicePursuit * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexPolicePursuit * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |
| pCVar7 | CTask * | (register, 0x4000, 8) |
| pCVar6 | CWanted * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x40b0, 8) | 0x75a51c | COPY@0x75a51c |
| iVar4 | (register, 0x40a8, 4) | 0x75a45c | INT_EQUAL@0x75a46c, INT_NOTEQUAL@0x75a488, INT_NOTEQUAL@0x75a4b0, CALL@0x75a550 |
| pCVar2 | (unique, 0x3b500, 8) | 0x75a3d8 | PTRSUB@0x75a3e0, PTRSUB@0x75a3e8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x75a3cc | PTRSUB@0x75a3dc, PTRSUB@0x75a3e4 |

### SSA Def-Use Graph

Nodes: 33 | Edges: 103

## Decompiler AST

Nodes: 427 | Edges: 426

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75a328 | — |
| block_1 | BlockNode | B1 | 0x75a360 | — |
| block_2 | BlockNode | B2 | 0x75a368 | — |
| block_3 | BlockNode | B3 | 0x75a370 | — |
| block_4 | BlockNode | B4 | 0x75a424 | — |
| block_5 | BlockNode | B5 | 0x75a384 | — |
| block_6 | BlockNode | B6 | 0x75a39c | — |
| block_7 | BlockNode | B7 | 0x75a448 | — |
| block_8 | BlockNode | B8 | 0x75a3a4 | — |
| block_9 | BlockNode | B9 | 0x75a450 | — |
| block_10 | BlockNode | B10 | 0x75a3ac | — |
| block_11 | BlockNode | B11 | 0x75a458 | — |
| block_12 | BlockNode | B12 | 0x75a3b4 | — |
| block_13 | BlockNode | B13 | 0x75a3cc | — |
| block_14 | BlockNode | B14 | 0x75a3cc | — |
| block_15 | BlockNode | B15 | 0x75a3d8 | — |
| block_16 | BlockNode | B16 | 0x75a3d8 | — |
| block_17 | BlockNode | B17 | 0x75a414 | — |
| block_18 | BlockNode | B18 | 0x75a41c | — |
| block_19 | BlockNode | B19 | 0x75a45c | — |
| block_20 | BlockNode | B20 | 0x75a474 | — |
| block_21 | BlockNode | B21 | 0x75a47c | — |
| block_22 | BlockNode | B22 | 0x75a484 | — |
| block_23 | BlockNode | B23 | 0x75a490 | — |
| block_24 | BlockNode | B24 | 0x75a4b0 | — |
| block_25 | BlockNode | B25 | 0x75a534 | — |
| block_26 | BlockNode | B26 | 0x75a4b8 | — |
| block_27 | BlockNode | B27 | 0x75a51c | — |
| stmt_0 | StmtNode | call | 0x75a348 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | call | 0x75a358 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (ram, 0x75a554, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_4 | StmtNode | branch | 0x75a35c | 2 |
| expr_5 | ExprNode | None (ram, 0x75a41c, 1), (unique, 0x100000bc, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x75a35c | 3 |
| expr_7 | ExprNode | (unique, 0x100000bc, 1) (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | load | 0x75a360 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x75a360 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x75a364 | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000b8, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x75a364 | 7 |
| expr_15 | ExprNode | None (ram, 0x75a384, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x75a364 | 8 |
| expr_17 | ExprNode | (unique, 0x100000b8, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | load | 0x75a368 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x75a368 | 10 |
| expr_21 | ExprNode | (unique, 0x100000de, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x75a368 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000de, 8), (const, 0x2, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x75a36c | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ba, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x75a36c | 13 |
| expr_27 | ExprNode | None (ram, 0x75a424, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x75a36c | 14 |
| expr_29 | ExprNode | (unique, 0x100000b9, 1) (unique, 0x100003de, 1), (const, 0x5, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x75a36c | 15 |
| expr_31 | ExprNode | (unique, 0x100000ba, 1) (unique, 0x100000b9, 1), (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x75a36c | 16 |
| expr_33 | ExprNode | (unique, 0x100003de, 1) (unique, 0x4a100, 1) | — | — |
| stmt_34 | StmtNode | load | 0x75a370 | 17 |
| expr_35 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x75a370 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x75a370 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_40 | StmtNode | load | 0x75a378 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000306, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x75a378 | 21 |
| expr_43 | ExprNode | (unique, 0x10000106, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x75a378 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000106, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_46 | StmtNode | assignment | 0x75a378 | 23 |
| expr_47 | ExprNode | (unique, 0x10000306, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x75a37c | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x16, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x75a380 | 25 |
| expr_51 | ExprNode | None (ram, 0x75a424, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | load | 0x75a384 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x75a384 | 27 |
| expr_55 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x75a384 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000116, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | load | 0x75a388 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000126, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x75a388 | 30 |
| expr_61 | ExprNode | (unique, 0x10000126, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x75a38c | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x75a38c | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x75a390 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x75a394 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x44d, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x75a398 | 35 |
| expr_71 | ExprNode | None (ram, 0x75a41c, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | load | 0x75a39c | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x75a39c | 37 |
| expr_75 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x75a39c | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000012e, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x75a3a0 | 39 |
| expr_79 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000bb, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x75a3a0 | 40 |
| expr_81 | ExprNode | None (ram, 0x75a448, 1), (unique, 0x30c00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x75a3a0 | 41 |
| expr_83 | ExprNode | (unique, 0x100000bb, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | load | 0x75a3a4 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x75a3a4 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x75a3a8 | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x75a3a8 | 45 |
| expr_91 | ExprNode | None (ram, 0x75a450, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | load | 0x75a3ac | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x75a3ac | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x75a3b0 | 48 |
| expr_97 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x75a3b0 | 49 |
| expr_99 | ExprNode | None (ram, 0x75a458, 1), (unique, 0x31500, 1) | — | — |
| stmt_100 | StmtNode | load | 0x75a3b4 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x75a3b4 | 51 |
| expr_103 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x75a3b4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000266, 8) (unique, 0x1000014e, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x75a3b4 | 53 |
| expr_107 | ExprNode | (unique, 0x1000030e, 8) (unique, 0x10000266, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x75a3b4 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000030e, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | load | 0x75a3b8 | 55 |
| expr_111 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x75a3b8 | 56 |
| expr_113 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x75a3b8 | 57 |
| expr_115 | ExprNode | (unique, 0x10000276, 8) (unique, 0x1000015e, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x75a3b8 | 58 |
| expr_117 | ExprNode | (unique, 0x1000031e, 8) (unique, 0x10000276, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x75a3b8 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000031e, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x75a3bc | 60 |
| expr_121 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x75a3bc | 61 |
| expr_123 | ExprNode | (unique, 0x10000286, 8) (unique, 0x1000016e, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x75a3bc | 62 |
| expr_125 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x10000286, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x75a3bc | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000032e, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x75a3c0 | 64 |
| expr_129 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x75a3c0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000296, 8) (unique, 0x1000017e, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x75a3c0 | 66 |
| expr_133 | ExprNode | (unique, 0x1000033e, 8) (unique, 0x10000296, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x75a3c0 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000033e, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x75a3c4 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x75a3c8 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x75a3cc | 70 |
| expr_141 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x75a3cc | 71 |
| expr_143 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003ce, 8), (unique, 0x100003d6, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x75a3cc | 72 |
| expr_145 | ExprNode | (unique, 0x100003ce, 8) (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x75a3cc | 73 |
| expr_147 | ExprNode | (unique, 0x100003d6, 8) (unique, 0x100003ef, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x75a3cc | 74 |
| expr_149 | ExprNode | (unique, 0x100003ef, 8) (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x75a3d0 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x75a3d4 | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x75a3d8 | 77 |
| expr_155 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x75a3d8 | 78 |
| expr_157 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003be, 8), (unique, 0x100003c6, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x75a3d8 | 79 |
| expr_159 | ExprNode | (unique, 0x100003be, 8) (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x75a3d8 | 80 |
| expr_161 | ExprNode | (unique, 0x100003c6, 8) (unique, 0x100003f7, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x75a3d8 | 81 |
| expr_163 | ExprNode | (unique, 0x100003f7, 8) (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | load | 0x75a3dc | 82 |
| expr_165 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x100003ff, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x75a3dc | 83 |
| expr_167 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x75a3dc | 84 |
| expr_169 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x1000019e, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x75a3dc | 85 |
| expr_171 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002a6, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x75a3dc | 86 |
| expr_173 | ExprNode | (unique, 0x100003ff, 8) (unique, 0xcb00, 8) | — | — |
| stmt_174 | StmtNode | load | 0x75a3e0 | 87 |
| expr_175 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x10000407, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x75a3e0 | 88 |
| expr_177 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x75a3e0 | 89 |
| expr_179 | ExprNode | (unique, 0x100002b6, 8) (unique, 0x100001ae, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x75a3e0 | 90 |
| expr_181 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002b6, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x75a3e0 | 91 |
| expr_183 | ExprNode | (unique, 0x10000407, 8) (unique, 0xcb00, 8) | — | — |
| stmt_184 | StmtNode | load | 0x75a3e4 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000035e, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x75a3e4 | 93 |
| expr_187 | ExprNode | (unique, 0x100001be, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x75a3e4 | 94 |
| expr_189 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x100001be, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x75a3e4 | 95 |
| expr_191 | ExprNode | (unique, 0x1000035e, 8) (unique, 0x100002c6, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | load | 0x75a3e8 | 96 |
| expr_193 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000366, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x75a3e8 | 97 |
| expr_195 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x75a3e8 | 98 |
| expr_197 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x100001c6, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x75a3e8 | 99 |
| expr_199 | ExprNode | (unique, 0x10000366, 8) (unique, 0x100002ce, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x75a3f0 | 100 |
| expr_201 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x75a3f0 | 101 |
| expr_203 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5064, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x75a3f0 | 102 |
| expr_205 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x75a3f0 | 103 |
| expr_207 | ExprNode | (register, 0x5024, 4) (unique, 0x100003ae, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x75a3f0 | 104 |
| expr_209 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x75a3f0 | 105 |
| expr_211 | ExprNode | (register, 0x5064, 4) (unique, 0x100003b6, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x75a3f0 | 106 |
| expr_213 | ExprNode | (unique, 0x100003ae, 8) (unique, 0x1000040f, 8), (const, 0x20, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x75a3f0 | 107 |
| expr_215 | ExprNode | (unique, 0x100003b6, 8) (unique, 0x10000417, 8), (const, 0x20, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x75a3f0 | 108 |
| expr_217 | ExprNode | (unique, 0x1000040f, 8) (register, 0x5020, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x75a3f0 | 109 |
| expr_219 | ExprNode | (unique, 0x10000417, 8) (register, 0x5060, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x75a3f4 | 110 |
| expr_221 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x75a3f4 | 111 |
| expr_223 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x75a3f8 | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x75a3fc | 113 |
| expr_227 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x75a3fc | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x75a408 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x75a40c | 116 |
| expr_233 | ExprNode | (register, 0x100, 1) (const, 0x41c80000, 4), (register, 0x5000, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x75a414 | 117 |
| expr_235 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x75a414 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 4) (const, 0xcb, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x75a414 | 119 |
| expr_239 | ExprNode | (register, 0x4048, 4) (const, 0x38b, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x75a41c | 120 |
| expr_241 | ExprNode | (register, 0x40a8, 4) (const, 0xc8, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x75a420 | 121 |
| expr_243 | ExprNode | None (ram, 0x75a45c, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x75a42c | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_246 | StmtNode | call | 0x75a430 | 123 |
| expr_247 | ExprNode | None (ram, 0x320d90, 8), (register, 0x4008, 8), (const, 0x16, 4) | — | — |
| stmt_248 | StmtNode | load | 0x75a434 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003df, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x75a434 | 125 |
| expr_251 | ExprNode | (unique, 0x100003df, 8) (unique, 0x23700, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x75a438 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x200000, 8) | — | — |
| stmt_254 | StmtNode | store | 0x75a43c | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e7, 8), (register, 0x4040, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x75a43c | 128 |
| expr_257 | ExprNode | (unique, 0x100003e7, 8) (unique, 0x23700, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x75a440 | 129 |
| expr_259 | ExprNode | (register, 0x40a8, 4) (const, 0x44d, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x75a444 | 130 |
| expr_261 | ExprNode | None (ram, 0x75a45c, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x75a448 | 131 |
| expr_263 | ExprNode | (register, 0x40a8, 4) (const, 0x516, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x75a44c | 132 |
| expr_265 | ExprNode | None (ram, 0x75a45c, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x75a450 | 133 |
| expr_267 | ExprNode | (register, 0x40a8, 4) (const, 0xcb, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x75a454 | 134 |
| expr_269 | ExprNode | None (ram, 0x75a45c, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x75a458 | 135 |
| expr_271 | ExprNode | (register, 0x40a8, 4) (const, 0x2bd, 4) | — | — |
| stmt_272 | StmtNode | load | 0x75a45c | 136 |
| expr_273 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x75a45c | 137 |
| expr_275 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4), (register... | — | — |
| stmt_276 | StmtNode | assignment | 0x75a45c | 138 |
| expr_277 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x75a45c | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d6, 8), (const, 0x10, 8) | — | — |
| stmt_280 | StmtNode | load | 0x75a460 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001e6, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x75a460 | 141 |
| expr_283 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | load | 0x75a464 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x75a464 | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | call | 0x75a468 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x75a468 | 145 |
| expr_291 | ExprNode | (unique, 0x1000041f, 8) (register, 0x4000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x75a468 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 8) (unique, 0x1000041f, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x75a46c | 147 |
| expr_295 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 4), (const, 0x44d, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x75a470 | 148 |
| expr_297 | ExprNode | None (ram, 0x75a47c, 1), (register, 0x108, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x75a474 | 149 |
| expr_299 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x44d, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x75a478 | 150 |
| expr_301 | ExprNode | None (ram, 0x75a484, 1), (register, 0x108, 1) | — | — |
| stmt_302 | StmtNode | call | 0x75a480 | 151 |
| expr_303 | ExprNode | None (ram, 0x75a614, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_304 | StmtNode | load | 0x75a484 | 152 |
| expr_305 | ExprNode | (unique, 0x10000427, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x75a484 | 153 |
| expr_307 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x75a484 | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ee, 8), (const, 0x10, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x75a484 | 155 |
| expr_311 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000427, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x75a488 | 156 |
| expr_313 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 4), (const, 0xc8, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x75a48c | 157 |
| expr_315 | ExprNode | None (ram, 0x75a51c, 1), (register, 0x108, 1) | — | — |
| stmt_316 | StmtNode | load | 0x75a490 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000039e, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x75a490 | 159 |
| expr_319 | ExprNode | (unique, 0x100001fe, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x75a490 | 160 |
| expr_321 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x100001fe, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x75a490 | 161 |
| expr_323 | ExprNode | (unique, 0x1000036e, 8) (unique, 0x100002ee, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x75a490 | 162 |
| expr_325 | ExprNode | (unique, 0x1000039e, 8) (unique, 0x1000036e, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | load | 0x75a4a0 | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x75a4a0 | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | call | 0x75a4a8 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40b0, 8), (register... | — | — |
| stmt_332 | StmtNode | assignment | 0x75a4ac | 166 |
| expr_333 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x75a4ac | 167 |
| expr_335 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x75a4ac | 168 |
| expr_337 | ExprNode | None (ram, 0x75a51c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x75a4b0 | 169 |
| expr_339 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 4), (const, 0x2bd, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x75a4b4 | 170 |
| expr_341 | ExprNode | None (ram, 0x75a534, 1), (register, 0x108, 1) | — | — |
| stmt_342 | StmtNode | load | 0x75a4b8 | 171 |
| expr_343 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x75a4b8 | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x75a4bc | 173 |
| expr_347 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_348 | StmtNode | call | 0x75a4c0 | 174 |
| expr_349 | ExprNode | None (ram, 0x31c2e0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_350 | StmtNode | load | 0x75a4c4 | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x75a4c4 | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x75a4c8 | 177 |
| expr_355 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x75a4d0 | 178 |
| expr_357 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_358 | StmtNode | call | 0x75a4d4 | 179 |
| expr_359 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000042f, 8), (cons... | — | — |
| stmt_360 | StmtNode | assignment | 0x75a4d4 | 180 |
| expr_361 | ExprNode | (unique, 0x1000042f, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | call | 0x75a4dc | 181 |
| expr_363 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_364 | StmtNode | call | 0x75a500 | 182 |
| expr_365 | ExprNode | None (ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x87... | — | — |
| stmt_366 | StmtNode | assignment | 0x75a500 | 183 |
| expr_367 | ExprNode | (unique, 0x100000c6, 8) (const, 0x843c84, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x75a50c | 184 |
| expr_369 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_370 | StmtNode | store | 0x75a514 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a6, 8), (unique, 0x10000437, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x75a514 | 186 |
| expr_373 | ExprNode | (unique, 0x100000ce, 8) (const, 0x0, 8), (const, 0x92c180, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x75a514 | 187 |
| expr_375 | ExprNode | (unique, 0x10000236, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x75a514 | 188 |
| expr_377 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x10000236, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x75a514 | 189 |
| expr_379 | ExprNode | (unique, 0x10000376, 8) (unique, 0x100002fe, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x75a514 | 190 |
| expr_381 | ExprNode | (unique, 0x100003a6, 8) (unique, 0x10000376, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x75a514 | 191 |
| expr_383 | ExprNode | (unique, 0x10000437, 8) (unique, 0x100000ce, 8) | — | — |
| stmt_384 | StmtNode | call | 0x75a518 | 192 |
| expr_385 | ExprNode | None (ram, 0x32fe80, 8), (unique, 0x23700, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x75a51c | 193 |
| expr_387 | ExprNode | (register, 0x4000, 8) (register, 0x40b0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x75a51c | 194 |
| expr_389 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8), (register... | — | — |
| stmt_390 | StmtNode | return | 0x75a530 | 195 |
| expr_391 | ExprNode | None (const, 0x0, 8), (unique, 0x1000043f, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x75a530 | 196 |
| expr_393 | ExprNode | (unique, 0x1000043f, 8) (register, 0x4000, 8) | — | — |
| stmt_394 | StmtNode | call | 0x75a550 | 197 |
| expr_395 | ExprNode | (register, 0x4000, 8) (ram, 0x75a170, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_396 | StmtNode | return | 0x75a550 | 198 |
| expr_397 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75a348 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x75a358 | (register, 0x4000, 1) = (ram, 0x75a554, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x75a554, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 2 | 0x75a35c | if ((unique, 0x100000bc, 1)) goto (ram, 0x75a41c, 1) |  | (ram, 0x75a41c, 1), (unique, 0x100000bc, 1) | inferred |
| 3 | 0x75a35c | (unique, 0x100000bc, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000bc, 1) | (register, 0x4000, 1) | inferred |
| 4 | 0x75a360 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x75a360 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x75a364 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000b8, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000b8, 1), (const, 0x0, 1) | inferred |
| 7 | 0x75a364 | if ((unique, 0x30c00, 1)) goto (ram, 0x75a384, 1) |  | (ram, 0x75a384, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x75a364 | (unique, 0x100000b8, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000b8, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 9 | 0x75a368 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x75a368 | (unique, 0x100000de, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000de, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 11 | 0x75a368 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000de, 8), (const, 0x2, 8) | inferred |
| 12 | 0x75a36c | (unique, 0x30c00, 1) = int_equal((unique, 0x100000ba, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ba, 1), (const, 0x0, 1) | inferred |
| 13 | 0x75a36c | if ((unique, 0x30c00, 1)) goto (ram, 0x75a424, 1) |  | (ram, 0x75a424, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x75a36c | (unique, 0x100000b9, 1) = int_right((unique, 0x100003de, 1), (const, 0x5, 4)) | (unique, 0x100000b9, 1) | (unique, 0x100003de, 1), (const, 0x5, 4) | inferred |
| 15 | 0x75a36c | (unique, 0x100000ba, 1) = int_and((unique, 0x100000b9, 1), (const, 0x1, 1)) | (unique, 0x100000ba, 1) | (unique, 0x100000b9, 1), (const, 0x1, 1) | inferred |
| 16 | 0x75a36c | (unique, 0x100003de, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100003de, 1) | (unique, 0x4a100, 1) | inferred |
| 17 | 0x75a370 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x75a370 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 19 | 0x75a370 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 20 | 0x75a378 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000306, 8) | exact |
| 21 | 0x75a378 | (unique, 0x10000106, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000106, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 22 | 0x75a378 | (unique, 0xc000, 8) = ptradd((unique, 0x10000106, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000106, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 23 | 0x75a378 | (unique, 0x10000306, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x75a37c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x16, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x16, 4) | inferred |
| 25 | 0x75a380 | if ((register, 0x108, 1)) goto (ram, 0x75a424, 1) |  | (ram, 0x75a424, 1), (register, 0x108, 1) | inferred |
| 26 | 0x75a384 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x75a384 | (unique, 0x10000116, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x75a384 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000116, 8), (const, 0x10, 8) | inferred |
| 29 | 0x75a388 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000126, 8) | exact |
| 30 | 0x75a388 | (unique, 0x10000126, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x75a38c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x75a38c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 33 | 0x75a390 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 34 | 0x75a394 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x44d, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x44d, 4) | inferred |
| 35 | 0x75a398 | if ((register, 0x108, 1)) goto (ram, 0x75a41c, 1) |  | (ram, 0x75a41c, 1), (register, 0x108, 1) | inferred |
| 36 | 0x75a39c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x75a39c | (unique, 0x1000012e, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000012e, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 38 | 0x75a39c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000012e, 8), (const, 0x1, 8) | inferred |
| 39 | 0x75a3a0 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000bb, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000bb, 1), (const, 0x0, 1) | inferred |
| 40 | 0x75a3a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x75a448, 1) |  | (ram, 0x75a448, 1), (unique, 0x30c00, 1) | inferred |
| 41 | 0x75a3a0 | (unique, 0x100000bb, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000bb, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 42 | 0x75a3a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x75a3a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 44 | 0x75a3a8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 45 | 0x75a3a8 | if ((unique, 0x31600, 1)) goto (ram, 0x75a450, 1) |  | (ram, 0x75a450, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x75a3ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x75a3ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 48 | 0x75a3b0 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 49 | 0x75a3b0 | if ((unique, 0x31500, 1)) goto (ram, 0x75a458, 1) |  | (ram, 0x75a458, 1), (unique, 0x31500, 1) | inferred |
| 50 | 0x75a3b4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x75a3b4 | (unique, 0x1000014e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 52 | 0x75a3b4 | (unique, 0x10000266, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (unique, 0x1000014e, 8), (const, 0x0, 8) | inferred |
| 53 | 0x75a3b4 | (unique, 0x1000030e, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (unique, 0x10000266, 8), (const, 0x0, 8) | inferred |
| 54 | 0x75a3b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000030e, 8), (const, 0x18, 8) | inferred |
| 55 | 0x75a3b8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x75a3b8 | (unique, 0x1000015e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 57 | 0x75a3b8 | (unique, 0x10000276, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (unique, 0x1000015e, 8), (const, 0x0, 8) | inferred |
| 58 | 0x75a3b8 | (unique, 0x1000031e, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x0, 8)) | (unique, 0x1000031e, 8) | (unique, 0x10000276, 8), (const, 0x0, 8) | inferred |
| 59 | 0x75a3b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000031e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000031e, 8), (const, 0x18, 8) | inferred |
| 60 | 0x75a3bc | (unique, 0x1000016e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 61 | 0x75a3bc | (unique, 0x10000286, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (unique, 0x1000016e, 8), (const, 0x0, 8) | inferred |
| 62 | 0x75a3bc | (unique, 0x1000032e, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x0, 8)) | (unique, 0x1000032e, 8) | (unique, 0x10000286, 8), (const, 0x0, 8) | inferred |
| 63 | 0x75a3bc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000032e, 8), (const, 0x8, 8) | inferred |
| 64 | 0x75a3c0 | (unique, 0x1000017e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 65 | 0x75a3c0 | (unique, 0x10000296, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (unique, 0x1000017e, 8), (const, 0x0, 8) | inferred |
| 66 | 0x75a3c0 | (unique, 0x1000033e, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x0, 8)) | (unique, 0x1000033e, 8) | (unique, 0x10000296, 8), (const, 0x0, 8) | inferred |
| 67 | 0x75a3c0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000033e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000033e, 8), (const, 0x8, 8) | inferred |
| 68 | 0x75a3c4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 69 | 0x75a3c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 70 | 0x75a3cc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 71 | 0x75a3cc | (unique, 0x3b500, 8) = phi((unique, 0x100003ce, 8), (unique, 0x100003d6, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003ce, 8), (unique, 0x100003d6, 8) | inferred |
| 72 | 0x75a3cc | (unique, 0x100003ce, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003ce, 8) | (unique, 0x23700, 8) | inferred |
| 73 | 0x75a3cc | (unique, 0x100003d6, 8) = copy((unique, 0x100003ef, 8)) | (unique, 0x100003d6, 8) | (unique, 0x100003ef, 8) | inferred |
| 74 | 0x75a3cc | (unique, 0x100003ef, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003ef, 8) | (unique, 0x23700, 8) | inferred |
| 75 | 0x75a3d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 76 | 0x75a3d4 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 77 | 0x75a3d8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 78 | 0x75a3d8 | (unique, 0x3b500, 8) = phi((unique, 0x100003be, 8), (unique, 0x100003c6, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003be, 8), (unique, 0x100003c6, 8) | inferred |
| 79 | 0x75a3d8 | (unique, 0x100003be, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003be, 8) | (unique, 0x23700, 8) | inferred |
| 80 | 0x75a3d8 | (unique, 0x100003c6, 8) = copy((unique, 0x100003f7, 8)) | (unique, 0x100003c6, 8) | (unique, 0x100003f7, 8) | inferred |
| 81 | 0x75a3d8 | (unique, 0x100003f7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003f7, 8) | (unique, 0x23700, 8) | inferred |
| 82 | 0x75a3dc | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x100003ff, 8) | exact |
| 83 | 0x75a3dc | (unique, 0x1000019e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 84 | 0x75a3dc | (unique, 0x100002a6, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x0, 8)) | (unique, 0x100002a6, 8) | (unique, 0x1000019e, 8), (const, 0x0, 8) | inferred |
| 85 | 0x75a3dc | (unique, 0xcb00, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002a6, 8), (const, 0x4, 8) | inferred |
| 86 | 0x75a3dc | (unique, 0x100003ff, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003ff, 8) | (unique, 0xcb00, 8) | inferred |
| 87 | 0x75a3e0 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000407, 8) | exact |
| 88 | 0x75a3e0 | (unique, 0x100001ae, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 89 | 0x75a3e0 | (unique, 0x100002b6, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (unique, 0x100001ae, 8), (const, 0x0, 8) | inferred |
| 90 | 0x75a3e0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100002b6, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002b6, 8), (const, 0x4, 8) | inferred |
| 91 | 0x75a3e0 | (unique, 0x10000407, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000407, 8) | (unique, 0xcb00, 8) | inferred |
| 92 | 0x75a3e4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000035e, 8) | exact |
| 93 | 0x75a3e4 | (unique, 0x100001be, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 94 | 0x75a3e4 | (unique, 0x100002c6, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (unique, 0x100001be, 8), (const, 0x0, 8) | inferred |
| 95 | 0x75a3e4 | (unique, 0x1000035e, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x0, 8)) | (unique, 0x1000035e, 8) | (unique, 0x100002c6, 8), (const, 0x0, 8) | inferred |
| 96 | 0x75a3e8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000366, 8) | exact |
| 97 | 0x75a3e8 | (unique, 0x100001c6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 98 | 0x75a3e8 | (unique, 0x100002ce, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (unique, 0x100001c6, 8), (const, 0x0, 8) | inferred |
| 99 | 0x75a3e8 | (unique, 0x10000366, 8) = ptrsub((unique, 0x100002ce, 8), (const, 0x0, 8)) | (unique, 0x10000366, 8) | (unique, 0x100002ce, 8), (const, 0x0, 8) | inferred |
| 100 | 0x75a3f0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 101 | 0x75a3f0 | (register, 0x5024, 4) = float_sub((register, 0x5024, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5064, 4) | inferred |
| 102 | 0x75a3f0 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 103 | 0x75a3f0 | (register, 0x5024, 4) = subpiece((unique, 0x100003ae, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x100003ae, 8), (const, 0x0, 4) | inferred |
| 104 | 0x75a3f0 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 105 | 0x75a3f0 | (register, 0x5064, 4) = subpiece((unique, 0x100003b6, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x100003b6, 8), (const, 0x0, 4) | inferred |
| 106 | 0x75a3f0 | (unique, 0x100003ae, 8) = int_right((unique, 0x1000040f, 8), (const, 0x20, 4)) | (unique, 0x100003ae, 8) | (unique, 0x1000040f, 8), (const, 0x20, 4) | inferred |
| 107 | 0x75a3f0 | (unique, 0x100003b6, 8) = int_right((unique, 0x10000417, 8), (const, 0x20, 4)) | (unique, 0x100003b6, 8) | (unique, 0x10000417, 8), (const, 0x20, 4) | inferred |
| 108 | 0x75a3f0 | (unique, 0x1000040f, 8) = cast((register, 0x5020, 8)) | (unique, 0x1000040f, 8) | (register, 0x5020, 8) | inferred |
| 109 | 0x75a3f0 | (unique, 0x10000417, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000417, 8) | (register, 0x5060, 8) | inferred |
| 110 | 0x75a3f4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 111 | 0x75a3f4 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 112 | 0x75a3f8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 113 | 0x75a3fc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 114 | 0x75a3fc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 115 | 0x75a408 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 116 | 0x75a40c | (register, 0x100, 1) = float_lessequal((const, 0x41c80000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x41c80000, 4), (register, 0x5000, 4) | inferred |
| 117 | 0x75a414 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 118 | 0x75a414 | (register, 0x4040, 4) = copy((const, 0xcb, 4)) | (register, 0x4040, 4) | (const, 0xcb, 4) | inferred |
| 119 | 0x75a414 | (register, 0x4048, 4) = copy((const, 0x38b, 4)) | (register, 0x4048, 4) | (const, 0x38b, 4) | inferred |
| 120 | 0x75a41c | (register, 0x40a8, 4) = copy((const, 0xc8, 4)) | (register, 0x40a8, 4) | (const, 0xc8, 4) | inferred |
| 121 | 0x75a420 | branch((ram, 0x75a45c, 1)) |  | (ram, 0x75a45c, 1) | inferred |
| 122 | 0x75a42c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 123 | 0x75a430 | (ram, 0x320d90, 8)((register, 0x4008, 8), (const, 0x16, 4)) |  | (ram, 0x320d90, 8), (register, 0x4008, 8), (const, 0x16, 4) | inferred |
| 124 | 0x75a434 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003df, 8) | exact |
| 125 | 0x75a434 | (unique, 0x100003df, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003df, 8) | (unique, 0x23700, 8) | inferred |
| 126 | 0x75a438 | (register, 0x4040, 8) = int_or((register, 0x4040, 8), (const, 0x200000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x200000, 8) | inferred |
| 127 | 0x75a43c | *((unique, 0x100003e7, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100003e7, 8), (register, 0x4040, 8) | exact |
| 128 | 0x75a43c | (unique, 0x100003e7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003e7, 8) | (unique, 0x23700, 8) | inferred |
| 129 | 0x75a440 | (register, 0x40a8, 4) = copy((const, 0x44d, 4)) | (register, 0x40a8, 4) | (const, 0x44d, 4) | inferred |
| 130 | 0x75a444 | branch((ram, 0x75a45c, 1)) |  | (ram, 0x75a45c, 1) | inferred |
| 131 | 0x75a448 | (register, 0x40a8, 4) = copy((const, 0x516, 4)) | (register, 0x40a8, 4) | (const, 0x516, 4) | inferred |
| 132 | 0x75a44c | branch((ram, 0x75a45c, 1)) |  | (ram, 0x75a45c, 1) | inferred |
| 133 | 0x75a450 | (register, 0x40a8, 4) = copy((const, 0xcb, 4)) | (register, 0x40a8, 4) | (const, 0xcb, 4) | inferred |
| 134 | 0x75a454 | branch((ram, 0x75a45c, 1)) |  | (ram, 0x75a45c, 1) | inferred |
| 135 | 0x75a458 | (register, 0x40a8, 4) = copy((const, 0x2bd, 4)) | (register, 0x40a8, 4) | (const, 0x2bd, 4) | inferred |
| 136 | 0x75a45c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 137 | 0x75a45c | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x4048, 4), (register, 0x4040, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)... | inferred |
| 138 | 0x75a45c | (unique, 0x100001d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 139 | 0x75a45c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d6, 8), (const, 0x10, 8) | inferred |
| 140 | 0x75a460 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001e6, 8) | exact |
| 141 | 0x75a460 | (unique, 0x100001e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 142 | 0x75a464 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 143 | 0x75a464 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 144 | 0x75a468 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 145 | 0x75a468 | (unique, 0x1000041f, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000041f, 8) | (register, 0x4000, 4) | inferred |
| 146 | 0x75a468 | (register, 0x4000, 8) = cast((unique, 0x1000041f, 8)) | (register, 0x4000, 8) | (unique, 0x1000041f, 8) | inferred |
| 147 | 0x75a46c | (register, 0x108, 1) = int_equal((register, 0x40a8, 4), (const, 0x44d, 4)) | (register, 0x108, 1) | (register, 0x40a8, 4), (const, 0x44d, 4) | inferred |
| 148 | 0x75a470 | if ((register, 0x108, 1)) goto (ram, 0x75a47c, 1) |  | (ram, 0x75a47c, 1), (register, 0x108, 1) | inferred |
| 149 | 0x75a474 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x44d, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x44d, 4) | inferred |
| 150 | 0x75a478 | if ((register, 0x108, 1)) goto (ram, 0x75a484, 1) |  | (ram, 0x75a484, 1), (register, 0x108, 1) | inferred |
| 151 | 0x75a480 | (ram, 0x75a614, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x75a614, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 152 | 0x75a484 | (unique, 0x10000427, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000427, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 153 | 0x75a484 | (unique, 0x100001ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 154 | 0x75a484 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ee, 8), (const, 0x10, 8) | inferred |
| 155 | 0x75a484 | (register, 0x40b0, 8) = cast((unique, 0x10000427, 8)) | (register, 0x40b0, 8) | (unique, 0x10000427, 8) | inferred |
| 156 | 0x75a488 | (register, 0x108, 1) = int_notequal((register, 0x40a8, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (register, 0x40a8, 4), (const, 0xc8, 4) | inferred |
| 157 | 0x75a48c | if ((register, 0x108, 1)) goto (ram, 0x75a51c, 1) |  | (ram, 0x75a51c, 1), (register, 0x108, 1) | inferred |
| 158 | 0x75a490 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000039e, 8) | exact |
| 159 | 0x75a490 | (unique, 0x100001fe, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 160 | 0x75a490 | (unique, 0x100002ee, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x0, 8)) | (unique, 0x100002ee, 8) | (unique, 0x100001fe, 8), (const, 0x0, 8) | inferred |
| 161 | 0x75a490 | (unique, 0x1000036e, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (unique, 0x100002ee, 8), (const, 0x0, 8) | inferred |
| 162 | 0x75a490 | (unique, 0x1000039e, 8) = ptrsub((unique, 0x1000036e, 8), (const, 0x0, 8)) | (unique, 0x1000039e, 8) | (unique, 0x1000036e, 8), (const, 0x0, 8) | inferred |
| 163 | 0x75a4a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 164 | 0x75a4a0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 165 | 0x75a4a8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40b0, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40b0, 8), (register, 0x4008, 8)... | inferred |
| 166 | 0x75a4ac | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 167 | 0x75a4ac | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 168 | 0x75a4ac | if ((unique, 0x30c00, 1)) goto (ram, 0x75a51c, 1) |  | (ram, 0x75a51c, 1), (unique, 0x30c00, 1) | inferred |
| 169 | 0x75a4b0 | (register, 0x108, 1) = int_notequal((register, 0x40a8, 4), (const, 0x2bd, 4)) | (register, 0x108, 1) | (register, 0x40a8, 4), (const, 0x2bd, 4) | inferred |
| 170 | 0x75a4b4 | if ((register, 0x108, 1)) goto (ram, 0x75a534, 1) |  | (ram, 0x75a534, 1), (register, 0x108, 1) | inferred |
| 171 | 0x75a4b8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 172 | 0x75a4b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 173 | 0x75a4bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 174 | 0x75a4c0 | (ram, 0x31c2e0, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31c2e0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 175 | 0x75a4c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 176 | 0x75a4c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 177 | 0x75a4c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 178 | 0x75a4d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 179 | 0x75a4d4 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x1000042f, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000042f, 8), ... | inferred |
| 180 | 0x75a4d4 | (unique, 0x1000042f, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000042f, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 181 | 0x75a4dc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 182 | 0x75a500 | (ram, 0x328580, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x87, 4), (const, 0x40800000, 4), (const, 0x1a5, 4), (unique, 0x100000c6, 8), (const, 0x0, 1)) |  | (ram, 0x328580, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 183 | 0x75a500 | (unique, 0x100000c6, 8) = copy((const, 0x843c84, 8)) | (unique, 0x100000c6, 8) | (const, 0x843c84, 8) | inferred |
| 184 | 0x75a50c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 185 | 0x75a514 | *((unique, 0x100003a6, 8)) = (unique, 0x10000437, 8) |  | (const, 0x1b1, 4), (unique, 0x100003a6, 8), (unique, 0x10000437, 8) | exact |
| 186 | 0x75a514 | (unique, 0x100000ce, 8) = ptrsub((const, 0x0, 8), (const, 0x92c180, 8)) | (unique, 0x100000ce, 8) | (const, 0x0, 8), (const, 0x92c180, 8) | inferred |
| 187 | 0x75a514 | (unique, 0x10000236, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 188 | 0x75a514 | (unique, 0x100002fe, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (unique, 0x10000236, 8), (const, 0x0, 8) | inferred |
| 189 | 0x75a514 | (unique, 0x10000376, 8) = ptrsub((unique, 0x100002fe, 8), (const, 0x0, 8)) | (unique, 0x10000376, 8) | (unique, 0x100002fe, 8), (const, 0x0, 8) | inferred |
| 190 | 0x75a514 | (unique, 0x100003a6, 8) = ptrsub((unique, 0x10000376, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (unique, 0x10000376, 8), (const, 0x0, 8) | inferred |
| 191 | 0x75a514 | (unique, 0x10000437, 8) = cast((unique, 0x100000ce, 8)) | (unique, 0x10000437, 8) | (unique, 0x100000ce, 8) | inferred |
| 192 | 0x75a518 | (ram, 0x32fe80, 8)((unique, 0x23700, 8)) |  | (ram, 0x32fe80, 8), (unique, 0x23700, 8) | inferred |
| 193 | 0x75a51c | (register, 0x4000, 8) = copy((register, 0x40b0, 8)) | (register, 0x4000, 8) | (register, 0x40b0, 8) | inferred |
| 194 | 0x75a51c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x4000, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8), (register, 0x4000, 8) | inferred |
| 195 | 0x75a530 | return (unique, 0x1000043f, 8) |  | (const, 0x0, 8), (unique, 0x1000043f, 8) | inferred |
| 196 | 0x75a530 | (unique, 0x1000043f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000043f, 8) | (register, 0x4000, 8) | inferred |
| 197 | 0x75a550 | (register, 0x4000, 8) = (ram, 0x75a170, 8)((register, 0x4000, 8), (register, 0x40a8, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x75a170, 8), (register, 0x4000, 8), (register, 0x40a8, 4), (... | inferred |
| 198 | 0x75a550 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x75a328\n0x75a35c"]
    BB1["Block 1\n0x75a360\n0x75a364"]
    BB2["Block 2\n0x75a368\n0x75a36c"]
    BB3["Block 3\n0x75a370\n0x75a380"]
    BB4["Block 4\n0x75a424\n0x75a444"]
    BB5["Block 5\n0x75a384\n0x75a398"]
    BB6["Block 6\n0x75a39c\n0x75a3a0"]
    BB7["Block 7\n0x75a448\n0x75a44c"]
    BB8["Block 8\n0x75a3a4\n0x75a3a8"]
    BB9["Block 9\n0x75a450\n0x75a454"]
    BB10["Block 10\n0x75a3ac\n0x75a3b0"]
    BB11["Block 11\n0x75a458\n0x75a458"]
    BB12["Block 12\n0x75a3b4\n0x75a3cc"]
    BB13["Block 13\n0x75a3cc\n0x75a3cc"]
    BB14["Block 14\n0x75a3cc\n0x75a3d8"]
    BB15["Block 15\n0x75a3d8\n0x75a3d8"]
    BB16["Block 16\n0x75a3d8\n0x75a414"]
    BB17["Block 17\n0x75a414\n0x75a414"]
    BB18["Block 18\n0x75a41c\n0x75a420"]
    BB19["Block 19\n0x75a45c\n0x75a470"]
    BB20["Block 20\n0x75a474\n0x75a478"]
    BB21["Block 21\n0x75a47c\n0x75a480"]
    BB22["Block 22\n0x75a484\n0x75a48c"]
    BB23["Block 23\n0x75a490\n0x75a4ac"]
    BB24["Block 24\n0x75a4b0\n0x75a4b4"]
    BB25["Block 25\n0x75a534\n0x75a550"]
    BB26["Block 26\n0x75a4b8\n0x75a518"]
    BB27["Block 27\n0x75a51c\n0x75a530"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB19
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB19
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB19
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB19
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75a328 | 0x75a35c | 0 | 2 |
| 1 | 0x75a360 | 0x75a364 | 1 | 2 |
| 2 | 0x75a368 | 0x75a36c | 1 | 2 |
| 3 | 0x75a370 | 0x75a380 | 1 | 2 |
| 4 | 0x75a424 | 0x75a444 | 2 | 1 |
| 5 | 0x75a384 | 0x75a398 | 2 | 2 |
| 6 | 0x75a39c | 0x75a3a0 | 1 | 2 |
| 7 | 0x75a448 | 0x75a44c | 1 | 1 |
| 8 | 0x75a3a4 | 0x75a3a8 | 1 | 2 |
| 9 | 0x75a450 | 0x75a454 | 1 | 1 |
| 10 | 0x75a3ac | 0x75a3b0 | 1 | 2 |
| 11 | 0x75a458 | 0x75a458 | 1 | 1 |
| 12 | 0x75a3b4 | 0x75a3cc | 1 | 2 |
| 13 | 0x75a3cc | 0x75a3cc | 1 | 1 |
| 14 | 0x75a3cc | 0x75a3d8 | 2 | 2 |
| 15 | 0x75a3d8 | 0x75a3d8 | 1 | 1 |
| 16 | 0x75a3d8 | 0x75a414 | 2 | 2 |
| 17 | 0x75a414 | 0x75a414 | 1 | 1 |
| 18 | 0x75a41c | 0x75a420 | 2 | 1 |
| 19 | 0x75a45c | 0x75a470 | 7 | 2 |
| 20 | 0x75a474 | 0x75a478 | 1 | 2 |
| 21 | 0x75a47c | 0x75a480 | 2 | 1 |
| 22 | 0x75a484 | 0x75a48c | 2 | 2 |
| 23 | 0x75a490 | 0x75a4ac | 1 | 2 |
| 24 | 0x75a4b0 | 0x75a4b4 | 1 | 2 |
| 25 | 0x75a534 | 0x75a550 | 1 | 0 |
| 26 | 0x75a4b8 | 0x75a518 | 1 | 1 |
| 27 | 0x75a51c | 0x75a530 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x75a328\n0x75a35f"]
    BB1["Block 1\n0x75a360\n0x75a367"]
    BB2["Block 2\n0x75a368\n0x75a36f"]
    BB3["Block 3\n0x75a370\n0x75a383"]
    BB4["Block 4\n0x75a384\n0x75a39b"]
    BB5["Block 5\n0x75a39c\n0x75a3a3"]
    BB6["Block 6\n0x75a3a4\n0x75a3ab"]
    BB7["Block 7\n0x75a3ac\n0x75a3b3"]
    BB8["Block 8\n0x75a3b4\n0x75a41b"]
    BB9["Block 9\n0x75a41c\n0x75a423"]
    BB10["Block 10\n0x75a424\n0x75a447"]
    BB11["Block 11\n0x75a448\n0x75a44f"]
    BB12["Block 12\n0x75a450\n0x75a457"]
    BB13["Block 13\n0x75a458\n0x75a45b"]
    BB14["Block 14\n0x75a45c\n0x75a473"]
    BB15["Block 15\n0x75a474\n0x75a47b"]
    BB16["Block 16\n0x75a47c\n0x75a483"]
    BB17["Block 17\n0x75a484\n0x75a48f"]
    BB18["Block 18\n0x75a490\n0x75a4af"]
    BB19["Block 19\n0x75a4b0\n0x75a4b7"]
    BB20["Block 20\n0x75a4b8\n0x75a51b"]
    BB21["Block 21\n0x75a51c\n0x75a533"]
    BB22["Block 22\n0x75a534\n0x75a553"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB14
    BB9 -->|"UNCONDITIONAL JUMP"| BB14
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75a328 | 0x75a35f | 14 |
| 1 | 0x75a360 | 0x75a367 | 2 |
| 2 | 0x75a368 | 0x75a36f | 2 |
| 3 | 0x75a370 | 0x75a383 | 5 |
| 4 | 0x75a384 | 0x75a39b | 6 |
| 5 | 0x75a39c | 0x75a3a3 | 2 |
| 6 | 0x75a3a4 | 0x75a3ab | 2 |
| 7 | 0x75a3ac | 0x75a3b3 | 2 |
| 8 | 0x75a3b4 | 0x75a41b | 26 |
| 9 | 0x75a41c | 0x75a423 | 2 |
| 10 | 0x75a424 | 0x75a447 | 9 |
| 11 | 0x75a448 | 0x75a44f | 2 |
| 12 | 0x75a450 | 0x75a457 | 2 |
| 13 | 0x75a458 | 0x75a45b | 1 |
| 14 | 0x75a45c | 0x75a473 | 6 |
| 15 | 0x75a474 | 0x75a47b | 2 |
| 16 | 0x75a47c | 0x75a483 | 2 |
| 17 | 0x75a484 | 0x75a48f | 3 |
| 18 | 0x75a490 | 0x75a4af | 8 |
| 19 | 0x75a4b0 | 0x75a4b7 | 2 |
| 20 | 0x75a4b8 | 0x75a51b | 25 |
| 21 | 0x75a51c | 0x75a533 | 6 |
| 22 | 0x75a534 | 0x75a553 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 16 | 17 |
| 0 | 18 |
| 19 | 20 |
| 19 | 21 |
| 19 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 22 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexPolicePursuit * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x75a554, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x320d90, 8) |
| global_write | addr: (unique, 0x100003e7, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x75a614, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31c2e0, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328580, 8) |
| global_write | addr: (unique, 0x100003a6, 8) |
| call_arg | callee: (ram, 0x32fe80, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000043f |
| call_arg | callee: (ram, 0x75a170, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    FindPlayerWanted_callee["FindPlayerWanted"]
    ControlSubTask -->|"call"| FindPlayerWanted_callee
    PersistPursuit_callee["PersistPursuit"]
    ControlSubTask -->|"call"| PersistPursuit_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    ControlSubTask -->|"call"| SetCurrentWeapon_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    SetWeapon_callee["SetWeapon"]
    ControlSubTask -->|"call"| SetWeapon_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    CEventVehicleToSteal_callee["CEventVehicleToSteal"]
    ControlSubTask -->|"call"| CEventVehicleToSteal_callee
    Add_callee["Add"]
    ControlSubTask -->|"call"| Add_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    ControlSubTask -->|"call"| CTaskSimpleRunAnim_callee
    _CEventVehicleToSteal_callee["~CEventVehicleToSteal"]
    ControlSubTask -->|"call"| _CEventVehicleToSteal_callee
    CreateSubTask_callee["CreateSubTask"]
    ControlSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x75a348` | No | Yes | FindPlayerWanted |
| `PersistPursuit` | `CTaskComplexPolicePursuit` | `0x75a554` | `0x75a358` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75a390` | Yes | No |  |
| `SetCurrentWeapon` | `CPed` | `0x320d90` | `0x75a430` | No | Yes | SetCurrentWeapon |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75a468` | Yes | No |  |
| `SetWeapon` | `CTaskComplexPolicePursuit` | `0x75a614` | `0x75a480` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75a4a8` | Yes | No |  |
| `CEventVehicleToSteal` | `CEventVehicleToSteal` | `0x31c2e0` | `0x75a4c0` | No | Yes | CEventVehicleToSteal |
| `Add` | `CEventGroup` | `0x3196e0` | `0x75a4d4` | No | Yes | Add |
| `operator_new` | `CTask` | `0x32c460` | `0x75a4dc` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x328580` | `0x75a500` | No | Yes | CTaskSimpleRunAnim |
| `~CEventVehicleToSteal` | `CEventVehicleToSteal` | `0x32fe80` | `0x75a518` | No | Yes | ~CEventVehicleToSteal |
| `CreateSubTask` | `CTaskComplexPolicePursuit` | `0x75a170` | `0x75a550` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883d80` | — | — | INDIRECTION | No | Yes |
| `0x8ff7c8` | — | — | DATA | No | Yes |
| `0x93aec0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexPolicePursuit`

```mermaid
classDiagram
    class CTaskComplexPolicePursuit {
        CTaskComplex super_CTaskComplex
        uint8:1 m_bRoadBlockCop
        uint8:1 m_bPlayerInCullZone
        uint8:1 m_bCouldJoinPursuit
        CPed * m_pCopPed
        CTaskComplexPolicePursuit()
        CTaskComplexPolicePursuit()
        virtual ~CTaskComplexPolicePursuit()
        ClearPursuit()
        virtual ~CTaskComplexPolicePursuit()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ae50`
