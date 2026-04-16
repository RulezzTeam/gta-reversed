# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexKillPedOnFoot::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e3148` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexKillPedOnFoot * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexKillPedOnFoot` |
| **Class** | `CTaskComplexKillPedOnFoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 219 |
| **Body Range** | `0x6e3148` .. `0x6e34b3` |

## Function Metadata

**Comment:**

TaskAttack.cpp:5185
DWARF DIE: eafbec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexKillPedOnFoot * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e3148
 * Qualified namespace: CTaskComplexKillPedOnFoot
 * Class / struct (namespace): CTaskComplexKillPedOnFoot
 * Signature: CTask * CreateNextSubTask(CTaskComplexKillPedOnFoot * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexLeaveCar @ 0x32f480 | CTaskComplexLeaveCar
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * CALLEE: NoPolice @ 0x328080 | CCullZones
 * CALLEE: GiveWeapon @ 0x324800 | CPed
 * CALLEE: SetCurrentWeapon @ 0x320d90 | CPed
 * CALLEE: SetMoveState @ 0x3313f0 | CPed
 * CALLEE: IsTypeMelee @ 0x3230d0 | CWeapon
 * CALLEE: CreateSubTask @ 0x6e34b4 | CTaskComplexKillPedOnFoot
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: ProcessPed @ 0x32ea10 | CTaskSimpleStandStill
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: ~CTaskSimpleStandStill @ 0x31d0b0 | CTaskSimpleStandStill
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: CMatrix * | CMatrix
 * TYPE: CWanted * | CWanted
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: _func_int * * | _func_int
 * TYPE: CPhysical * | CPhysical
 * TYPE: CTask * | CTask
 * TYPE: undefined1 * | undefined1
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTaskComplexKillPedOnFoot * | CTaskComplexKillPedOnFoot
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:5185
   DWARF DIE: eafbec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexKillPedOnFoot * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexKillPedOnFoot::CreateNextSubTask(CTaskComplexKillPedOnFoot *this,CPed *pPed)

{
  undefined1 *puVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  byte bVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  CTaskComplexLeaveCar *this_00;
  CWanted *pCVar8;
  CTask *pCVar9;
  CMatrix *pCVar10;
  CPhysical *pCVar11;
  _func_int **pp_Var12;
  CMatrix *pCVar13;
  undefined4 uVar14;
  CPed *pCVar15;
  CPed *pCVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  CTaskSimpleStandStill CStack_88;
  
                    /* Unresolved local var: CTask * p@[???] */
  if (this->m_pTargetPed == (CPed *)0x0) {
LAB_006e32c8:
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexKillPedOnFoot * this, int
                       iSubTaskType, CPed * pPed)
                       Begin: inline void AbortIK(CTaskComplexKillPedOnFoot * this, CPed * pPed) */
    puVar1 = &(pPed->m_nPedFlags).field_0x8;
    *(ulong *)puVar1 = *(ulong *)puVar1 & 0xffffffffffbfffff;
    return (CTask *)0x0;
  }
  iVar6 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (0x2ce < iVar6) {
    if ((1 < iVar6 - 0x3e9U) && (iVar6 != 0x3eb)) {
      if (iVar6 != 0x2cf) {
        return (CTask *)0x0;
      }
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexKillPedOnFoot * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
      this_00 = CTask::operator_new(0x50);
      CTaskComplexLeaveCar::CTaskComplexLeaveCar(this_00,pPed->m_pMyVehicle,0,0,true,true);
      return (CTask *)this_00;
    }
    goto LAB_006e32c8;
  }
  if (iVar6 < 0xcb) {
    if (iVar6 != 200) {
      if (iVar6 != 0xca) {
        return (CTask *)0x0;
      }
      if ((pPed->m_nPedType == 6) && (pPed->field_0x984 != '\0')) {
        pCVar8 = FindPlayerWanted(-1);
        if (pCVar8->m_nChanceOnRoadBlock == 0) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexKillPedOnFoot * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???]
                       Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: CTaskSimpleStandStill task@[???] */
          CTaskSimpleStandStill::CTaskSimpleStandStill(&CStack_88,0,false,false,8.0);
          CTaskSimpleStandStill::ProcessPed(&CStack_88,pPed);
          bVar4 = this->field_0x18;
          pCVar9 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimplePause(CTaskSimplePause * this, int iPauseTime)
                        */
          CTaskSimple::CTaskSimple((CTaskSimple *)pCVar9);
          pCVar9->_vptr_CTask = (_func_int **)&PTR__CTask_0092bf60;
          uVar14 = 2000;
          if (((bVar4 ^ 0xff) & 0x60) == 0) {
            uVar14 = 10000;
          }
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
          *(undefined2 *)&pCVar9[1].m_pParent = 0;
          pCVar9[1]._vptr_CTask = (_func_int **)0x0;
          *(undefined4 *)((long)&pCVar9[1].m_pParent + 4) = uVar14;
          CTaskSimpleStandStill::~CTaskSimpleStandStill(&CStack_88);
          return pCVar9;
        }
        iVar6 = 0x3ea;
        goto LAB_006e3418;
      }
      if (((~this->field_0x18 & 0x60) == 0) &&
         (pCVar8 = FindPlayerWanted(-1), ((byte)pCVar8->field_0x1e >> 2 & 1) == 0)) {
        pp_Var12 = (this->super_CTaskComplex).super_CTask._vptr_CTask;
        this->field_0x18 = this->field_0x18 & 0xbf;
                    /* WARNING: Could not recover jumptable at 0x006e32c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar7 = (*pp_Var12[0xb])(this,pPed);
        return (CTask *)(ulong)uVar7;
      }
    }
    goto LAB_006e32c8;
  }
  if (iVar6 == 0xcb) goto LAB_006e32c8;
  if (iVar6 == 0x2bf) {
                    /* Begin: lexical_block_5
                       Unresolved local var: CTaskComplexDragPedFromCar * pTaskDrag@[???] */
    if ((*(byte *)&(this->super_CTaskComplex).m_pSubTask[2]._vptr_CTask >> 2 & 1) != 0) {
      iVar6 = 0x3eb;
      goto LAB_006e3418;
    }
  }
  else {
    if (iVar6 != 0x2c0) {
      return (CTask *)0x0;
    }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CPlayerPed * pPlayerPed@[???]
                       Unresolved local var: float fDistanceToTarget@[???] */
    bVar5 = CPed::IsPlayer(this->m_pTargetPed);
    if (bVar5) {
      pCVar16 = this->m_pTargetPed;
      bVar4 = (pPed->m_nPedFlags).field_0x1;
    }
    else {
      pCVar16 = (CPed *)0x0;
      bVar4 = (pPed->m_nPedFlags).field_0x1;
    }
    if ((bVar4 & 1) != 0) {
      iVar6 = 0x2cf;
      goto LAB_006e3418;
    }
    pCVar15 = this->m_pTargetPed;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar13 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar10 = (pCVar15->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pCVar15->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar10 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar10->tx;
    }
    pCVar3 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar13 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar13->tx;
    }
    if (pCVar15 != (CPed *)0x0) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar17 = (pCVar2->m_translate).super_RwV3d.x;
      fVar18 = (pCVar2->m_translate).super_RwV3d.y;
      fVar21 = (pCVar3->m_translate).super_RwV3d.x;
      fVar19 = (pCVar3->m_translate).super_RwV3d.y;
      fVar20 = (pCVar2->m_translate).super_RwV3d.z;
      fVar22 = (pCVar3->m_translate).super_RwV3d.z;
      bVar5 = CCullZones::NoPolice();
      if (bVar5) {
        if (pCVar16 != (CPed *)0x0) {
LAB_006e33a0:
                    /* Begin: inline bool IsGangType(int32 PedTypeIndex) */
          if ((((pCVar16->m_pPlayerData->field_0x48 & 1) != 0) &&
              ((pPed->m_nPedType == 6 || (pPed->m_nPedType - 7U < 10)))) &&
             (pPed->CharCreatedBy != '\x02')) {
            CPed::GiveWeapon(pPed,WEAPONTYPE_PISTOL,1000,true);
            CPed::SetCurrentWeapon(pPed,WEAPONTYPE_PISTOL);
            CPed::SetMoveState(pPed,PEDMOVE_STILL);
          }
        }
      }
      else {
        pCVar11 = this->m_pTargetPed->m_pGroundPhysical;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float Sqrt(float f) */
        if ((((pCVar11 != (CPhysical *)0x0) && (pCVar16 != (CPed *)0x0)) &&
            (fVar18 = fVar18 - fVar19, fVar17 = fVar17 - fVar21, fVar20 = fVar20 - fVar22,
            SQRT(fVar18 * fVar18 + fVar17 * fVar17 + fVar20 * fVar20) < 5.0)) &&
           (pCVar11 != pPed->m_pGroundPhysical)) goto LAB_006e33a0;
      }
    }
  }
  bVar5 = CWeapon::IsTypeMelee
                    ((CWeapon *)&pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType);
  iVar6 = 0x3e9;
  if (!bVar5) {
    iVar6 = 0x3ea;
  }
LAB_006e3418:
  pCVar9 = CreateSubTask(this,iVar6,pPed);
  return pCVar9;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e316c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6e316c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6e3174` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x6e3174` | **CBRANCH** | `` | `(ram, 0x6e32c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6e3178` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6e3178` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6e3178` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000155, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6e317c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016d, 8)` | Load value from memory address |
| 8 | `0x6e317c` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6e3180` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x6e3180` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6e3184` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x6e3190` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x2ce, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 13 | `0x6e3190` | **CBRANCH** | `` | `(ram, 0x6e31d4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6e3198` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Signed integer less-than (<) |
| 15 | `0x6e3198` | **CBRANCH** | `` | `(ram, 0x6e3218, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6e319c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 17 | `0x6e31a0` | **CBRANCH** | `` | `(ram, 0x6e32c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6e31a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2bf, 4)` | Integer equality comparison (==) |
| 19 | `0x6e31a8` | **CBRANCH** | `` | `(ram, 0x6e3254, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6e31ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x6e31b0` | **CBRANCH** | `` | `(ram, 0x6e32dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6e31b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x6e31b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6e31b8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 25 | `0x6e31bc` | **CBRANCH** | `` | `(ram, 0x6e3300, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6e31c0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x6e31c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6e31c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x6e31c4` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6e31c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000185, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6e31cc` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2cf, 4)` | Direct copy/assignment of a value |
| 32 | `0x6e31d0` | **BRANCH** | `` | `(ram, 0x6e3418, 1)` | Unconditional jump to target address |
| 33 | `0x6e31d4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x3e9, 4)` | Integer subtraction |
| 34 | `0x6e31d8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 35 | `0x6e31dc` | **CBRANCH** | `` | `(ram, 0x6e32c8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6e31e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3eb, 4)` | Integer inequality comparison (!=) |
| 37 | `0x6e31e4` | **CBRANCH** | `` | `(ram, 0x6e32c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6e31e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2cf, 4)` | Integer inequality comparison (!=) |
| 39 | `0x6e31ec` | **CBRANCH** | `` | `(ram, 0x6e32dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6e31f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 41 | `0x6e31f8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x6e31f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6e3210` | **CALL** | `` | `(ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 44 | `0x6e3218` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xc8, 4)` | Integer inequality comparison (!=) |
| 45 | `0x6e321c` | **CBRANCH** | `` | `(ram, 0x6e32c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6e3220` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xca, 4)` | Integer inequality comparison (!=) |
| 47 | `0x6e3224` | **CBRANCH** | `` | `(ram, 0x6e32dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6e3228` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x6e3228` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6e322c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 51 | `0x6e3230` | **CBRANCH** | `` | `(ram, 0x6e3268, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x6e3234` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 53 | `0x6e3234` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x984, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6e3238` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 55 | `0x6e3238` | **CBRANCH** | `` | `(ram, 0x6e3268, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 56 | `0x6e3240` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 57 | `0x6e3244` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 58 | `0x6e3244` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6e3248` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 60 | `0x6e3248` | **CBRANCH** | `` | `(ram, 0x6e3440, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6e324c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x3ea, 4)` | Direct copy/assignment of a value |
| 62 | `0x6e3250` | **BRANCH** | `` | `(ram, 0x6e3418, 1)` | Unconditional jump to target address |
| 63 | `0x6e3254` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x6e3254` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6e3254` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001bd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6e3258` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000592, 8)` | Load value from memory address |
| 67 | `0x6e3258` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x6e3258` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6e3258` | **CAST** | `(unique, 0x10000592, 8)` | `(unique, 0x100001dd, 8)` | Type cast without changing bit representation |
| 70 | `0x6e325c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000011b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 71 | `0x6e325c` | **CBRANCH** | `` | `(ram, 0x6e33fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 72 | `0x6e325c` | **INT_RIGHT** | `(unique, 0x1000011a, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 73 | `0x6e325c` | **INT_AND** | `(unique, 0x1000011b, 1)` | `(unique, 0x1000011a, 1), (const, 0x1, 1)` | Bitwise AND |
| 74 | `0x6e3260` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x3eb, 4)` | Direct copy/assignment of a value |
| 75 | `0x6e3264` | **BRANCH** | `` | `(ram, 0x6e3418, 1)` | Unconditional jump to target address |
| 76 | `0x6e3268` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 77 | `0x6e3268` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6e326c` | **INT_NEGATE** | `(unique, 0x56300, 1)` | `(unique, 0x4a100, 1)` | Bitwise NOT (one's complement) |
| 79 | `0x6e3270` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x56300, 1), (const, 0x60, 1)` | Bitwise AND |
| 80 | `0x6e3274` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 81 | `0x6e3274` | **CBRANCH** | `` | `(ram, 0x6e32c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 82 | `0x6e327c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 83 | `0x6e3280` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 84 | `0x6e3280` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6e3284` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000011d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 86 | `0x6e3284` | **CBRANCH** | `` | `(ram, 0x6e32c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 87 | `0x6e3284` | **INT_RIGHT** | `(unique, 0x1000011c, 1)` | `(unique, 0x10000589, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 88 | `0x6e3284` | **INT_AND** | `(unique, 0x1000011d, 1)` | `(unique, 0x1000011c, 1), (const, 0x1, 1)` | Bitwise AND |
| 89 | `0x6e3284` | **CAST** | `(unique, 0x10000589, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 90 | `0x6e3288` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 91 | `0x6e3288` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6e328c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100004d5, 8)` | Load value from memory address |
| 93 | `0x6e328c` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6e328c` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(unique, 0x100001fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6e328c` | **PTRSUB** | `(unique, 0x100004d5, 8)` | `(unique, 0x100004b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6e3298` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xbf, 1)` | Bitwise AND |
| 97 | `0x6e329c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 98 | `0x6e329c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6e32a0` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x6e32a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x6e32c4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 102 | `0x6e32c4` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 103 | `0x6e32c4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 104 | `0x6e32c4` | **INT_ZEXT** | `(unique, 0x1000058a, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 105 | `0x6e32c4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000058a, 8)` | Type cast without changing bit representation |
| 106 | `0x6e32c8` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6e32c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000020d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6e32cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100005b2, 8)` | Load value from memory address |
| 109 | `0x6e32cc` | **CAST** | `(unique, 0x100005b2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 110 | `0x6e32d4` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffbfffff, 8)` | Bitwise AND |
| 111 | `0x6e32d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ba, 8), (register, 0x4048, 8)` | Store value to memory address |
| 112 | `0x6e32d8` | **CAST** | `(unique, 0x100005ba, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 113 | `0x6e32dc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 114 | `0x6e32dc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 115 | `0x6e32dc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 116 | `0x6e32dc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 117 | `0x6e32dc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 118 | `0x6e32dc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 119 | `0x6e32fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 120 | `0x6e32fc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000559, 8)` | Return from current function |
| 121 | `0x6e32fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 122 | `0x6e32fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 123 | `0x6e32fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 124 | `0x6e32fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 125 | `0x6e32fc` | **CAST** | `(unique, 0x10000559, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 126 | `0x6e3300` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 127 | `0x6e3304` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 128 | `0x6e3304` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6e3304` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000225, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6e3308` | **INT_NOTEQUAL** | `(unique, 0x10000142, 1)` | `(unique, 0x10000143, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 131 | `0x6e3308` | **CBRANCH** | `` | `(ram, 0x6e31cc, 1), (unique, 0x10000142, 1)` | Conditional branch based on boolean condition |
| 132 | `0x6e3308` | **INT_AND** | `(unique, 0x10000143, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 133 | `0x6e3308` | **MULTIEQUAL** | `(unique, 0x1000013a, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x6e3308` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x6e330c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x6e330c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6e3310` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x6e3310` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6e3310` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(unique, 0x10000245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6e3310` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0x10000255, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6e3310` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000265, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6e3314` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6e3314` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(unique, 0x1000027d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6e3314` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(unique, 0x1000028d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6e3314` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000029d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6e3318` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x6e3318` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6e3318` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(unique, 0x100002b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6e3318` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(unique, 0x100002c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6e3318` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6e331c` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6e331c` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(unique, 0x100002ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6e331c` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(unique, 0x100002fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6e331c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000030d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6e3320` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6e3324` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6e3328` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 158 | `0x6e332c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 159 | `0x6e332c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000549, 8), (unique, 0x10000551, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x6e332c` | **COPY** | `(unique, 0x10000549, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 161 | `0x6e332c` | **COPY** | `(unique, 0x10000551, 8)` | `(unique, 0x1000059a, 8)` | Direct copy/assignment of a value |
| 162 | `0x6e332c` | **CAST** | `(unique, 0x1000059a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 163 | `0x6e3330` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 164 | `0x6e3334` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 165 | `0x6e3334` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000539, 8), (unique, 0x10000541, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x6e3334` | **COPY** | `(unique, 0x10000539, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 167 | `0x6e3334` | **COPY** | `(unique, 0x10000541, 8)` | `(unique, 0x100005a2, 8)` | Direct copy/assignment of a value |
| 168 | `0x6e3334` | **CAST** | `(unique, 0x100005a2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 169 | `0x6e3338` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 170 | `0x6e3338` | **CBRANCH** | `` | `(ram, 0x6e33fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 171 | `0x6e333c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x100004dd, 8)` | Load value from memory address |
| 172 | `0x6e333c` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 173 | `0x6e333c` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6e333c` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6e333c` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(unique, 0x1000033d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6e333c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000034d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6e333c` | **PTRSUB** | `(unique, 0x100004bd, 8)` | `(unique, 0x10000335, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6e333c` | **PTRSUB** | `(unique, 0x100004dd, 8)` | `(unique, 0x100004bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6e3340` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x100004e5, 8)` | Load value from memory address |
| 180 | `0x6e3340` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 181 | `0x6e3340` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x6e3340` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6e3340` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(unique, 0x1000036d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6e3340` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000037d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6e3340` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(unique, 0x10000365, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6e3340` | **PTRSUB** | `(unique, 0x100004e5, 8)` | `(unique, 0x100004c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6e3344` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 188 | `0x6e3344` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6e3344` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(unique, 0x10000395, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6e3344` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6e3348` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 192 | `0x6e3348` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6e3348` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(unique, 0x100003bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x6e3348` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6e334c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328080, 8)` | Direct function call |
| 196 | `0x6e3350` | **CBRANCH** | `` | `(ram, 0x6e335c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 197 | `0x6e3354` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 198 | `0x6e3354` | **CBRANCH** | `` | `(ram, 0x6e33a0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 199 | `0x6e335c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 200 | `0x6e335c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x6e3360` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 202 | `0x6e3360` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x6e3364` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 204 | `0x6e3364` | **CBRANCH** | `` | `(ram, 0x6e33fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 205 | `0x6e3368` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 206 | `0x6e3368` | **CBRANCH** | `` | `(ram, 0x6e33fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 207 | `0x6e336c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 208 | `0x6e3370` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 209 | `0x6e3374` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 210 | `0x6e3378` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 211 | `0x6e337c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 212 | `0x6e337c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 213 | `0x6e3380` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 214 | `0x6e3380` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 215 | `0x6e3384` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 216 | `0x6e338c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point less-than |
| 217 | `0x6e3390` | **CBRANCH** | `` | `(ram, 0x6e33fc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 218 | `0x6e3394` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 219 | `0x6e3394` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x6e3398` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 221 | `0x6e339c` | **CBRANCH** | `` | `(ram, 0x6e33fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 222 | `0x6e33a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 223 | `0x6e33a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013a, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x6e33a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 225 | `0x6e33a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x6e33a8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000011f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 227 | `0x6e33a8` | **CBRANCH** | `` | `(ram, 0x6e33fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 228 | `0x6e33a8` | **INT_AND** | `(unique, 0x1000011f, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 229 | `0x6e33ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 230 | `0x6e33ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x6e33b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 232 | `0x6e33b4` | **CBRANCH** | `` | `(ram, 0x6e33c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 233 | `0x6e33b8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer subtraction |
| 234 | `0x6e33c0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 235 | `0x6e33c0` | **CBRANCH** | `` | `(ram, 0x6e33fc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 236 | `0x6e33c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 237 | `0x6e33c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x6e33c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 239 | `0x6e33cc` | **CBRANCH** | `` | `(ram, 0x6e33fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 240 | `0x6e33e0` | **CALL** | `` | `(ram, 0x324800, 8), (register, 0x4008, 8), (const, 0x16, 4), (const, ...` | Direct function call |
| 241 | `0x6e33ec` | **CALL** | `` | `(ram, 0x320d90, 8), (register, 0x4008, 8), (const, 0x16, 4)` | Direct function call |
| 242 | `0x6e33f8` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4)` | Direct function call |
| 243 | `0x6e33fc` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 244 | `0x6e33fc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 245 | `0x6e33fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x6e3404` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x6e3404` | **PTRADD** | `(unique, 0x10000445, 8)` | `(unique, 0x10000435, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x6e3404` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000445, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x6e3408` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x100005aa, 8)` | Direct function call |
| 250 | `0x6e3408` | **CAST** | `(unique, 0x100005aa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 251 | `0x6e3414` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000138, 1)` | Conditional branch based on boolean condition |
| 252 | `0x6e3414` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x3ea, 4)` | Direct copy/assignment of a value |
| 253 | `0x6e3414` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3e9, 4)` | Direct copy/assignment of a value |
| 254 | `0x6e3414` | **BOOL_NEGATE** | `(unique, 0x10000138, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 255 | `0x6e3418` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x6e343c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6e34b4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 257 | `0x6e343c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 258 | `0x6e3444` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x6e3454` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 260 | `0x6e3458` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x6e3460` | **CALL** | `` | `(ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 262 | `0x6e3464` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 263 | `0x6e3464` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x6e346c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 265 | `0x6e3474` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000561, 8)` | Direct function call |
| 266 | `0x6e3474` | **CAST** | `(unique, 0x10000561, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 267 | `0x6e3490` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x2c600, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 268 | `0x6e3490` | **INT_XOR** | `(unique, 0x2c400, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 269 | `0x6e3490` | **INT_AND** | `(unique, 0x2c600, 1)` | `(unique, 0x2c400, 1), (const, 0x60, 1)` | Bitwise AND |
| 270 | `0x6e3494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000046d, 8), (unique, 0x10000569, 8)` | Store value to memory address |
| 271 | `0x6e3494` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(const, 0x0, 8), (const, 0x92bf60, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x6e3494` | **PTRSUB** | `(unique, 0x1000046d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x6e3494` | **CAST** | `(unique, 0x10000569, 8)` | `(unique, 0x10000145, 8)` | Type cast without changing bit representation |
| 274 | `0x6e3498` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 275 | `0x6e3498` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4058, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x6e3498` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x2710, 4)` | Direct copy/assignment of a value |
| 277 | `0x6e3498` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x7d0, 4)` | Direct copy/assignment of a value |
| 278 | `0x6e349c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x6e34a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000571, 8), (const, 0x0, 2)` | Store value to memory address |
| 280 | `0x6e34a0` | **PTRADD** | `(unique, 0x100004fd, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x6e34a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x6e34a0` | **CAST** | `(unique, 0x10000571, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 283 | `0x6e34a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000531, 8), (const, 0x0, 8)` | Store value to memory address |
| 284 | `0x6e34a4` | **PTRADD** | `(unique, 0x10000485, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x6e34a4` | **PTRSUB** | `(unique, 0x10000531, 8)` | `(unique, 0x10000485, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x6e34a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000049d, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 287 | `0x6e34a8` | **PTRADD** | `(unique, 0x10000515, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x6e34a8` | **PTRSUB** | `(unique, 0x1000051d, 8)` | `(unique, 0x10000515, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x6e34a8` | **INT_ADD** | `(unique, 0x10000581, 8)` | `(unique, 0x10000579, 8), (const, 0x4, 8)` | Integer addition |
| 290 | `0x6e34a8` | **CAST** | `(unique, 0x10000579, 8)` | `(unique, 0x1000051d, 8)` | Type cast without changing bit representation |
| 291 | `0x6e34a8` | **CAST** | `(unique, 0x1000049d, 8)` | `(unique, 0x10000581, 8)` | Type cast without changing bit representation |
| 292 | `0x6e34ac` | **CALL** | `` | `(ram, 0x31d0b0, 8), (unique, 0x23700, 8)` | Direct function call |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NEGATE | Bitwise NOT (one's complement) |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_XOR | Bitwise exclusive OR |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 185 | 2894 | 2709 |
| fVar22 | (register, 0x51a0, 4) | ? | — | 282 | 420 | 138 |
| fVar21 | (register, 0x5180, 4) | ? | — | 264 | 410 | 146 |
| pCVar16 | (unique, 0x1000013a, 8) | ? | — | 294 | 2887 | 2593 |
| pCVar16 | (register, 0x40a8, 8) | ? | — | 465 | 2795 | 2330 |
| pCVar16 | (register, 0x40a8, 8) | ? | — | 121 | 2795 | 2674 |
| pCVar15 | (register, 0x4050, 8) | ? | — | 188 | 2853 | 2665 |
| uVar14 | (unique, 0x3b200, 4) | ? | — | 694 | 1009 | 315 |
| uVar14 | (register, 0x4050, 4) | ? | — | 1009 | 1546 | 537 |
| uVar14 | (register, 0x4058, 4) | ? | — | 1009 | 1570 | 561 |
| pCVar13 | (register, 0x4048, 8) | ? | — | 190 | 2860 | 2670 |
| fVar20 | (register, 0x5040, 4) | ? | — | 420 | 427 | 7 |
| fVar20 | (register, 0x5160, 4) | ? | — | 276 | 420 | 144 |
| fVar19 | (register, 0x5140, 4) | ? | — | 270 | 405 | 135 |
| fVar18 | (register, 0x5020, 4) | ? | — | 405 | 415 | 10 |
| fVar18 | (register, 0x5120, 4) | ? | — | 258 | 405 | 147 |
| fVar17 | (register, 0x5000, 4) | ? | — | 410 | 425 | 15 |
| fVar17 | (register, 0x5100, 4) | ? | — | 252 | 410 | 158 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 598 | 2814 | 2216 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 709 | 2821 | 2112 |
| this_00 | (register, 0x4000, 8) | ? | — | 825 | 2920 | 2095 |
| uVar7 | (register, 0x4000, 4) | ? | — | 785 | 1321 | 536 |
| iVar6 | (unique, 0x34700, 4) | ? | — | 328 | 2503 | 2175 |
| iVar6 | (register, 0x4000, 4) | ? | — | 48 | 816 | 768 |
| iVar6 | (register, 0x4008, 4) | ? | — | 185 | 2503 | 2318 |
| iVar6 | (register, 0x4008, 4) | ? | — | 2503 | 2506 | 3 |
| iVar6 | (register, 0x4008, 4) | ? | — | 2503 | 2505 | 2 |
| iVar6 | (register, 0x4008, 4) | ? | — | 2503 | 2504 | 1 |
| iVar6 | (register, 0x4040, 4) | ? | — | 1465 | 2503 | 1038 |
| pp_Var12 | (register, 0x4048, 8) | ? | — | 722 | 2918 | 2196 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 400 | 459 | 59 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 199 | 2861 | 2662 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 641 | 2950 | 2309 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 185 | 186 | 1 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 2827 | 2962 | 135 |
| bVar5 | (register, 0x4000, 1) | ? | — | 114 | 119 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 288 | 293 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 316 | 2790 | 2474 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 637 | 2792 | 2155 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 2517 | 2798 | 281 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 467 | 2798 | 2331 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 123 | 2798 | 2675 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1011 | 2879 | 1868 |
| pCVar3 | (unique, 0x10000539, 8) | ? | — | 1011 | 2945 | 1934 |
| pCVar3 | (unique, 0x10000541, 8) | ? | — | 1011 | 2946 | 1935 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1013 | 2874 | 1861 |
| pCVar2 | (unique, 0x10000549, 8) | ? | — | 1013 | 2947 | 1934 |
| pCVar2 | (unique, 0x10000551, 8) | ? | — | 1013 | 2948 | 1935 |
| this | (register, 0x4000, 8) | ? | — | 185 | 2900 | 2715 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexKillPedOnFoot * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar8 | CWanted * | (register, 0x4000, 8) |
| pCVar8 | CWanted * | (register, 0x4000, 8) |
| this_00 | CTaskComplexLeaveCar * | (register, 0x4000, 8) |
| pCVar9 | CTask * | (register, 0x4000, 8) |
| pCVar9 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexKillPedOnFoot * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar16 | (unique, 0x1000013a, 8) | 0x6e3308 | INT_NOTEQUAL@0x6e3368, INT_NOTEQUAL@0x6e3354, PTRSUB@0x6e33a0 |
| uVar14 | (unique, 0x3b200, 4) | 0x6e3498 | STORE@0x6e34a8 |
| iVar6 | (register, 0x4008, 4) | 0x6e3418 | CALL@0x6e343c |
| bVar4 | (unique, 0x4a100, 1) | 0x6e3308 | INT_AND@0x6e3308 |
| pCVar3 | (unique, 0x3b500, 8) | 0x6e3334 | PTRSUB@0x6e3340, PTRSUB@0x6e3340, PTRSUB@0x6e3348 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6e332c | PTRSUB@0x6e333c, PTRSUB@0x6e333c, PTRSUB@0x6e3344 |

### SSA Def-Use Graph

Nodes: 49 | Edges: 157

## Decompiler AST

Nodes: 639 | Edges: 638

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e3148 | — |
| block_1 | BlockNode | B1 | 0x6e3178 | — |
| block_2 | BlockNode | B2 | 0x6e31d4 | — |
| block_3 | BlockNode | B3 | 0x6e31e0 | — |
| block_4 | BlockNode | B4 | 0x6e31e8 | — |
| block_5 | BlockNode | B5 | 0x6e31f0 | — |
| block_6 | BlockNode | B6 | 0x6e32dc | — |
| block_7 | BlockNode | B7 | 0x6e3194 | — |
| block_8 | BlockNode | B8 | 0x6e3218 | — |
| block_9 | BlockNode | B9 | 0x6e3220 | — |
| block_10 | BlockNode | B10 | 0x6e32dc | — |
| block_11 | BlockNode | B11 | 0x6e3228 | — |
| block_12 | BlockNode | B12 | 0x6e3234 | — |
| block_13 | BlockNode | B13 | 0x6e323c | — |
| block_14 | BlockNode | B14 | 0x6e324c | — |
| block_15 | BlockNode | B15 | 0x6e3440 | — |
| block_16 | BlockNode | B16 | 0x6e3498 | — |
| block_17 | BlockNode | B17 | 0x6e32dc | — |
| block_18 | BlockNode | B18 | 0x6e3268 | — |
| block_19 | BlockNode | B19 | 0x6e3278 | — |
| block_20 | BlockNode | B20 | 0x6e3288 | — |
| block_21 | BlockNode | B21 | 0x6e319c | — |
| block_22 | BlockNode | B22 | 0x6e31a4 | — |
| block_23 | BlockNode | B23 | 0x6e3254 | — |
| block_24 | BlockNode | B24 | 0x6e3260 | — |
| block_25 | BlockNode | B25 | 0x6e31ac | — |
| block_26 | BlockNode | B26 | 0x6e32dc | — |
| block_27 | BlockNode | B27 | 0x6e31b4 | — |
| block_28 | BlockNode | B28 | 0x6e3300 | — |
| block_29 | BlockNode | B29 | 0x6e31c0 | — |
| block_30 | BlockNode | B30 | 0x6e3308 | — |
| block_31 | BlockNode | B31 | 0x6e31cc | — |
| block_32 | BlockNode | B32 | 0x6e330c | — |
| block_33 | BlockNode | B33 | 0x6e332c | — |
| block_34 | BlockNode | B34 | 0x6e332c | — |
| block_35 | BlockNode | B35 | 0x6e3334 | — |
| block_36 | BlockNode | B36 | 0x6e3334 | — |
| block_37 | BlockNode | B37 | 0x6e333c | — |
| block_38 | BlockNode | B38 | 0x6e335c | — |
| block_39 | BlockNode | B39 | 0x6e3368 | — |
| block_40 | BlockNode | B40 | 0x6e336c | — |
| block_41 | BlockNode | B41 | 0x6e3394 | — |
| block_42 | BlockNode | B42 | 0x6e3354 | — |
| block_43 | BlockNode | B43 | 0x6e33a0 | — |
| block_44 | BlockNode | B44 | 0x6e33ac | — |
| block_45 | BlockNode | B45 | 0x6e33b8 | — |
| block_46 | BlockNode | B46 | 0x6e33c4 | — |
| block_47 | BlockNode | B47 | 0x6e33d0 | — |
| block_48 | BlockNode | B48 | 0x6e33fc | — |
| block_49 | BlockNode | B49 | 0x6e3414 | — |
| block_50 | BlockNode | B50 | 0x6e3418 | — |
| block_51 | BlockNode | B51 | 0x6e32c8 | — |
| stmt_0 | StmtNode | load | 0x6e316c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e316c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e3174 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6e3174 | 3 |
| expr_7 | ExprNode | None (ram, 0x6e32c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6e3178 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e3178 | 5 |
| expr_11 | ExprNode | (unique, 0x10000155, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6e3178 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000155, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6e317c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000016d, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6e317c | 8 |
| expr_17 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6e3180 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6e3180 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6e3184 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6e3190 | 12 |
| expr_25 | ExprNode | (unique, 0x2800, 1) (const, 0x2ce, 4), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x6e3190 | 13 |
| expr_27 | ExprNode | None (ram, 0x6e31d4, 1), (unique, 0x2800, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6e3198 | 14 |
| expr_29 | ExprNode | (unique, 0x2b00, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x6e3198 | 15 |
| expr_31 | ExprNode | None (ram, 0x6e3218, 1), (unique, 0x2b00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6e319c | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x6e31a0 | 17 |
| expr_35 | ExprNode | None (ram, 0x6e32c8, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6e31a4 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2bf, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x6e31a8 | 19 |
| expr_39 | ExprNode | None (ram, 0x6e3254, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e31ac | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x6e31b0 | 21 |
| expr_43 | ExprNode | None (ram, 0x6e32dc, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | load | 0x6e31b4 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6e31b4 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | call | 0x6e31b8 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x6e31bc | 25 |
| expr_51 | ExprNode | None (ram, 0x6e3300, 1), (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | load | 0x6e31c0 | 26 |
| expr_53 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6e31c0 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | load | 0x6e31c4 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6e31c4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000185, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6e31c4 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000185, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6e31cc | 31 |
| expr_63 | ExprNode | (register, 0x4008, 4) (const, 0x2cf, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x6e31d0 | 32 |
| expr_65 | ExprNode | None (ram, 0x6e3418, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6e31d4 | 33 |
| expr_67 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x3e9, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6e31d8 | 34 |
| expr_69 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x6e31dc | 35 |
| expr_71 | ExprNode | None (ram, 0x6e32c8, 1), (register, 0x105, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6e31e0 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3eb, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x6e31e4 | 37 |
| expr_75 | ExprNode | None (ram, 0x6e32c8, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6e31e8 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2cf, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x6e31ec | 39 |
| expr_79 | ExprNode | None (ram, 0x6e32dc, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | call | 0x6e31f4 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_82 | StmtNode | load | 0x6e31f8 | 41 |
| expr_83 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6e31f8 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_86 | StmtNode | call | 0x6e3210 | 43 |
| expr_87 | ExprNode | None (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_88 | StmtNode | assignment | 0x6e3218 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xc8, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x6e321c | 45 |
| expr_91 | ExprNode | None (ram, 0x6e32c8, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6e3220 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xca, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x6e3224 | 47 |
| expr_95 | ExprNode | None (ram, 0x6e32dc, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | load | 0x6e3228 | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6e3228 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6e322c | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x6e3230 | 51 |
| expr_103 | ExprNode | None (ram, 0x6e3268, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | load | 0x6e3234 | 52 |
| expr_105 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6e3234 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x984, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6e3238 | 54 |
| expr_109 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x6e3238 | 55 |
| expr_111 | ExprNode | None (ram, 0x6e3268, 1), (unique, 0x31500, 1) | — | — |
| stmt_112 | StmtNode | call | 0x6e3240 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_114 | StmtNode | load | 0x6e3244 | 57 |
| expr_115 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6e3244 | 58 |
| expr_117 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6e3248 | 59 |
| expr_119 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_120 | StmtNode | branch | 0x6e3248 | 60 |
| expr_121 | ExprNode | None (ram, 0x6e3440, 1), (unique, 0x31500, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6e324c | 61 |
| expr_123 | ExprNode | (register, 0x4008, 4) (const, 0x3ea, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x6e3250 | 62 |
| expr_125 | ExprNode | None (ram, 0x6e3418, 1) | — | — |
| stmt_126 | StmtNode | load | 0x6e3254 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6e3254 | 64 |
| expr_129 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6e3254 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001bd, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | load | 0x6e3258 | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000592, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6e3258 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6e3258 | 68 |
| expr_137 | ExprNode | (unique, 0x100001dd, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6e3258 | 69 |
| expr_139 | ExprNode | (unique, 0x10000592, 8) (unique, 0x100001dd, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6e325c | 70 |
| expr_141 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000011b, 1), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x6e325c | 71 |
| expr_143 | ExprNode | None (ram, 0x6e33fc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x6e325c | 72 |
| expr_145 | ExprNode | (unique, 0x1000011a, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6e325c | 73 |
| expr_147 | ExprNode | (unique, 0x1000011b, 1) (unique, 0x1000011a, 1), (const, 0x1, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x6e3260 | 74 |
| expr_149 | ExprNode | (register, 0x4008, 4) (const, 0x3eb, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x6e3264 | 75 |
| expr_151 | ExprNode | None (ram, 0x6e3418, 1) | — | — |
| stmt_152 | StmtNode | load | 0x6e3268 | 76 |
| expr_153 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6e3268 | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6e326c | 78 |
| expr_157 | ExprNode | (unique, 0x56300, 1) (unique, 0x4a100, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x6e3270 | 79 |
| expr_159 | ExprNode | (unique, 0x24300, 1) (unique, 0x56300, 1), (const, 0x60, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x6e3274 | 80 |
| expr_161 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 1), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x6e3274 | 81 |
| expr_163 | ExprNode | None (ram, 0x6e32c8, 1), (unique, 0x31300, 1) | — | — |
| stmt_164 | StmtNode | call | 0x6e327c | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_166 | StmtNode | load | 0x6e3280 | 83 |
| expr_167 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6e3280 | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6e3284 | 85 |
| expr_171 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000011d, 1), (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | branch | 0x6e3284 | 86 |
| expr_173 | ExprNode | None (ram, 0x6e32c8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x6e3284 | 87 |
| expr_175 | ExprNode | (unique, 0x1000011c, 1) (unique, 0x10000589, 1), (const, 0x2, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6e3284 | 88 |
| expr_177 | ExprNode | (unique, 0x1000011d, 1) (unique, 0x1000011c, 1), (const, 0x1, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x6e3284 | 89 |
| expr_179 | ExprNode | (unique, 0x10000589, 1) (unique, 0x4a100, 1) | — | — |
| stmt_180 | StmtNode | load | 0x6e3288 | 90 |
| expr_181 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6e3288 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_184 | StmtNode | load | 0x6e328c | 92 |
| expr_185 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100004d5, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6e328c | 93 |
| expr_187 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6e328c | 94 |
| expr_189 | ExprNode | (unique, 0x100004b5, 8) (unique, 0x100001fd, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6e328c | 95 |
| expr_191 | ExprNode | (unique, 0x100004d5, 8) (unique, 0x100004b5, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6e3298 | 96 |
| expr_193 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xbf, 1) | — | — |
| stmt_194 | StmtNode | store | 0x6e329c | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x6e329c | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_198 | StmtNode | load | 0x6e32a0 | 99 |
| expr_199 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6e32a0 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | call | 0x6e32c4 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_204 | StmtNode | return | 0x6e32c4 | 102 |
| expr_205 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6e32c4 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6e32c4 | 104 |
| expr_209 | ExprNode | (unique, 0x1000058a, 8) (register, 0x4000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6e32c4 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (unique, 0x1000058a, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6e32c8 | 106 |
| expr_213 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6e32c8 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000020d, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | load | 0x6e32cc | 108 |
| expr_217 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100005b2, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6e32cc | 109 |
| expr_219 | ExprNode | (unique, 0x100005b2, 8) (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6e32d4 | 110 |
| expr_221 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffbfffff, 8) | — | — |
| stmt_222 | StmtNode | store | 0x6e32d8 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005ba, 8), (register, 0x4048, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6e32d8 | 112 |
| expr_225 | ExprNode | (unique, 0x100005ba, 8) (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6e32dc | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6e32dc | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6e32dc | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6e32dc | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6e32dc | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6e32dc | 118 |
| expr_237 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | return | 0x6e32fc | 119 |
| expr_239 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_240 | StmtNode | return | 0x6e32fc | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8), (unique, 0x10000559, 8) | — | — |
| stmt_242 | StmtNode | return | 0x6e32fc | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_244 | StmtNode | return | 0x6e32fc | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_246 | StmtNode | return | 0x6e32fc | 123 |
| expr_247 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_248 | StmtNode | return | 0x6e32fc | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6e32fc | 125 |
| expr_251 | ExprNode | (unique, 0x10000559, 8) (register, 0x4000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6e3300 | 126 |
| expr_253 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | load | 0x6e3304 | 127 |
| expr_255 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6e3304 | 128 |
| expr_257 | ExprNode | (unique, 0x10000225, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6e3304 | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000225, 8), (const, 0x1, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6e3308 | 130 |
| expr_261 | ExprNode | (unique, 0x10000142, 1) (unique, 0x10000143, 1), (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | branch | 0x6e3308 | 131 |
| expr_263 | ExprNode | None (ram, 0x6e31cc, 1), (unique, 0x10000142, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x6e3308 | 132 |
| expr_265 | ExprNode | (unique, 0x10000143, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x6e3308 | 133 |
| expr_267 | ExprNode | (unique, 0x1000013a, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6e3308 | 134 |
| expr_269 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_270 | StmtNode | load | 0x6e330c | 135 |
| expr_271 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6e330c | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_274 | StmtNode | load | 0x6e3310 | 137 |
| expr_275 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6e3310 | 138 |
| expr_277 | ExprNode | (unique, 0x10000245, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6e3310 | 139 |
| expr_279 | ExprNode | (unique, 0x10000255, 8) (unique, 0x10000245, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6e3310 | 140 |
| expr_281 | ExprNode | (unique, 0x10000265, 8) (unique, 0x10000255, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6e3310 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000265, 8), (const, 0x18, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6e3314 | 142 |
| expr_285 | ExprNode | (unique, 0x1000027d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6e3314 | 143 |
| expr_287 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x1000027d, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6e3314 | 144 |
| expr_289 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x1000028d, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6e3314 | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000029d, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | load | 0x6e3318 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6e3318 | 147 |
| expr_295 | ExprNode | (unique, 0x100002b5, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6e3318 | 148 |
| expr_297 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x100002b5, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6e3318 | 149 |
| expr_299 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x100002c5, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6e3318 | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d5, 8), (const, 0x18, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6e331c | 151 |
| expr_303 | ExprNode | (unique, 0x100002ed, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6e331c | 152 |
| expr_305 | ExprNode | (unique, 0x100002fd, 8) (unique, 0x100002ed, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6e331c | 153 |
| expr_307 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x100002fd, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6e331c | 154 |
| expr_309 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000030d, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6e3320 | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6e3324 | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6e3328 | 157 |
| expr_315 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x6e332c | 158 |
| expr_317 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x6e332c | 159 |
| expr_319 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000549, 8), (unique, 0x10000551, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6e332c | 160 |
| expr_321 | ExprNode | (unique, 0x10000549, 8) (unique, 0x23700, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6e332c | 161 |
| expr_323 | ExprNode | (unique, 0x10000551, 8) (unique, 0x1000059a, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6e332c | 162 |
| expr_325 | ExprNode | (unique, 0x1000059a, 8) (unique, 0x23700, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6e3330 | 163 |
| expr_327 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x6e3334 | 164 |
| expr_329 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x6e3334 | 165 |
| expr_331 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000539, 8), (unique, 0x10000541, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6e3334 | 166 |
| expr_333 | ExprNode | (unique, 0x10000539, 8) (unique, 0x23700, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6e3334 | 167 |
| expr_335 | ExprNode | (unique, 0x10000541, 8) (unique, 0x100005a2, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6e3334 | 168 |
| expr_337 | ExprNode | (unique, 0x100005a2, 8) (unique, 0x23700, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6e3338 | 169 |
| expr_339 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x6e3338 | 170 |
| expr_341 | ExprNode | None (ram, 0x6e33fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_342 | StmtNode | load | 0x6e333c | 171 |
| expr_343 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x100004dd, 8) | — | — |
| stmt_344 | StmtNode | load | 0x6e333c | 172 |
| expr_345 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6e333c | 173 |
| expr_347 | ExprNode | (unique, 0x10000335, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6e333c | 174 |
| expr_349 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6e333c | 175 |
| expr_351 | ExprNode | (unique, 0x1000034d, 8) (unique, 0x1000033d, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6e333c | 176 |
| expr_353 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000034d, 8), (const, 0x4, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6e333c | 177 |
| expr_355 | ExprNode | (unique, 0x100004bd, 8) (unique, 0x10000335, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6e333c | 178 |
| expr_357 | ExprNode | (unique, 0x100004dd, 8) (unique, 0x100004bd, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | load | 0x6e3340 | 179 |
| expr_359 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0x100004e5, 8) | — | — |
| stmt_360 | StmtNode | load | 0x6e3340 | 180 |
| expr_361 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6e3340 | 181 |
| expr_363 | ExprNode | (unique, 0x10000365, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6e3340 | 182 |
| expr_365 | ExprNode | (unique, 0x1000036d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6e3340 | 183 |
| expr_367 | ExprNode | (unique, 0x1000037d, 8) (unique, 0x1000036d, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6e3340 | 184 |
| expr_369 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000037d, 8), (const, 0x4, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6e3340 | 185 |
| expr_371 | ExprNode | (unique, 0x100004c5, 8) (unique, 0x10000365, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6e3340 | 186 |
| expr_373 | ExprNode | (unique, 0x100004e5, 8) (unique, 0x100004c5, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | load | 0x6e3344 | 187 |
| expr_375 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6e3344 | 188 |
| expr_377 | ExprNode | (unique, 0x10000395, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6e3344 | 189 |
| expr_379 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x10000395, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6e3344 | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003a5, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | load | 0x6e3348 | 191 |
| expr_383 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6e3348 | 192 |
| expr_385 | ExprNode | (unique, 0x100003bd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6e3348 | 193 |
| expr_387 | ExprNode | (unique, 0x100003cd, 8) (unique, 0x100003bd, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6e3348 | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003cd, 8), (const, 0x8, 8) | — | — |
| stmt_390 | StmtNode | call | 0x6e334c | 195 |
| expr_391 | ExprNode | (register, 0x4000, 1) (ram, 0x328080, 8) | — | — |
| stmt_392 | StmtNode | branch | 0x6e3350 | 196 |
| expr_393 | ExprNode | None (ram, 0x6e335c, 1), (register, 0x4000, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x6e3354 | 197 |
| expr_395 | ExprNode | (unique, 0x31400, 1) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | branch | 0x6e3354 | 198 |
| expr_397 | ExprNode | None (ram, 0x6e33a0, 1), (unique, 0x31400, 1) | — | — |
| stmt_398 | StmtNode | load | 0x6e335c | 199 |
| expr_399 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6e335c | 200 |
| expr_401 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_402 | StmtNode | load | 0x6e3360 | 201 |
| expr_403 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6e3360 | 202 |
| expr_405 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x6d8, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6e3364 | 203 |
| expr_407 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | branch | 0x6e3364 | 204 |
| expr_409 | ExprNode | None (ram, 0x6e33fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x6e3368 | 205 |
| expr_411 | ExprNode | (unique, 0x31600, 1) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | branch | 0x6e3368 | 206 |
| expr_413 | ExprNode | None (ram, 0x6e33fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x6e336c | 207 |
| expr_415 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (register, 0x5140, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6e3370 | 208 |
| expr_417 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5180, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6e3374 | 209 |
| expr_419 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6e3378 | 210 |
| expr_421 | ExprNode | (register, 0x5040, 4) (register, 0x5160, 4), (register, 0x51a0, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6e337c | 211 |
| expr_423 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6e337c | 212 |
| expr_425 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6e3380 | 213 |
| expr_427 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6e3380 | 214 |
| expr_429 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6e3384 | 215 |
| expr_431 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6e338c | 216 |
| expr_433 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x40a00000, 4) | — | — |
| stmt_434 | StmtNode | branch | 0x6e3390 | 217 |
| expr_435 | ExprNode | None (ram, 0x6e33fc, 1), (register, 0x100, 1) | — | — |
| stmt_436 | StmtNode | load | 0x6e3394 | 218 |
| expr_437 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6e3394 | 219 |
| expr_439 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x6d8, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x6e3398 | 220 |
| expr_441 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_442 | StmtNode | branch | 0x6e339c | 221 |
| expr_443 | ExprNode | None (ram, 0x6e33fc, 1), (register, 0x108, 1) | — | — |
| stmt_444 | StmtNode | load | 0x6e33a0 | 222 |
| expr_445 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x6e33a0 | 223 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e316c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6e316c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x6e3174 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6e3174 | if ((unique, 0x31600, 1)) goto (ram, 0x6e32c8, 1) |  | (ram, 0x6e32c8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6e3178 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6e3178 | (unique, 0x10000155, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6e3178 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000155, 8), (const, 0x10, 8) | inferred |
| 7 | 0x6e317c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000016d, 8) | exact |
| 8 | 0x6e317c | (unique, 0x1000016d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6e3180 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x6e3180 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6e3184 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 12 | 0x6e3190 | (unique, 0x2800, 1) = int_sless((const, 0x2ce, 4), (register, 0x4000, 4)) | (unique, 0x2800, 1) | (const, 0x2ce, 4), (register, 0x4000, 4) | inferred |
| 13 | 0x6e3190 | if ((unique, 0x2800, 1)) goto (ram, 0x6e31d4, 1) |  | (ram, 0x6e31d4, 1), (unique, 0x2800, 1) | inferred |
| 14 | 0x6e3198 | (unique, 0x2b00, 1) = int_sless((register, 0x4000, 4), (const, 0xcb, 4)) | (unique, 0x2b00, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 15 | 0x6e3198 | if ((unique, 0x2b00, 1)) goto (ram, 0x6e3218, 1) |  | (ram, 0x6e3218, 1), (unique, 0x2b00, 1) | inferred |
| 16 | 0x6e319c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 17 | 0x6e31a0 | if ((register, 0x108, 1)) goto (ram, 0x6e32c8, 1) |  | (ram, 0x6e32c8, 1), (register, 0x108, 1) | inferred |
| 18 | 0x6e31a4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2bf, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2bf, 4) | inferred |
| 19 | 0x6e31a8 | if ((register, 0x108, 1)) goto (ram, 0x6e3254, 1) |  | (ram, 0x6e3254, 1), (register, 0x108, 1) | inferred |
| 20 | 0x6e31ac | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c0, 4) | inferred |
| 21 | 0x6e31b0 | if ((register, 0x108, 1)) goto (ram, 0x6e32dc, 1) |  | (ram, 0x6e32dc, 1), (register, 0x108, 1) | inferred |
| 22 | 0x6e31b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x6e31b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 24 | 0x6e31b8 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x6e31bc | if ((register, 0x4000, 1)) goto (ram, 0x6e3300, 1) |  | (ram, 0x6e3300, 1), (register, 0x4000, 1) | inferred |
| 26 | 0x6e31c0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x6e31c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 28 | 0x6e31c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x6e31c4 | (unique, 0x10000185, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000185, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 30 | 0x6e31c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000185, 8), (const, 0x1, 8) | inferred |
| 31 | 0x6e31cc | (register, 0x4008, 4) = copy((const, 0x2cf, 4)) | (register, 0x4008, 4) | (const, 0x2cf, 4) | inferred |
| 32 | 0x6e31d0 | branch((ram, 0x6e3418, 1)) |  | (ram, 0x6e3418, 1) | inferred |
| 33 | 0x6e31d4 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x3e9, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x3e9, 4) | exact |
| 34 | 0x6e31d8 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 35 | 0x6e31dc | if ((register, 0x105, 1)) goto (ram, 0x6e32c8, 1) |  | (ram, 0x6e32c8, 1), (register, 0x105, 1) | inferred |
| 36 | 0x6e31e0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3eb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3eb, 4) | inferred |
| 37 | 0x6e31e4 | if ((register, 0x108, 1)) goto (ram, 0x6e32c8, 1) |  | (ram, 0x6e32c8, 1), (register, 0x108, 1) | inferred |
| 38 | 0x6e31e8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2cf, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2cf, 4) | inferred |
| 39 | 0x6e31ec | if ((register, 0x108, 1)) goto (ram, 0x6e32dc, 1) |  | (ram, 0x6e32dc, 1), (register, 0x108, 1) | inferred |
| 40 | 0x6e31f4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 41 | 0x6e31f8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x6e31f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 43 | 0x6e3210 | (ram, 0x32f480, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 1), (const, 0x1, 1)) |  | (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 44 | 0x6e3218 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xc8, 4) | inferred |
| 45 | 0x6e321c | if ((register, 0x108, 1)) goto (ram, 0x6e32c8, 1) |  | (ram, 0x6e32c8, 1), (register, 0x108, 1) | inferred |
| 46 | 0x6e3220 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xca, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xca, 4) | inferred |
| 47 | 0x6e3224 | if ((register, 0x108, 1)) goto (ram, 0x6e32dc, 1) |  | (ram, 0x6e32dc, 1), (register, 0x108, 1) | inferred |
| 48 | 0x6e3228 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x6e3228 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 50 | 0x6e322c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 51 | 0x6e3230 | if ((register, 0x108, 1)) goto (ram, 0x6e3268, 1) |  | (ram, 0x6e3268, 1), (register, 0x108, 1) | inferred |
| 52 | 0x6e3234 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 53 | 0x6e3234 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x984, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x984, 8) | inferred |
| 54 | 0x6e3238 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 55 | 0x6e3238 | if ((unique, 0x31500, 1)) goto (ram, 0x6e3268, 1) |  | (ram, 0x6e3268, 1), (unique, 0x31500, 1) | inferred |
| 56 | 0x6e3240 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 57 | 0x6e3244 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 58 | 0x6e3244 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 59 | 0x6e3248 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 60 | 0x6e3248 | if ((unique, 0x31500, 1)) goto (ram, 0x6e3440, 1) |  | (ram, 0x6e3440, 1), (unique, 0x31500, 1) | inferred |
| 61 | 0x6e324c | (register, 0x4008, 4) = copy((const, 0x3ea, 4)) | (register, 0x4008, 4) | (const, 0x3ea, 4) | inferred |
| 62 | 0x6e3250 | branch((ram, 0x6e3418, 1)) |  | (ram, 0x6e3418, 1) | inferred |
| 63 | 0x6e3254 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x6e3254 | (unique, 0x100001bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6e3254 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001bd, 8), (const, 0x10, 8) | inferred |
| 66 | 0x6e3258 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000592, 8) | exact |
| 67 | 0x6e3258 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 68 | 0x6e3258 | (unique, 0x100001dd, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6e3258 | (unique, 0x10000592, 8) = cast((unique, 0x100001dd, 8)) | (unique, 0x10000592, 8) | (unique, 0x100001dd, 8) | inferred |
| 70 | 0x6e325c | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000011b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000011b, 1), (const, 0x0, 1) | inferred |
| 71 | 0x6e325c | if ((unique, 0x30c00, 1)) goto (ram, 0x6e33fc, 1) |  | (ram, 0x6e33fc, 1), (unique, 0x30c00, 1) | inferred |
| 72 | 0x6e325c | (unique, 0x1000011a, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000011a, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 73 | 0x6e325c | (unique, 0x1000011b, 1) = int_and((unique, 0x1000011a, 1), (const, 0x1, 1)) | (unique, 0x1000011b, 1) | (unique, 0x1000011a, 1), (const, 0x1, 1) | inferred |
| 74 | 0x6e3260 | (register, 0x4008, 4) = copy((const, 0x3eb, 4)) | (register, 0x4008, 4) | (const, 0x3eb, 4) | inferred |
| 75 | 0x6e3264 | branch((ram, 0x6e3418, 1)) |  | (ram, 0x6e3418, 1) | inferred |
| 76 | 0x6e3268 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 77 | 0x6e3268 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 78 | 0x6e326c | (unique, 0x56300, 1) = int_negate((unique, 0x4a100, 1)) | (unique, 0x56300, 1) | (unique, 0x4a100, 1) | inferred |
| 79 | 0x6e3270 | (unique, 0x24300, 1) = int_and((unique, 0x56300, 1), (const, 0x60, 1)) | (unique, 0x24300, 1) | (unique, 0x56300, 1), (const, 0x60, 1) | inferred |
| 80 | 0x6e3274 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x24300, 1), (const, 0x0, 1) | inferred |
| 81 | 0x6e3274 | if ((unique, 0x31300, 1)) goto (ram, 0x6e32c8, 1) |  | (ram, 0x6e32c8, 1), (unique, 0x31300, 1) | inferred |
| 82 | 0x6e327c | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 83 | 0x6e3280 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 84 | 0x6e3280 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 85 | 0x6e3284 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000011d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000011d, 1), (const, 0x0, 1) | inferred |
| 86 | 0x6e3284 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e32c8, 1) |  | (ram, 0x6e32c8, 1), (unique, 0x30c00, 1) | inferred |
| 87 | 0x6e3284 | (unique, 0x1000011c, 1) = int_right((unique, 0x10000589, 1), (const, 0x2, 4)) | (unique, 0x1000011c, 1) | (unique, 0x10000589, 1), (const, 0x2, 4) | inferred |
| 88 | 0x6e3284 | (unique, 0x1000011d, 1) = int_and((unique, 0x1000011c, 1), (const, 0x1, 1)) | (unique, 0x1000011d, 1) | (unique, 0x1000011c, 1), (const, 0x1, 1) | inferred |
| 89 | 0x6e3284 | (unique, 0x10000589, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000589, 1) | (unique, 0x4a100, 1) | inferred |
| 90 | 0x6e3288 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 91 | 0x6e3288 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 92 | 0x6e328c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100004d5, 8) | exact |
| 93 | 0x6e328c | (unique, 0x100001fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x6e328c | (unique, 0x100004b5, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x0, 8)) | (unique, 0x100004b5, 8) | (unique, 0x100001fd, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6e328c | (unique, 0x100004d5, 8) = ptrsub((unique, 0x100004b5, 8), (const, 0x0, 8)) | (unique, 0x100004d5, 8) | (unique, 0x100004b5, 8), (const, 0x0, 8) | inferred |
| 96 | 0x6e3298 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xbf, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xbf, 1) | inferred |
| 97 | 0x6e329c | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 98 | 0x6e329c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 99 | 0x6e32a0 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x6e32a0 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 101 | 0x6e32c4 | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 102 | 0x6e32c4 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 103 | 0x6e32c4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 104 | 0x6e32c4 | (unique, 0x1000058a, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000058a, 8) | (register, 0x4000, 4) | inferred |
| 105 | 0x6e32c4 | (register, 0x4000, 8) = cast((unique, 0x1000058a, 8)) | (register, 0x4000, 8) | (unique, 0x1000058a, 8) | inferred |
| 106 | 0x6e32c8 | (unique, 0x1000020d, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000020d, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 107 | 0x6e32c8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000020d, 8), (const, 0x8, 8) | inferred |
| 108 | 0x6e32cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100005b2, 8) | exact |
| 109 | 0x6e32cc | (unique, 0x100005b2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005b2, 8) | (unique, 0x23700, 8) | inferred |
| 110 | 0x6e32d4 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xffffffffffbfffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffbfffff, 8) | inferred |
| 111 | 0x6e32d8 | *((unique, 0x100005ba, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100005ba, 8), (register, 0x4048, 8) | exact |
| 112 | 0x6e32d8 | (unique, 0x100005ba, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005ba, 8) | (unique, 0x23700, 8) | inferred |
| 113 | 0x6e32dc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 114 | 0x6e32dc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 115 | 0x6e32dc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 116 | 0x6e32dc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 117 | 0x6e32dc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 118 | 0x6e32dc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 119 | 0x6e32fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 120 | 0x6e32fc | return (unique, 0x10000559, 8) |  | (const, 0x0, 8), (unique, 0x10000559, 8) | inferred |
| 121 | 0x6e32fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 122 | 0x6e32fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 123 | 0x6e32fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 124 | 0x6e32fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 125 | 0x6e32fc | (unique, 0x10000559, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000559, 8) | (register, 0x4000, 8) | inferred |
| 126 | 0x6e3300 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 127 | 0x6e3304 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 128 | 0x6e3304 | (unique, 0x10000225, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000225, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 129 | 0x6e3304 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000225, 8), (const, 0x1, 8) | inferred |
| 130 | 0x6e3308 | (unique, 0x10000142, 1) = int_notequal((unique, 0x10000143, 1), (const, 0x0, 1)) | (unique, 0x10000142, 1) | (unique, 0x10000143, 1), (const, 0x0, 1) | inferred |
| 131 | 0x6e3308 | if ((unique, 0x10000142, 1)) goto (ram, 0x6e31cc, 1) |  | (ram, 0x6e31cc, 1), (unique, 0x10000142, 1) | inferred |
| 132 | 0x6e3308 | (unique, 0x10000143, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000143, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 133 | 0x6e3308 | (unique, 0x1000013a, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (unique, 0x1000013a, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 134 | 0x6e3308 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 135 | 0x6e330c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x6e330c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 137 | 0x6e3310 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x6e3310 | (unique, 0x10000245, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 139 | 0x6e3310 | (unique, 0x10000255, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (unique, 0x10000245, 8), (const, 0x0, 8) | inferred |
| 140 | 0x6e3310 | (unique, 0x10000265, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (unique, 0x10000255, 8), (const, 0x0, 8) | inferred |
| 141 | 0x6e3310 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000265, 8), (const, 0x18, 8) | inferred |
| 142 | 0x6e3314 | (unique, 0x1000027d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 143 | 0x6e3314 | (unique, 0x1000028d, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x0, 8)) | (unique, 0x1000028d, 8) | (unique, 0x1000027d, 8), (const, 0x0, 8) | inferred |
| 144 | 0x6e3314 | (unique, 0x1000029d, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (unique, 0x1000028d, 8), (const, 0x0, 8) | inferred |
| 145 | 0x6e3314 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000029d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000029d, 8), (const, 0x8, 8) | inferred |
| 146 | 0x6e3318 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x6e3318 | (unique, 0x100002b5, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 148 | 0x6e3318 | (unique, 0x100002c5, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (unique, 0x100002b5, 8), (const, 0x0, 8) | inferred |
| 149 | 0x6e3318 | (unique, 0x100002d5, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (unique, 0x100002c5, 8), (const, 0x0, 8) | inferred |
| 150 | 0x6e3318 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d5, 8), (const, 0x18, 8) | inferred |
| 151 | 0x6e331c | (unique, 0x100002ed, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 152 | 0x6e331c | (unique, 0x100002fd, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x0, 8)) | (unique, 0x100002fd, 8) | (unique, 0x100002ed, 8), (const, 0x0, 8) | inferred |
| 153 | 0x6e331c | (unique, 0x1000030d, 8) = ptrsub((unique, 0x100002fd, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (unique, 0x100002fd, 8), (const, 0x0, 8) | inferred |
| 154 | 0x6e331c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000030d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000030d, 8), (const, 0x8, 8) | inferred |
| 155 | 0x6e3320 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 156 | 0x6e3324 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 157 | 0x6e3328 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 158 | 0x6e332c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 159 | 0x6e332c | (unique, 0x3b500, 8) = phi((unique, 0x10000549, 8), (unique, 0x10000551, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000549, 8), (unique, 0x10000551, 8) | inferred |
| 160 | 0x6e332c | (unique, 0x10000549, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000549, 8) | (unique, 0x23700, 8) | inferred |
| 161 | 0x6e332c | (unique, 0x10000551, 8) = copy((unique, 0x1000059a, 8)) | (unique, 0x10000551, 8) | (unique, 0x1000059a, 8) | inferred |
| 162 | 0x6e332c | (unique, 0x1000059a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000059a, 8) | (unique, 0x23700, 8) | inferred |
| 163 | 0x6e3330 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 164 | 0x6e3334 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 165 | 0x6e3334 | (unique, 0x3b500, 8) = phi((unique, 0x10000539, 8), (unique, 0x10000541, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000539, 8), (unique, 0x10000541, 8) | inferred |
| 166 | 0x6e3334 | (unique, 0x10000539, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000539, 8) | (unique, 0x23700, 8) | inferred |
| 167 | 0x6e3334 | (unique, 0x10000541, 8) = copy((unique, 0x100005a2, 8)) | (unique, 0x10000541, 8) | (unique, 0x100005a2, 8) | inferred |
| 168 | 0x6e3334 | (unique, 0x100005a2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005a2, 8) | (unique, 0x23700, 8) | inferred |
| 169 | 0x6e3338 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 170 | 0x6e3338 | if ((unique, 0x31600, 1)) goto (ram, 0x6e33fc, 1) |  | (ram, 0x6e33fc, 1), (unique, 0x31600, 1) | inferred |
| 171 | 0x6e333c | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x100004dd, 8) | exact |
| 172 | 0x6e333c | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 173 | 0x6e333c | (unique, 0x10000335, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 174 | 0x6e333c | (unique, 0x1000033d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000033d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 175 | 0x6e333c | (unique, 0x1000034d, 8) = ptrsub((unique, 0x1000033d, 8), (const, 0x0, 8)) | (unique, 0x1000034d, 8) | (unique, 0x1000033d, 8), (const, 0x0, 8) | inferred |
| 176 | 0x6e333c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000034d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000034d, 8), (const, 0x4, 8) | inferred |
| 177 | 0x6e333c | (unique, 0x100004bd, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x0, 8)) | (unique, 0x100004bd, 8) | (unique, 0x10000335, 8), (const, 0x0, 8) | inferred |
| 178 | 0x6e333c | (unique, 0x100004dd, 8) = ptrsub((unique, 0x100004bd, 8), (const, 0x0, 8)) | (unique, 0x100004dd, 8) | (unique, 0x100004bd, 8), (const, 0x0, 8) | inferred |
| 179 | 0x6e3340 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x100004e5, 8) | exact |
| 180 | 0x6e3340 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 181 | 0x6e3340 | (unique, 0x10000365, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000365, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 182 | 0x6e3340 | (unique, 0x1000036d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000036d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 183 | 0x6e3340 | (unique, 0x1000037d, 8) = ptrsub((unique, 0x1000036d, 8), (const, 0x0, 8)) | (unique, 0x1000037d, 8) | (unique, 0x1000036d, 8), (const, 0x0, 8) | inferred |
| 184 | 0x6e3340 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000037d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000037d, 8), (const, 0x4, 8) | inferred |
| 185 | 0x6e3340 | (unique, 0x100004c5, 8) = ptrsub((unique, 0x10000365, 8), (const, 0x0, 8)) | (unique, 0x100004c5, 8) | (unique, 0x10000365, 8), (const, 0x0, 8) | inferred |
| 186 | 0x6e3340 | (unique, 0x100004e5, 8) = ptrsub((unique, 0x100004c5, 8), (const, 0x0, 8)) | (unique, 0x100004e5, 8) | (unique, 0x100004c5, 8), (const, 0x0, 8) | inferred |
| 187 | 0x6e3344 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 188 | 0x6e3344 | (unique, 0x10000395, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000395, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 189 | 0x6e3344 | (unique, 0x100003a5, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x0, 8)) | (unique, 0x100003a5, 8) | (unique, 0x10000395, 8), (const, 0x0, 8) | inferred |
| 190 | 0x6e3344 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a5, 8), (const, 0x8, 8) | inferred |
| 191 | 0x6e3348 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 192 | 0x6e3348 | (unique, 0x100003bd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003bd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 193 | 0x6e3348 | (unique, 0x100003cd, 8) = ptrsub((unique, 0x100003bd, 8), (const, 0x0, 8)) | (unique, 0x100003cd, 8) | (unique, 0x100003bd, 8), (const, 0x0, 8) | inferred |
| 194 | 0x6e3348 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003cd, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003cd, 8), (const, 0x8, 8) | inferred |
| 195 | 0x6e334c | (register, 0x4000, 1) = (ram, 0x328080, 8)() | (register, 0x4000, 1) | (ram, 0x328080, 8) | inferred |
| 196 | 0x6e3350 | if ((register, 0x4000, 1)) goto (ram, 0x6e335c, 1) |  | (ram, 0x6e335c, 1), (register, 0x4000, 1) | inferred |
| 197 | 0x6e3354 | (unique, 0x31400, 1) = int_notequal((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 198 | 0x6e3354 | if ((unique, 0x31400, 1)) goto (ram, 0x6e33a0, 1) |  | (ram, 0x6e33a0, 1), (unique, 0x31400, 1) | inferred |
| 199 | 0x6e335c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 200 | 0x6e335c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 201 | 0x6e3360 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 202 | 0x6e3360 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x6d8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x6d8, 8) | inferred |
| 203 | 0x6e3364 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 204 | 0x6e3364 | if ((unique, 0x31600, 1)) goto (ram, 0x6e33fc, 1) |  | (ram, 0x6e33fc, 1), (unique, 0x31600, 1) | inferred |
| 205 | 0x6e3368 | (unique, 0x31600, 1) = int_notequal((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 206 | 0x6e3368 | if ((unique, 0x31600, 1)) goto (ram, 0x6e33fc, 1) |  | (ram, 0x6e33fc, 1), (unique, 0x31600, 1) | inferred |
| 207 | 0x6e336c | (register, 0x5020, 4) = float_sub((register, 0x5120, 4), (register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5140, 4) | inferred |
| 208 | 0x6e3370 | (register, 0x5000, 4) = float_sub((register, 0x5100, 4), (register, 0x5180, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5180, 4) | inferred |
| 209 | 0x6e3374 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 210 | 0x6e3378 | (register, 0x5040, 4) = float_sub((register, 0x5160, 4), (register, 0x51a0, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (register, 0x51a0, 4) | inferred |
| 211 | 0x6e337c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 212 | 0x6e337c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 213 | 0x6e3380 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 214 | 0x6e3380 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 215 | 0x6e3384 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 216 | 0x6e338c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x40a00000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x40a00000, 4) | inferred |
| 217 | 0x6e3390 | if ((register, 0x100, 1)) goto (ram, 0x6e33fc, 1) |  | (ram, 0x6e33fc, 1), (register, 0x100, 1) | inferred |
| 218 | 0x6e3394 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 219 | 0x6e3394 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x6d8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x6d8, 8) | inferred |
| 220 | 0x6e3398 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 221 | 0x6e339c | if ((register, 0x108, 1)) goto (ram, 0x6e33fc, 1) |  | (ram, 0x6e33fc, 1), (register, 0x108, 1) | inferred |
| 222 | 0x6e33a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 223 | 0x6e33a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013a, 8), (const, 0x540, 8) | inferred |
| 224 | 0x6e33a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 225 | 0x6e33a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 226 | 0x6e33a8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000011f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000011f, 1), (const, 0x0, 1) | inferred |
| 227 | 0x6e33a8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e33fc, 1) |  | (ram, 0x6e33fc, 1), (unique, 0x30c00, 1) | inferred |
| 228 | 0x6e33a8 | (unique, 0x1000011f, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000011f, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 229 | 0x6e33ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 230 | 0x6e33ac | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 231 | 0x6e33b0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 232 | 0x6e33b4 | if ((register, 0x108, 1)) goto (ram, 0x6e33c4, 1) |  | (ram, 0x6e33c4, 1), (register, 0x108, 1) | inferred |
| 233 | 0x6e33b8 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 234 | 0x6e33c0 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xa, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xa, 4) | inferred |
| 235 | 0x6e33c0 | if ((unique, 0x1d00, 1)) goto (ram, 0x6e33fc, 1) |  | (ram, 0x6e33fc, 1), (unique, 0x1d00, 1) | inferred |
| 236 | 0x6e33c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 237 | 0x6e33c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x548, 8) | inferred |
| 238 | 0x6e33c8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 239 | 0x6e33cc | if ((register, 0x108, 1)) goto (ram, 0x6e33fc, 1) |  | (ram, 0x6e33fc, 1), (register, 0x108, 1) | inferred |
| 240 | 0x6e33e0 | (ram, 0x324800, 8)((register, 0x4008, 8), (const, 0x16, 4), (const, 0x3e8, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (register, 0x4008, 8), (const, 0x16, 4), (const... | inferred |
| 241 | 0x6e33ec | (ram, 0x320d90, 8)((register, 0x4008, 8), (const, 0x16, 4)) |  | (ram, 0x320d90, 8), (register, 0x4008, 8), (const, 0x16, 4) | inferred |
| 242 | 0x6e33f8 | (ram, 0x3313f0, 8)((register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | inferred |
| 243 | 0x6e33fc | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 244 | 0x6e33fc | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 245 | 0x6e33fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 246 | 0x6e3404 | (unique, 0x10000435, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000435, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 247 | 0x6e3404 | (unique, 0x10000445, 8) = ptradd((unique, 0x10000435, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000445, 8) | (unique, 0x10000435, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 248 | 0x6e3404 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000445, 8), (const, 0x0, 8)) | (unique, 0x23700, 8) | (unique, 0x10000445, 8), (const, 0x0, 8) | inferred |
| 249 | 0x6e3408 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x100005aa, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x100005aa, 8) | inferred |
| 250 | 0x6e3408 | (unique, 0x100005aa, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005aa, 8) | (unique, 0x23700, 8) | inferred |
| 251 | 0x6e3414 | if ((unique, 0x10000138, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000138, 1) | inferred |
| 252 | 0x6e3414 | (unique, 0x34700, 4) = copy((const, 0x3ea, 4)) | (unique, 0x34700, 4) | (const, 0x3ea, 4) | inferred |
| 253 | 0x6e3414 | (register, 0x4040, 4) = copy((const, 0x3e9, 4)) | (register, 0x4040, 4) | (const, 0x3e9, 4) | inferred |
| 254 | 0x6e3414 | (unique, 0x10000138, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000138, 1) | (register, 0x4000, 1) | inferred |
| 255 | 0x6e3418 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4040, 4), (unique, 0x34700, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)... | inferred |
| 256 | 0x6e343c | (register, 0x4000, 8) = (ram, 0x6e34b4, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x6e34b4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 257 | 0x6e343c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 258 | 0x6e3444 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 259 | 0x6e3454 | (ram, 0x322130, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 260 | 0x6e3458 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 261 | 0x6e3460 | (ram, 0x32ea10, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 262 | 0x6e3464 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 263 | 0x6e3464 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 264 | 0x6e346c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 265 | 0x6e3474 | (ram, 0x32b7f0, 8)((unique, 0x10000561, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000561, 8) | inferred |
| 266 | 0x6e3474 | (unique, 0x10000561, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000561, 8) | (register, 0x4000, 8) | inferred |
| 267 | 0x6e3490 | (register, 0x108, 1) = int_equal((unique, 0x2c600, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x2c600, 1), (const, 0x0, 1) | inferred |
| 268 | 0x6e3490 | (unique, 0x2c400, 1) = int_xor((unique, 0x4a100, 1), (const, 0xff, 1)) | (unique, 0x2c400, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | inferred |
| 269 | 0x6e3490 | (unique, 0x2c600, 1) = int_and((unique, 0x2c400, 1), (const, 0x60, 1)) | (unique, 0x2c600, 1) | (unique, 0x2c400, 1), (const, 0x60, 1) | inferred |
| 270 | 0x6e3494 | *((unique, 0x1000046d, 8)) = (unique, 0x10000569, 8) |  | (const, 0x1b1, 4), (unique, 0x1000046d, 8), (unique, 0x10000569, 8) | exact |
| 271 | 0x6e3494 | (unique, 0x10000145, 8) = ptrsub((const, 0x0, 8), (const, 0x92bf60, 8)) | (unique, 0x10000145, 8) | (const, 0x0, 8), (const, 0x92bf60, 8) | inferred |
| 272 | 0x6e3494 | (unique, 0x1000046d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000046d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 273 | 0x6e3494 | (unique, 0x10000569, 8) = cast((unique, 0x10000145, 8)) | (unique, 0x10000569, 8) | (unique, 0x10000145, 8) | inferred |
| 274 | 0x6e3498 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 275 | 0x6e3498 | (unique, 0x3b200, 4) = phi((register, 0x4058, 4), (register, 0x4050, 4)) | (unique, 0x3b200, 4) | (register, 0x4058, 4), (register, 0x4050, 4) | inferred |
| 276 | 0x6e3498 | (register, 0x4050, 4) = copy((const, 0x2710, 4)) | (register, 0x4050, 4) | (const, 0x2710, 4) | inferred |
| 277 | 0x6e3498 | (register, 0x4058, 4) = copy((const, 0x7d0, 4)) | (register, 0x4058, 4) | (const, 0x7d0, 4) | inferred |
| 278 | 0x6e349c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 279 | 0x6e34a0 | *((unique, 0x10000571, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000571, 8), (const, 0x0, 2) | exact |
| 280 | 0x6e34a0 | (unique, 0x100004fd, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100004fd, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 281 | 0x6e34a0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004fd, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004fd, 8), (const, 0x8, 8) | inferred |
| 282 | 0x6e34a0 | (unique, 0x10000571, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000571, 8) | (unique, 0xbe00, 8) | inferred |
| 283 | 0x6e34a4 | *((unique, 0x10000531, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000531, 8), (const, 0x0, 8) | exact |
| 284 | 0x6e34a4 | (unique, 0x10000485, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000485, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 285 | 0x6e34a4 | (unique, 0x10000531, 8) = ptrsub((unique, 0x10000485, 8), (const, 0x0, 8)) | (unique, 0x10000531, 8) | (unique, 0x10000485, 8), (const, 0x0, 8) | inferred |
| 286 | 0x6e34a8 | *((unique, 0x1000049d, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0x1000049d, 8), (unique, 0x3b200, 4) | exact |
| 287 | 0x6e34a8 | (unique, 0x10000515, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000515, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 288 | 0x6e34a8 | (unique, 0x1000051d, 8) = ptrsub((unique, 0x10000515, 8), (const, 0x8, 8)) | (unique, 0x1000051d, 8) | (unique, 0x10000515, 8), (const, 0x8, 8) | inferred |
| 289 | 0x6e34a8 | (unique, 0x10000581, 8) = (unique, 0x10000579, 8) + (const, 0x4, 8) | (unique, 0x10000581, 8) | (unique, 0x10000579, 8), (const, 0x4, 8) | exact |
| 290 | 0x6e34a8 | (unique, 0x10000579, 8) = cast((unique, 0x1000051d, 8)) | (unique, 0x10000579, 8) | (unique, 0x1000051d, 8) | inferred |
| 291 | 0x6e34a8 | (unique, 0x1000049d, 8) = cast((unique, 0x10000581, 8)) | (unique, 0x1000049d, 8) | (unique, 0x10000581, 8) | inferred |
| 292 | 0x6e34ac | (ram, 0x31d0b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d0b0, 8), (unique, 0x23700, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 52 | **Edges:** 78

```mermaid
flowchart TD
    BB0["Block 0\n0x6e3148\n0x6e3174"]
    BB1["Block 1\n0x6e3178\n0x6e3190"]
    BB2["Block 2\n0x6e31d4\n0x6e31dc"]
    BB3["Block 3\n0x6e31e0\n0x6e31e4"]
    BB4["Block 4\n0x6e31e8\n0x6e31ec"]
    BB5["Block 5\n0x6e31f0\n0x6e32fc"]
    BB6["Block 6\n0x6e32dc\n0x6e32fc"]
    BB7["Block 7\n0x6e3194\n0x6e3198"]
    BB8["Block 8\n0x6e3218\n0x6e321c"]
    BB9["Block 9\n0x6e3220\n0x6e3224"]
    BB10["Block 10\n0x6e32dc\n0x6e32fc"]
    BB11["Block 11\n0x6e3228\n0x6e3230"]
    BB12["Block 12\n0x6e3234\n0x6e3238"]
    BB13["Block 13\n0x6e323c\n0x6e3248"]
    BB14["Block 14\n0x6e324c\n0x6e3250"]
    BB15["Block 15\n0x6e3440\n0x6e3498"]
    BB16["Block 16\n0x6e3498\n0x6e3498"]
    BB17["Block 17\n0x6e32dc\n0x6e34b0"]
    BB18["Block 18\n0x6e3268\n0x6e3274"]
    BB19["Block 19\n0x6e3278\n0x6e3284"]
    BB20["Block 20\n0x6e3288\n0x6e32c4"]
    BB21["Block 21\n0x6e319c\n0x6e31a0"]
    BB22["Block 22\n0x6e31a4\n0x6e31a8"]
    BB23["Block 23\n0x6e3254\n0x6e325c"]
    BB24["Block 24\n0x6e3260\n0x6e3264"]
    BB25["Block 25\n0x6e31ac\n0x6e31b0"]
    BB26["Block 26\n0x6e32dc\n0x6e32fc"]
    BB27["Block 27\n0x6e31b4\n0x6e31bc"]
    BB28["Block 28\n0x6e3300\n0x6e3308"]
    BB29["Block 29\n0x6e31c0\n0x6e31c8"]
    BB30["Block 30\n0x6e3308\n0x6e3308"]
    BB31["Block 31\n0x6e31cc\n0x6e31d0"]
    BB32["Block 32\n0x6e330c\n0x6e332c"]
    BB33["Block 33\n0x6e332c\n0x6e332c"]
    BB34["Block 34\n0x6e332c\n0x6e3334"]
    BB35["Block 35\n0x6e3334\n0x6e3334"]
    BB36["Block 36\n0x6e3334\n0x6e3338"]
    BB37["Block 37\n0x6e333c\n0x6e3350"]
    BB38["Block 38\n0x6e335c\n0x6e3364"]
    BB39["Block 39\n0x6e3368\n0x6e3368"]
    BB40["Block 40\n0x6e336c\n0x6e3390"]
    BB41["Block 41\n0x6e3394\n0x6e339c"]
    BB42["Block 42\n0x6e3354\n0x6e3354"]
    BB43["Block 43\n0x6e33a0\n0x6e33a8"]
    BB44["Block 44\n0x6e33ac\n0x6e33b4"]
    BB45["Block 45\n0x6e33b8\n0x6e33c0"]
    BB46["Block 46\n0x6e33c4\n0x6e33cc"]
    BB47["Block 47\n0x6e33d0\n0x6e33f8"]
    BB48["Block 48\n0x6e33fc\n0x6e3414"]
    BB49["Block 49\n0x6e3414\n0x6e3414"]
    BB50["Block 50\n0x6e3418\n0x6e343c"]
    BB51["Block 51\n0x6e32c8\n0x6e32fc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB51
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB51
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB51
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB26
    BB7 -->|"branch false"| BB21
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB51
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB26
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB50
    BB15 -->|"branch false"| BB26
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB26
    BB18 -->|"branch false"| BB51
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB51
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB51
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB48
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB50
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB50
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB48
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB42
    BB38 -->|"branch false"| BB48
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB48
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB48
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB48
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB48
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB48
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e3148 | 0x6e3174 | 0 | 2 |
| 1 | 0x6e3178 | 0x6e3190 | 1 | 2 |
| 2 | 0x6e31d4 | 0x6e31dc | 1 | 2 |
| 3 | 0x6e31e0 | 0x6e31e4 | 1 | 2 |
| 4 | 0x6e31e8 | 0x6e31ec | 1 | 2 |
| 5 | 0x6e31f0 | 0x6e32fc | 1 | 0 |
| 6 | 0x6e32dc | 0x6e32fc | 1 | 0 |
| 7 | 0x6e3194 | 0x6e3198 | 1 | 2 |
| 8 | 0x6e3218 | 0x6e321c | 1 | 2 |
| 9 | 0x6e3220 | 0x6e3224 | 1 | 2 |
| 10 | 0x6e32dc | 0x6e32fc | 1 | 0 |
| 11 | 0x6e3228 | 0x6e3230 | 1 | 2 |
| 12 | 0x6e3234 | 0x6e3238 | 1 | 2 |
| 13 | 0x6e323c | 0x6e3248 | 1 | 2 |
| 14 | 0x6e324c | 0x6e3250 | 1 | 1 |
| 15 | 0x6e3440 | 0x6e3498 | 1 | 2 |
| 16 | 0x6e3498 | 0x6e3498 | 1 | 1 |
| 17 | 0x6e32dc | 0x6e34b0 | 2 | 0 |
| 18 | 0x6e3268 | 0x6e3274 | 2 | 2 |
| 19 | 0x6e3278 | 0x6e3284 | 1 | 2 |
| 20 | 0x6e3288 | 0x6e32c4 | 1 | 0 |
| 21 | 0x6e319c | 0x6e31a0 | 1 | 2 |
| 22 | 0x6e31a4 | 0x6e31a8 | 1 | 2 |
| 23 | 0x6e3254 | 0x6e325c | 1 | 2 |
| 24 | 0x6e3260 | 0x6e3264 | 1 | 1 |
| 25 | 0x6e31ac | 0x6e31b0 | 1 | 2 |
| 26 | 0x6e32dc | 0x6e32fc | 1 | 0 |
| 27 | 0x6e31b4 | 0x6e31bc | 1 | 2 |
| 28 | 0x6e3300 | 0x6e3308 | 1 | 1 |
| 29 | 0x6e31c0 | 0x6e31c8 | 1 | 1 |
| 30 | 0x6e3308 | 0x6e3308 | 2 | 2 |
| 31 | 0x6e31cc | 0x6e31d0 | 1 | 1 |
| 32 | 0x6e330c | 0x6e332c | 1 | 2 |
| 33 | 0x6e332c | 0x6e332c | 1 | 1 |
| 34 | 0x6e332c | 0x6e3334 | 2 | 2 |
| 35 | 0x6e3334 | 0x6e3334 | 1 | 1 |
| 36 | 0x6e3334 | 0x6e3338 | 2 | 2 |
| 37 | 0x6e333c | 0x6e3350 | 1 | 2 |
| 38 | 0x6e335c | 0x6e3364 | 1 | 2 |
| 39 | 0x6e3368 | 0x6e3368 | 1 | 2 |
| 40 | 0x6e336c | 0x6e3390 | 1 | 2 |
| 41 | 0x6e3394 | 0x6e339c | 1 | 2 |
| 42 | 0x6e3354 | 0x6e3354 | 1 | 2 |
| 43 | 0x6e33a0 | 0x6e33a8 | 2 | 2 |
| 44 | 0x6e33ac | 0x6e33b4 | 1 | 2 |
| 45 | 0x6e33b8 | 0x6e33c0 | 1 | 2 |
| 46 | 0x6e33c4 | 0x6e33cc | 2 | 2 |
| 47 | 0x6e33d0 | 0x6e33f8 | 1 | 1 |
| 48 | 0x6e33fc | 0x6e3414 | 11 | 2 |
| 49 | 0x6e3414 | 0x6e3414 | 1 | 1 |
| 50 | 0x6e3418 | 0x6e343c | 5 | 0 |
| 51 | 0x6e32c8 | 0x6e32fc | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 43 | **Edges:** 71

```mermaid
flowchart TD
    BB0["Block 0\n0x6e3148\n0x6e3177"]
    BB1["Block 1\n0x6e3178\n0x6e3193"]
    BB2["Block 2\n0x6e3194\n0x6e319b"]
    BB3["Block 3\n0x6e319c\n0x6e31a3"]
    BB4["Block 4\n0x6e31a4\n0x6e31ab"]
    BB5["Block 5\n0x6e31ac\n0x6e31b3"]
    BB6["Block 6\n0x6e31b4\n0x6e31bf"]
    BB7["Block 7\n0x6e31c0\n0x6e31cb"]
    BB8["Block 8\n0x6e31cc\n0x6e31d3"]
    BB9["Block 9\n0x6e31d4\n0x6e31df"]
    BB10["Block 10\n0x6e31e0\n0x6e31e7"]
    BB11["Block 11\n0x6e31e8\n0x6e31ef"]
    BB12["Block 12\n0x6e31f0\n0x6e3217"]
    BB13["Block 13\n0x6e3218\n0x6e321f"]
    BB14["Block 14\n0x6e3220\n0x6e3227"]
    BB15["Block 15\n0x6e3228\n0x6e3233"]
    BB16["Block 16\n0x6e3234\n0x6e323b"]
    BB17["Block 17\n0x6e323c\n0x6e324b"]
    BB18["Block 18\n0x6e324c\n0x6e3253"]
    BB19["Block 19\n0x6e3254\n0x6e325f"]
    BB20["Block 20\n0x6e3260\n0x6e3267"]
    BB21["Block 21\n0x6e3268\n0x6e3277"]
    BB22["Block 22\n0x6e3278\n0x6e3287"]
    BB23["Block 23\n0x6e3288\n0x6e32c7"]
    BB24["Block 24\n0x6e32c8\n0x6e32db"]
    BB25["Block 25\n0x6e32dc\n0x6e32ff"]
    BB26["Block 26\n0x6e3300\n0x6e330b"]
    BB27["Block 27\n0x6e330c\n0x6e333b"]
    BB28["Block 28\n0x6e333c\n0x6e3353"]
    BB29["Block 29\n0x6e3354\n0x6e3357"]
    BB30["Block 30\n0x6e3358\n0x6e335b"]
    BB31["Block 31\n0x6e335c\n0x6e3367"]
    BB32["Block 32\n0x6e3368\n0x6e336b"]
    BB33["Block 33\n0x6e336c\n0x6e3393"]
    BB34["Block 34\n0x6e3394\n0x6e339f"]
    BB35["Block 35\n0x6e33a0\n0x6e33ab"]
    BB36["Block 36\n0x6e33ac\n0x6e33b7"]
    BB37["Block 37\n0x6e33b8\n0x6e33c3"]
    BB38["Block 38\n0x6e33c4\n0x6e33cf"]
    BB39["Block 39\n0x6e33d0\n0x6e33fb"]
    BB40["Block 40\n0x6e33fc\n0x6e3417"]
    BB41["Block 41\n0x6e3418\n0x6e343f"]
    BB42["Block 42\n0x6e3440\n0x6e34b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB24
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB24
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB19
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB25
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB26
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB27
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB41
    BB9 -->|"CONDITIONAL JUMP"| BB24
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB24
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB25
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB25
    BB13 -->|"CONDITIONAL JUMP"| BB24
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB25
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB42
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB41
    BB19 -->|"CONDITIONAL JUMP"| BB40
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB41
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB24 -->|"FALL THROUGH"| BB25
    BB26 -->|"CONDITIONAL JUMP"| BB8
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB40
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB35
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB40
    BB31 -->|"CONDITIONAL JUMP"| BB40
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB40
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB40
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB40
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB40
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB42 -->|"UNCONDITIONAL JUMP"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e3148 | 0x6e3177 | 12 |
| 1 | 0x6e3178 | 0x6e3193 | 7 |
| 2 | 0x6e3194 | 0x6e319b | 2 |
| 3 | 0x6e319c | 0x6e31a3 | 2 |
| 4 | 0x6e31a4 | 0x6e31ab | 2 |
| 5 | 0x6e31ac | 0x6e31b3 | 2 |
| 6 | 0x6e31b4 | 0x6e31bf | 3 |
| 7 | 0x6e31c0 | 0x6e31cb | 3 |
| 8 | 0x6e31cc | 0x6e31d3 | 2 |
| 9 | 0x6e31d4 | 0x6e31df | 3 |
| 10 | 0x6e31e0 | 0x6e31e7 | 2 |
| 11 | 0x6e31e8 | 0x6e31ef | 2 |
| 12 | 0x6e31f0 | 0x6e3217 | 10 |
| 13 | 0x6e3218 | 0x6e321f | 2 |
| 14 | 0x6e3220 | 0x6e3227 | 2 |
| 15 | 0x6e3228 | 0x6e3233 | 3 |
| 16 | 0x6e3234 | 0x6e323b | 2 |
| 17 | 0x6e323c | 0x6e324b | 4 |
| 18 | 0x6e324c | 0x6e3253 | 2 |
| 19 | 0x6e3254 | 0x6e325f | 3 |
| 20 | 0x6e3260 | 0x6e3267 | 2 |
| 21 | 0x6e3268 | 0x6e3277 | 4 |
| 22 | 0x6e3278 | 0x6e3287 | 4 |
| 23 | 0x6e3288 | 0x6e32c7 | 16 |
| 24 | 0x6e32c8 | 0x6e32db | 5 |
| 25 | 0x6e32dc | 0x6e32ff | 9 |
| 26 | 0x6e3300 | 0x6e330b | 3 |
| 27 | 0x6e330c | 0x6e333b | 12 |
| 28 | 0x6e333c | 0x6e3353 | 6 |
| 29 | 0x6e3354 | 0x6e3357 | 1 |
| 30 | 0x6e3358 | 0x6e335b | 1 |
| 31 | 0x6e335c | 0x6e3367 | 3 |
| 32 | 0x6e3368 | 0x6e336b | 1 |
| 33 | 0x6e336c | 0x6e3393 | 10 |
| 34 | 0x6e3394 | 0x6e339f | 3 |
| 35 | 0x6e33a0 | 0x6e33ab | 3 |
| 36 | 0x6e33ac | 0x6e33b7 | 3 |
| 37 | 0x6e33b8 | 0x6e33c3 | 3 |
| 38 | 0x6e33c4 | 0x6e33cf | 3 |
| 39 | 0x6e33d0 | 0x6e33fb | 11 |
| 40 | 0x6e33fc | 0x6e3417 | 7 |
| 41 | 0x6e3418 | 0x6e343f | 10 |
| 42 | 0x6e3440 | 0x6e34b3 | 29 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 1 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 11 | 18 |
| 18 | 19 |
| 19 | 20 |
| 7 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 22 | 25 |
| 1 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 27 | 30 |
| 30 | 31 |
| 30 | 32 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 37 | 42 |
| 37 | 43 |
| 43 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 48 | 49 |
| 0 | 51 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexKillPedOnFoot * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f480, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x100005ba, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x10000559 |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x328080, 8) |
| call_arg | callee: (ram, 0x324800, 8) |
| call_arg | callee: (ram, 0x320d90, 8) |
| call_arg | callee: (ram, 0x3313f0, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x6e34b4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x32ea10, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000046d, 8) |
| global_write | addr: (unique, 0x10000571, 8) |
| global_write | addr: (unique, 0x10000531, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    IsPlayer_callee["IsPlayer"]
    CreateNextSubTask -->|"call"| IsPlayer_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    CreateNextSubTask -->|"call"| CTaskComplexLeaveCar_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    CreateNextSubTask -->|"call"| FindPlayerWanted_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    CreateNextSubTask -->|"call"| FindPlayerWanted_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    NoPolice_callee["NoPolice"]
    CreateNextSubTask -->|"call"| NoPolice_callee
    GiveWeapon_callee["GiveWeapon"]
    CreateNextSubTask -->|"call"| GiveWeapon_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    CreateNextSubTask -->|"call"| SetCurrentWeapon_callee
    SetMoveState_callee["SetMoveState"]
    CreateNextSubTask -->|"call"| SetMoveState_callee
    IsTypeMelee_callee["IsTypeMelee"]
    CreateNextSubTask -->|"call"| IsTypeMelee_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateNextSubTask -->|"call"| CTaskSimpleStandStill_callee
    ProcessPed_callee["ProcessPed"]
    CreateNextSubTask -->|"call"| ProcessPed_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateNextSubTask -->|"call"| CTaskSimple_callee
    _CTaskSimpleStandStill_callee["~CTaskSimpleStandStill"]
    CreateNextSubTask -->|"call"| _CTaskSimpleStandStill_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6e3184` | Yes | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x6e31b8` | No | Yes | IsPlayer |
| `operator_new` | `CTask` | `0x32c460` | `0x6e31f4` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x6e3210` | No | Yes | CTaskComplexLeaveCar |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x6e3240` | No | Yes | FindPlayerWanted |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x6e327c` | No | Yes | FindPlayerWanted |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x6e32c4` | Yes | No |  |
| `NoPolice` | `CCullZones` | `0x328080` | `0x6e334c` | No | Yes | NoPolice |
| `GiveWeapon` | `CPed` | `0x324800` | `0x6e33e0` | No | Yes | GiveWeapon |
| `SetCurrentWeapon` | `CPed` | `0x320d90` | `0x6e33ec` | No | Yes | SetCurrentWeapon |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x6e33f8` | No | Yes | SetMoveState |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x6e3408` | No | Yes | IsTypeMelee |
| `CreateSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e34b4` | `0x6e343c` | No | No |  |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x6e3454` | No | Yes | CTaskSimpleStandStill |
| `ProcessPed` | `CTaskSimpleStandStill` | `0x32ea10` | `0x6e3460` | No | Yes | ProcessPed |
| `operator_new` | `CTask` | `0x32c460` | `0x6e346c` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6e3474` | No | Yes | CTaskSimple |
| `~CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x31d0b0` | `0x6e34ac` | No | Yes | ~CTaskSimpleStandStill |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ef88` | — | — | INDIRECTION | No | Yes |
| `0x8eb880` | — | — | DATA | No | Yes |
| `0x933ce0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexKillPedOnFoot`

```mermaid
classDiagram
    class CTaskComplexKillPedOnFoot {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexKillPedOnFoot()
        ~CTaskComplexKillPedOnFoot()
        CreateTask()
        CTaskComplexKillPedOnFoot()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933c80`
