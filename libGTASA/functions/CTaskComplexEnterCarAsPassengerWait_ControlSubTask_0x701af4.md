# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexEnterCarAsPassengerWait::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x701af4` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexEnterCarAsPassengerWait * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexEnterCarAsPassengerWait` |
| **Class** | `CTaskComplexEnterCarAsPassengerWait` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 150 |
| **Body Range** | `0x701af4` .. `0x701d4b` |

## Function Metadata

**Comment:**

TaskCar.cpp:4080
DWARF DIE: f02146
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexEnterCarAsPassengerWait * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x701af4
 * Qualified namespace: CTaskComplexEnterCarAsPassengerWait
 * Class / struct (namespace): CTaskComplexEnterCarAsPassengerWait
 * Signature: CTask * ControlSubTask(CTaskComplexEnterCarAsPassengerWait * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ComputeClosestSurfacePoint @ 0x31cc00 | CPedGeometryAnalyser
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: GetLeader @ 0x31a9c0 | CPedGroupMembership
 * CALLEE: Say @ 0x325d10 | CPed
 * TYPE: CTaskComplexEnterCarAsPassengerWait * | CTaskComplexEnterCarAsPassengerWait
 * TYPE: bool | bool
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CPed * | CPed
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: byte | byte
 * TYPE: CTask * | CTask
 * TYPE: CVehicle * | CVehicle
 * TYPE: CMatrix * | CMatrix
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

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:4080
   DWARF DIE: f02146
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexEnterCarAsPassengerWait * this, CPed
   * pPed) */

CTask * __thiscall
CTaskComplexEnterCarAsPassengerWait::ControlSubTask
          (CTaskComplexEnterCarAsPassengerWait *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  RwReal RVar2;
  bool bVar3;
  int iVar4;
  CPedGroup *pCVar5;
  CPed *this_00;
  UInt16 Phrase;
  CVehicle *pCVar6;
  CTask *pCVar7;
  byte bVar8;
  float *pfVar9;
  CMatrix *pCVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  CVector local_30;
  
  if (this->m_bPlayedSample != false) goto LAB_00701b14;
  if (this->m_pWaitForPed == (CPed *)0x0) {
LAB_00701cd4:
                    /* Begin: lexical_block_1
                       Unresolved local var: CPedGroup * pGroup@[???] */
    pCVar5 = CPedGroups::GetPedsGroup(pPed);
                    /* Begin: lexical_block_1_0
                       Unresolved local var: CPed * pLeader@[???] */
                    /* Begin: lexical_block_1_0_1
                       Unresolved local var: CTask * pGetIn@[???] */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
    if ((pCVar5 == (CPedGroup *)0x0) ||
       (((this_00 = CPedGroupMembership::GetLeader(&pCVar5->m_membership), this_00 == (CPed *)0x0 ||
         (bVar3 = CPed::IsPlayer(this_00), !bVar3)) ||
        (pCVar7 = CTaskManager::FindActiveTaskByType(&pPed->m_pPedIntelligence->m_taskManager,0x327)
        , pCVar7 == (CTask *)0x0)))) goto LAB_00701b14;
    Phrase = 0x28;
    this->m_bPlayedSample = true;
LAB_00701d18:
    CPed::Say(pPed,Phrase,0,1.0,'\0','\0','\0');
    pCVar6 = this->m_pTargetVehicle;
  }
  else {
    bVar3 = CPed::IsPlayer(this->m_pWaitForPed);
    if (bVar3) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CTask * pGetIn@[???] */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
      pCVar7 = CTaskManager::FindActiveTaskByType(&pPed->m_pPedIntelligence->m_taskManager,0x327);
      if (pCVar7 != (CTask *)0x0) {
        this->m_bPlayedSample = true;
        Phrase = 0x23;
        goto LAB_00701d18;
      }
    }
    else if ((this->m_bPlayedSample == false) && (this->m_pWaitForPed == (CPed *)0x0))
    goto LAB_00701cd4;
LAB_00701b14:
    pCVar6 = this->m_pTargetVehicle;
  }
  if ((pCVar6 == (CVehicle *)0x0) ||
     (iVar4 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])(), iVar4 != 0x387))
  goto LAB_00701d38;
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: CVector vClosestPoint@[???] */
  bVar3 = CPedGeometryAnalyser::ComputeClosestSurfacePoint
                    (pPed,(CEntity *)this->m_pTargetVehicle,&local_30);
  pCVar7 = (this->super_CTaskComplex).m_pSubTask;
  pfVar9 = (float *)((long)&pCVar7[1].m_pParent + 4);
                    /* Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: CVector * vCurrTarget@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
  fVar12 = *pfVar9;
  fVar13 = *(float *)&pCVar7[2]._vptr_CTask;
  fVar11 = *(float *)((long)&pCVar7[2]._vptr_CTask + 4);
  fVar15 = local_30.super_RwV3d.x - fVar12;
  fVar16 = local_30.super_RwV3d.y - fVar13;
  fVar14 = local_30.super_RwV3d.z - fVar11;
  if (bVar3) {
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline void SetTarget(CTaskComplexGoToPointAndStandStill * this,
                       CVector * vTarget, float fTargetRadius, float fSlowDownDistance, bool bForce)
                       Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
    if ((fVar16 * fVar16 + fVar15 * fVar15 + fVar14 * fVar14 <= 0.025) ||
       ((((fVar13 == local_30.super_RwV3d.y && (fVar12 == local_30.super_RwV3d.x)) &&
         (fVar11 == local_30.super_RwV3d.z)) && (*(float *)((long)&pCVar7[2].m_pParent + 4) == 2.0))
       )) goto LAB_00701d38;
    *(RwReal *)((long)&pCVar7[2]._vptr_CTask + 4) = local_30.super_RwV3d.z;
    *(ulong *)pfVar9 = CONCAT44(local_30.super_RwV3d.y,local_30.super_RwV3d.x);
    bVar8 = *(byte *)&pCVar7[3]._vptr_CTask;
    *(undefined4 *)&pCVar7[2].m_pParent = 0x3fc00000;
  }
  else {
                    /* Begin: lexical_block_2_1
                       Unresolved local var: CVector * vCurrTarget@[???]
                       Unresolved local var: CVector vDiff@[???] */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if (fVar16 * fVar16 + fVar15 * fVar15 + fVar14 * fVar14 <= 0.025) goto LAB_00701d38;
                    /* Begin: lexical_block_2_1_1
                       Unresolved local var: float fRadius@[???] */
    pCVar6 = this->m_pTargetVehicle;
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar10 = (pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar10 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar10->tx;
    }
                    /* Begin: inline void SetTarget(CTaskComplexGoToPointAndStandStill * this,
                       CVector * vTarget, float fTargetRadius, float fSlowDownDistance, bool bForce)
                       Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
    fVar14 = (CModelInfo::ms_modelInfoPtrs[(pCVar6->super_CPhysical).super_CEntity.m_nModelIndex]->
              m_pColModel->super_CBoundingBox).m_sphereBound.m_fRadius;
    if (((fVar12 == (pCVar1->m_translate).super_RwV3d.x) &&
        (fVar13 == (pCVar1->m_translate).super_RwV3d.y)) &&
       ((fVar11 == (pCVar1->m_translate).super_RwV3d.z &&
        (*(float *)((long)&pCVar7[2].m_pParent + 4) == 2.0)))) goto LAB_00701d38;
    *(RwReal *)((long)&pCVar7[2]._vptr_CTask + 4) = (pCVar1->m_translate).super_RwV3d.z;
    RVar2 = (pCVar1->m_translate).super_RwV3d.y;
    pfVar9[0] = (pCVar1->m_translate).super_RwV3d.x;
    pfVar9[1] = RVar2;
    bVar8 = *(byte *)&pCVar7[3]._vptr_CTask;
    *(float *)&pCVar7[2].m_pParent = fVar14 + 1.5;
  }
  *(float *)((long)&pCVar7[2].m_pParent + 4) = 2.0;
  *(byte *)&pCVar7[3]._vptr_CTask = bVar8 | 4;
LAB_00701d38:
  return (this->super_CTaskComplex).m_pSubTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x701af4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x701b08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x701b08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x701b10` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x701b10` | **CBRANCH** | `` | `(ram, 0x701bd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x701b14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x701b14` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x701b14` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x701b14` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x701b14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x701b1c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x701b1c` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x701b1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ee, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x701b20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fe, 8)` | Load value from memory address |
| 14 | `0x701b20` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x701b24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x701b24` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x701b28` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x701b28` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100000c1, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x701b28` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100000c5, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x701b28` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100000c9, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x701b2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x387, 4)` | Integer inequality comparison (!=) |
| 22 | `0x701b30` | **CBRANCH** | `` | `(ram, 0x701d38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x701b34` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x701b34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x701b40` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cc00, 8), (register, 0x4008, 8), (unique, 0x10000488, 8), (...` | Direct function call |
| 26 | `0x701b40` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x701b40` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x701b40` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x701b40` | **CAST** | `(unique, 0x10000488, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 30 | `0x701b44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x701b44` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x701b44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x701b50` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 34 | `0x701b50` | **PTRADD** | `(unique, 0x1000011e, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x701b50` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x1000011e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x701b50` | **INT_ADD** | `(unique, 0x10000498, 8)` | `(unique, 0x10000490, 8), (const, 0x4, 8)` | Integer addition |
| 37 | `0x701b50` | **CAST** | `(unique, 0x10000490, 8)` | `(unique, 0x10000126, 8)` | Type cast without changing bit representation |
| 38 | `0x701b50` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000498, 8)` | Type cast without changing bit representation |
| 39 | `0x701b5c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100004a0, 8)` | Load value from memory address |
| 40 | `0x701b5c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 41 | `0x701b5c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x701b5c` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x701b5c` | **PTRADD** | `(unique, 0x10000146, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x701b5c` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x701b5c` | **INT_ADD** | `(unique, 0x100004b0, 8)` | `(unique, 0x100004a8, 8), (const, 0x4, 8)` | Integer addition |
| 46 | `0x701b5c` | **CAST** | `(unique, 0x100004a0, 8)` | `(unique, 0x1000013e, 8)` | Type cast without changing bit representation |
| 47 | `0x701b5c` | **CAST** | `(unique, 0x100004a8, 8)` | `(unique, 0x1000014e, 8)` | Type cast without changing bit representation |
| 48 | `0x701b5c` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004b0, 8)` | Type cast without changing bit representation |
| 49 | `0x701b60` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(stack, 0xffffffffffffffd0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 50 | `0x701b64` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(stack, 0xffffffffffffffd4, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 51 | `0x701b68` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffffd8, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 52 | `0x701b6c` | **CBRANCH** | `` | `(ram, 0x701c10, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 53 | `0x701b74` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 54 | `0x701b78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 55 | `0x701b78` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 56 | `0x701b7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 57 | `0x701b7c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 58 | `0x701b84` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (const, 0x3ccccccd, 4)` | Floating-point less-than-or-equal |
| 59 | `0x701b84` | **CBRANCH** | `` | `(ram, 0x701d38, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 60 | `0x701b90` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point equality comparison |
| 61 | `0x701b98` | **CBRANCH** | `` | `(ram, 0x701bb8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 62 | `0x701b9c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point equality comparison |
| 63 | `0x701ba0` | **CBRANCH** | `` | `(ram, 0x701bb8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 64 | `0x701ba4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point equality comparison |
| 65 | `0x701ba8` | **CBRANCH** | `` | `(ram, 0x701bb8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 66 | `0x701bac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x701bac` | **PTRADD** | `(unique, 0x1000015e, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x701bac` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x1000015e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x701bac` | **INT_ADD** | `(unique, 0x100004f8, 8)` | `(unique, 0x100004f0, 8), (const, 0x4, 8)` | Integer addition |
| 70 | `0x701bac` | **CAST** | `(unique, 0x100004f0, 8)` | `(unique, 0x10000166, 8)` | Type cast without changing bit representation |
| 71 | `0x701bac` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100004f8, 8)` | Type cast without changing bit representation |
| 72 | `0x701bb0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point equality comparison |
| 73 | `0x701bb4` | **CBRANCH** | `` | `(ram, 0x701d38, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 74 | `0x701bbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffd8, 4)` | Store value to memory address |
| 75 | `0x701bbc` | **PTRADD** | `(unique, 0x10000176, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x701bbc` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0x10000176, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x701bbc` | **INT_ADD** | `(unique, 0x10000508, 8)` | `(unique, 0x10000500, 8), (const, 0x4, 8)` | Integer addition |
| 78 | `0x701bbc` | **CAST** | `(unique, 0x10000500, 8)` | `(unique, 0x1000017e, 8)` | Type cast without changing bit representation |
| 79 | `0x701bbc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000508, 8)` | Type cast without changing bit representation |
| 80 | `0x701bc0` | **PIECE** | `(unique, 0x1000008d, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 81 | `0x701bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000510, 8), (unique, 0x1000008d, 8)` | Store value to memory address |
| 82 | `0x701bc4` | **CAST** | `(unique, 0x10000510, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 83 | `0x701bc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000518, 8)` | Load value from memory address |
| 84 | `0x701bc8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x701bc8` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x701bc8` | **CAST** | `(unique, 0x10000518, 8)` | `(unique, 0x10000196, 8)` | Type cast without changing bit representation |
| 87 | `0x701bd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000520, 8), (const, 0x3fc00000, 4)` | Store value to memory address |
| 88 | `0x701bd0` | **PTRADD** | `(unique, 0x1000019e, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x701bd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x701bd0` | **CAST** | `(unique, 0x10000520, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 91 | `0x701bd4` | **BRANCH** | `` | `(ram, 0x701cb4, 1)` | Unconditional jump to target address |
| 92 | `0x701bd8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x701bd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x701bdc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 95 | `0x701bdc` | **CBRANCH** | `` | `(ram, 0x701cd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 96 | `0x701be0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 97 | `0x701be0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x701be0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x701be0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x701be4` | **CBRANCH** | `` | `(ram, 0x701cc4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 101 | `0x701be8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x701be8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x701bf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x701bf4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x327, 4)` | Direct function call |
| 105 | `0x701bf4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x701bf4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x701bf4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x701bf8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 109 | `0x701bf8` | **CBRANCH** | `` | `(ram, 0x701b14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 110 | `0x701c00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 111 | `0x701c00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x701c08` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x23, 2)` | Direct copy/assignment of a value |
| 113 | `0x701c0c` | **BRANCH** | `` | `(ram, 0x701d18, 1)` | Unconditional jump to target address |
| 114 | `0x701c14` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 115 | `0x701c18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 116 | `0x701c18` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 117 | `0x701c1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 118 | `0x701c1c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 119 | `0x701c24` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (const, 0x3ccccccd, 4)` | Floating-point less-than-or-equal |
| 120 | `0x701c24` | **CBRANCH** | `` | `(ram, 0x701d38, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 121 | `0x701c28` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x701c28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x701c30` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 124 | `0x701c30` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 125 | `0x701c30` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x701c30` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(unique, 0x100001d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x701c30` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000032e, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x701c38` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x701c38` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x701c38` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(unique, 0x100001e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x701c38` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0x1000033e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x701c38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003c8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x701c3c` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x701c3c` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(unique, 0x100001f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x701c3c` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(unique, 0x1000034e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x701c3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x701c40` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 138 | `0x701c40` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x701c40` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ce, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x701c4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x701c50` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x701c50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x701c54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 144 | `0x701c58` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 145 | `0x701c58` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000478, 8), (unique, 0x10000480, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x701c58` | **COPY** | `(unique, 0x10000478, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 147 | `0x701c58` | **COPY** | `(unique, 0x10000480, 8)` | `(unique, 0x100004b8, 8)` | Direct copy/assignment of a value |
| 148 | `0x701c58` | **CAST** | `(unique, 0x100004b8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 149 | `0x701c5c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100003e8, 8)` | Load value from memory address |
| 150 | `0x701c5c` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x701c5c` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(unique, 0x10000216, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x701c5c` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(unique, 0x10000366, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x701c60` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 154 | `0x701c60` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x701c60` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(unique, 0x1000036e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x701c60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003f0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x701c68` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point equality comparison |
| 158 | `0x701c6c` | **CBRANCH** | `` | `(ram, 0x701c94, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 159 | `0x701c70` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 160 | `0x701c70` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x701c70` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(unique, 0x1000021e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x701c70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000037e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x701c74` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 164 | `0x701c78` | **CBRANCH** | `` | `(ram, 0x701c94, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 165 | `0x701c7c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 166 | `0x701c7c` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x701c7c` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(unique, 0x1000022e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x701c7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000038e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x701c80` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 170 | `0x701c84` | **CBRANCH** | `` | `(ram, 0x701c94, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 171 | `0x701c88` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 172 | `0x701c88` | **PTRADD** | `(unique, 0x1000023e, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x701c88` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(unique, 0x1000023e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x701c88` | **INT_ADD** | `(unique, 0x100004c8, 8)` | `(unique, 0x100004c0, 8), (const, 0x4, 8)` | Integer addition |
| 175 | `0x701c88` | **CAST** | `(unique, 0x100004c0, 8)` | `(unique, 0x10000246, 8)` | Type cast without changing bit representation |
| 176 | `0x701c88` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100004c8, 8)` | Type cast without changing bit representation |
| 177 | `0x701c8c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point equality comparison |
| 178 | `0x701c90` | **CBRANCH** | `` | `(ram, 0x701d38, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 179 | `0x701c94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 180 | `0x701c94` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x701c94` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(unique, 0x10000256, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x701c94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000039e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x701c9c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0x3fc00000, 4)` | Floating-point addition |
| 184 | `0x701ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 185 | `0x701ca0` | **PTRADD** | `(unique, 0x10000266, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x701ca0` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(unique, 0x10000266, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x701ca0` | **INT_ADD** | `(unique, 0x100004d8, 8)` | `(unique, 0x100004d0, 8), (const, 0x4, 8)` | Integer addition |
| 188 | `0x701ca0` | **CAST** | `(unique, 0x100004d0, 8)` | `(unique, 0x1000026e, 8)` | Type cast without changing bit representation |
| 189 | `0x701ca0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100004d8, 8)` | Type cast without changing bit representation |
| 190 | `0x701ca4` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x701ca4` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(unique, 0x10000430, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x701ca4` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(unique, 0x10000438, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x701ca4` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x701ca4` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(unique, 0x10000448, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x701ca4` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(unique, 0x10000450, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x701ca4` | **LOAD** | `(unique, 0x10000460, 4)` | `(const, 0x1b1, 4), (unique, 0x10000440, 8)` | Load value from memory address |
| 197 | `0x701ca4` | **LOAD** | `(unique, 0x10000464, 4)` | `(const, 0x1b1, 4), (unique, 0x10000458, 8)` | Load value from memory address |
| 198 | `0x701ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000468, 8), (unique, 0x10000460, 4)` | Store value to memory address |
| 199 | `0x701ca8` | **PTRADD** | `(unique, 0x10000468, 8)` | `(register, 0x4048, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x701ca8` | **PTRADD** | `(unique, 0x10000470, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x701ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000470, 8), (unique, 0x10000464, 4)` | Store value to memory address |
| 202 | `0x701cac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100004e0, 8)` | Load value from memory address |
| 203 | `0x701cac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x701cac` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x701cac` | **CAST** | `(unique, 0x100004e0, 8)` | `(unique, 0x1000028e, 8)` | Type cast without changing bit representation |
| 206 | `0x701cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 207 | `0x701cb0` | **PTRADD** | `(unique, 0x10000296, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x701cb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000296, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x701cb0` | **CAST** | `(unique, 0x100004e8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 210 | `0x701cb4` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x701cb4` | **INT_OR** | `(unique, 0x59b00, 1)` | `(register, 0x4048, 1), (const, 0x4, 1)` | Bitwise OR |
| 212 | `0x701cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4)` | Store value to memory address |
| 213 | `0x701cb8` | **PTRADD** | `(unique, 0x100002a6, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x701cb8` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0x100002a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x701cb8` | **INT_ADD** | `(unique, 0x10000530, 8)` | `(unique, 0x10000528, 8), (const, 0x4, 8)` | Integer addition |
| 216 | `0x701cb8` | **CAST** | `(unique, 0x10000528, 8)` | `(unique, 0x100002ae, 8)` | Type cast without changing bit representation |
| 217 | `0x701cb8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000530, 8)` | Type cast without changing bit representation |
| 218 | `0x701cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000538, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 219 | `0x701cbc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x701cbc` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x701cbc` | **CAST** | `(unique, 0x10000538, 8)` | `(unique, 0x100002c6, 8)` | Type cast without changing bit representation |
| 222 | `0x701cc0` | **BRANCH** | `` | `(ram, 0x701d38, 1)` | Unconditional jump to target address |
| 223 | `0x701cc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 224 | `0x701cc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x701cc8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 226 | `0x701cc8` | **CBRANCH** | `` | `(ram, 0x701b14, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 227 | `0x701ccc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 228 | `0x701ccc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x701cd0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 230 | `0x701cd0` | **CBRANCH** | `` | `(ram, 0x701b14, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 231 | `0x701cd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x701cd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x701cd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x701cd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4008, 8)` | Direct function call |
| 235 | `0x701cd8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x701cd8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x701cd8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x701cdc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 239 | `0x701cdc` | **CBRANCH** | `` | `(ram, 0x701b14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 240 | `0x701ce0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x701ce4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 242 | `0x701ce4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x701ce4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x701ce4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x701ce8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 246 | `0x701ce8` | **CBRANCH** | `` | `(ram, 0x701b14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 247 | `0x701cec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 248 | `0x701cec` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x701cec` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x701cec` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x701cf0` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 252 | `0x701cf0` | **CBRANCH** | `` | `(ram, 0x701b14, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 253 | `0x701cf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 254 | `0x701cf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x701cfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x701d00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x327, 4)` | Direct function call |
| 257 | `0x701d00` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x701d00` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x701d00` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x701d04` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 261 | `0x701d04` | **CBRANCH** | `` | `(ram, 0x701b14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 262 | `0x701d10` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x28, 2)` | Direct copy/assignment of a value |
| 263 | `0x701d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 264 | `0x701d14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x701d18` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x701d18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x701d18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x701d18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x701d2c` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (register, 0x4008, 2), (co...` | Direct function call |
| 270 | `0x701d2c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x701d2c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x701d2c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x701d30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 274 | `0x701d30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x701d34` | **INT_EQUAL** | `(unique, 0x100000c0, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 276 | `0x701d34` | **CBRANCH** | `` | `(ram, 0x701b1c, 1), (unique, 0x100000c0, 1)` | Conditional branch based on boolean condition |
| 277 | `0x701d34` | **MULTIEQUAL** | `(unique, 0x100000c1, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x701d34` | **MULTIEQUAL** | `(unique, 0x100000c5, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x701d34` | **MULTIEQUAL** | `(unique, 0x100000c9, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x701d34` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x701d38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 282 | `0x701d38` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x701d38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000306, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x701d48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_EQUAL | Floating-point equality comparison |
| STORE | Store value to memory address |
| PIECE | Concatenate two values into a larger one |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 2112 | 2181 | 69 |
| bVar3 | (register, 0x4000, 1) | ? | — | 465 | 470 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 537 | 540 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 57 | 117 | 60 |
| RVar2 | (unique, 0x10000464, 4) | ? | — | 2227 | 2230 | 3 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 689 | 2223 | 1534 |
| pCVar1 | (unique, 0x10000478, 8) | ? | — | 689 | 2231 | 1542 |
| pCVar1 | (unique, 0x10000480, 8) | ? | — | 689 | 2232 | 1543 |
| Phrase | (register, 0x4008, 2) | ? | — | 506 | 1961 | 1455 |
| Phrase | (register, 0x4008, 2) | ? | — | 1959 | 1961 | 2 |
| Phrase | (register, 0x4008, 2) | ? | — | 1960 | 1961 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 533 | 537 | 4 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 522 | 2176 | 1654 |
| iVar4 | (register, 0x4000, 4) | ? | — | 39 | 45 | 6 |
| pfVar9 | (register, 0x4048, 8) | ? | — | 63 | 2250 | 2187 |
| bVar8 | (unique, 0x4a100, 1) | ? | — | 228 | 1911 | 1683 |
| bVar8 | (unique, 0x4a100, 1) | ? | — | 456 | 1911 | 1455 |
| bVar8 | (register, 0x4048, 1) | ? | — | 1911 | 1913 | 2 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 554 | 555 | 1 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 482 | 483 | 1 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 59 | 2172 | 2113 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 509 | 2108 | 1599 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 508 | 2108 | 1600 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 28 | 2108 | 2080 |
| pCVar6 | (register, 0x4050, 8) | ? | — | 298 | 2147 | 1849 |
| fVar13 | (register, 0x5040, 4) | ? | — | 87 | 1936 | 1849 |
| fVar12 | (register, 0x5020, 4) | ? | — | 63 | 1932 | 1869 |
| fVar11 | (register, 0x5000, 4) | ? | — | 93 | 1940 | 1847 |
| pCVar10 | (register, 0x4068, 8) | ? | — | 306 | 2150 | 1844 |
| pPed | (register, 0x4008, 8) | ? | — | 57 | 2177 | 2120 |
| fVar16 | (register, 0x5200, 4) | ? | — | 103 | 273 | 170 |
| fVar15 | (register, 0x50e0, 4) | ? | — | 98 | 278 | 180 |
| fVar14 | (register, 0x5060, 4) | ? | — | 108 | 280 | 172 |
| fVar14 | (register, 0x5080, 4) | ? | — | 352 | 444 | 92 |
| local_30 | (unique, 0x100000c1, 4) | ? | — | 1970 | 2105 | 135 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1963 | 1976 | 13 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1972 | 2105 | 133 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1970 | 1971 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 98 | 1971 | 1873 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1963 | 1976 | 13 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1968 | 1973 | 5 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1964 | 1976 | 12 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1964 | 1972 | 8 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1965 | 1972 | 7 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1966 | 1972 | 6 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1967 | 1973 | 6 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1969 | 1973 | 4 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 1969 | 2105 | 136 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexEnterCarAsPassengerWait * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexEnterCarAsPassengerWait * | (register, 0x4000, 8) |
| this_00 | CPed * | (register, 0x4000, 8) |
| pCVar5 | CPedGroup * | (register, 0x4000, 8) |
| pCVar7 | CTask * | (register, 0x4000, 8) |
| pCVar7 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x701c58 | PTRSUB@0x701c5c, PTRSUB@0x701c70, PTRSUB@0x701c7c, PTRSUB@0x701c94, PTRSUB@0x701ca4, PT... |
| Phrase | (register, 0x4008, 2) | 0x701d18 | CALL@0x701d2c |
| bVar8 | (register, 0x4048, 1) | 0x701cb4 | INT_OR@0x701cb4 |
| pCVar6 | (register, 0x4040, 8) | 0x701d34 | INT_EQUAL@0x701d34 |
| local_30 | (unique, 0x100000c1, 4) | 0x701d34 | INDIRECT@0x701b28 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | 0x701b14 | MULTIEQUAL@0x701d34 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | 0x701cd4 | INDIRECT@0x701cd8 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | 0x701d18 | INDIRECT@0x701d2c |

### SSA Def-Use Graph

Nodes: 48 | Edges: 161

## Decompiler AST

Nodes: 604 | Edges: 603

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x701af4 | — |
| block_1 | BlockNode | B1 | 0x701bd8 | — |
| block_2 | BlockNode | B2 | 0x701be0 | — |
| block_3 | BlockNode | B3 | 0x701cc4 | — |
| block_4 | BlockNode | B4 | 0x701ccc | — |
| block_5 | BlockNode | B5 | 0x701cd4 | — |
| block_6 | BlockNode | B6 | 0x701ce0 | — |
| block_7 | BlockNode | B7 | 0x701cec | — |
| block_8 | BlockNode | B8 | 0x701cf4 | — |
| block_9 | BlockNode | B9 | 0x701d08 | — |
| block_10 | BlockNode | B10 | 0x701be8 | — |
| block_11 | BlockNode | B11 | 0x701bfc | — |
| block_12 | BlockNode | B12 | 0x701d18 | — |
| block_13 | BlockNode | B13 | 0x701b14 | — |
| block_14 | BlockNode | B14 | 0x701d34 | — |
| block_15 | BlockNode | B15 | 0x701b1c | — |
| block_16 | BlockNode | B16 | 0x701b34 | — |
| block_17 | BlockNode | B17 | 0x701c10 | — |
| block_18 | BlockNode | B18 | 0x701c28 | — |
| block_19 | BlockNode | B19 | 0x701c58 | — |
| block_20 | BlockNode | B20 | 0x701c58 | — |
| block_21 | BlockNode | B21 | 0x701c70 | — |
| block_22 | BlockNode | B22 | 0x701c7c | — |
| block_23 | BlockNode | B23 | 0x701c88 | — |
| block_24 | BlockNode | B24 | 0x701c94 | — |
| block_25 | BlockNode | B25 | 0x701b70 | — |
| block_26 | BlockNode | B26 | 0x701b88 | — |
| block_27 | BlockNode | B27 | 0x701b9c | — |
| block_28 | BlockNode | B28 | 0x701ba4 | — |
| block_29 | BlockNode | B29 | 0x701bac | — |
| block_30 | BlockNode | B30 | 0x701bb8 | — |
| block_31 | BlockNode | B31 | 0x701cb4 | — |
| block_32 | BlockNode | B32 | 0x701d38 | — |
| stmt_0 | StmtNode | assignment | 0x701af4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x701b08 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x701b08 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x701b10 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x701b10 | 4 |
| expr_9 | ExprNode | None (ram, 0x701bd8, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x701b14 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x701b14 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (stack, 0xffff... | — | — |
| stmt_14 | StmtNode | assignment | 0x701b14 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_16 | StmtNode | assignment | 0x701b14 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_18 | StmtNode | assignment | 0x701b14 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | load | 0x701b1c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x701b1c | 11 |
| expr_23 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x701b1c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ee, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | load | 0x701b20 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000fe, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x701b20 | 14 |
| expr_29 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x701b24 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x701b24 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x701b28 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x701b28 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffd0, 4) (unique, 0x100000c1, 4), (const, 0x27, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x701b28 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffd4, 4) (unique, 0x100000c5, 4), (const, 0x27, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x701b28 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x100000c9, 4), (const, 0x27, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x701b2c | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x387, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x701b30 | 22 |
| expr_45 | ExprNode | None (ram, 0x701d38, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x701b34 | 23 |
| expr_47 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x701b34 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | call | 0x701b40 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (ram, 0x31cc00, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_52 | StmtNode | assignment | 0x701b40 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x39, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x701b40 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x39, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x701b40 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x39, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x701b40 | 29 |
| expr_59 | ExprNode | (unique, 0x10000488, 8) (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | load | 0x701b44 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x701b44 | 31 |
| expr_63 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x701b44 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010e, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | load | 0x701b50 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x701b50 | 34 |
| expr_69 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x701b50 | 35 |
| expr_71 | ExprNode | (unique, 0x10000126, 8) (unique, 0x1000011e, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x701b50 | 36 |
| expr_73 | ExprNode | (unique, 0x10000498, 8) (unique, 0x10000490, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x701b50 | 37 |
| expr_75 | ExprNode | (unique, 0x10000490, 8) (unique, 0x10000126, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x701b50 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (unique, 0x10000498, 8) | — | — |
| stmt_78 | StmtNode | load | 0x701b5c | 39 |
| expr_79 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100004a0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x701b5c | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x701b5c | 41 |
| expr_83 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x701b5c | 42 |
| expr_85 | ExprNode | (unique, 0x1000013e, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x701b5c | 43 |
| expr_87 | ExprNode | (unique, 0x10000146, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x701b5c | 44 |
| expr_89 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x701b5c | 45 |
| expr_91 | ExprNode | (unique, 0x100004b0, 8) (unique, 0x100004a8, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x701b5c | 46 |
| expr_93 | ExprNode | (unique, 0x100004a0, 8) (unique, 0x1000013e, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x701b5c | 47 |
| expr_95 | ExprNode | (unique, 0x100004a8, 8) (unique, 0x1000014e, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x701b5c | 48 |
| expr_97 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004b0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x701b60 | 49 |
| expr_99 | ExprNode | (register, 0x50e0, 4) (stack, 0xffffffffffffffd0, 4), (register, 0x5020, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x701b64 | 50 |
| expr_101 | ExprNode | (register, 0x5200, 4) (stack, 0xffffffffffffffd4, 4), (register, 0x5040, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x701b68 | 51 |
| expr_103 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffffd8, 4), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x701b6c | 52 |
| expr_105 | ExprNode | None (ram, 0x701c10, 1), (register, 0x4000, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x701b74 | 53 |
| expr_107 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x701b78 | 54 |
| expr_109 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x701b78 | 55 |
| expr_111 | ExprNode | (register, 0x50e0, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x701b7c | 56 |
| expr_113 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x701b7c | 57 |
| expr_115 | ExprNode | (register, 0x5060, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x701b84 | 58 |
| expr_117 | ExprNode | (unique, 0x2b00, 1) (register, 0x5060, 4), (const, 0x3ccccccd, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x701b84 | 59 |
| expr_119 | ExprNode | None (ram, 0x701d38, 1), (unique, 0x2b00, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x701b90 | 60 |
| expr_121 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (stack, 0xffffffffffffffd4, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x701b98 | 61 |
| expr_123 | ExprNode | None (ram, 0x701bb8, 1), (register, 0x101, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x701b9c | 62 |
| expr_125 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (stack, 0xffffffffffffffd0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x701ba0 | 63 |
| expr_127 | ExprNode | None (ram, 0x701bb8, 1), (register, 0x101, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x701ba4 | 64 |
| expr_129 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x701ba8 | 65 |
| expr_131 | ExprNode | None (ram, 0x701bb8, 1), (register, 0x101, 1) | — | — |
| stmt_132 | StmtNode | load | 0x701bac | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x701bac | 67 |
| expr_135 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x701bac | 68 |
| expr_137 | ExprNode | (unique, 0x10000166, 8) (unique, 0x1000015e, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x701bac | 69 |
| expr_139 | ExprNode | (unique, 0x100004f8, 8) (unique, 0x100004f0, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x701bac | 70 |
| expr_141 | ExprNode | (unique, 0x100004f0, 8) (unique, 0x10000166, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x701bac | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004f8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x701bb0 | 72 |
| expr_145 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x701bb4 | 73 |
| expr_147 | ExprNode | None (ram, 0x701d38, 1), (register, 0x101, 1) | — | — |
| stmt_148 | StmtNode | store | 0x701bbc | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x701bbc | 75 |
| expr_151 | ExprNode | (unique, 0x10000176, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x701bbc | 76 |
| expr_153 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x10000176, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x701bbc | 77 |
| expr_155 | ExprNode | (unique, 0x10000508, 8) (unique, 0x10000500, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x701bbc | 78 |
| expr_157 | ExprNode | (unique, 0x10000500, 8) (unique, 0x1000017e, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x701bbc | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000508, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x701bc0 | 80 |
| expr_161 | ExprNode | (unique, 0x1000008d, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xfffffffffff... | — | — |
| stmt_162 | StmtNode | store | 0x701bc4 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000510, 8), (unique, 0x1000008d, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x701bc4 | 82 |
| expr_165 | ExprNode | (unique, 0x10000510, 8) (register, 0x4048, 8) | — | — |
| stmt_166 | StmtNode | load | 0x701bc8 | 83 |
| expr_167 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000518, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x701bc8 | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x701bc8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000196, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x701bc8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000518, 8) (unique, 0x10000196, 8) | — | — |
| stmt_174 | StmtNode | store | 0x701bd0 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000520, 8), (const, 0x3fc00000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x701bd0 | 88 |
| expr_177 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x701bd0 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019e, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x701bd0 | 90 |
| expr_181 | ExprNode | (unique, 0x10000520, 8) (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x701bd4 | 91 |
| expr_183 | ExprNode | None (ram, 0x701cb4, 1) | — | — |
| stmt_184 | StmtNode | load | 0x701bd8 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x701bd8 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x701bdc | 94 |
| expr_189 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x701bdc | 95 |
| expr_191 | ExprNode | None (ram, 0x701cd4, 1), (unique, 0x31600, 1) | — | — |
| stmt_192 | StmtNode | call | 0x701be0 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x701be0 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x1d1, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x701be0 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x1d1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x701be0 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x1d1, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x701be4 | 100 |
| expr_201 | ExprNode | None (ram, 0x701cc4, 1), (register, 0x4000, 1) | — | — |
| stmt_202 | StmtNode | load | 0x701be8 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x701be8 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x701bf0 | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | call | 0x701bf4 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x327... | — | — |
| stmt_210 | StmtNode | assignment | 0x701bf4 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x1e2, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x701bf4 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x1e2, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x701bf4 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x1e2, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x701bf8 | 108 |
| expr_217 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x701bf8 | 109 |
| expr_219 | ExprNode | None (ram, 0x701b14, 1), (unique, 0x31600, 1) | — | — |
| stmt_220 | StmtNode | store | 0x701c00 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x701c00 | 111 |
| expr_223 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x701c08 | 112 |
| expr_225 | ExprNode | (register, 0x4008, 2) (const, 0x23, 2) | — | — |
| stmt_226 | StmtNode | branch | 0x701c0c | 113 |
| expr_227 | ExprNode | None (ram, 0x701d18, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x701c14 | 114 |
| expr_229 | ExprNode | (register, 0x50a0, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x701c18 | 115 |
| expr_231 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x701c18 | 116 |
| expr_233 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x701c1c | 117 |
| expr_235 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x701c1c | 118 |
| expr_237 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x701c24 | 119 |
| expr_239 | ExprNode | (unique, 0x2b00, 1) (register, 0x5060, 4), (const, 0x3ccccccd, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x701c24 | 120 |
| expr_241 | ExprNode | None (ram, 0x701d38, 1), (unique, 0x2b00, 1) | — | — |
| stmt_242 | StmtNode | load | 0x701c28 | 121 |
| expr_243 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x701c28 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_246 | StmtNode | load | 0x701c30 | 123 |
| expr_247 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x701c30 | 124 |
| expr_249 | ExprNode | (register, 0x4058, 8) (unique, 0x4c100, 2) | — | — |
| stmt_250 | StmtNode | assignment | 0x701c30 | 125 |
| expr_251 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x701c30 | 126 |
| expr_253 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x100001d6, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x701c30 | 127 |
| expr_255 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000032e, 8), (const, 0x32, 8) | — | — |
| stmt_256 | StmtNode | load | 0x701c38 | 128 |
| expr_257 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x701c38 | 129 |
| expr_259 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x701c38 | 130 |
| expr_261 | ExprNode | (unique, 0x1000033e, 8) (unique, 0x100001e6, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x701c38 | 131 |
| expr_263 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x1000033e, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x701c38 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003c8, 8), (const, 0x18, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x701c3c | 133 |
| expr_267 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x701c3c | 134 |
| expr_269 | ExprNode | (unique, 0x1000034e, 8) (unique, 0x100001f6, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x701c3c | 135 |
| expr_271 | ExprNode | (unique, 0x100003d8, 8) (unique, 0x1000034e, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x701c3c | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003d8, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | load | 0x701c40 | 137 |
| expr_275 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x701c40 | 138 |
| expr_277 | ExprNode | (unique, 0x100000ce, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x701c40 | 139 |
| expr_279 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ce, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_280 | StmtNode | assignment | 0x701c4c | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x30, 8) | — | — |
| stmt_282 | StmtNode | load | 0x701c50 | 141 |
| expr_283 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x701c50 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x701c54 | 143 |
| expr_287 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x701c58 | 144 |
| expr_289 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x701c58 | 145 |
| expr_291 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000478, 8), (unique, 0x10000480, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x701c58 | 146 |
| expr_293 | ExprNode | (unique, 0x10000478, 8) (unique, 0x23700, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x701c58 | 147 |
| expr_295 | ExprNode | (unique, 0x10000480, 8) (unique, 0x100004b8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x701c58 | 148 |
| expr_297 | ExprNode | (unique, 0x100004b8, 8) (unique, 0x23700, 8) | — | — |
| stmt_298 | StmtNode | load | 0x701c5c | 149 |
| expr_299 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x100003e8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x701c5c | 150 |
| expr_301 | ExprNode | (unique, 0x10000216, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x701c5c | 151 |
| expr_303 | ExprNode | (unique, 0x10000366, 8) (unique, 0x10000216, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x701c5c | 152 |
| expr_305 | ExprNode | (unique, 0x100003e8, 8) (unique, 0x10000366, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | load | 0x701c60 | 153 |
| expr_307 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x701c60 | 154 |
| expr_309 | ExprNode | (unique, 0x1000036e, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x701c60 | 155 |
| expr_311 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x1000036e, 8), (const, 0x18, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x701c60 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003f0, 8), (const, 0xc, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x701c68 | 157 |
| expr_315 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x701c6c | 158 |
| expr_317 | ExprNode | None (ram, 0x701c94, 1), (register, 0x101, 1) | — | — |
| stmt_318 | StmtNode | load | 0x701c70 | 159 |
| expr_319 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x701c70 | 160 |
| expr_321 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x701c70 | 161 |
| expr_323 | ExprNode | (unique, 0x1000037e, 8) (unique, 0x1000021e, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x701c70 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000037e, 8), (const, 0x4, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x701c74 | 163 |
| expr_327 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x701c78 | 164 |
| expr_329 | ExprNode | None (ram, 0x701c94, 1), (register, 0x101, 1) | — | — |
| stmt_330 | StmtNode | load | 0x701c7c | 165 |
| expr_331 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x701c7c | 166 |
| expr_333 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x701c7c | 167 |
| expr_335 | ExprNode | (unique, 0x1000038e, 8) (unique, 0x1000022e, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x701c7c | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000038e, 8), (const, 0x8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x701c80 | 169 |
| expr_339 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x701c84 | 170 |
| expr_341 | ExprNode | None (ram, 0x701c94, 1), (register, 0x101, 1) | — | — |
| stmt_342 | StmtNode | load | 0x701c88 | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x701c88 | 172 |
| expr_345 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x701c88 | 173 |
| expr_347 | ExprNode | (unique, 0x10000246, 8) (unique, 0x1000023e, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x701c88 | 174 |
| expr_349 | ExprNode | (unique, 0x100004c8, 8) (unique, 0x100004c0, 8), (const, 0x4, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x701c88 | 175 |
| expr_351 | ExprNode | (unique, 0x100004c0, 8) (unique, 0x10000246, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x701c88 | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004c8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x701c8c | 177 |
| expr_355 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x701c90 | 178 |
| expr_357 | ExprNode | None (ram, 0x701d38, 1), (register, 0x101, 1) | — | — |
| stmt_358 | StmtNode | load | 0x701c94 | 179 |
| expr_359 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x701c94 | 180 |
| expr_361 | ExprNode | (unique, 0x10000256, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x701c94 | 181 |
| expr_363 | ExprNode | (unique, 0x1000039e, 8) (unique, 0x10000256, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x701c94 | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000039e, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x701c9c | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_368 | StmtNode | store | 0x701ca0 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x701ca0 | 185 |
| expr_371 | ExprNode | (unique, 0x10000266, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x701ca0 | 186 |
| expr_373 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x10000266, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x701ca0 | 187 |
| expr_375 | ExprNode | (unique, 0x100004d8, 8) (unique, 0x100004d0, 8), (const, 0x4, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x701ca0 | 188 |
| expr_377 | ExprNode | (unique, 0x100004d0, 8) (unique, 0x1000026e, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x701ca0 | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004d8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x701ca4 | 190 |
| expr_381 | ExprNode | (unique, 0x10000430, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x701ca4 | 191 |
| expr_383 | ExprNode | (unique, 0x10000438, 8) (unique, 0x10000430, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x701ca4 | 192 |
| expr_385 | ExprNode | (unique, 0x10000440, 8) (unique, 0x10000438, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x701ca4 | 193 |
| expr_387 | ExprNode | (unique, 0x10000448, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x701ca4 | 194 |
| expr_389 | ExprNode | (unique, 0x10000450, 8) (unique, 0x10000448, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x701ca4 | 195 |
| expr_391 | ExprNode | (unique, 0x10000458, 8) (unique, 0x10000450, 8), (const, 0x4, 8) | — | — |
| stmt_392 | StmtNode | load | 0x701ca4 | 196 |
| expr_393 | ExprNode | (unique, 0x10000460, 4) (const, 0x1b1, 4), (unique, 0x10000440, 8) | — | — |
| stmt_394 | StmtNode | load | 0x701ca4 | 197 |
| expr_395 | ExprNode | (unique, 0x10000464, 4) (const, 0x1b1, 4), (unique, 0x10000458, 8) | — | — |
| stmt_396 | StmtNode | store | 0x701ca8 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000468, 8), (unique, 0x10000460, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x701ca8 | 199 |
| expr_399 | ExprNode | (unique, 0x10000468, 8) (register, 0x4048, 8), (const, 0x0, 8), (const, 0x4, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x701ca8 | 200 |
| expr_401 | ExprNode | (unique, 0x10000470, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_402 | StmtNode | store | 0x701ca8 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000470, 8), (unique, 0x10000464, 4) | — | — |
| stmt_404 | StmtNode | load | 0x701cac | 202 |
| expr_405 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100004e0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x701cac | 203 |
| expr_407 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x701cac | 204 |
| expr_409 | ExprNode | (unique, 0x1000028e, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x701cac | 205 |
| expr_411 | ExprNode | (unique, 0x100004e0, 8) (unique, 0x1000028e, 8) | — | — |
| stmt_412 | StmtNode | store | 0x701cb0 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004e8, 8), (register, 0x5000, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x701cb0 | 207 |
| expr_415 | ExprNode | (unique, 0x10000296, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x701cb0 | 208 |
| expr_417 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000296, 8), (const, 0x8, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x701cb0 | 209 |
| expr_419 | ExprNode | (unique, 0x100004e8, 8) (unique, 0xc000, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x701cb4 | 210 |
| expr_421 | ExprNode | (register, 0x4048, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x701cb4 | 211 |
| expr_423 | ExprNode | (unique, 0x59b00, 1) (register, 0x4048, 1), (const, 0x4, 1) | — | — |
| stmt_424 | StmtNode | store | 0x701cb8 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x701cb8 | 213 |
| expr_427 | ExprNode | (unique, 0x100002a6, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x701cb8 | 214 |
| expr_429 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x100002a6, 8), (const, 0x8, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x701cb8 | 215 |
| expr_431 | ExprNode | (unique, 0x10000530, 8) (unique, 0x10000528, 8), (const, 0x4, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x701cb8 | 216 |
| expr_433 | ExprNode | (unique, 0x10000528, 8) (unique, 0x100002ae, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x701cb8 | 217 |
| expr_435 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000530, 8) | — | — |
| stmt_436 | StmtNode | store | 0x701cbc | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000538, 8), (unique, 0x59b00, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x701cbc | 219 |
| expr_439 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x701cbc | 220 |
| expr_441 | ExprNode | (unique, 0x100002c6, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x701cbc | 221 |
| expr_443 | ExprNode | (unique, 0x10000538, 8) (unique, 0x100002c6, 8) | — | — |
| stmt_444 | StmtNode | branch | 0x701cc0 | 222 |
| expr_445 | ExprNode | None (ram, 0x701d38, 1) | — | — |
| stmt_446 | StmtNode | load | 0x701cc4 | 223 |
| expr_447 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x701cc4 | 224 |
| expr_449 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x701cc8 | 225 |
| expr_451 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_452 | StmtNode | branch | 0x701cc8 | 226 |
| expr_453 | ExprNode | None (ram, 0x701b14, 1), (unique, 0x31300, 1) | — | — |
| stmt_454 | StmtNode | load | 0x701ccc | 227 |
| expr_455 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x701ccc | 228 |
| expr_457 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x701cd0 | 229 |
| expr_459 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | branch | 0x701cd0 | 230 |
| expr_461 | ExprNode | None (ram, 0x701b14, 1), (unique, 0x31400, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x701cd4 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (stack, 0xffff... | — | — |
| stmt_464 | StmtNode | assignment | 0x701cd4 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x701af4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x701b08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x701b08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 3 | 0x701b10 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x701b10 | if ((unique, 0x31500, 1)) goto (ram, 0x701bd8, 1) |  | (ram, 0x701bd8, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x701b14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x701b14 | (stack, 0xffffffffffffffd0, 4) = phi((stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4), (st... | inferred |
| 7 | 0x701b14 | (stack, 0xffffffffffffffd4, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4), (st... | inferred |
| 8 | 0x701b14 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4), (st... | inferred |
| 9 | 0x701b14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x701b1c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x701b1c | (unique, 0x100000ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x701b1c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ee, 8), (const, 0x10, 8) | inferred |
| 13 | 0x701b20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000fe, 8) | exact |
| 14 | 0x701b20 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x701b24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x701b24 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 17 | 0x701b28 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 18 | 0x701b28 | (stack, 0xffffffffffffffd0, 4) = indirect((unique, 0x100000c1, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffffd0, 4) | (unique, 0x100000c1, 4), (const, 0x27, 4) | inferred |
| 19 | 0x701b28 | (stack, 0xffffffffffffffd4, 4) = indirect((unique, 0x100000c5, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffffd4, 4) | (unique, 0x100000c5, 4), (const, 0x27, 4) | inferred |
| 20 | 0x701b28 | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x100000c9, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x100000c9, 4), (const, 0x27, 4) | inferred |
| 21 | 0x701b2c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x387, 4) | inferred |
| 22 | 0x701b30 | if ((register, 0x108, 1)) goto (ram, 0x701d38, 1) |  | (ram, 0x701d38, 1), (register, 0x108, 1) | inferred |
| 23 | 0x701b34 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x701b34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 25 | 0x701b40 | (register, 0x4000, 1) = (ram, 0x31cc00, 8)((register, 0x4008, 8), (unique, 0x10000488, 8), (register, 0x8, 8)) | (register, 0x4000, 1) | (ram, 0x31cc00, 8), (register, 0x4008, 8), (unique, 0x10000488, 8),... | inferred |
| 26 | 0x701b40 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x39, 4) | inferred |
| 27 | 0x701b40 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x39, 4) | inferred |
| 28 | 0x701b40 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x39, 4) | inferred |
| 29 | 0x701b40 | (unique, 0x10000488, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000488, 8) | (register, 0x4008, 8) | inferred |
| 30 | 0x701b44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x701b44 | (unique, 0x1000010e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x701b44 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010e, 8), (const, 0x10, 8) | inferred |
| 33 | 0x701b50 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 34 | 0x701b50 | (unique, 0x1000011e, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000011e, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 35 | 0x701b50 | (unique, 0x10000126, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x8, 8)) | (unique, 0x10000126, 8) | (unique, 0x1000011e, 8), (const, 0x8, 8) | inferred |
| 36 | 0x701b50 | (unique, 0x10000498, 8) = (unique, 0x10000490, 8) + (const, 0x4, 8) | (unique, 0x10000498, 8) | (unique, 0x10000490, 8), (const, 0x4, 8) | exact |
| 37 | 0x701b50 | (unique, 0x10000490, 8) = cast((unique, 0x10000126, 8)) | (unique, 0x10000490, 8) | (unique, 0x10000126, 8) | inferred |
| 38 | 0x701b50 | (register, 0x4048, 8) = cast((unique, 0x10000498, 8)) | (register, 0x4048, 8) | (unique, 0x10000498, 8) | inferred |
| 39 | 0x701b5c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100004a0, 8) | exact |
| 40 | 0x701b5c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 41 | 0x701b5c | (unique, 0xef00, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 42 | 0x701b5c | (unique, 0x1000013e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 43 | 0x701b5c | (unique, 0x10000146, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000146, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 44 | 0x701b5c | (unique, 0x1000014e, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 45 | 0x701b5c | (unique, 0x100004b0, 8) = (unique, 0x100004a8, 8) + (const, 0x4, 8) | (unique, 0x100004b0, 8) | (unique, 0x100004a8, 8), (const, 0x4, 8) | exact |
| 46 | 0x701b5c | (unique, 0x100004a0, 8) = cast((unique, 0x1000013e, 8)) | (unique, 0x100004a0, 8) | (unique, 0x1000013e, 8) | inferred |
| 47 | 0x701b5c | (unique, 0x100004a8, 8) = cast((unique, 0x1000014e, 8)) | (unique, 0x100004a8, 8) | (unique, 0x1000014e, 8) | inferred |
| 48 | 0x701b5c | (unique, 0x1a2300, 8) = cast((unique, 0x100004b0, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004b0, 8) | inferred |
| 49 | 0x701b60 | (register, 0x50e0, 4) = float_sub((stack, 0xffffffffffffffd0, 4), (register, 0x5020, 4)) | (register, 0x50e0, 4) | (stack, 0xffffffffffffffd0, 4), (register, 0x5020, 4) | inferred |
| 50 | 0x701b64 | (register, 0x5200, 4) = float_sub((stack, 0xffffffffffffffd4, 4), (register, 0x5040, 4)) | (register, 0x5200, 4) | (stack, 0xffffffffffffffd4, 4), (register, 0x5040, 4) | inferred |
| 51 | 0x701b68 | (register, 0x5060, 4) = float_sub((stack, 0xffffffffffffffd8, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffffd8, 4), (register, 0x5000, 4) | inferred |
| 52 | 0x701b6c | if ((register, 0x4000, 1)) goto (ram, 0x701c10, 1) |  | (ram, 0x701c10, 1), (register, 0x4000, 1) | inferred |
| 53 | 0x701b74 | (register, 0x5200, 4) = float_mult((register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 54 | 0x701b78 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 55 | 0x701b78 | (register, 0x50e0, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 56 | 0x701b7c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 57 | 0x701b7c | (register, 0x5060, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 58 | 0x701b84 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5060, 4), (const, 0x3ccccccd, 4)) | (unique, 0x2b00, 1) | (register, 0x5060, 4), (const, 0x3ccccccd, 4) | inferred |
| 59 | 0x701b84 | if ((unique, 0x2b00, 1)) goto (ram, 0x701d38, 1) |  | (ram, 0x701d38, 1), (unique, 0x2b00, 1) | inferred |
| 60 | 0x701b90 | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (stack, 0xffffffffffffffd4, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 61 | 0x701b98 | if ((register, 0x101, 1)) goto (ram, 0x701bb8, 1) |  | (ram, 0x701bb8, 1), (register, 0x101, 1) | inferred |
| 62 | 0x701b9c | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (stack, 0xffffffffffffffd0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 63 | 0x701ba0 | if ((register, 0x101, 1)) goto (ram, 0x701bb8, 1) |  | (ram, 0x701bb8, 1), (register, 0x101, 1) | inferred |
| 64 | 0x701ba4 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (stack, 0xffffffffffffffd8, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 65 | 0x701ba8 | if ((register, 0x101, 1)) goto (ram, 0x701bb8, 1) |  | (ram, 0x701bb8, 1), (register, 0x101, 1) | inferred |
| 66 | 0x701bac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x701bac | (unique, 0x1000015e, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000015e, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 68 | 0x701bac | (unique, 0x10000166, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x8, 8)) | (unique, 0x10000166, 8) | (unique, 0x1000015e, 8), (const, 0x8, 8) | inferred |
| 69 | 0x701bac | (unique, 0x100004f8, 8) = (unique, 0x100004f0, 8) + (const, 0x4, 8) | (unique, 0x100004f8, 8) | (unique, 0x100004f0, 8), (const, 0x4, 8) | exact |
| 70 | 0x701bac | (unique, 0x100004f0, 8) = cast((unique, 0x10000166, 8)) | (unique, 0x100004f0, 8) | (unique, 0x10000166, 8) | inferred |
| 71 | 0x701bac | (unique, 0xc000, 8) = cast((unique, 0x100004f8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004f8, 8) | inferred |
| 72 | 0x701bb0 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x40000000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 73 | 0x701bb4 | if ((register, 0x101, 1)) goto (ram, 0x701d38, 1) |  | (ram, 0x701d38, 1), (register, 0x101, 1) | inferred |
| 74 | 0x701bbc | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffd8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffd8, 4) | exact |
| 75 | 0x701bbc | (unique, 0x10000176, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000176, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 76 | 0x701bbc | (unique, 0x1000017e, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (unique, 0x10000176, 8), (const, 0x0, 8) | inferred |
| 77 | 0x701bbc | (unique, 0x10000508, 8) = (unique, 0x10000500, 8) + (const, 0x4, 8) | (unique, 0x10000508, 8) | (unique, 0x10000500, 8), (const, 0x4, 8) | exact |
| 78 | 0x701bbc | (unique, 0x10000500, 8) = cast((unique, 0x1000017e, 8)) | (unique, 0x10000500, 8) | (unique, 0x1000017e, 8) | inferred |
| 79 | 0x701bbc | (unique, 0xc000, 8) = cast((unique, 0x10000508, 8)) | (unique, 0xc000, 8) | (unique, 0x10000508, 8) | inferred |
| 80 | 0x701bc0 | (unique, 0x1000008d, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (unique, 0x1000008d, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 81 | 0x701bc4 | *((unique, 0x10000510, 8)) = (unique, 0x1000008d, 8) |  | (const, 0x1b1, 4), (unique, 0x10000510, 8), (unique, 0x1000008d, 8) | exact |
| 82 | 0x701bc4 | (unique, 0x10000510, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000510, 8) | (register, 0x4048, 8) | inferred |
| 83 | 0x701bc8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000518, 8) | exact |
| 84 | 0x701bc8 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 85 | 0x701bc8 | (unique, 0x10000196, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 86 | 0x701bc8 | (unique, 0x10000518, 8) = cast((unique, 0x10000196, 8)) | (unique, 0x10000518, 8) | (unique, 0x10000196, 8) | inferred |
| 87 | 0x701bd0 | *((unique, 0x10000520, 8)) = (const, 0x3fc00000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000520, 8), (const, 0x3fc00000, 4) | exact |
| 88 | 0x701bd0 | (unique, 0x1000019e, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000019e, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 89 | 0x701bd0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019e, 8), (const, 0x8, 8) | inferred |
| 90 | 0x701bd0 | (unique, 0x10000520, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000520, 8) | (unique, 0xc000, 8) | inferred |
| 91 | 0x701bd4 | branch((ram, 0x701cb4, 1)) |  | (ram, 0x701cb4, 1) | inferred |
| 92 | 0x701bd8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x701bd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 94 | 0x701bdc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x701bdc | if ((unique, 0x31600, 1)) goto (ram, 0x701cd4, 1) |  | (ram, 0x701cd4, 1), (unique, 0x31600, 1) | inferred |
| 96 | 0x701be0 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 97 | 0x701be0 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x1d1, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x1d1, 4) | inferred |
| 98 | 0x701be0 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x1d1, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x1d1, 4) | inferred |
| 99 | 0x701be0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x1d1, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x1d1, 4) | inferred |
| 100 | 0x701be4 | if ((register, 0x4000, 1)) goto (ram, 0x701cc4, 1) |  | (ram, 0x701cc4, 1), (register, 0x4000, 1) | inferred |
| 101 | 0x701be8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x701be8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 103 | 0x701bf0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 104 | 0x701bf4 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x327, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x327, 4) | inferred |
| 105 | 0x701bf4 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x1e2, 4) | inferred |
| 106 | 0x701bf4 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x1e2, 4) | inferred |
| 107 | 0x701bf4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x1e2, 4) | inferred |
| 108 | 0x701bf8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x701bf8 | if ((unique, 0x31600, 1)) goto (ram, 0x701b14, 1) |  | (ram, 0x701b14, 1), (unique, 0x31600, 1) | inferred |
| 110 | 0x701c00 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 111 | 0x701c00 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 112 | 0x701c08 | (register, 0x4008, 2) = copy((const, 0x23, 2)) | (register, 0x4008, 2) | (const, 0x23, 2) | inferred |
| 113 | 0x701c0c | branch((ram, 0x701d18, 1)) |  | (ram, 0x701d18, 1) | inferred |
| 114 | 0x701c14 | (register, 0x50a0, 4) = float_mult((register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x50a0, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 115 | 0x701c18 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 116 | 0x701c18 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 117 | 0x701c1c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 118 | 0x701c1c | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 119 | 0x701c24 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5060, 4), (const, 0x3ccccccd, 4)) | (unique, 0x2b00, 1) | (register, 0x5060, 4), (const, 0x3ccccccd, 4) | inferred |
| 120 | 0x701c24 | if ((unique, 0x2b00, 1)) goto (ram, 0x701d38, 1) |  | (ram, 0x701d38, 1), (unique, 0x2b00, 1) | inferred |
| 121 | 0x701c28 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x701c28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 123 | 0x701c30 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 124 | 0x701c30 | (register, 0x4058, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4058, 8) | (unique, 0x4c100, 2) | inferred |
| 125 | 0x701c30 | (unique, 0x100001d6, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 126 | 0x701c30 | (unique, 0x1000032e, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x0, 8)) | (unique, 0x1000032e, 8) | (unique, 0x100001d6, 8), (const, 0x0, 8) | inferred |
| 127 | 0x701c30 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000032e, 8), (const, 0x32, 8) | inferred |
| 128 | 0x701c38 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x701c38 | (unique, 0x100001e6, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 130 | 0x701c38 | (unique, 0x1000033e, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x0, 8)) | (unique, 0x1000033e, 8) | (unique, 0x100001e6, 8), (const, 0x0, 8) | inferred |
| 131 | 0x701c38 | (unique, 0x100003c8, 8) = ptrsub((unique, 0x1000033e, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (unique, 0x1000033e, 8), (const, 0x0, 8) | inferred |
| 132 | 0x701c38 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c8, 8), (const, 0x18, 8) | inferred |
| 133 | 0x701c3c | (unique, 0x100001f6, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 134 | 0x701c3c | (unique, 0x1000034e, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x0, 8)) | (unique, 0x1000034e, 8) | (unique, 0x100001f6, 8), (const, 0x0, 8) | inferred |
| 135 | 0x701c3c | (unique, 0x100003d8, 8) = ptrsub((unique, 0x1000034e, 8), (const, 0x0, 8)) | (unique, 0x100003d8, 8) | (unique, 0x1000034e, 8), (const, 0x0, 8) | inferred |
| 136 | 0x701c3c | (unique, 0x23700, 8) = ptrsub((unique, 0x100003d8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003d8, 8), (const, 0x8, 8) | inferred |
| 137 | 0x701c40 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 138 | 0x701c40 | (unique, 0x100000ce, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000ce, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 139 | 0x701c40 | (unique, 0xe300, 8) = ptradd((unique, 0x100000ce, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ce, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 140 | 0x701c4c | (unique, 0x23700, 8) = ptrsub((register, 0x4068, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x30, 8) | inferred |
| 141 | 0x701c50 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x701c50 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 143 | 0x701c54 | (register, 0x108, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 144 | 0x701c58 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 145 | 0x701c58 | (unique, 0x3b500, 8) = phi((unique, 0x10000478, 8), (unique, 0x10000480, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000478, 8), (unique, 0x10000480, 8) | inferred |
| 146 | 0x701c58 | (unique, 0x10000478, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000478, 8) | (unique, 0x23700, 8) | inferred |
| 147 | 0x701c58 | (unique, 0x10000480, 8) = copy((unique, 0x100004b8, 8)) | (unique, 0x10000480, 8) | (unique, 0x100004b8, 8) | inferred |
| 148 | 0x701c58 | (unique, 0x100004b8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004b8, 8) | (unique, 0x23700, 8) | inferred |
| 149 | 0x701c5c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100003e8, 8) | exact |
| 150 | 0x701c5c | (unique, 0x10000216, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 151 | 0x701c5c | (unique, 0x10000366, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x0, 8)) | (unique, 0x10000366, 8) | (unique, 0x10000216, 8), (const, 0x0, 8) | inferred |
| 152 | 0x701c5c | (unique, 0x100003e8, 8) = ptrsub((unique, 0x10000366, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (unique, 0x10000366, 8), (const, 0x0, 8) | inferred |
| 153 | 0x701c60 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 154 | 0x701c60 | (unique, 0x1000036e, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 155 | 0x701c60 | (unique, 0x100003f0, 8) = ptrsub((unique, 0x1000036e, 8), (const, 0x18, 8)) | (unique, 0x100003f0, 8) | (unique, 0x1000036e, 8), (const, 0x18, 8) | inferred |
| 156 | 0x701c60 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f0, 8), (const, 0xc, 8) | inferred |
| 157 | 0x701c68 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 158 | 0x701c6c | if ((register, 0x101, 1)) goto (ram, 0x701c94, 1) |  | (ram, 0x701c94, 1), (register, 0x101, 1) | inferred |
| 159 | 0x701c70 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 160 | 0x701c70 | (unique, 0x1000021e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 161 | 0x701c70 | (unique, 0x1000037e, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x0, 8)) | (unique, 0x1000037e, 8) | (unique, 0x1000021e, 8), (const, 0x0, 8) | inferred |
| 162 | 0x701c70 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000037e, 8), (const, 0x4, 8) | inferred |
| 163 | 0x701c74 | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 164 | 0x701c78 | if ((register, 0x101, 1)) goto (ram, 0x701c94, 1) |  | (ram, 0x701c94, 1), (register, 0x101, 1) | inferred |
| 165 | 0x701c7c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 166 | 0x701c7c | (unique, 0x1000022e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 167 | 0x701c7c | (unique, 0x1000038e, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x0, 8)) | (unique, 0x1000038e, 8) | (unique, 0x1000022e, 8), (const, 0x0, 8) | inferred |
| 168 | 0x701c7c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000038e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000038e, 8), (const, 0x8, 8) | inferred |
| 169 | 0x701c80 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 170 | 0x701c84 | if ((register, 0x101, 1)) goto (ram, 0x701c94, 1) |  | (ram, 0x701c94, 1), (register, 0x101, 1) | inferred |
| 171 | 0x701c88 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 172 | 0x701c88 | (unique, 0x1000023e, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000023e, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 173 | 0x701c88 | (unique, 0x10000246, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x8, 8)) | (unique, 0x10000246, 8) | (unique, 0x1000023e, 8), (const, 0x8, 8) | inferred |
| 174 | 0x701c88 | (unique, 0x100004c8, 8) = (unique, 0x100004c0, 8) + (const, 0x4, 8) | (unique, 0x100004c8, 8) | (unique, 0x100004c0, 8), (const, 0x4, 8) | exact |
| 175 | 0x701c88 | (unique, 0x100004c0, 8) = cast((unique, 0x10000246, 8)) | (unique, 0x100004c0, 8) | (unique, 0x10000246, 8) | inferred |
| 176 | 0x701c88 | (unique, 0xc000, 8) = cast((unique, 0x100004c8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004c8, 8) | inferred |
| 177 | 0x701c8c | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x40000000, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 178 | 0x701c90 | if ((register, 0x101, 1)) goto (ram, 0x701d38, 1) |  | (ram, 0x701d38, 1), (register, 0x101, 1) | inferred |
| 179 | 0x701c94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 180 | 0x701c94 | (unique, 0x10000256, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 181 | 0x701c94 | (unique, 0x1000039e, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x0, 8)) | (unique, 0x1000039e, 8) | (unique, 0x10000256, 8), (const, 0x0, 8) | inferred |
| 182 | 0x701c94 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000039e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000039e, 8), (const, 0x8, 8) | inferred |
| 183 | 0x701c9c | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (const, 0x3fc00000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (const, 0x3fc00000, 4) | inferred |
| 184 | 0x701ca0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 185 | 0x701ca0 | (unique, 0x10000266, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000266, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 186 | 0x701ca0 | (unique, 0x1000026e, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (unique, 0x10000266, 8), (const, 0x0, 8) | inferred |
| 187 | 0x701ca0 | (unique, 0x100004d8, 8) = (unique, 0x100004d0, 8) + (const, 0x4, 8) | (unique, 0x100004d8, 8) | (unique, 0x100004d0, 8), (const, 0x4, 8) | exact |
| 188 | 0x701ca0 | (unique, 0x100004d0, 8) = cast((unique, 0x1000026e, 8)) | (unique, 0x100004d0, 8) | (unique, 0x1000026e, 8) | inferred |
| 189 | 0x701ca0 | (unique, 0xc000, 8) = cast((unique, 0x100004d8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d8, 8) | inferred |
| 190 | 0x701ca4 | (unique, 0x10000430, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000430, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 191 | 0x701ca4 | (unique, 0x10000438, 8) = ptrsub((unique, 0x10000430, 8), (const, 0x0, 8)) | (unique, 0x10000438, 8) | (unique, 0x10000430, 8), (const, 0x0, 8) | inferred |
| 192 | 0x701ca4 | (unique, 0x10000440, 8) = ptrsub((unique, 0x10000438, 8), (const, 0x0, 8)) | (unique, 0x10000440, 8) | (unique, 0x10000438, 8), (const, 0x0, 8) | inferred |
| 193 | 0x701ca4 | (unique, 0x10000448, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 194 | 0x701ca4 | (unique, 0x10000450, 8) = ptrsub((unique, 0x10000448, 8), (const, 0x0, 8)) | (unique, 0x10000450, 8) | (unique, 0x10000448, 8), (const, 0x0, 8) | inferred |
| 195 | 0x701ca4 | (unique, 0x10000458, 8) = ptrsub((unique, 0x10000450, 8), (const, 0x4, 8)) | (unique, 0x10000458, 8) | (unique, 0x10000450, 8), (const, 0x4, 8) | inferred |
| 196 | 0x701ca4 | (unique, 0x10000460, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000460, 4) | (const, 0x1b1, 4), (unique, 0x10000440, 8) | exact |
| 197 | 0x701ca4 | (unique, 0x10000464, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000464, 4) | (const, 0x1b1, 4), (unique, 0x10000458, 8) | exact |
| 198 | 0x701ca8 | *((unique, 0x10000468, 8)) = (unique, 0x10000460, 4) |  | (const, 0x1b1, 4), (unique, 0x10000468, 8), (unique, 0x10000460, 4) | exact |
| 199 | 0x701ca8 | (unique, 0x10000468, 8) = ptradd((register, 0x4048, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000468, 8) | (register, 0x4048, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 200 | 0x701ca8 | (unique, 0x10000470, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000470, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 201 | 0x701ca8 | *((unique, 0x10000470, 8)) = (unique, 0x10000464, 4) |  | (const, 0x1b1, 4), (unique, 0x10000470, 8), (unique, 0x10000464, 4) | exact |
| 202 | 0x701cac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100004e0, 8) | exact |
| 203 | 0x701cac | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 204 | 0x701cac | (unique, 0x1000028e, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 205 | 0x701cac | (unique, 0x100004e0, 8) = cast((unique, 0x1000028e, 8)) | (unique, 0x100004e0, 8) | (unique, 0x1000028e, 8) | inferred |
| 206 | 0x701cb0 | *((unique, 0x100004e8, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100004e8, 8), (register, 0x5000, 4) | exact |
| 207 | 0x701cb0 | (unique, 0x10000296, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000296, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 208 | 0x701cb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000296, 8), (const, 0x8, 8) | inferred |
| 209 | 0x701cb0 | (unique, 0x100004e8, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100004e8, 8) | (unique, 0xc000, 8) | inferred |
| 210 | 0x701cb4 | (register, 0x4048, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x4048, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 211 | 0x701cb4 | (unique, 0x59b00, 1) = int_or((register, 0x4048, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (register, 0x4048, 1), (const, 0x4, 1) | inferred |
| 212 | 0x701cb8 | *((unique, 0xc000, 8)) = (const, 0x40000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4) | exact |
| 213 | 0x701cb8 | (unique, 0x100002a6, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100002a6, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 214 | 0x701cb8 | (unique, 0x100002ae, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x8, 8)) | (unique, 0x100002ae, 8) | (unique, 0x100002a6, 8), (const, 0x8, 8) | inferred |
| 215 | 0x701cb8 | (unique, 0x10000530, 8) = (unique, 0x10000528, 8) + (const, 0x4, 8) | (unique, 0x10000530, 8) | (unique, 0x10000528, 8), (const, 0x4, 8) | exact |
| 216 | 0x701cb8 | (unique, 0x10000528, 8) = cast((unique, 0x100002ae, 8)) | (unique, 0x10000528, 8) | (unique, 0x100002ae, 8) | inferred |
| 217 | 0x701cb8 | (unique, 0xc000, 8) = cast((unique, 0x10000530, 8)) | (unique, 0xc000, 8) | (unique, 0x10000530, 8) | inferred |
| 218 | 0x701cbc | *((unique, 0x10000538, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x10000538, 8), (unique, 0x59b00, 1) | exact |
| 219 | 0x701cbc | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 220 | 0x701cbc | (unique, 0x100002c6, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 221 | 0x701cbc | (unique, 0x10000538, 8) = cast((unique, 0x100002c6, 8)) | (unique, 0x10000538, 8) | (unique, 0x100002c6, 8) | inferred |
| 222 | 0x701cc0 | branch((ram, 0x701d38, 1)) |  | (ram, 0x701d38, 1) | inferred |
| 223 | 0x701cc4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 224 | 0x701cc4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 225 | 0x701cc8 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 226 | 0x701cc8 | if ((unique, 0x31300, 1)) goto (ram, 0x701b14, 1) |  | (ram, 0x701b14, 1), (unique, 0x31300, 1) | inferred |
| 227 | 0x701ccc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 228 | 0x701ccc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 229 | 0x701cd0 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 230 | 0x701cd0 | if ((unique, 0x31400, 1)) goto (ram, 0x701b14, 1) |  | (ram, 0x701b14, 1), (unique, 0x31400, 1) | inferred |
| 231 | 0x701cd4 | (stack, 0xffffffffffffffd0, 4) = phi((stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 232 | 0x701cd4 | (stack, 0xffffffffffffffd4, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 233 | 0x701cd4 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 234 | 0x701cd8 | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x4008, 8) | inferred |
| 235 | 0x701cd8 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x20a, 4) | inferred |
| 236 | 0x701cd8 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x20a, 4) | inferred |
| 237 | 0x701cd8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x20a, 4) | inferred |
| 238 | 0x701cdc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 239 | 0x701cdc | if ((unique, 0x31600, 1)) goto (ram, 0x701b14, 1) |  | (ram, 0x701b14, 1), (unique, 0x31600, 1) | inferred |
| 240 | 0x701ce0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 241 | 0x701ce4 | (register, 0x4000, 8) = (ram, 0x31a9c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | inferred |
| 242 | 0x701ce4 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x215, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x215, 4) | inferred |
| 243 | 0x701ce4 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x215, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x215, 4) | inferred |
| 244 | 0x701ce4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x215, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x215, 4) | inferred |
| 245 | 0x701ce8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 246 | 0x701ce8 | if ((unique, 0x31600, 1)) goto (ram, 0x701b14, 1) |  | (ram, 0x701b14, 1), (unique, 0x31600, 1) | inferred |
| 247 | 0x701cec | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 248 | 0x701cec | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x219, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x219, 4) | inferred |
| 249 | 0x701cec | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x219, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x219, 4) | inferred |
| 250 | 0x701cec | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x219, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x219, 4) | inferred |
| 251 | 0x701cf0 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 252 | 0x701cf0 | if ((unique, 0x30c00, 1)) goto (ram, 0x701b14, 1) |  | (ram, 0x701b14, 1), (unique, 0x30c00, 1) | inferred |
| 253 | 0x701cf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 254 | 0x701cf4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 255 | 0x701cfc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 256 | 0x701d00 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x327, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x327, 4) | inferred |
| 257 | 0x701d00 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x22a, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x22a, 4) | inferred |
| 258 | 0x701d00 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x22a, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x22a, 4) | inferred |
| 259 | 0x701d00 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x22a, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x22a, 4) | inferred |
| 260 | 0x701d04 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 261 | 0x701d04 | if ((unique, 0x31600, 1)) goto (ram, 0x701b14, 1) |  | (ram, 0x701b14, 1), (unique, 0x31600, 1) | inferred |
| 262 | 0x701d10 | (register, 0x4008, 2) = copy((const, 0x28, 2)) | (register, 0x4008, 2) | (const, 0x28, 2) | inferred |
| 263 | 0x701d14 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 264 | 0x701d14 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 265 | 0x701d18 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2) | inferred |
| 266 | 0x701d18 | (stack, 0xffffffffffffffd0, 4) = phi((stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 267 | 0x701d18 | (stack, 0xffffffffffffffd4, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 268 | 0x701d18 | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 269 | 0x701d2c | (ram, 0x325d10, 8)((register, 0x4008, 8), (register, 0x4008, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (register, 0x4008, 2), (... | inferred |
| 270 | 0x701d2c | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x1fa, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x1fa, 4) | inferred |
| 271 | 0x701d2c | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x1fa, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x1fa, 4) | inferred |
| 272 | 0x701d2c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x1fa, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x1fa, 4) | inferred |
| 273 | 0x701d30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 274 | 0x701d30 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 275 | 0x701d34 | (unique, 0x100000c0, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 276 | 0x701d34 | if ((unique, 0x100000c0, 1)) goto (ram, 0x701b1c, 1) |  | (ram, 0x701b1c, 1), (unique, 0x100000c0, 1) | inferred |
| 277 | 0x701d34 | (unique, 0x100000c1, 4) = phi((stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4)) | (unique, 0x100000c1, 4) | (stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 278 | 0x701d34 | (unique, 0x100000c5, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (unique, 0x100000c5, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 279 | 0x701d34 | (unique, 0x100000c9, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (unique, 0x100000c9, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 280 | 0x701d34 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 281 | 0x701d38 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 282 | 0x701d38 | (unique, 0x10000306, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 283 | 0x701d38 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000306, 8), (const, 0x10, 8) | inferred |
| 284 | 0x701d48 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x701af4\n0x701b10"]
    BB1["Block 1\n0x701bd8\n0x701bdc"]
    BB2["Block 2\n0x701be0\n0x701be4"]
    BB3["Block 3\n0x701cc4\n0x701cc8"]
    BB4["Block 4\n0x701ccc\n0x701cd0"]
    BB5["Block 5\n0x701cd4\n0x701cdc"]
    BB6["Block 6\n0x701ce0\n0x701ce8"]
    BB7["Block 7\n0x701cec\n0x701cf0"]
    BB8["Block 8\n0x701cf4\n0x701d04"]
    BB9["Block 9\n0x701d08\n0x701d14"]
    BB10["Block 10\n0x701be8\n0x701bf8"]
    BB11["Block 11\n0x701bfc\n0x701c0c"]
    BB12["Block 12\n0x701d18\n0x701d34"]
    BB13["Block 13\n0x701b14\n0x701b18"]
    BB14["Block 14\n0x701d34\n0x701d34"]
    BB15["Block 15\n0x701b1c\n0x701b30"]
    BB16["Block 16\n0x701b34\n0x701b6c"]
    BB17["Block 17\n0x701c10\n0x701c24"]
    BB18["Block 18\n0x701c28\n0x701c58"]
    BB19["Block 19\n0x701c58\n0x701c58"]
    BB20["Block 20\n0x701c58\n0x701c6c"]
    BB21["Block 21\n0x701c70\n0x701c78"]
    BB22["Block 22\n0x701c7c\n0x701c84"]
    BB23["Block 23\n0x701c88\n0x701c90"]
    BB24["Block 24\n0x701c94\n0x701cb0"]
    BB25["Block 25\n0x701b70\n0x701b84"]
    BB26["Block 26\n0x701b88\n0x701b98"]
    BB27["Block 27\n0x701b9c\n0x701ba0"]
    BB28["Block 28\n0x701ba4\n0x701ba8"]
    BB29["Block 29\n0x701bac\n0x701bb4"]
    BB30["Block 30\n0x701bb8\n0x701bd4"]
    BB31["Block 31\n0x701cb4\n0x701cc0"]
    BB32["Block 32\n0x701d38\n0x701d48"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB13
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB10
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB13
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB13
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB13
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB32
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB32
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB25
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB32
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB32
    BB24 -->|"fallthrough"| BB31
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB32
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB32
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x701af4 | 0x701b10 | 0 | 2 |
| 1 | 0x701bd8 | 0x701bdc | 1 | 2 |
| 2 | 0x701be0 | 0x701be4 | 1 | 2 |
| 3 | 0x701cc4 | 0x701cc8 | 1 | 2 |
| 4 | 0x701ccc | 0x701cd0 | 1 | 2 |
| 5 | 0x701cd4 | 0x701cdc | 2 | 2 |
| 6 | 0x701ce0 | 0x701ce8 | 1 | 2 |
| 7 | 0x701cec | 0x701cf0 | 1 | 2 |
| 8 | 0x701cf4 | 0x701d04 | 1 | 2 |
| 9 | 0x701d08 | 0x701d14 | 1 | 1 |
| 10 | 0x701be8 | 0x701bf8 | 1 | 2 |
| 11 | 0x701bfc | 0x701c0c | 1 | 1 |
| 12 | 0x701d18 | 0x701d34 | 2 | 1 |
| 13 | 0x701b14 | 0x701b18 | 8 | 1 |
| 14 | 0x701d34 | 0x701d34 | 2 | 2 |
| 15 | 0x701b1c | 0x701b30 | 1 | 2 |
| 16 | 0x701b34 | 0x701b6c | 1 | 2 |
| 17 | 0x701c10 | 0x701c24 | 1 | 2 |
| 18 | 0x701c28 | 0x701c58 | 1 | 2 |
| 19 | 0x701c58 | 0x701c58 | 1 | 1 |
| 20 | 0x701c58 | 0x701c6c | 2 | 2 |
| 21 | 0x701c70 | 0x701c78 | 1 | 2 |
| 22 | 0x701c7c | 0x701c84 | 1 | 2 |
| 23 | 0x701c88 | 0x701c90 | 1 | 2 |
| 24 | 0x701c94 | 0x701cb0 | 4 | 1 |
| 25 | 0x701b70 | 0x701b84 | 1 | 2 |
| 26 | 0x701b88 | 0x701b98 | 1 | 2 |
| 27 | 0x701b9c | 0x701ba0 | 1 | 2 |
| 28 | 0x701ba4 | 0x701ba8 | 1 | 2 |
| 29 | 0x701bac | 0x701bb4 | 1 | 2 |
| 30 | 0x701bb8 | 0x701bd4 | 4 | 1 |
| 31 | 0x701cb4 | 0x701cc0 | 2 | 1 |
| 32 | 0x701d38 | 0x701d48 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x701af4\n0x701b13"]
    BB1["Block 1\n0x701b14\n0x701b1b"]
    BB2["Block 2\n0x701b1c\n0x701b33"]
    BB3["Block 3\n0x701b34\n0x701b6f"]
    BB4["Block 4\n0x701b70\n0x701b87"]
    BB5["Block 5\n0x701b88\n0x701b9b"]
    BB6["Block 6\n0x701b9c\n0x701ba3"]
    BB7["Block 7\n0x701ba4\n0x701bab"]
    BB8["Block 8\n0x701bac\n0x701bb7"]
    BB9["Block 9\n0x701bb8\n0x701bd7"]
    BB10["Block 10\n0x701bd8\n0x701bdf"]
    BB11["Block 11\n0x701be0\n0x701be7"]
    BB12["Block 12\n0x701be8\n0x701bfb"]
    BB13["Block 13\n0x701bfc\n0x701c0f"]
    BB14["Block 14\n0x701c10\n0x701c27"]
    BB15["Block 15\n0x701c28\n0x701c6f"]
    BB16["Block 16\n0x701c70\n0x701c7b"]
    BB17["Block 17\n0x701c7c\n0x701c87"]
    BB18["Block 18\n0x701c88\n0x701c93"]
    BB19["Block 19\n0x701c94\n0x701cb3"]
    BB20["Block 20\n0x701cb4\n0x701cc3"]
    BB21["Block 21\n0x701cc4\n0x701ccb"]
    BB22["Block 22\n0x701ccc\n0x701cd3"]
    BB23["Block 23\n0x701cd4\n0x701cdf"]
    BB24["Block 24\n0x701ce0\n0x701ceb"]
    BB25["Block 25\n0x701cec\n0x701cf3"]
    BB26["Block 26\n0x701cf4\n0x701d07"]
    BB27["Block 27\n0x701d08\n0x701d17"]
    BB28["Block 28\n0x701d18\n0x701d37"]
    BB29["Block 29\n0x701d38\n0x701d4b"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB29
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB29
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB29
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB29
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB20
    BB10 -->|"CONDITIONAL JUMP"| BB23
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB21
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB1
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB28
    BB14 -->|"CONDITIONAL JUMP"| BB29
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB29
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB29
    BB21 -->|"CONDITIONAL JUMP"| BB1
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB1
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB1
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB1
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB1
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB1
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB2
    BB28 -->|"FALL THROUGH"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x701af4 | 0x701b13 | 8 |
| 1 | 0x701b14 | 0x701b1b | 2 |
| 2 | 0x701b1c | 0x701b33 | 6 |
| 3 | 0x701b34 | 0x701b6f | 15 |
| 4 | 0x701b70 | 0x701b87 | 6 |
| 5 | 0x701b88 | 0x701b9b | 5 |
| 6 | 0x701b9c | 0x701ba3 | 2 |
| 7 | 0x701ba4 | 0x701bab | 2 |
| 8 | 0x701bac | 0x701bb7 | 3 |
| 9 | 0x701bb8 | 0x701bd7 | 8 |
| 10 | 0x701bd8 | 0x701bdf | 2 |
| 11 | 0x701be0 | 0x701be7 | 2 |
| 12 | 0x701be8 | 0x701bfb | 5 |
| 13 | 0x701bfc | 0x701c0f | 5 |
| 14 | 0x701c10 | 0x701c27 | 6 |
| 15 | 0x701c28 | 0x701c6f | 18 |
| 16 | 0x701c70 | 0x701c7b | 3 |
| 17 | 0x701c7c | 0x701c87 | 3 |
| 18 | 0x701c88 | 0x701c93 | 3 |
| 19 | 0x701c94 | 0x701cb3 | 8 |
| 20 | 0x701cb4 | 0x701cc3 | 4 |
| 21 | 0x701cc4 | 0x701ccb | 2 |
| 22 | 0x701ccc | 0x701cd3 | 2 |
| 23 | 0x701cd4 | 0x701cdf | 3 |
| 24 | 0x701ce0 | 0x701ceb | 3 |
| 25 | 0x701cec | 0x701cf3 | 2 |
| 26 | 0x701cf4 | 0x701d07 | 5 |
| 27 | 0x701d08 | 0x701d17 | 4 |
| 28 | 0x701d18 | 0x701d37 | 8 |
| 29 | 0x701d38 | 0x701d4b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 2 | 10 |
| 10 | 11 |
| 1 | 12 |
| 0 | 13 |
| 0 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 20 | 24 |
| 16 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 26 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEnterCarAsPassengerWait * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31cc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000510, 8) |
| global_write | addr: (unique, 0x10000520, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000468, 8) |
| global_write | addr: (unique, 0x10000470, 8) |
| global_write | addr: (unique, 0x100004e8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000538, 8) |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x31a9c0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    ComputeClosestSurfacePoint_callee["ComputeClosestSurfacePoint"]
    ControlSubTask -->|"call"| ComputeClosestSurfacePoint_callee
    IsPlayer_callee["IsPlayer"]
    ControlSubTask -->|"call"| IsPlayer_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ControlSubTask -->|"call"| FindActiveTaskByType_callee
    GetPedsGroup_callee["GetPedsGroup"]
    ControlSubTask -->|"call"| GetPedsGroup_callee
    GetLeader_callee["GetLeader"]
    ControlSubTask -->|"call"| GetLeader_callee
    IsPlayer_callee["IsPlayer"]
    ControlSubTask -->|"call"| IsPlayer_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ControlSubTask -->|"call"| FindActiveTaskByType_callee
    Say_callee["Say"]
    ControlSubTask -->|"call"| Say_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x701b28` | Yes | No |  |
| `ComputeClosestSurfacePoint` | `CPedGeometryAnalyser` | `0x31cc00` | `0x701b40` | No | Yes | ComputeClosestSurfacePoint |
| `IsPlayer` | `CPed` | `0x328750` | `0x701be0` | No | Yes | IsPlayer |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x701bf4` | No | Yes | FindActiveTaskByType |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x701cd8` | No | Yes | GetPedsGroup |
| `GetLeader` | `CPedGroupMembership` | `0x31a9c0` | `0x701ce4` | No | Yes | GetLeader |
| `IsPlayer` | `CPed` | `0x328750` | `0x701cec` | No | Yes | IsPlayer |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x701d00` | No | Yes | FindActiveTaskByType |
| `Say` | `CPed` | `0x325d10` | `0x701d2c` | No | Yes | Say |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880730` | — | — | INDIRECTION | No | Yes |
| `0x8f16e8` | — | — | DATA | No | Yes |
| `0x936248` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexEnterCarAsPassengerWait`

```mermaid
classDiagram
    class CTaskComplexEnterCarAsPassengerWait {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        CPed * m_pWaitForPed
        int m_iEnterCarFails
        bool m_bForceFrontSeat
        CTaskComplexEnterCarAsPassengerWait()
        CreateTask()
        ~CTaskComplexEnterCarAsPassengerWait()
        CreateTask()
        CTaskComplexEnterCarAsPassengerWait()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9361d8`
