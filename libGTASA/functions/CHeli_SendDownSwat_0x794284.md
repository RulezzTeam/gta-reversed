# Function: `SendDownSwat`

> **Qualified Name:** `CHeli::SendDownSwat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x794284` |
| **Signature** | `bool SendDownSwat(CHeli * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CHeli` |
| **Class** | `CHeli` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 218 |
| **Body Range** | `0x794284` .. `0x7945eb` |

## Function Metadata

**Comment:**

Heli.cpp:1708
DWARF DIE: 114bf26
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool SendDownSwat(CHeli * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x794284
 * Qualified namespace: CHeli
 * Class / struct (namespace): CHeli
 * Signature: bool SendDownSwat(CHeli * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CMatrix @ 0x320cc0 | CMatrix
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: FindGroundZFor3DCoord @ 0x31eda0 | CWorld
 * CALLEE: GetWaterLevelNoWaves @ 0x330f80 | CWaterLevel
 * CALLEE: RegisterRope @ 0x319770 | CRopes
 * CALLEE: AddPed @ 0x329540 | CPopulation
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexSequence @ 0x32ed90 | CTaskComplexSequence
 * CALLEE: CTaskComplexUseSwatRope @ 0x329780 | CTaskComplexUseSwatRope
 * CALLEE: AddTask @ 0x319f60 | CTaskComplexSequence
 * CALLEE: CTaskComplexWander @ 0x32d3a0 | CTaskComplexWander
 * CALLEE: SetTask @ 0x324b30 | CTaskManager
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * TYPE: CTaskComplexSequence * | CTaskComplexSequence
 * TYPE: CTaskComplexUseSwatRope * | CTaskComplexUseSwatRope
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CPed * | CPed
 * TYPE: ulong | ulong
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskComplexWander * | CTaskComplexWander
 * TYPE: CEntity * | CEntity
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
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
 * TYPE: CHeli * | CHeli
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: byte | byte
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Heli.cpp:1708
   DWARF DIE: 114bf26
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool SendDownSwat(CHeli * this) */

bool __thiscall CHeli::SendDownSwat(CHeli *this)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  byte bVar3;
  bool bVar4;
  uint uVar5;
  Int32 IVar6;
  CPed *pCVar7;
  CTaskComplexSequence *this_00;
  CTaskComplexUseSwatRope *this_01;
  CTaskComplexWander *this_02;
  CEntity *pCVar8;
  ulong uVar9;
  CMatrix *pCVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  float z;
  float fVar18;
  CVector CVar19;
  CVector local_d0;
  CMatrix CStack_c0;
  CVector local_70;
  
                    /* Unresolved local var: CMatrix Matrix@[???]
                       Unresolved local var: float TempZ@[???]
                       Unresolved local var: CVector vecHeliPosition@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: CVector TargetPedCoors@[???] */
  pCVar8 = (this->super_CAutomobile).super_CVehicle.AutoPilot.pTargetEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar10 = (pCVar8->super_CPlaceable).m_pMat;
  pCVar2 = &(pCVar8->super_CPlaceable).m_transform;
  if (pCVar10 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar10->tx;
  }
  if (this->m_nSwatOnBoard != '\0') {
    if (((uint)(this->super_CAutomobile).super_CVehicle.super_CPhysical.m_nPhysicalFlags >> 8 & 1)
        != 0) {
      return false;
    }
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
    if (CStreaming::ms_aInfoForModel[0x11d].m_status != '\x01') {
      return false;
    }
    uVar16 = (pCVar2->m_translate).super_RwV3d.x;
    uVar17 = (pCVar2->m_translate).super_RwV3d.y;
    fVar18 = (pCVar2->m_translate).super_RwV3d.z;
    uVar5 = rand();
    if ((uVar5 & 0x7f) == 0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar10 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                super_CPlaceable.m_pMat;
      pCVar2 = &(this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                super_CPlaceable.m_transform;
      pCVar1 = pCVar2;
      if (pCVar10 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar10->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      uVar11 = (pCVar1->m_translate).super_RwV3d.x;
      uVar12 = (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar13 = (pCVar1->m_translate).super_RwV3d.z - fVar18;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      if ((SQRT(((float)uVar11 - (float)uVar16) * ((float)uVar11 - (float)uVar16) +
                ((float)uVar12 - (float)uVar17) * ((float)uVar12 - (float)uVar17) + fVar13 * fVar13)
           <= 50.0) &&
         (fVar14 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.
                   super_RwV3d.x,
         fVar13 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.
                  super_RwV3d.y,
         fVar15 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.m_vecMoveSpeed.
                  super_RwV3d.z, SQRT(fVar13 * fVar13 + fVar14 * fVar14 + fVar15 * fVar15) <= 0.1))
      {
        CMatrix::CMatrix(&CStack_c0,pCVar10);
        local_d0.super_RwV3d.z = 0.0;
        local_d0.super_RwV3d.y = 0.0;
        local_d0.super_RwV3d.x = 0.0;
                    /* Begin: inline CVector FindSwatPositionRelativeToHeli(CHeli * this, Int32
                       SwatNumber) */
        uVar5 = this->m_nSwatOnBoard - 1;
        if (uVar5 < 4) {
          uVar9 = -((ulong)(uVar5 >> 7) & 1) & 0xfffffffffffffc00 | ((ulong)uVar5 & 0xff) << 2;
          local_d0.super_RwV3d.y = *(RwReal *)((long)&DAT_00861c70 + uVar9);
          local_d0.super_RwV3d.x = *(float *)((long)&DAT_00861c80 + uVar9);
          local_d0.super_RwV3d.z = -0.5;
        }
        CVar19 = Multiply3x3(&CStack_c0,&local_d0);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar10 = (this->super_CAutomobile).super_CVehicle.super_CPhysical.super_CEntity.
                  super_CPlaceable.m_pMat;
        if (pCVar10 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar10->tx;
        }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        fVar14 = (pCVar2->m_translate).super_RwV3d.x + CVar19.super_RwV3d.x;
        fVar15 = (pCVar2->m_translate).super_RwV3d.y + CVar19.super_RwV3d.y;
        z = (pCVar2->m_translate).super_RwV3d.z + CVar19.super_RwV3d.z;
        local_70.super_RwV3d.x = fVar14;
        local_70.super_RwV3d.y = fVar15;
        local_70.super_RwV3d.z = z;
        fVar13 = CWorld::FindGroundZFor3DCoord(fVar14,fVar15,z,(bool *)0x0,(CEntity **)0x0);
                    /* Begin: lexical_block_10
                       Unresolved local var: float WaterZ@[???] */
        if ((2.5 <= ABS(fVar18 - fVar13)) ||
           (((bVar4 = CWaterLevel::GetWaterLevelNoWaves
                                (fVar14,fVar15,z,(float *)&local_d0,(float *)0x0,(float *)0x0),
             fVar13 <= local_d0.super_RwV3d.x && (bVar4)) ||
            (CVar19.super_RwV3d.y = fVar15, CVar19.super_RwV3d.x = fVar14, CVar19.super_RwV3d.z = z,
            IVar6 = CRopes::RegisterRope
                              ((long)this + ((ulong)this->m_nSwatOnBoard - 1),8,CVar19,false,'\0',
                               false,(CPhysical *)0x0,20000), IVar6 < 0)))) {
          bVar4 = false;
        }
        else {
                    /* Begin: lexical_block_10_0
                       Unresolved local var: CTaskComplexSequence * pTask@[???] */
          bVar4 = true;
          pCVar7 = CPopulation::AddPed(PEDTYPE_COP,3,&local_70,true);
          this_00 = CTask::operator_new(0x70);
          CTaskComplexSequence::CTaskComplexSequence(this_00);
          this_01 = CTask::operator_new(0x30);
          CTaskComplexUseSwatRope::CTaskComplexUseSwatRope
                    (this_01,(int)this + (uint)this->m_nSwatOnBoard + -1,this);
          CTaskComplexSequence::AddTask(this_00,(CTask *)this_01);
          this_02 = CTask::operator_new(0x70);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
          uVar5 = rand();
                    /* Begin: inline void CTaskComplexWanderCop(CTaskComplexWanderCop * this, int
                       iMoveState, UINT8 iDir) */
          CTaskComplexWander::CTaskComplexWander
                    (this_02,4,(UINT8)(int)((float)(uVar5 & 0xffff) * 1.5258789e-05 * 8.0),true,0.5)
          ;
          *(undefined8 *)((long)&this_02[1].super_CTaskComplex.m_pSubTask + 4) = 0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
          *(undefined2 *)&this_02[1].super_CTaskComplex.m_pSubTask = 0;
          this_02[1].super_CTaskComplex.super_CTask._vptr_CTask = (_func_int **)0x0;
          this_02[1].super_CTaskComplex.super_CTask.m_pParent = (CTask *)0x0;
          *(undefined2 *)&this_02[1].field_0x30 = 0;
          (this_02->super_CTaskComplex).super_CTask._vptr_CTask =
               (_func_int **)&PTR__CTaskComplexWanderCop_00939988;
          this_02[1].m_targetRadius = 0.0;
          this_02[1].m_LastNode.Region = 0;
          this_02[1].m_LastNode.Index = 0;
          this_02[1].m_NextNode.Region = 0;
          this_02[1].m_NextNode.Index = 0;
          this_02[1].m_lastUpdateDirFrameCount = 0;
          CTaskComplexSequence::AddTask(this_00,(CTask *)this_02);
                    /* Begin: inline void AddTaskPrimary(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
          CTaskManager::SetTask(&pCVar7->m_pPedIntelligence->m_taskManager,(CTask *)this_00,3,false)
          ;
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
          (pCVar7->super_CPhysical).super_CEntity.m_nFlags =
               (CFlags)((ulong)(pCVar7->super_CPhysical).super_CEntity.m_nFlags & 0xfffffffffffffffe
                       );
          bVar3 = this->m_nSwatOnBoard - 1;
          this->m_nSwatOnBoard = bVar3;
          this->m_SwatRopeActive[bVar3] = 0xaa;
          CAnimManager::BlendAnimation
                    ((RpClump *)(pCVar7->super_CPhysical).super_CEntity.m_pRwObject,ANIM_STD_PED,
                     ANIM_STD_ABSEIL,4.0);
        }
        CMatrix::~CMatrix(&CStack_c0);
        return bVar4;
      }
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x794284` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x794284` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7942ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x7942ac` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7942ac` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7942ac` | **PTRSUB** | `(unique, 0x10000551, 8)` | `(unique, 0x100003f8, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7942ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000551, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7942b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x7942b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbf9, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7942b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x7942b4` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7942b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7942b8` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7942b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7942bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7942c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x7942c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7942c4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000829, 8), (unique, 0x10000831, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7942c4` | **COPY** | `(unique, 0x10000829, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 19 | `0x7942c4` | **COPY** | `(unique, 0x10000831, 8)` | `(unique, 0x10000845, 8)` | Direct copy/assignment of a value |
| 20 | `0x7942c4` | **CAST** | `(unique, 0x10000845, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 21 | `0x7942c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 22 | `0x7942c8` | **CBRANCH** | `` | `(ram, 0x794370, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7942cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x7942cc` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7942cc` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(unique, 0x100001d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7942cc` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(unique, 0x10000418, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7942cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000561, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7942d4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x1000084d, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 29 | `0x7942d4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 30 | `0x7942d4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 31 | `0x7942d4` | **CBRANCH** | `` | `(ram, 0x794374, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7942d4` | **CAST** | `(unique, 0x1000084d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 33 | `0x7942e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9f37d8, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 34 | `0x7942ec` | **CBRANCH** | `` | `(ram, 0x794374, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7942f0` | **PTRSUB** | `(unique, 0x10000709, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7942f0` | **PTRSUB** | `(unique, 0x10000711, 8)` | `(unique, 0x10000709, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7942f0` | **PTRSUB** | `(unique, 0x10000719, 8)` | `(unique, 0x10000711, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7942f0` | **PTRSUB** | `(unique, 0x10000721, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7942f0` | **PTRSUB** | `(unique, 0x10000729, 8)` | `(unique, 0x10000721, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7942f0` | **PTRSUB** | `(unique, 0x10000731, 8)` | `(unique, 0x10000729, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7942f0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000719, 8)` | Load value from memory address |
| 42 | `0x7942f0` | **LOAD** | `(register, 0x5104, 4)` | `(const, 0x1b1, 4), (unique, 0x10000731, 8)` | Load value from memory address |
| 43 | `0x7942f4` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x7942f4` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7942f4` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7942f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000430, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7942f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 48 | `0x7942f8` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7942fc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x7f, 4)` | Bitwise AND |
| 50 | `0x794300` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 51 | `0x794300` | **CBRANCH** | `` | `(ram, 0x794370, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 52 | `0x794304` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x794304` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x794304` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(unique, 0x10000200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x794304` | **PTRSUB** | `(unique, 0x10000579, 8)` | `(unique, 0x10000440, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x794304` | **PTRSUB** | `(unique, 0x10000639, 8)` | `(unique, 0x10000579, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x794304` | **PTRSUB** | `(unique, 0x10000691, 8)` | `(unique, 0x10000639, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x794304` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000691, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x794308` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x794308` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(unique, 0x10000210, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x794308` | **PTRSUB** | `(unique, 0x10000589, 8)` | `(unique, 0x10000450, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x794308` | **PTRSUB** | `(unique, 0x10000649, 8)` | `(unique, 0x10000589, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x794308` | **PTRSUB** | `(unique, 0x100006a1, 8)` | `(unique, 0x10000649, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x794308` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x79430c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x794310` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x794314` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x794314` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000819, 8), (unique, 0x10000821, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x794314` | **COPY** | `(unique, 0x10000819, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 70 | `0x794314` | **COPY** | `(unique, 0x10000821, 8)` | `(unique, 0x10000851, 8)` | Direct copy/assignment of a value |
| 71 | `0x794314` | **CAST** | `(unique, 0x10000851, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 72 | `0x794318` | **PTRSUB** | `(unique, 0x10000739, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x794318` | **PTRSUB** | `(unique, 0x10000741, 8)` | `(unique, 0x10000739, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x794318` | **PTRSUB** | `(unique, 0x10000749, 8)` | `(unique, 0x10000741, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x794318` | **PTRSUB** | `(unique, 0x10000751, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x794318` | **PTRSUB** | `(unique, 0x10000759, 8)` | `(unique, 0x10000751, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x794318` | **PTRSUB** | `(unique, 0x10000761, 8)` | `(unique, 0x10000759, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x794318` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000749, 8)` | Load value from memory address |
| 79 | `0x794318` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000761, 8)` | Load value from memory address |
| 80 | `0x79431c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x79431c` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x79431c` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(unique, 0x10000230, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x79431c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000468, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x794328` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000859, 4), (unique, 0x1000085d, 4)` | Floating-point subtraction |
| 85 | `0x794328` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x10000861, 4), (unique, 0x10000865, 4)` | Floating-point subtraction |
| 86 | `0x794328` | **CAST** | `(unique, 0x10000859, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 87 | `0x794328` | **CAST** | `(unique, 0x1000085d, 4)` | `(register, 0x5100, 4)` | Type cast without changing bit representation |
| 88 | `0x794328` | **CAST** | `(unique, 0x10000861, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 89 | `0x794328` | **CAST** | `(unique, 0x10000865, 4)` | `(register, 0x5104, 4)` | Type cast without changing bit representation |
| 90 | `0x79432c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 91 | `0x79432c` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 92 | `0x794330` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 93 | `0x794334` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 94 | `0x794338` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 95 | `0x794338` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 96 | `0x79433c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 97 | `0x794344` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point less-than-or-equal |
| 98 | `0x794344` | **CBRANCH** | `` | `(ram, 0x794370, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 99 | `0x794348` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000478, 8)` | Load value from memory address |
| 100 | `0x794348` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 101 | `0x794348` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x794348` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x794348` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x794348` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(unique, 0x10000250, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x794348` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(unique, 0x10000240, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x794348` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(unique, 0x10000258, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x794348` | **PTRSUB** | `(unique, 0x100005a1, 8)` | `(unique, 0x10000480, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x794348` | **PTRSUB** | `(unique, 0x100005b1, 8)` | `(unique, 0x10000490, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x794348` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100005a1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x794348` | **PTRSUB** | `(unique, 0x10000661, 8)` | `(unique, 0x100005b1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x794348` | **PTRSUB** | `(unique, 0x100006b1, 8)` | `(unique, 0x10000661, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x794348` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x79434c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 114 | `0x79434c` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x79434c` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x79434c` | **PTRSUB** | `(unique, 0x100005c1, 8)` | `(unique, 0x100004a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x79434c` | **PTRSUB** | `(unique, 0x10000671, 8)` | `(unique, 0x100005c1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x79434c` | **PTRSUB** | `(unique, 0x100006c1, 8)` | `(unique, 0x10000671, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x79434c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x794358` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 121 | `0x79435c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 122 | `0x79435c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 123 | `0x794360` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 124 | `0x794360` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 125 | `0x794364` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 126 | `0x79436c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| 127 | `0x79436c` | **CBRANCH** | `` | `(ram, 0x79439c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 128 | `0x794370` | **MULTIEQUAL** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x794374` | **COPY** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1)` | Direct copy/assignment of a value |
| 130 | `0x794398` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 131 | `0x794398` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 132 | `0x794398` | **COPY** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1)` | Direct copy/assignment of a value |
| 133 | `0x794398` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |
| 134 | `0x794398` | **COPY** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1)` | Direct copy/assignment of a value |
| 135 | `0x794398` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 136 | `0x794398` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 137 | `0x794398` | **COPY** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1)` | Direct copy/assignment of a value |
| 138 | `0x794398` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 139 | `0x794398` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 140 | `0x794398` | **COPY** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1)` | Direct copy/assignment of a value |
| 141 | `0x794398` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 142 | `0x79439c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7943a0` | **CALL** | `` | `(ram, 0x320cc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 144 | `0x7943a0` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7943a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 146 | `0x7943a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbf9, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7943a8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 148 | `0x7943ac` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 149 | `0x7943b0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 150 | `0x7943b4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 151 | `0x7943b4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 152 | `0x7943b4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 153 | `0x7943bc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 154 | `0x7943bc` | **CBRANCH** | `` | `(ram, 0x7943e0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 155 | `0x7943c8` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x10000155, 8), (const, 0x2, 8)` | Left bit shift |
| 156 | `0x7943c8` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000123, 4)` | Zero-extend integer to a larger bit-width |
| 157 | `0x7943c8` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 158 | `0x7943c8` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 159 | `0x7943c8` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffffffffc00, 8)` | Bitwise AND |
| 160 | `0x7943c8` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 161 | `0x7943c8` | **INT_RIGHT** | `(unique, 0x10000123, 4)` | `(unique, 0x78c00, 4), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 162 | `0x7943c8` | **INT_AND** | `(unique, 0x10000155, 8)` | `(register, 0x4040, 8), (const, 0xff, 8)` | Bitwise AND |
| 163 | `0x7943d4` | **INT_ADD** | `(unique, 0x10000871, 8)` | `(unique, 0x10000869, 8), (register, 0x4040, 8)` | Integer addition |
| 164 | `0x7943d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 165 | `0x7943d4` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(const, 0x0, 8), (const, 0x861c70, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7943d4` | **CAST** | `(unique, 0x10000869, 8)` | `(unique, 0x10000170, 8)` | Type cast without changing bit representation |
| 167 | `0x7943d4` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000871, 8)` | Type cast without changing bit representation |
| 168 | `0x7943d8` | **INT_ADD** | `(unique, 0x10000881, 8)` | `(unique, 0x10000879, 8), (register, 0x4040, 8)` | Integer addition |
| 169 | `0x7943d8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 170 | `0x7943d8` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(const, 0x0, 8), (const, 0x861c80, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7943d8` | **CAST** | `(unique, 0x10000879, 8)` | `(unique, 0x10000178, 8)` | Type cast without changing bit representation |
| 172 | `0x7943d8` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000881, 8)` | Type cast without changing bit representation |
| 173 | `0x7943dc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 174 | `0x7943e0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x7943e0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x7943e0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x7943e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7943f0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (unique, 0x23700, 8), (register, 0x8, 8)` | Direct function call |
| 179 | `0x7943f0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 180 | `0x7943f0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 181 | `0x7943f0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 182 | `0x7943f0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5040, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7943f0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5020, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7943f0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7943f0` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7943f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 187 | `0x7943f8` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7943f8` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(unique, 0x10000290, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7943f8` | **PTRSUB** | `(unique, 0x100005d1, 8)` | `(unique, 0x100004b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7943f8` | **PTRSUB** | `(unique, 0x10000681, 8)` | `(unique, 0x100005d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7943f8` | **PTRSUB** | `(unique, 0x100006d1, 8)` | `(unique, 0x10000681, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7943f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006d1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x794404` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x794408` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 195 | `0x79440c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 196 | `0x79440c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000809, 8), (unique, 0x10000811, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x79440c` | **COPY** | `(unique, 0x10000809, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 198 | `0x79440c` | **COPY** | `(unique, 0x10000811, 8)` | `(unique, 0x10000889, 8)` | Direct copy/assignment of a value |
| 199 | `0x79440c` | **CAST** | `(unique, 0x10000889, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 200 | `0x794410` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100005e1, 8)` | Load value from memory address |
| 201 | `0x794410` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x794410` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(unique, 0x100002a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x794410` | **PTRSUB** | `(unique, 0x100005e1, 8)` | `(unique, 0x100004c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x794414` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 205 | `0x794418` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 206 | `0x794418` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x794418` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(unique, 0x100002b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x794418` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x79441c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 210 | `0x794424` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 211 | `0x794424` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x794424` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(unique, 0x100002c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x794424` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x79442c` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 215 | `0x79443c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31eda0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 216 | `0x79443c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x79443c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x79443c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x79443c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000839, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x79443c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x1000083d, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x79443c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000841, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x79443c` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x79443c` | **COPY** | `(unique, 0x10000839, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 224 | `0x79443c` | **COPY** | `(unique, 0x1000083d, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 225 | `0x79443c` | **COPY** | `(unique, 0x10000841, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 226 | `0x794444` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 227 | `0x794448` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 228 | `0x794450` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40200000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 229 | `0x794454` | **CBRANCH** | `` | `(ram, 0x7945dc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 230 | `0x794470` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330f80, 8), (register, 0x5100, 4), (register, 0x5120, 4), (re...` | Direct function call |
| 231 | `0x794470` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x794470` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x794470` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x794470` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x794470` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x794470` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x794470` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x794470` | **CAST** | `(unique, 0x10000891, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 239 | `0x794478` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff30, 4)` | Floating-point less-than-or-equal |
| 240 | `0x79447c` | **CBRANCH** | `` | `(ram, 0x794484, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 241 | `0x794480` | **CBRANCH** | `` | `(ram, 0x7945dc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 242 | `0x794484` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 243 | `0x794484` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 244 | `0x794484` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbf9, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x794498` | **INT_ADD** | `(register, 0x4000, 8)` | `(unique, 0x10000899, 8), (unique, 0x100002d8, 8)` | Integer addition |
| 246 | `0x794498` | **INT_SUB** | `(unique, 0x100002d8, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 247 | `0x794498` | **CAST** | `(unique, 0x10000899, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 248 | `0x7944b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319770, 8), (register, 0x4000, 8), (const, 0x8, 4), (VARIABLE...` | Direct function call |
| 249 | `0x7944b4` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 250 | `0x7944b4` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 251 | `0x7944b4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7944b4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7944b4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7944b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7944b4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7944b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7944b4` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7944b4` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 259 | `0x7944b4` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 260 | `0x7944b4` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 261 | `0x7944b8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 262 | `0x7944b8` | **CBRANCH** | `` | `(ram, 0x7945dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 263 | `0x7944c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x7944cc` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 265 | `0x7944d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329540, 8), (const, 0x6, 4), (const, 0x3, 4), (unique, 0x2370...` | Direct function call |
| 266 | `0x7944d0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7944d0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7944d0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7944d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7944d0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7944d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7944d0` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7944dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 274 | `0x7944dc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7944dc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7944dc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7944dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7944dc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7944dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7944dc` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7944e4` | **CALL** | `` | `(ram, 0x32ed90, 8), (register, 0x4000, 8)` | Direct function call |
| 282 | `0x7944e4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7944e4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7944e4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7944e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7944e4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7944e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7944e4` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7944ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 290 | `0x7944ec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7944ec` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7944ec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7944ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7944ec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7944ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7944ec` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7944f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 298 | `0x7944f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbf9, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x7944fc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4098, 4), (register, 0x4040, 4)` | Integer addition |
| 300 | `0x7944fc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 301 | `0x7944fc` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 302 | `0x794500` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 303 | `0x794504` | **CALL** | `` | `(ram, 0x329780, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (reg...` | Direct function call |
| 304 | `0x794504` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x794504` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x794504` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x794504` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x794504` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x794504` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x794504` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x794510` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x100008a1, 8)` | Direct function call |
| 312 | `0x794510` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x794510` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x794510` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x794510` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x794510` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x794510` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x794510` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x794510` | **CAST** | `(unique, 0x100008a1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 320 | `0x794518` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 321 | `0x794518` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x794518` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x794518` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x794518` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x794518` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x794518` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x794518` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x794520` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 329 | `0x794520` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x794520` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x794520` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x794520` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x794520` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x794520` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x794520` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x794534` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 337 | `0x794538` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 338 | `0x79453c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 339 | `0x794544` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5020, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 340 | `0x794544` | **TRUNC** | `(register, 0x4010, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 341 | `0x794554` | **CALL** | `` | `(ram, 0x32d3a0, 8), (register, 0x4000, 8), (const, 0x4, 4), (register...` | Direct function call |
| 342 | `0x794554` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 343 | `0x794554` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x794554` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x794554` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x794554` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x794554` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x794554` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x794554` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x794568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 351 | `0x794568` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x794568` | **PTRADD** | `(unique, 0x100002f0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x794568` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(unique, 0x100002f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x794568` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(unique, 0x100002f8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x794568` | **INT_ADD** | `(unique, 0x100008b1, 8)` | `(unique, 0x100008a9, 8), (const, 0x4, 8)` | Integer addition |
| 356 | `0x794568` | **CAST** | `(unique, 0x100008a9, 8)` | `(unique, 0x100004e8, 8)` | Type cast without changing bit representation |
| 357 | `0x794568` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100008b1, 8)` | Type cast without changing bit representation |
| 358 | `0x794570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008b9, 8), (const, 0x0, 2)` | Store value to memory address |
| 359 | `0x794570` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x794570` | **PTRADD** | `(unique, 0x10000308, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x794570` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(unique, 0x10000308, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x794570` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000310, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x794570` | **CAST** | `(unique, 0x100008b9, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 364 | `0x794574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005f9, 8), (const, 0x0, 8)` | Store value to memory address |
| 365 | `0x794574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 366 | `0x794574` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x794574` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x794574` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x794574` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x794574` | **PTRADD** | `(unique, 0x10000330, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x794574` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(unique, 0x10000330, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x794574` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(unique, 0x10000328, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x794574` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(unique, 0x10000338, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x794574` | **PTRSUB** | `(unique, 0x100005f9, 8)` | `(unique, 0x10000500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x794574` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000508, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x794578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008c1, 8), (const, 0x0, 2)` | Store value to memory address |
| 377 | `0x794578` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x794578` | **PTRADD** | `(unique, 0x10000348, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x794578` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000348, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x794578` | **CAST** | `(unique, 0x100008c1, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 381 | `0x79457c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000609, 8), (unique, 0x100008c9, 8)` | Store value to memory address |
| 382 | `0x79457c` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x79457c` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(const, 0x0, 8), (const, 0x939988, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x79457c` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x79457c` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(unique, 0x10000358, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x79457c` | **PTRSUB** | `(unique, 0x10000609, 8)` | `(unique, 0x10000518, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x79457c` | **CAST** | `(unique, 0x100008c9, 8)` | `(unique, 0x10000180, 8)` | Type cast without changing bit representation |
| 388 | `0x794580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000771, 8), (const, 0x0, 4)` | Store value to memory address |
| 389 | `0x794580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007e9, 8), (const, 0x0, 2)` | Store value to memory address |
| 390 | `0x794580` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x794580` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x794580` | **PTRADD** | `(unique, 0x10000769, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x794580` | **PTRSUB** | `(unique, 0x10000771, 8)` | `(unique, 0x10000769, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x794580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007b9, 8), (const, 0x0, 2)` | Store value to memory address |
| 395 | `0x794580` | **PTRADD** | `(unique, 0x10000799, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 396 | `0x794580` | **PTRSUB** | `(unique, 0x100007a1, 8)` | `(unique, 0x10000799, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x794580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007a1, 8), (const, 0x0, 4)` | Store value to memory address |
| 398 | `0x794580` | **PTRADD** | `(unique, 0x100007a9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 399 | `0x794580` | **PTRSUB** | `(unique, 0x100007b1, 8)` | `(unique, 0x100007a9, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x794580` | **PTRSUB** | `(unique, 0x100007b9, 8)` | `(unique, 0x100007b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x794580` | **PTRADD** | `(unique, 0x100007c1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 402 | `0x794580` | **PTRSUB** | `(unique, 0x100007c9, 8)` | `(unique, 0x100007c1, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x794580` | **PTRSUB** | `(unique, 0x100007d1, 8)` | `(unique, 0x100007c9, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x794580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007d1, 8), (const, 0x0, 2)` | Store value to memory address |
| 405 | `0x794580` | **PTRADD** | `(unique, 0x100007d9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 406 | `0x794580` | **PTRSUB** | `(unique, 0x100007e1, 8)` | `(unique, 0x100007d9, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x794580` | **PTRSUB** | `(unique, 0x100007e9, 8)` | `(unique, 0x100007e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x794580` | **PTRADD** | `(unique, 0x100007f1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 409 | `0x794580` | **PTRSUB** | `(unique, 0x100007f9, 8)` | `(unique, 0x100007f1, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x794580` | **PTRSUB** | `(unique, 0x10000801, 8)` | `(unique, 0x100007f9, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x794580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000801, 8), (const, 0x0, 2)` | Store value to memory address |
| 412 | `0x794584` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x100008d1, 8)` | Direct function call |
| 413 | `0x794584` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x794584` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x794584` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x794584` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x794584` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x794584` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x794584` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x794584` | **CAST** | `(unique, 0x100008d1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 421 | `0x794588` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 422 | `0x794588` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x794598` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x79459c` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100008d9, 8), (c...` | Direct function call |
| 425 | `0x79459c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x79459c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x79459c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x79459c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x79459c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x79459c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x79459c` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x79459c` | **CAST** | `(unique, 0x100008d9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 433 | `0x7945a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 434 | `0x7945a0` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x7945a0` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(unique, 0x10000390, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x7945a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000520, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x7945b0` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x100008e1, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 438 | `0x7945b0` | **CAST** | `(unique, 0x100008e1, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 439 | `0x7945b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100008e9, 8)` | Store value to memory address |
| 440 | `0x7945b4` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7945b4` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x7945b4` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(unique, 0x100003a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x7945b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000530, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x7945b4` | **CAST** | `(unique, 0x100008e9, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 445 | `0x7945b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 446 | `0x7945b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbf9, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x7945c0` | **INT_SUB** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer subtraction |
| 448 | `0x7945c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 449 | `0x7945c4` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7945c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xbf9, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x7945c8` | **INT_ZEXT** | `(unique, 0xa600, 8)` | `(unique, 0x74700, 1)` | Zero-extend integer to a larger bit-width |
| 452 | `0x7945cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xaa, 1)` | Store value to memory address |
| 453 | `0x7945cc` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7945cc` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(register, 0x4000, 8), (const, 0xbfa, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x7945cc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100003d0, 8), (unique, 0xa600, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 456 | `0x7945d0` | **LOAD** | `(unique, 0x100008f1, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 457 | `0x7945d0` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x7945d0` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(unique, 0x100003e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x7945d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000540, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x7945d0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100008f1, 8)` | Type cast without changing bit representation |
| 461 | `0x7945d4` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 462 | `0x7945d4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7945d4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7945d4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7945d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x7945d4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7945d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7945d4` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x7945d8` | **BRANCH** | `` | `(ram, 0x7945e0, 1)` | Unconditional jump to target address |
| 470 | `0x7945dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x7945dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x7945dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x7945dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x7945dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x7945dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x7945dc` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 477 | `0x7945dc` | **MULTIEQUAL** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x7945e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x7945e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x7945e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x7945e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x7945e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x7945e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x7945e0` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x7945e0` | **MULTIEQUAL** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x7945e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x7945e4` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 488 | `0x7945e4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7945e4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7945e4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7945e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7945e4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7945e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x7945e4` | **INDIRECT** | `(ram, 0x9f37d8, 1)` | `(ram, 0x9f37d8, 1), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ABS | Floating-point absolute value |
| PIECE | Concatenate two values into a larger one |
| INT_SLESS | Signed integer less-than (<) |
| INT2FLOAT | P-code operation |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 644 | 3567 | 2923 |
| this_01 | (register, 0x4000, 8) | ? | — | 652 | 3560 | 2908 |
| IVar6 | (register, 0x4000, 4) | ? | — | 616 | 619 | 3 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 638 | 3375 | 2737 |
| uVar9 | (register, 0x4040, 8) | ? | — | 388 | 411 | 23 |
| pCVar10 | (register, 0x4008, 8) | ? | — | 126 | 3319 | 3193 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 441 | 3335 | 2894 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 45 | 3309 | 3264 |
| this_02 | (register, 0x4000, 8) | ? | — | 677 | 3566 | 2889 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 40 | 3307 | 3267 |
| uVar12 | (register, 0x5004, 4) | ? | — | 3509 | 3551 | 42 |
| fVar13 | (register, 0x5000, 4) | ? | — | 223 | 241 | 18 |
| fVar13 | (register, 0x5000, 4) | ? | — | 514 | 2774 | 2260 |
| fVar13 | (register, 0x5020, 4) | ? | — | 183 | 193 | 10 |
| uVar11 | (register, 0x5000, 4) | ? | — | 3508 | 3549 | 41 |
| CVar19 | (VARIABLE, 0x0, 12) | ? | — | 437 | 879 | 442 |
| CVar19 | (VARIABLE, 0x0, 12) | ? | — | 616 | 880 | 264 |
| uVar16 | (register, 0x5100, 4) | ? | — | 3499 | 3550 | 51 |
| uVar17 | (register, 0x5104, 4) | ? | — | 3500 | 3552 | 52 |
| fVar14 | (register, 0x5020, 4) | ? | — | 217 | 246 | 29 |
| fVar14 | (register, 0x5100, 4) | ? | — | 471 | 3543 | 3072 |
| fVar15 | (register, 0x5040, 4) | ? | — | 229 | 248 | 19 |
| fVar15 | (register, 0x5120, 4) | ? | — | 482 | 3544 | 3062 |
| this | (register, 0x4000, 8) | ? | — | 668 | 3559 | 2891 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1038 | 3504 | 2466 |
| pCVar1 | (unique, 0x10000819, 8) | ? | — | 1038 | 3539 | 2501 |
| pCVar1 | (unique, 0x10000821, 8) | ? | — | 1038 | 3540 | 2502 |
| bVar4 | (register, 0x4000, 1) | ? | — | 560 | 585 | 25 |
| bVar4 | (register, 0x40a0, 1) | ? | — | 3256 | 3479 | 223 |
| bVar4 | (register, 0x40a0, 1) | ? | — | 3256 | 3261 | 5 |
| bVar4 | (register, 0x40a0, 1) | ? | — | 3256 | 3260 | 4 |
| local_70 | (unique, 0x10000839, 4) | ? | — | 2891 | 3543 | 652 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2891 | 2908 | 17 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2892 | 2908 | 16 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2893 | 2908 | 15 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2894 | 2895 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2895 | 2896 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2896 | 2897 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2897 | 2898 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2898 | 2899 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2899 | 2900 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2900 | 2901 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2901 | 2902 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2902 | 2903 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2903 | 2904 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2904 | 2905 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2905 | 2907 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2907 | 2908 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2906 | 2907 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2906 | 2906 | 0 |
| uVar5 | (unique, 0x78c00, 4) | ? | — | 357 | 2732 | 2375 |
| uVar5 | (register, 0x4000, 4) | ? | — | 120 | 121 | 1 |
| uVar5 | (register, 0x4000, 4) | ? | — | 680 | 691 | 11 |
| local_d0 | (register, 0x5000, 4) | ? | — | 2716 | 2867 | 151 |
| local_d0 | (register, 0x5000, 4) | ? | — | 1729 | 2716 | 987 |
| local_d0 | (register, 0x5000, 4) | ? | — | 2716 | 2717 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 2867 | 2868 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 2868 | 2885 | 17 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 2869 | 2885 | 16 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 2870 | 2885 | 15 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 2871 | 2872 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 2872 | 2873 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 2873 | 2874 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 2874 | 2875 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 2875 | 2876 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 2876 | 2877 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 2877 | 2878 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 2878 | 2879 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 2879 | 2880 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 2880 | 2881 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 2881 | 2882 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 2882 | 2884 | 2 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 2884 | 2885 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 2883 | 2884 | 1 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | ? | — | 2883 | 2883 | 0 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 3473 | 3539 | 66 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1040 | 3495 | 2455 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1036 | 3339 | 2303 |
| pCVar2 | (unique, 0x10000809, 8) | ? | — | 1036 | 3537 | 2501 |
| pCVar2 | (unique, 0x10000811, 8) | ? | — | 1036 | 3538 | 2502 |
| pCVar2 | (unique, 0x10000829, 8) | ? | — | 1040 | 3541 | 2501 |
| pCVar2 | (unique, 0x10000831, 8) | ? | — | 1040 | 3542 | 2502 |
| bVar3 | (unique, 0x74700, 1) | ? | — | 796 | 802 | 6 |
| z | (register, 0x5140, 4) | ? | — | 500 | 3545 | 3045 |
| fVar18 | (register, 0x5180, 4) | ? | — | 114 | 518 | 404 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHeli * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar4 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x794314 | PTRSUB@0x794318, PTRSUB@0x794318, PTRSUB@0x79431c |
| bVar4 | (register, 0x40a0, 1) | 0x7945e0 | COPY@0x794398 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x7945dc | MULTIEQUAL@0x7945e0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x7945e0 | INDIRECT@0x7945e4 |
| local_d0 | (register, 0x5000, 4) | 0x7943e0 | INDIRECT@0x7943f0 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | 0x7945dc | MULTIEQUAL@0x7945e0 |
| local_d0 | (stack, 0xffffffffffffff38, 4) | 0x7945e0 | INDIRECT@0x7945e4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7942c4 | PTRSUB@0x7942f0, PTRSUB@0x7942f0, PTRSUB@0x7942f4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x79440c | PTRSUB@0x794410, PTRSUB@0x794418, PTRSUB@0x794424 |

### SSA Def-Use Graph

Nodes: 85 | Edges: 243

## Decompiler AST

Nodes: 1015 | Edges: 1014

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x794284 | — |
| block_1 | BlockNode | B1 | 0x7942c4 | — |
| block_2 | BlockNode | B2 | 0x7942c4 | — |
| block_3 | BlockNode | B3 | 0x7942cc | — |
| block_4 | BlockNode | B4 | 0x794374 | — |
| block_5 | BlockNode | B5 | 0x7942d8 | — |
| block_6 | BlockNode | B6 | 0x794374 | — |
| block_7 | BlockNode | B7 | 0x7942f0 | — |
| block_8 | BlockNode | B8 | 0x794304 | — |
| block_9 | BlockNode | B9 | 0x794314 | — |
| block_10 | BlockNode | B10 | 0x794314 | — |
| block_11 | BlockNode | B11 | 0x794348 | — |
| block_12 | BlockNode | B12 | 0x79439c | — |
| block_13 | BlockNode | B13 | 0x7943c0 | — |
| block_14 | BlockNode | B14 | 0x7943e0 | — |
| block_15 | BlockNode | B15 | 0x79440c | — |
| block_16 | BlockNode | B16 | 0x79440c | — |
| block_17 | BlockNode | B17 | 0x794458 | — |
| block_18 | BlockNode | B18 | 0x794480 | — |
| block_19 | BlockNode | B19 | 0x794484 | — |
| block_20 | BlockNode | B20 | 0x7945dc | — |
| block_21 | BlockNode | B21 | 0x7944bc | — |
| block_22 | BlockNode | B22 | 0x794374 | — |
| block_23 | BlockNode | B23 | 0x794370 | — |
| stmt_0 | StmtNode | assignment | 0x794284 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x794284 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7942ac | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7942ac | 3 |
| expr_7 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7942ac | 4 |
| expr_9 | ExprNode | (unique, 0x100003f8, 8) (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7942ac | 5 |
| expr_11 | ExprNode | (unique, 0x10000551, 8) (unique, 0x100003f8, 8), (const, 0x4c0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7942ac | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000551, 8), (const, 0x90, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7942b0 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7942b0 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbf9, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7942b4 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7942b4 | 10 |
| expr_21 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7942b4 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b0, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7942b8 | 12 |
| expr_25 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7942b8 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001c0, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7942bc | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7942c0 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x7942c4 | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7942c4 | 17 |
| expr_35 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000829, 8), (unique, 0x10000831, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7942c4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000829, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7942c4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000831, 8) (unique, 0x10000845, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7942c4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000845, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7942c8 | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x7942c8 | 22 |
| expr_45 | ExprNode | None (ram, 0x794370, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | load | 0x7942cc | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7942cc | 24 |
| expr_49 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7942cc | 25 |
| expr_51 | ExprNode | (unique, 0x10000418, 8) (unique, 0x100001d8, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7942cc | 26 |
| expr_53 | ExprNode | (unique, 0x10000561, 8) (unique, 0x10000418, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7942cc | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000561, 8), (const, 0x64, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7942d4 | 28 |
| expr_57 | ExprNode | (unique, 0x30900, 4) (unique, 0x1000084d, 4), (const, 0x8, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7942d4 | 29 |
| expr_59 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7942d4 | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x7942d4 | 31 |
| expr_63 | ExprNode | None (ram, 0x794374, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7942d4 | 32 |
| expr_65 | ExprNode | (unique, 0x1000084d, 4) (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7942e8 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (ram, 0x9f37d8, 1), (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x7942ec | 34 |
| expr_69 | ExprNode | None (ram, 0x794374, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7942f0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000709, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7942f0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000711, 8) (unique, 0x10000709, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7942f0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000719, 8) (unique, 0x10000711, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7942f0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000721, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7942f0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000729, 8) (unique, 0x10000721, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7942f0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000731, 8) (unique, 0x10000729, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | load | 0x7942f0 | 41 |
| expr_83 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x10000719, 8) | — | — |
| stmt_84 | StmtNode | load | 0x7942f0 | 42 |
| expr_85 | ExprNode | (register, 0x5104, 4) (const, 0x1b1, 4), (unique, 0x10000731, 8) | — | — |
| stmt_86 | StmtNode | load | 0x7942f4 | 43 |
| expr_87 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7942f4 | 44 |
| expr_89 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7942f4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000430, 8) (unique, 0x100001f0, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7942f4 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000430, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | call | 0x7942f8 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7942f8 | 48 |
| expr_97 | ExprNode | (ram, 0x9f37d8, 1) (ram, 0x9f37d8, 1), (const, 0x78, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7942fc | 49 |
| expr_99 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x7f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x794300 | 50 |
| expr_101 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x794300 | 51 |
| expr_103 | ExprNode | None (ram, 0x794370, 1), (unique, 0x31300, 1) | — | — |
| stmt_104 | StmtNode | load | 0x794304 | 52 |
| expr_105 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x794304 | 53 |
| expr_107 | ExprNode | (unique, 0x10000200, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x794304 | 54 |
| expr_109 | ExprNode | (unique, 0x10000440, 8) (unique, 0x10000200, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x794304 | 55 |
| expr_111 | ExprNode | (unique, 0x10000579, 8) (unique, 0x10000440, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x794304 | 56 |
| expr_113 | ExprNode | (unique, 0x10000639, 8) (unique, 0x10000579, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x794304 | 57 |
| expr_115 | ExprNode | (unique, 0x10000691, 8) (unique, 0x10000639, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x794304 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000691, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x794308 | 59 |
| expr_119 | ExprNode | (unique, 0x10000210, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x794308 | 60 |
| expr_121 | ExprNode | (unique, 0x10000450, 8) (unique, 0x10000210, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x794308 | 61 |
| expr_123 | ExprNode | (unique, 0x10000589, 8) (unique, 0x10000450, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x794308 | 62 |
| expr_125 | ExprNode | (unique, 0x10000649, 8) (unique, 0x10000589, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x794308 | 63 |
| expr_127 | ExprNode | (unique, 0x100006a1, 8) (unique, 0x10000649, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x794308 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006a1, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x79430c | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x794310 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x794314 | 67 |
| expr_135 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x794314 | 68 |
| expr_137 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000819, 8), (unique, 0x10000821, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x794314 | 69 |
| expr_139 | ExprNode | (unique, 0x10000819, 8) (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x794314 | 70 |
| expr_141 | ExprNode | (unique, 0x10000821, 8) (unique, 0x10000851, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x794314 | 71 |
| expr_143 | ExprNode | (unique, 0x10000851, 8) (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x794318 | 72 |
| expr_145 | ExprNode | (unique, 0x10000739, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x794318 | 73 |
| expr_147 | ExprNode | (unique, 0x10000741, 8) (unique, 0x10000739, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x794318 | 74 |
| expr_149 | ExprNode | (unique, 0x10000749, 8) (unique, 0x10000741, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x794318 | 75 |
| expr_151 | ExprNode | (unique, 0x10000751, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x794318 | 76 |
| expr_153 | ExprNode | (unique, 0x10000759, 8) (unique, 0x10000751, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x794318 | 77 |
| expr_155 | ExprNode | (unique, 0x10000761, 8) (unique, 0x10000759, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | load | 0x794318 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000749, 8) | — | — |
| stmt_158 | StmtNode | load | 0x794318 | 79 |
| expr_159 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10000761, 8) | — | — |
| stmt_160 | StmtNode | load | 0x79431c | 80 |
| expr_161 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x79431c | 81 |
| expr_163 | ExprNode | (unique, 0x10000230, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x79431c | 82 |
| expr_165 | ExprNode | (unique, 0x10000468, 8) (unique, 0x10000230, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x79431c | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000468, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x794328 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (unique, 0x10000859, 4), (unique, 0x1000085d, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x794328 | 85 |
| expr_171 | ExprNode | (register, 0x5004, 4) (unique, 0x10000861, 4), (unique, 0x10000865, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x794328 | 86 |
| expr_173 | ExprNode | (unique, 0x10000859, 4) (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x794328 | 87 |
| expr_175 | ExprNode | (unique, 0x1000085d, 4) (register, 0x5100, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x794328 | 88 |
| expr_177 | ExprNode | (unique, 0x10000861, 4) (register, 0x5004, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x794328 | 89 |
| expr_179 | ExprNode | (unique, 0x10000865, 4) (register, 0x5104, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x79432c | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x79432c | 91 |
| expr_183 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x794330 | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5180, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x794334 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x794338 | 94 |
| expr_189 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x794338 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x79433c | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x794344 | 97 |
| expr_195 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x794344 | 98 |
| expr_197 | ExprNode | None (ram, 0x794370, 1), (unique, 0x2800, 1) | — | — |
| stmt_198 | StmtNode | load | 0x794348 | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000478, 8) | — | — |
| stmt_200 | StmtNode | load | 0x794348 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x794348 | 101 |
| expr_203 | ExprNode | (unique, 0x10000240, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x794348 | 102 |
| expr_205 | ExprNode | (unique, 0x10000250, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x794348 | 103 |
| expr_207 | ExprNode | (unique, 0x10000258, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x794348 | 104 |
| expr_209 | ExprNode | (unique, 0x10000478, 8) (unique, 0x10000250, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x794348 | 105 |
| expr_211 | ExprNode | (unique, 0x10000480, 8) (unique, 0x10000240, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x794348 | 106 |
| expr_213 | ExprNode | (unique, 0x10000490, 8) (unique, 0x10000258, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x794348 | 107 |
| expr_215 | ExprNode | (unique, 0x100005a1, 8) (unique, 0x10000480, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x794348 | 108 |
| expr_217 | ExprNode | (unique, 0x100005b1, 8) (unique, 0x10000490, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x794348 | 109 |
| expr_219 | ExprNode | (unique, 0xef00, 8) (unique, 0x100005a1, 8), (const, 0x68, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x794348 | 110 |
| expr_221 | ExprNode | (unique, 0x10000661, 8) (unique, 0x100005b1, 8), (const, 0x68, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x794348 | 111 |
| expr_223 | ExprNode | (unique, 0x100006b1, 8) (unique, 0x10000661, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x794348 | 112 |
| expr_225 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100006b1, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | load | 0x79434c | 113 |
| expr_227 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x79434c | 114 |
| expr_229 | ExprNode | (unique, 0x10000268, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x79434c | 115 |
| expr_231 | ExprNode | (unique, 0x100004a0, 8) (unique, 0x10000268, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x79434c | 116 |
| expr_233 | ExprNode | (unique, 0x100005c1, 8) (unique, 0x100004a0, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x79434c | 117 |
| expr_235 | ExprNode | (unique, 0x10000671, 8) (unique, 0x100005c1, 8), (const, 0x68, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x79434c | 118 |
| expr_237 | ExprNode | (unique, 0x100006c1, 8) (unique, 0x10000671, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x79434c | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006c1, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x794358 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x79435c | 121 |
| expr_243 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x79435c | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x794360 | 123 |
| expr_247 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x794360 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x794364 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x79436c | 126 |
| expr_253 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x79436c | 127 |
| expr_255 | ExprNode | None (ram, 0x79439c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x794370 | 128 |
| expr_257 | ExprNode | (ram, 0x9f37d8, 1) (ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1)... | — | — |
| stmt_258 | StmtNode | assignment | 0x794374 | 129 |
| expr_259 | ExprNode | (ram, 0x9f37d8, 1) (ram, 0x9f37d8, 1) | — | — |
| stmt_260 | StmtNode | return | 0x794398 | 130 |
| expr_261 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x794398 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x794398 | 132 |
| expr_265 | ExprNode | (ram, 0x9f37d8, 1) (ram, 0x9f37d8, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x794398 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 1) (register, 0x40a0, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x794398 | 134 |
| expr_269 | ExprNode | (ram, 0x9f37d8, 1) (ram, 0x9f37d8, 1) | — | — |
| stmt_270 | StmtNode | return | 0x794398 | 135 |
| expr_271 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x794398 | 136 |
| expr_273 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x794398 | 137 |
| expr_275 | ExprNode | (ram, 0x9f37d8, 1) (ram, 0x9f37d8, 1) | — | — |
| stmt_276 | StmtNode | return | 0x794398 | 138 |
| expr_277 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x794398 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x794398 | 140 |
| expr_281 | ExprNode | (ram, 0x9f37d8, 1) (ram, 0x9f37d8, 1) | — | — |
| stmt_282 | StmtNode | return | 0x794398 | 141 |
| expr_283 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x79439c | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_286 | StmtNode | call | 0x7943a0 | 143 |
| expr_287 | ExprNode | None (ram, 0x320cc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7943a0 | 144 |
| expr_289 | ExprNode | (ram, 0x9f37d8, 1) (ram, 0x9f37d8, 1), (const, 0x14f, 4) | — | — |
| stmt_290 | StmtNode | load | 0x7943a4 | 145 |
| expr_291 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7943a4 | 146 |
| expr_293 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xbf9, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7943a8 | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7943ac | 148 |
| expr_297 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7943b0 | 149 |
| expr_299 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7943b4 | 150 |
| expr_301 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7943b4 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7943b4 | 152 |
| expr_305 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x7943bc | 153 |
| expr_307 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x7943bc | 154 |
| expr_309 | ExprNode | None (ram, 0x7943e0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x7943c8 | 155 |
| expr_311 | ExprNode | (unique, 0x67500, 8) (unique, 0x10000155, 8), (const, 0x2, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7943c8 | 156 |
| expr_313 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000123, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7943c8 | 157 |
| expr_315 | ExprNode | (unique, 0x67700, 8) (unique, 0x67600, 8), (const, 0x1, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7943c8 | 158 |
| expr_317 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67700, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7943c8 | 159 |
| expr_319 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffffffffc00, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7943c8 | 160 |
| expr_321 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7943c8 | 161 |
| expr_323 | ExprNode | (unique, 0x10000123, 4) (unique, 0x78c00, 4), (const, 0x7, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7943c8 | 162 |
| expr_325 | ExprNode | (unique, 0x10000155, 8) (register, 0x4040, 8), (const, 0xff, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7943d4 | 163 |
| expr_327 | ExprNode | (unique, 0x10000871, 8) (unique, 0x10000869, 8), (register, 0x4040, 8) | — | — |
| stmt_328 | StmtNode | load | 0x7943d4 | 164 |
| expr_329 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7943d4 | 165 |
| expr_331 | ExprNode | (unique, 0x10000170, 8) (const, 0x0, 8), (const, 0x861c70, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7943d4 | 166 |
| expr_333 | ExprNode | (unique, 0x10000869, 8) (unique, 0x10000170, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7943d4 | 167 |
| expr_335 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000871, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7943d8 | 168 |
| expr_337 | ExprNode | (unique, 0x10000881, 8) (unique, 0x10000879, 8), (register, 0x4040, 8) | — | — |
| stmt_338 | StmtNode | load | 0x7943d8 | 169 |
| expr_339 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7943d8 | 170 |
| expr_341 | ExprNode | (unique, 0x10000178, 8) (const, 0x0, 8), (const, 0x861c80, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7943d8 | 171 |
| expr_343 | ExprNode | (unique, 0x10000879, 8) (unique, 0x10000178, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7943d8 | 172 |
| expr_345 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000881, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7943dc | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (const, 0xbf000000, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7943e0 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7943e0 | 175 |
| expr_351 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7943e0 | 176 |
| expr_353 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7943e0 | 177 |
| expr_355 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_356 | StmtNode | call | 0x7943f0 | 178 |
| expr_357 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (unique, 0x23700, 8), (register, 0x8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7943f0 | 179 |
| expr_359 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7943f0 | 180 |
| expr_361 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7943f0 | 181 |
| expr_363 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7943f0 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff30, 4) (register, 0x5040, 4), (const, 0x1b5, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7943f0 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff34, 4) (register, 0x5020, 4), (const, 0x1b5, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7943f0 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff38, 4) (register, 0x5000, 4), (const, 0x1b5, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7943f0 | 185 |
| expr_371 | ExprNode | (ram, 0x9f37d8, 1) (ram, 0x9f37d8, 1), (const, 0x1b5, 4) | — | — |
| stmt_372 | StmtNode | load | 0x7943f8 | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7943f8 | 187 |
| expr_375 | ExprNode | (unique, 0x10000290, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7943f8 | 188 |
| expr_377 | ExprNode | (unique, 0x100004b0, 8) (unique, 0x10000290, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7943f8 | 189 |
| expr_379 | ExprNode | (unique, 0x100005d1, 8) (unique, 0x100004b0, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7943f8 | 190 |
| expr_381 | ExprNode | (unique, 0x10000681, 8) (unique, 0x100005d1, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7943f8 | 191 |
| expr_383 | ExprNode | (unique, 0x100006d1, 8) (unique, 0x10000681, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7943f8 | 192 |
| expr_385 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006d1, 8), (const, 0x18, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x794404 | 193 |
| expr_387 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x794408 | 194 |
| expr_389 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | branch | 0x79440c | 195 |
| expr_391 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x79440c | 196 |
| expr_393 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000809, 8), (unique, 0x10000811, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x79440c | 197 |
| expr_395 | ExprNode | (unique, 0x10000809, 8) (unique, 0x23700, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x79440c | 198 |
| expr_397 | ExprNode | (unique, 0x10000811, 8) (unique, 0x10000889, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x79440c | 199 |
| expr_399 | ExprNode | (unique, 0x10000889, 8) (unique, 0x23700, 8) | — | — |
| stmt_400 | StmtNode | load | 0x794410 | 200 |
| expr_401 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100005e1, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x794410 | 201 |
| expr_403 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x794410 | 202 |
| expr_405 | ExprNode | (unique, 0x100004c0, 8) (unique, 0x100002a8, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x794410 | 203 |
| expr_407 | ExprNode | (unique, 0x100005e1, 8) (unique, 0x100004c0, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x794414 | 204 |
| expr_409 | ExprNode | (register, 0x5100, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_410 | StmtNode | load | 0x794418 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x794418 | 206 |
| expr_413 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x794418 | 207 |
| expr_415 | ExprNode | (unique, 0x100004c8, 8) (unique, 0x100002b0, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x794418 | 208 |
| expr_417 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004c8, 8), (const, 0x4, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x79441c | 209 |
| expr_419 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_420 | StmtNode | load | 0x794424 | 210 |
| expr_421 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x794424 | 211 |
| expr_423 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x794424 | 212 |
| expr_425 | ExprNode | (unique, 0x100004d8, 8) (unique, 0x100002c0, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x794424 | 213 |
| expr_427 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004d8, 8), (const, 0x8, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x79442c | 214 |
| expr_429 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_430 | StmtNode | call | 0x79443c | 215 |
| expr_431 | ExprNode | (register, 0x5000, 4) (ram, 0x31eda0, 8), (register, 0x5100, 4), (register, 0... | — | — |
| stmt_432 | StmtNode | assignment | 0x79443c | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x202, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x79443c | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x202, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x79443c | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x202, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x79443c | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x10000839, 4), (const, 0x202, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x79443c | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x1000083d, 4), (const, 0x202, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x79443c | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x10000841, 4), (const, 0x202, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x79443c | 222 |
| expr_445 | ExprNode | (ram, 0x9f37d8, 1) (ram, 0x9f37d8, 1), (const, 0x202, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x79443c | 223 |
| expr_447 | ExprNode | (unique, 0x10000839, 4) (register, 0x5100, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x79443c | 224 |
| expr_449 | ExprNode | (unique, 0x1000083d, 4) (register, 0x5120, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x79443c | 225 |
| expr_451 | ExprNode | (unique, 0x10000841, 4) (register, 0x5140, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x794444 | 226 |
| expr_453 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x794448 | 227 |
| expr_455 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x794450 | 228 |
| expr_457 | ExprNode | (register, 0x100, 1) (const, 0x40200000, 4), (register, 0x5000, 4) | — | — |
| stmt_458 | StmtNode | branch | 0x794454 | 229 |
| expr_459 | ExprNode | None (ram, 0x7945dc, 1), (register, 0x100, 1) | — | — |
| stmt_460 | StmtNode | call | 0x794470 | 230 |
| expr_461 | ExprNode | (register, 0x4000, 1) (ram, 0x330f80, 8), (register, 0x5100, 4), (register, 0... | — | — |
| stmt_462 | StmtNode | assignment | 0x794470 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x230, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x794470 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x230, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x794470 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x230, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x794470 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x230, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x794470 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x230, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x794470 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x230, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x794470 | 237 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x794284 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 1 | 0x794284 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 2 | 0x7942ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x7942ac | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7942ac | (unique, 0x100003f8, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 8)) | (unique, 0x100003f8, 8) | (unique, 0x10000198, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7942ac | (unique, 0x10000551, 8) = ptrsub((unique, 0x100003f8, 8), (const, 0x4c0, 8)) | (unique, 0x10000551, 8) | (unique, 0x100003f8, 8), (const, 0x4c0, 8) | inferred |
| 6 | 0x7942ac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000551, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (unique, 0x10000551, 8), (const, 0x90, 8) | inferred |
| 7 | 0x7942b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x7942b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbf9, 8) | inferred |
| 9 | 0x7942b4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x7942b4 | (unique, 0x100001b0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7942b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b0, 8), (const, 0x18, 8) | inferred |
| 12 | 0x7942b8 | (unique, 0x100001c0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7942b8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001c0, 8), (const, 0x8, 8) | inferred |
| 14 | 0x7942bc | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 15 | 0x7942c0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7942c4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 17 | 0x7942c4 | (unique, 0x3b500, 8) = phi((unique, 0x10000829, 8), (unique, 0x10000831, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000829, 8), (unique, 0x10000831, 8) | inferred |
| 18 | 0x7942c4 | (unique, 0x10000829, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000829, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x7942c4 | (unique, 0x10000831, 8) = copy((unique, 0x10000845, 8)) | (unique, 0x10000831, 8) | (unique, 0x10000845, 8) | inferred |
| 20 | 0x7942c4 | (unique, 0x10000845, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000845, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x7942c8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 22 | 0x7942c8 | if ((unique, 0x31500, 1)) goto (ram, 0x794370, 1) |  | (ram, 0x794370, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x7942cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x7942cc | (unique, 0x100001d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7942cc | (unique, 0x10000418, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x0, 8)) | (unique, 0x10000418, 8) | (unique, 0x100001d8, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7942cc | (unique, 0x10000561, 8) = ptrsub((unique, 0x10000418, 8), (const, 0x0, 8)) | (unique, 0x10000561, 8) | (unique, 0x10000418, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7942cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000561, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000561, 8), (const, 0x64, 8) | inferred |
| 28 | 0x7942d4 | (unique, 0x30900, 4) = int_right((unique, 0x1000084d, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (unique, 0x1000084d, 4), (const, 0x8, 4) | inferred |
| 29 | 0x7942d4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 30 | 0x7942d4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 31 | 0x7942d4 | if ((unique, 0x30c00, 1)) goto (ram, 0x794374, 1) |  | (ram, 0x794374, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x7942d4 | (unique, 0x1000084d, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000084d, 4) | (unique, 0x48f00, 4) | inferred |
| 33 | 0x7942e8 | (register, 0x108, 1) = int_notequal((ram, 0x9f37d8, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9f37d8, 1), (const, 0x1, 1) | inferred |
| 34 | 0x7942ec | if ((register, 0x108, 1)) goto (ram, 0x794374, 1) |  | (ram, 0x794374, 1), (register, 0x108, 1) | inferred |
| 35 | 0x7942f0 | (unique, 0x10000709, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000709, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7942f0 | (unique, 0x10000711, 8) = ptrsub((unique, 0x10000709, 8), (const, 0x0, 8)) | (unique, 0x10000711, 8) | (unique, 0x10000709, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7942f0 | (unique, 0x10000719, 8) = ptrsub((unique, 0x10000711, 8), (const, 0x0, 8)) | (unique, 0x10000719, 8) | (unique, 0x10000711, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7942f0 | (unique, 0x10000721, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000721, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7942f0 | (unique, 0x10000729, 8) = ptrsub((unique, 0x10000721, 8), (const, 0x0, 8)) | (unique, 0x10000729, 8) | (unique, 0x10000721, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7942f0 | (unique, 0x10000731, 8) = ptrsub((unique, 0x10000729, 8), (const, 0x4, 8)) | (unique, 0x10000731, 8) | (unique, 0x10000729, 8), (const, 0x4, 8) | inferred |
| 41 | 0x7942f0 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x10000719, 8) | exact |
| 42 | 0x7942f0 | (register, 0x5104, 4) = *((const, 0x1b1, 4)) | (register, 0x5104, 4) | (const, 0x1b1, 4), (unique, 0x10000731, 8) | exact |
| 43 | 0x7942f4 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x7942f4 | (unique, 0x100001f0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7942f4 | (unique, 0x10000430, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 8)) | (unique, 0x10000430, 8) | (unique, 0x100001f0, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7942f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000430, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000430, 8), (const, 0x8, 8) | inferred |
| 47 | 0x7942f8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 48 | 0x7942f8 | (ram, 0x9f37d8, 1) = indirect((ram, 0x9f37d8, 1), (const, 0x78, 4)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1), (const, 0x78, 4) | inferred |
| 49 | 0x7942fc | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x7f, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x7f, 4) | inferred |
| 50 | 0x794300 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 51 | 0x794300 | if ((unique, 0x31300, 1)) goto (ram, 0x794370, 1) |  | (ram, 0x794370, 1), (unique, 0x31300, 1) | inferred |
| 52 | 0x794304 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x794304 | (unique, 0x10000200, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x794304 | (unique, 0x10000440, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x0, 8)) | (unique, 0x10000440, 8) | (unique, 0x10000200, 8), (const, 0x0, 8) | inferred |
| 55 | 0x794304 | (unique, 0x10000579, 8) = ptrsub((unique, 0x10000440, 8), (const, 0x0, 8)) | (unique, 0x10000579, 8) | (unique, 0x10000440, 8), (const, 0x0, 8) | inferred |
| 56 | 0x794304 | (unique, 0x10000639, 8) = ptrsub((unique, 0x10000579, 8), (const, 0x0, 8)) | (unique, 0x10000639, 8) | (unique, 0x10000579, 8), (const, 0x0, 8) | inferred |
| 57 | 0x794304 | (unique, 0x10000691, 8) = ptrsub((unique, 0x10000639, 8), (const, 0x0, 8)) | (unique, 0x10000691, 8) | (unique, 0x10000639, 8), (const, 0x0, 8) | inferred |
| 58 | 0x794304 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000691, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000691, 8), (const, 0x18, 8) | inferred |
| 59 | 0x794308 | (unique, 0x10000210, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x794308 | (unique, 0x10000450, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x0, 8)) | (unique, 0x10000450, 8) | (unique, 0x10000210, 8), (const, 0x0, 8) | inferred |
| 61 | 0x794308 | (unique, 0x10000589, 8) = ptrsub((unique, 0x10000450, 8), (const, 0x0, 8)) | (unique, 0x10000589, 8) | (unique, 0x10000450, 8), (const, 0x0, 8) | inferred |
| 62 | 0x794308 | (unique, 0x10000649, 8) = ptrsub((unique, 0x10000589, 8), (const, 0x0, 8)) | (unique, 0x10000649, 8) | (unique, 0x10000589, 8), (const, 0x0, 8) | inferred |
| 63 | 0x794308 | (unique, 0x100006a1, 8) = ptrsub((unique, 0x10000649, 8), (const, 0x0, 8)) | (unique, 0x100006a1, 8) | (unique, 0x10000649, 8), (const, 0x0, 8) | inferred |
| 64 | 0x794308 | (unique, 0x23700, 8) = ptrsub((unique, 0x100006a1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100006a1, 8), (const, 0x8, 8) | inferred |
| 65 | 0x79430c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 66 | 0x794310 | (register, 0x108, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 67 | 0x794314 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 68 | 0x794314 | (unique, 0x3b500, 8) = phi((unique, 0x10000819, 8), (unique, 0x10000821, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000819, 8), (unique, 0x10000821, 8) | inferred |
| 69 | 0x794314 | (unique, 0x10000819, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000819, 8) | (unique, 0x23700, 8) | inferred |
| 70 | 0x794314 | (unique, 0x10000821, 8) = copy((unique, 0x10000851, 8)) | (unique, 0x10000821, 8) | (unique, 0x10000851, 8) | inferred |
| 71 | 0x794314 | (unique, 0x10000851, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000851, 8) | (unique, 0x23700, 8) | inferred |
| 72 | 0x794318 | (unique, 0x10000739, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000739, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 73 | 0x794318 | (unique, 0x10000741, 8) = ptrsub((unique, 0x10000739, 8), (const, 0x0, 8)) | (unique, 0x10000741, 8) | (unique, 0x10000739, 8), (const, 0x0, 8) | inferred |
| 74 | 0x794318 | (unique, 0x10000749, 8) = ptrsub((unique, 0x10000741, 8), (const, 0x0, 8)) | (unique, 0x10000749, 8) | (unique, 0x10000741, 8), (const, 0x0, 8) | inferred |
| 75 | 0x794318 | (unique, 0x10000751, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000751, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 76 | 0x794318 | (unique, 0x10000759, 8) = ptrsub((unique, 0x10000751, 8), (const, 0x0, 8)) | (unique, 0x10000759, 8) | (unique, 0x10000751, 8), (const, 0x0, 8) | inferred |
| 77 | 0x794318 | (unique, 0x10000761, 8) = ptrsub((unique, 0x10000759, 8), (const, 0x4, 8)) | (unique, 0x10000761, 8) | (unique, 0x10000759, 8), (const, 0x4, 8) | inferred |
| 78 | 0x794318 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000749, 8) | exact |
| 79 | 0x794318 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000761, 8) | exact |
| 80 | 0x79431c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x79431c | (unique, 0x10000230, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 82 | 0x79431c | (unique, 0x10000468, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x0, 8)) | (unique, 0x10000468, 8) | (unique, 0x10000230, 8), (const, 0x0, 8) | inferred |
| 83 | 0x79431c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000468, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000468, 8), (const, 0x8, 8) | inferred |
| 84 | 0x794328 | (register, 0x5000, 4) = float_sub((unique, 0x10000859, 4), (unique, 0x1000085d, 4)) | (register, 0x5000, 4) | (unique, 0x10000859, 4), (unique, 0x1000085d, 4) | inferred |
| 85 | 0x794328 | (register, 0x5004, 4) = float_sub((unique, 0x10000861, 4), (unique, 0x10000865, 4)) | (register, 0x5004, 4) | (unique, 0x10000861, 4), (unique, 0x10000865, 4) | inferred |
| 86 | 0x794328 | (unique, 0x10000859, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000859, 4) | (register, 0x5000, 4) | inferred |
| 87 | 0x794328 | (unique, 0x1000085d, 4) = cast((register, 0x5100, 4)) | (unique, 0x1000085d, 4) | (register, 0x5100, 4) | inferred |
| 88 | 0x794328 | (unique, 0x10000861, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000861, 4) | (register, 0x5004, 4) | inferred |
| 89 | 0x794328 | (unique, 0x10000865, 4) = cast((register, 0x5104, 4)) | (unique, 0x10000865, 4) | (register, 0x5104, 4) | inferred |
| 90 | 0x79432c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 91 | 0x79432c | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 92 | 0x794330 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5180, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5180, 4) | inferred |
| 93 | 0x794334 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 94 | 0x794338 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 95 | 0x794338 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 96 | 0x79433c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 97 | 0x794344 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x42480000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 98 | 0x794344 | if ((unique, 0x2800, 1)) goto (ram, 0x794370, 1) |  | (ram, 0x794370, 1), (unique, 0x2800, 1) | inferred |
| 99 | 0x794348 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000478, 8) | exact |
| 100 | 0x794348 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 101 | 0x794348 | (unique, 0x10000240, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x794348 | (unique, 0x10000250, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 103 | 0x794348 | (unique, 0x10000258, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x794348 | (unique, 0x10000478, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x0, 8)) | (unique, 0x10000478, 8) | (unique, 0x10000250, 8), (const, 0x0, 8) | inferred |
| 105 | 0x794348 | (unique, 0x10000480, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x0, 8)) | (unique, 0x10000480, 8) | (unique, 0x10000240, 8), (const, 0x0, 8) | inferred |
| 106 | 0x794348 | (unique, 0x10000490, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x0, 8)) | (unique, 0x10000490, 8) | (unique, 0x10000258, 8), (const, 0x0, 8) | inferred |
| 107 | 0x794348 | (unique, 0x100005a1, 8) = ptrsub((unique, 0x10000480, 8), (const, 0x0, 8)) | (unique, 0x100005a1, 8) | (unique, 0x10000480, 8), (const, 0x0, 8) | inferred |
| 108 | 0x794348 | (unique, 0x100005b1, 8) = ptrsub((unique, 0x10000490, 8), (const, 0x0, 8)) | (unique, 0x100005b1, 8) | (unique, 0x10000490, 8), (const, 0x0, 8) | inferred |
| 109 | 0x794348 | (unique, 0xef00, 8) = ptrsub((unique, 0x100005a1, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100005a1, 8), (const, 0x68, 8) | inferred |
| 110 | 0x794348 | (unique, 0x10000661, 8) = ptrsub((unique, 0x100005b1, 8), (const, 0x68, 8)) | (unique, 0x10000661, 8) | (unique, 0x100005b1, 8), (const, 0x68, 8) | inferred |
| 111 | 0x794348 | (unique, 0x100006b1, 8) = ptrsub((unique, 0x10000661, 8), (const, 0x0, 8)) | (unique, 0x100006b1, 8) | (unique, 0x10000661, 8), (const, 0x0, 8) | inferred |
| 112 | 0x794348 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100006b1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100006b1, 8), (const, 0x4, 8) | inferred |
| 113 | 0x79434c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 114 | 0x79434c | (unique, 0x10000268, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x79434c | (unique, 0x100004a0, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x0, 8)) | (unique, 0x100004a0, 8) | (unique, 0x10000268, 8), (const, 0x0, 8) | inferred |
| 116 | 0x79434c | (unique, 0x100005c1, 8) = ptrsub((unique, 0x100004a0, 8), (const, 0x0, 8)) | (unique, 0x100005c1, 8) | (unique, 0x100004a0, 8), (const, 0x0, 8) | inferred |
| 117 | 0x79434c | (unique, 0x10000671, 8) = ptrsub((unique, 0x100005c1, 8), (const, 0x68, 8)) | (unique, 0x10000671, 8) | (unique, 0x100005c1, 8), (const, 0x68, 8) | inferred |
| 118 | 0x79434c | (unique, 0x100006c1, 8) = ptrsub((unique, 0x10000671, 8), (const, 0x0, 8)) | (unique, 0x100006c1, 8) | (unique, 0x10000671, 8), (const, 0x0, 8) | inferred |
| 119 | 0x79434c | (unique, 0xc000, 8) = ptrsub((unique, 0x100006c1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006c1, 8), (const, 0x8, 8) | inferred |
| 120 | 0x794358 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 121 | 0x79435c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 122 | 0x79435c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 123 | 0x794360 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 124 | 0x794360 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 125 | 0x794364 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 126 | 0x79436c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 127 | 0x79436c | if ((unique, 0x2b00, 1)) goto (ram, 0x79439c, 1) |  | (ram, 0x79439c, 1), (unique, 0x2b00, 1) | inferred |
| 128 | 0x794370 | (ram, 0x9f37d8, 1) = phi((ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0... | inferred |
| 129 | 0x794374 | (ram, 0x9f37d8, 1) = copy((ram, 0x9f37d8, 1)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1) | inferred |
| 130 | 0x794398 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 131 | 0x794398 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 132 | 0x794398 | (ram, 0x9f37d8, 1) = copy((ram, 0x9f37d8, 1)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1) | inferred |
| 133 | 0x794398 | (register, 0x4000, 1) = copy((register, 0x40a0, 1)) | (register, 0x4000, 1) | (register, 0x40a0, 1) | inferred |
| 134 | 0x794398 | (ram, 0x9f37d8, 1) = copy((ram, 0x9f37d8, 1)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1) | inferred |
| 135 | 0x794398 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 136 | 0x794398 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 137 | 0x794398 | (ram, 0x9f37d8, 1) = copy((ram, 0x9f37d8, 1)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1) | inferred |
| 138 | 0x794398 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 139 | 0x794398 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 140 | 0x794398 | (ram, 0x9f37d8, 1) = copy((ram, 0x9f37d8, 1)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1) | inferred |
| 141 | 0x794398 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 142 | 0x79439c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 143 | 0x7943a0 | (ram, 0x320cc0, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x320cc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 144 | 0x7943a0 | (ram, 0x9f37d8, 1) = indirect((ram, 0x9f37d8, 1), (const, 0x14f, 4)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1), (const, 0x14f, 4) | inferred |
| 145 | 0x7943a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 146 | 0x7943a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbf9, 8) | inferred |
| 147 | 0x7943a8 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 148 | 0x7943ac | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 149 | 0x7943b0 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 150 | 0x7943b4 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 151 | 0x7943b4 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 152 | 0x7943b4 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 153 | 0x7943bc | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 154 | 0x7943bc | if ((unique, 0x1d00, 1)) goto (ram, 0x7943e0, 1) |  | (ram, 0x7943e0, 1), (unique, 0x1d00, 1) | inferred |
| 155 | 0x7943c8 | (unique, 0x67500, 8) = int_left((unique, 0x10000155, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (unique, 0x10000155, 8), (const, 0x2, 8) | inferred |
| 156 | 0x7943c8 | (unique, 0x67600, 8) = int_zext((unique, 0x10000123, 4)) | (unique, 0x67600, 8) | (unique, 0x10000123, 4) | inferred |
| 157 | 0x7943c8 | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 158 | 0x7943c8 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 159 | 0x7943c8 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffffffffc00, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffffffffc00, 8) | inferred |
| 160 | 0x7943c8 | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 161 | 0x7943c8 | (unique, 0x10000123, 4) = int_right((unique, 0x78c00, 4), (const, 0x7, 8)) | (unique, 0x10000123, 4) | (unique, 0x78c00, 4), (const, 0x7, 8) | inferred |
| 162 | 0x7943c8 | (unique, 0x10000155, 8) = int_and((register, 0x4040, 8), (const, 0xff, 8)) | (unique, 0x10000155, 8) | (register, 0x4040, 8), (const, 0xff, 8) | inferred |
| 163 | 0x7943d4 | (unique, 0x10000871, 8) = (unique, 0x10000869, 8) + (register, 0x4040, 8) | (unique, 0x10000871, 8) | (unique, 0x10000869, 8), (register, 0x4040, 8) | exact |
| 164 | 0x7943d4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 165 | 0x7943d4 | (unique, 0x10000170, 8) = ptrsub((const, 0x0, 8), (const, 0x861c70, 8)) | (unique, 0x10000170, 8) | (const, 0x0, 8), (const, 0x861c70, 8) | inferred |
| 166 | 0x7943d4 | (unique, 0x10000869, 8) = cast((unique, 0x10000170, 8)) | (unique, 0x10000869, 8) | (unique, 0x10000170, 8) | inferred |
| 167 | 0x7943d4 | (unique, 0x1a5b00, 8) = cast((unique, 0x10000871, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000871, 8) | inferred |
| 168 | 0x7943d8 | (unique, 0x10000881, 8) = (unique, 0x10000879, 8) + (register, 0x4040, 8) | (unique, 0x10000881, 8) | (unique, 0x10000879, 8), (register, 0x4040, 8) | exact |
| 169 | 0x7943d8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 170 | 0x7943d8 | (unique, 0x10000178, 8) = ptrsub((const, 0x0, 8), (const, 0x861c80, 8)) | (unique, 0x10000178, 8) | (const, 0x0, 8), (const, 0x861c80, 8) | inferred |
| 171 | 0x7943d8 | (unique, 0x10000879, 8) = cast((unique, 0x10000178, 8)) | (unique, 0x10000879, 8) | (unique, 0x10000178, 8) | inferred |
| 172 | 0x7943d8 | (unique, 0x1a5b00, 8) = cast((unique, 0x10000881, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000881, 8) | inferred |
| 173 | 0x7943dc | (register, 0x5000, 4) = copy((const, 0xbf000000, 4)) | (register, 0x5000, 4) | (const, 0xbf000000, 4) | inferred |
| 174 | 0x7943e0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 175 | 0x7943e0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 176 | 0x7943e0 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 177 | 0x7943e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 178 | 0x7943f0 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((unique, 0x23700, 8), (register, 0x8, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (unique, 0x23700, 8), (register, 0x8, 8) | inferred |
| 179 | 0x7943f0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 180 | 0x7943f0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 181 | 0x7943f0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 182 | 0x7943f0 | (stack, 0xffffffffffffff30, 4) = indirect((register, 0x5040, 4), (const, 0x1b5, 4)) | (stack, 0xffffffffffffff30, 4) | (register, 0x5040, 4), (const, 0x1b5, 4) | inferred |
| 183 | 0x7943f0 | (stack, 0xffffffffffffff34, 4) = indirect((register, 0x5020, 4), (const, 0x1b5, 4)) | (stack, 0xffffffffffffff34, 4) | (register, 0x5020, 4), (const, 0x1b5, 4) | inferred |
| 184 | 0x7943f0 | (stack, 0xffffffffffffff38, 4) = indirect((register, 0x5000, 4), (const, 0x1b5, 4)) | (stack, 0xffffffffffffff38, 4) | (register, 0x5000, 4), (const, 0x1b5, 4) | inferred |
| 185 | 0x7943f0 | (ram, 0x9f37d8, 1) = indirect((ram, 0x9f37d8, 1), (const, 0x1b5, 4)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1), (const, 0x1b5, 4) | inferred |
| 186 | 0x7943f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 187 | 0x7943f8 | (unique, 0x10000290, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 188 | 0x7943f8 | (unique, 0x100004b0, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x0, 8)) | (unique, 0x100004b0, 8) | (unique, 0x10000290, 8), (const, 0x0, 8) | inferred |
| 189 | 0x7943f8 | (unique, 0x100005d1, 8) = ptrsub((unique, 0x100004b0, 8), (const, 0x0, 8)) | (unique, 0x100005d1, 8) | (unique, 0x100004b0, 8), (const, 0x0, 8) | inferred |
| 190 | 0x7943f8 | (unique, 0x10000681, 8) = ptrsub((unique, 0x100005d1, 8), (const, 0x0, 8)) | (unique, 0x10000681, 8) | (unique, 0x100005d1, 8), (const, 0x0, 8) | inferred |
| 191 | 0x7943f8 | (unique, 0x100006d1, 8) = ptrsub((unique, 0x10000681, 8), (const, 0x0, 8)) | (unique, 0x100006d1, 8) | (unique, 0x10000681, 8), (const, 0x0, 8) | inferred |
| 192 | 0x7943f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006d1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006d1, 8), (const, 0x18, 8) | inferred |
| 193 | 0x794404 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 194 | 0x794408 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 195 | 0x79440c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 196 | 0x79440c | (unique, 0x3b500, 8) = phi((unique, 0x10000809, 8), (unique, 0x10000811, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000809, 8), (unique, 0x10000811, 8) | inferred |
| 197 | 0x79440c | (unique, 0x10000809, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000809, 8) | (unique, 0x23700, 8) | inferred |
| 198 | 0x79440c | (unique, 0x10000811, 8) = copy((unique, 0x10000889, 8)) | (unique, 0x10000811, 8) | (unique, 0x10000889, 8) | inferred |
| 199 | 0x79440c | (unique, 0x10000889, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000889, 8) | (unique, 0x23700, 8) | inferred |
| 200 | 0x794410 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100005e1, 8) | exact |
| 201 | 0x794410 | (unique, 0x100002a8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 202 | 0x794410 | (unique, 0x100004c0, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x0, 8)) | (unique, 0x100004c0, 8) | (unique, 0x100002a8, 8), (const, 0x0, 8) | inferred |
| 203 | 0x794410 | (unique, 0x100005e1, 8) = ptrsub((unique, 0x100004c0, 8), (const, 0x0, 8)) | (unique, 0x100005e1, 8) | (unique, 0x100004c0, 8), (const, 0x0, 8) | inferred |
| 204 | 0x794414 | (register, 0x5100, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 205 | 0x794418 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 206 | 0x794418 | (unique, 0x100002b0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 207 | 0x794418 | (unique, 0x100004c8, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x0, 8)) | (unique, 0x100004c8, 8) | (unique, 0x100002b0, 8), (const, 0x0, 8) | inferred |
| 208 | 0x794418 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004c8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004c8, 8), (const, 0x4, 8) | inferred |
| 209 | 0x79441c | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 210 | 0x794424 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 211 | 0x794424 | (unique, 0x100002c0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 212 | 0x794424 | (unique, 0x100004d8, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x0, 8)) | (unique, 0x100004d8, 8) | (unique, 0x100002c0, 8), (const, 0x0, 8) | inferred |
| 213 | 0x794424 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004d8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d8, 8), (const, 0x8, 8) | inferred |
| 214 | 0x79442c | (register, 0x5140, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 215 | 0x79443c | (register, 0x5000, 4) = (ram, 0x31eda0, 8)((register, 0x5100, 4), (register, 0x5120, 4), (register, 0x5140, 4), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x5000, 4) | (ram, 0x31eda0, 8), (register, 0x5100, 4), (register, 0x5120, 4), (... | inferred |
| 216 | 0x79443c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x202, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x202, 4) | inferred |
| 217 | 0x79443c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x202, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x202, 4) | inferred |
| 218 | 0x79443c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x202, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x202, 4) | inferred |
| 219 | 0x79443c | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x10000839, 4), (const, 0x202, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x10000839, 4), (const, 0x202, 4) | inferred |
| 220 | 0x79443c | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x1000083d, 4), (const, 0x202, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x1000083d, 4), (const, 0x202, 4) | inferred |
| 221 | 0x79443c | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x10000841, 4), (const, 0x202, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x10000841, 4), (const, 0x202, 4) | inferred |
| 222 | 0x79443c | (ram, 0x9f37d8, 1) = indirect((ram, 0x9f37d8, 1), (const, 0x202, 4)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1), (const, 0x202, 4) | inferred |
| 223 | 0x79443c | (unique, 0x10000839, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000839, 4) | (register, 0x5100, 4) | inferred |
| 224 | 0x79443c | (unique, 0x1000083d, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000083d, 4) | (register, 0x5120, 4) | inferred |
| 225 | 0x79443c | (unique, 0x10000841, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000841, 4) | (register, 0x5140, 4) | inferred |
| 226 | 0x794444 | (register, 0x5000, 4) = float_sub((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 227 | 0x794448 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 228 | 0x794450 | (register, 0x100, 1) = float_lessequal((const, 0x40200000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x40200000, 4), (register, 0x5000, 4) | inferred |
| 229 | 0x794454 | if ((register, 0x100, 1)) goto (ram, 0x7945dc, 1) |  | (ram, 0x7945dc, 1), (register, 0x100, 1) | inferred |
| 230 | 0x794470 | (register, 0x4000, 1) = (ram, 0x330f80, 8)((register, 0x5100, 4), (register, 0x5120, 4), (register, 0x5140, 4), (unique, 0x10000891, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x330f80, 8), (register, 0x5100, 4), (register, 0x5120, 4), (... | inferred |
| 231 | 0x794470 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x230, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x230, 4) | inferred |
| 232 | 0x794470 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x230, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x230, 4) | inferred |
| 233 | 0x794470 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x230, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x230, 4) | inferred |
| 234 | 0x794470 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x230, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x230, 4) | inferred |
| 235 | 0x794470 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x230, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x230, 4) | inferred |
| 236 | 0x794470 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x230, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x230, 4) | inferred |
| 237 | 0x794470 | (ram, 0x9f37d8, 1) = indirect((ram, 0x9f37d8, 1), (const, 0x230, 4)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1), (const, 0x230, 4) | inferred |
| 238 | 0x794470 | (unique, 0x10000891, 8) = cast((register, 0x8, 8)) | (unique, 0x10000891, 8) | (register, 0x8, 8) | inferred |
| 239 | 0x794478 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (stack, 0xffffffffffffff30, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 240 | 0x79447c | if ((register, 0x100, 1)) goto (ram, 0x794484, 1) |  | (ram, 0x794484, 1), (register, 0x100, 1) | inferred |
| 241 | 0x794480 | if ((register, 0x4000, 1)) goto (ram, 0x7945dc, 1) |  | (ram, 0x7945dc, 1), (register, 0x4000, 1) | inferred |
| 242 | 0x794484 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 243 | 0x794484 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 244 | 0x794484 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbf9, 8) | inferred |
| 245 | 0x794498 | (register, 0x4000, 8) = (unique, 0x10000899, 8) + (unique, 0x100002d8, 8) | (register, 0x4000, 8) | (unique, 0x10000899, 8), (unique, 0x100002d8, 8) | exact |
| 246 | 0x794498 | (unique, 0x100002d8, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (unique, 0x100002d8, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 247 | 0x794498 | (unique, 0x10000899, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000899, 8) | (register, 0x4000, 8) | inferred |
| 248 | 0x7944b4 | (register, 0x4000, 4) = (ram, 0x319770, 8)((register, 0x4000, 8), (const, 0x8, 4), (VARIABLE, 0x0, 12), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 8), (const, 0x4e20, 4)) | (register, 0x4000, 4) | (ram, 0x319770, 8), (register, 0x4000, 8), (const, 0x8, 4), (VARIAB... | inferred |
| 249 | 0x7944b4 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 250 | 0x7944b4 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 251 | 0x7944b4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x268, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x268, 4) | inferred |
| 252 | 0x7944b4 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x268, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x268, 4) | inferred |
| 253 | 0x7944b4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x268, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x268, 4) | inferred |
| 254 | 0x7944b4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x268, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x268, 4) | inferred |
| 255 | 0x7944b4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x268, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x268, 4) | inferred |
| 256 | 0x7944b4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x268, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x268, 4) | inferred |
| 257 | 0x7944b4 | (ram, 0x9f37d8, 1) = indirect((ram, 0x9f37d8, 1), (const, 0x268, 4)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1), (const, 0x268, 4) | inferred |
| 258 | 0x7944b4 | (register, 0x5040, 4) = copy((register, 0x5140, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4) | inferred |
| 259 | 0x7944b4 | (register, 0x5020, 4) = copy((register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4) | inferred |
| 260 | 0x7944b4 | (register, 0x5000, 4) = copy((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 261 | 0x7944b8 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 262 | 0x7944b8 | if ((unique, 0x30c00, 1)) goto (ram, 0x7945dc, 1) |  | (ram, 0x7945dc, 1), (unique, 0x30c00, 1) | inferred |
| 263 | 0x7944c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 264 | 0x7944cc | (register, 0x40a0, 1) = copy((const, 0x1, 1)) | (register, 0x40a0, 1) | (const, 0x1, 1) | inferred |
| 265 | 0x7944d0 | (register, 0x4000, 8) = (ram, 0x329540, 8)((const, 0x6, 4), (const, 0x3, 4), (unique, 0x23700, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x329540, 8), (const, 0x6, 4), (const, 0x3, 4), (unique, 0x23... | inferred |
| 266 | 0x7944d0 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x27e, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x27e, 4) | inferred |
| 267 | 0x7944d0 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x27e, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x27e, 4) | inferred |
| 268 | 0x7944d0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x27e, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x27e, 4) | inferred |
| 269 | 0x7944d0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x27e, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x27e, 4) | inferred |
| 270 | 0x7944d0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x27e, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x27e, 4) | inferred |
| 271 | 0x7944d0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x27e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x27e, 4) | inferred |
| 272 | 0x7944d0 | (ram, 0x9f37d8, 1) = indirect((ram, 0x9f37d8, 1), (const, 0x27e, 4)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1), (const, 0x27e, 4) | inferred |
| 273 | 0x7944dc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 274 | 0x7944dc | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x284, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x284, 4) | inferred |
| 275 | 0x7944dc | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x284, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x284, 4) | inferred |
| 276 | 0x7944dc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x284, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x284, 4) | inferred |
| 277 | 0x7944dc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x284, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x284, 4) | inferred |
| 278 | 0x7944dc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x284, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x284, 4) | inferred |
| 279 | 0x7944dc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x284, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x284, 4) | inferred |
| 280 | 0x7944dc | (ram, 0x9f37d8, 1) = indirect((ram, 0x9f37d8, 1), (const, 0x284, 4)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1), (const, 0x284, 4) | inferred |
| 281 | 0x7944e4 | (ram, 0x32ed90, 8)((register, 0x4000, 8)) |  | (ram, 0x32ed90, 8), (register, 0x4000, 8) | inferred |
| 282 | 0x7944e4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x287, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x287, 4) | inferred |
| 283 | 0x7944e4 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x287, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x287, 4) | inferred |
| 284 | 0x7944e4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x287, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x287, 4) | inferred |
| 285 | 0x7944e4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x287, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x287, 4) | inferred |
| 286 | 0x7944e4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x287, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x287, 4) | inferred |
| 287 | 0x7944e4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x287, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x287, 4) | inferred |
| 288 | 0x7944e4 | (ram, 0x9f37d8, 1) = indirect((ram, 0x9f37d8, 1), (const, 0x287, 4)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1), (const, 0x287, 4) | inferred |
| 289 | 0x7944ec | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 290 | 0x7944ec | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x28c, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x28c, 4) | inferred |
| 291 | 0x7944ec | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x28c, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x28c, 4) | inferred |
| 292 | 0x7944ec | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x28c, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x28c, 4) | inferred |
| 293 | 0x7944ec | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x28c, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x28c, 4) | inferred |
| 294 | 0x7944ec | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x28c, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x28c, 4) | inferred |
| 295 | 0x7944ec | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x28c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x28c, 4) | inferred |
| 296 | 0x7944ec | (ram, 0x9f37d8, 1) = indirect((ram, 0x9f37d8, 1), (const, 0x28c, 4)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1), (const, 0x28c, 4) | inferred |
| 297 | 0x7944f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 298 | 0x7944f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbf9, 8) | inferred |
| 299 | 0x7944fc | (unique, 0x23d00, 4) = (register, 0x4098, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (register, 0x4098, 4), (register, 0x4040, 4) | exact |
| 300 | 0x7944fc | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 301 | 0x7944fc | (register, 0x4098, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 302 | 0x794500 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0xffffffff, 4) | exact |
| 303 | 0x794504 | (ram, 0x329780, 8)((register, 0x4000, 8), (unique, 0x78c00, 4), (register, 0x4000, 8)) |  | (ram, 0x329780, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (r... | inferred |
| 304 | 0x794504 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x29c, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x29c, 4) | inferred |
| 305 | 0x794504 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x29c, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x29c, 4) | inferred |
| 306 | 0x794504 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x29c, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x29c, 4) | inferred |
| 307 | 0x794504 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x29c, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x29c, 4) | inferred |
| 308 | 0x794504 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x29c, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x29c, 4) | inferred |
| 309 | 0x794504 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x29c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x29c, 4) | inferred |
| 310 | 0x794504 | (ram, 0x9f37d8, 1) = indirect((ram, 0x9f37d8, 1), (const, 0x29c, 4)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1), (const, 0x29c, 4) | inferred |
| 311 | 0x794510 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x100008a1, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x100008a1, 8) | inferred |
| 312 | 0x794510 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x2a0, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x2a0, 4) | inferred |
| 313 | 0x794510 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x2a0, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x2a0, 4) | inferred |
| 314 | 0x794510 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x2a0, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x2a0, 4) | inferred |
| 315 | 0x794510 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2a0, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2a0, 4) | inferred |
| 316 | 0x794510 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2a0, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2a0, 4) | inferred |
| 317 | 0x794510 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2a0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2a0, 4) | inferred |
| 318 | 0x794510 | (ram, 0x9f37d8, 1) = indirect((ram, 0x9f37d8, 1), (const, 0x2a0, 4)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1), (const, 0x2a0, 4) | inferred |
| 319 | 0x794510 | (unique, 0x100008a1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100008a1, 8) | (register, 0x4000, 8) | inferred |
| 320 | 0x794518 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 321 | 0x794518 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x2a5, 4) | inferred |
| 322 | 0x794518 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x2a5, 4) | inferred |
| 323 | 0x794518 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x2a5, 4) | inferred |
| 324 | 0x794518 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2a5, 4) | inferred |
| 325 | 0x794518 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2a5, 4) | inferred |
| 326 | 0x794518 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2a5, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2a5, 4) | inferred |
| 327 | 0x794518 | (ram, 0x9f37d8, 1) = indirect((ram, 0x9f37d8, 1), (const, 0x2a5, 4)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1), (const, 0x2a5, 4) | inferred |
| 328 | 0x794520 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 329 | 0x794520 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x2a8, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x2a8, 4) | inferred |
| 330 | 0x794520 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x2a8, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x2a8, 4) | inferred |
| 331 | 0x794520 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x2a8, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x2a8, 4) | inferred |
| 332 | 0x794520 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2a8, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2a8, 4) | inferred |
| 333 | 0x794520 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2a8, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2a8, 4) | inferred |
| 334 | 0x794520 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2a8, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2a8, 4) | inferred |
| 335 | 0x794520 | (ram, 0x9f37d8, 1) = indirect((ram, 0x9f37d8, 1), (const, 0x2a8, 4)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1), (const, 0x2a8, 4) | inferred |
| 336 | 0x794534 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 337 | 0x794538 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 338 | 0x79453c | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 339 | 0x794544 | (unique, 0x170900, 4) = float_mult((register, 0x5020, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5020, 4), (const, 0x41000000, 4) | inferred |
| 340 | 0x794544 | (register, 0x4010, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4010, 4) | (unique, 0x170900, 4) | inferred |
| 341 | 0x794554 | (ram, 0x32d3a0, 8)((register, 0x4000, 8), (const, 0x4, 4), (register, 0x4010, 1), (const, 0x1, 1), (const, 0x3f000000, 4)) |  | (ram, 0x32d3a0, 8), (register, 0x4000, 8), (const, 0x4, 4), (regist... | inferred |
| 342 | 0x794554 | (register, 0x4010, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x4010, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 343 | 0x794554 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x2cd, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x2cd, 4) | inferred |
| 344 | 0x794554 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x2cd, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x2cd, 4) | inferred |
| 345 | 0x794554 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x2cd, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x2cd, 4) | inferred |
| 346 | 0x794554 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2cd, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2cd, 4) | inferred |
| 347 | 0x794554 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2cd, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2cd, 4) | inferred |
| 348 | 0x794554 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2cd, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2cd, 4) | inferred |
| 349 | 0x794554 | (ram, 0x9f37d8, 1) = indirect((ram, 0x9f37d8, 1), (const, 0x2cd, 4)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1), (const, 0x2cd, 4) | inferred |
| 350 | 0x794568 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 351 | 0x794568 | (ram, 0x9f37d8, 1) = indirect((ram, 0x9f37d8, 1), (const, 0x2d6, 4)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1), (const, 0x2d6, 4) | inferred |
| 352 | 0x794568 | (unique, 0x100002f0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100002f0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 353 | 0x794568 | (unique, 0x100002f8, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (unique, 0x100002f0, 8), (const, 0x0, 8) | inferred |
| 354 | 0x794568 | (unique, 0x100004e8, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x10, 8)) | (unique, 0x100004e8, 8) | (unique, 0x100002f8, 8), (const, 0x10, 8) | inferred |
| 355 | 0x794568 | (unique, 0x100008b1, 8) = (unique, 0x100008a9, 8) + (const, 0x4, 8) | (unique, 0x100008b1, 8) | (unique, 0x100008a9, 8), (const, 0x4, 8) | exact |
| 356 | 0x794568 | (unique, 0x100008a9, 8) = cast((unique, 0x100004e8, 8)) | (unique, 0x100008a9, 8) | (unique, 0x100004e8, 8) | inferred |
| 357 | 0x794568 | (unique, 0xcb00, 8) = cast((unique, 0x100008b1, 8)) | (unique, 0xcb00, 8) | (unique, 0x100008b1, 8) | inferred |
| 358 | 0x794570 | *((unique, 0x100008b9, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100008b9, 8), (const, 0x0, 2) | exact |
| 359 | 0x794570 | (ram, 0x9f37d8, 1) = indirect((ram, 0x9f37d8, 1), (const, 0x2e1, 4)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1), (const, 0x2e1, 4) | inferred |
| 360 | 0x794570 | (unique, 0x10000308, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000308, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 361 | 0x794570 | (unique, 0x10000310, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x0, 8)) | (unique, 0x10000310, 8) | (unique, 0x10000308, 8), (const, 0x0, 8) | inferred |
| 362 | 0x794570 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000310, 8), (const, 0x10, 8) | inferred |
| 363 | 0x794570 | (unique, 0x100008b9, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100008b9, 8) | (unique, 0xbe00, 8) | inferred |
| 364 | 0x794574 | *((unique, 0x100005f9, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100005f9, 8), (const, 0x0, 8) | exact |
| 365 | 0x794574 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 366 | 0x794574 | (ram, 0x9f37d8, 1) = indirect((ram, 0x9f37d8, 1), (const, 0x2e7, 4)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1), (const, 0x2e7, 4) | inferred |
| 367 | 0x794574 | (ram, 0x9f37d8, 1) = indirect((ram, 0x9f37d8, 1), (const, 0x2e9, 4)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1), (const, 0x2e9, 4) | inferred |
| 368 | 0x794574 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 369 | 0x794574 | (unique, 0x10000328, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 370 | 0x794574 | (unique, 0x10000330, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000330, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 371 | 0x794574 | (unique, 0x10000338, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x0, 8)) | (unique, 0x10000338, 8) | (unique, 0x10000330, 8), (const, 0x0, 8) | inferred |
| 372 | 0x794574 | (unique, 0x10000500, 8) = ptrsub((unique, 0x10000328, 8), (const, 0x0, 8)) | (unique, 0x10000500, 8) | (unique, 0x10000328, 8), (const, 0x0, 8) | inferred |
| 373 | 0x794574 | (unique, 0x10000508, 8) = ptrsub((unique, 0x10000338, 8), (const, 0x0, 8)) | (unique, 0x10000508, 8) | (unique, 0x10000338, 8), (const, 0x0, 8) | inferred |
| 374 | 0x794574 | (unique, 0x100005f9, 8) = ptrsub((unique, 0x10000500, 8), (const, 0x0, 8)) | (unique, 0x100005f9, 8) | (unique, 0x10000500, 8), (const, 0x0, 8) | inferred |
| 375 | 0x794574 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000508, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000508, 8), (const, 0x8, 8) | inferred |
| 376 | 0x794578 | *((unique, 0x100008c1, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100008c1, 8), (const, 0x0, 2) | exact |
| 377 | 0x794578 | (ram, 0x9f37d8, 1) = indirect((ram, 0x9f37d8, 1), (const, 0x2ed, 4)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1), (const, 0x2ed, 4) | inferred |
| 378 | 0x794578 | (unique, 0x10000348, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000348, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 379 | 0x794578 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000348, 8), (const, 0x30, 8) | inferred |
| 380 | 0x794578 | (unique, 0x100008c1, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100008c1, 8) | (unique, 0xbe00, 8) | inferred |
| 381 | 0x79457c | *((unique, 0x10000609, 8)) = (unique, 0x100008c9, 8) |  | (const, 0x1b1, 4), (unique, 0x10000609, 8), (unique, 0x100008c9, 8) | exact |
| 382 | 0x79457c | (ram, 0x9f37d8, 1) = indirect((ram, 0x9f37d8, 1), (const, 0x2ef, 4)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1), (const, 0x2ef, 4) | inferred |
| 383 | 0x79457c | (unique, 0x10000180, 8) = ptrsub((const, 0x0, 8), (const, 0x939988, 8)) | (unique, 0x10000180, 8) | (const, 0x0, 8), (const, 0x939988, 8) | inferred |
| 384 | 0x79457c | (unique, 0x10000358, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000358, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 385 | 0x79457c | (unique, 0x10000518, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x0, 8)) | (unique, 0x10000518, 8) | (unique, 0x10000358, 8), (const, 0x0, 8) | inferred |
| 386 | 0x79457c | (unique, 0x10000609, 8) = ptrsub((unique, 0x10000518, 8), (const, 0x0, 8)) | (unique, 0x10000609, 8) | (unique, 0x10000518, 8), (const, 0x0, 8) | inferred |
| 387 | 0x79457c | (unique, 0x100008c9, 8) = cast((unique, 0x10000180, 8)) | (unique, 0x100008c9, 8) | (unique, 0x10000180, 8) | inferred |
| 388 | 0x794580 | *((unique, 0x10000771, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000771, 8), (const, 0x0, 4) | exact |
| 389 | 0x794580 | *((unique, 0x100007e9, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100007e9, 8), (const, 0x0, 2) | exact |
| 390 | 0x794580 | (ram, 0x9f37d8, 1) = indirect((ram, 0x9f37d8, 1), (const, 0x2f5, 4)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1), (const, 0x2f5, 4) | inferred |
| 391 | 0x794580 | (ram, 0x9f37d8, 1) = indirect((ram, 0x9f37d8, 1), (const, 0x2f7, 4)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1), (const, 0x2f7, 4) | inferred |
| 392 | 0x794580 | (unique, 0x10000769, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000769, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 393 | 0x794580 | (unique, 0x10000771, 8) = ptrsub((unique, 0x10000769, 8), (const, 0x20, 8)) | (unique, 0x10000771, 8) | (unique, 0x10000769, 8), (const, 0x20, 8) | inferred |
| 394 | 0x794580 | *((unique, 0x100007b9, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100007b9, 8), (const, 0x0, 2) | exact |
| 395 | 0x794580 | (unique, 0x10000799, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000799, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 396 | 0x794580 | (unique, 0x100007a1, 8) = ptrsub((unique, 0x10000799, 8), (const, 0x2c, 8)) | (unique, 0x100007a1, 8) | (unique, 0x10000799, 8), (const, 0x2c, 8) | inferred |
| 397 | 0x794580 | *((unique, 0x100007a1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100007a1, 8), (const, 0x0, 4) | exact |
| 398 | 0x794580 | (unique, 0x100007a9, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100007a9, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 399 | 0x794580 | (unique, 0x100007b1, 8) = ptrsub((unique, 0x100007a9, 8), (const, 0x24, 8)) | (unique, 0x100007b1, 8) | (unique, 0x100007a9, 8), (const, 0x24, 8) | inferred |
| 400 | 0x794580 | (unique, 0x100007b9, 8) = ptrsub((unique, 0x100007b1, 8), (const, 0x0, 8)) | (unique, 0x100007b9, 8) | (unique, 0x100007b1, 8), (const, 0x0, 8) | inferred |
| 401 | 0x794580 | (unique, 0x100007c1, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100007c1, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 402 | 0x794580 | (unique, 0x100007c9, 8) = ptrsub((unique, 0x100007c1, 8), (const, 0x24, 8)) | (unique, 0x100007c9, 8) | (unique, 0x100007c1, 8), (const, 0x24, 8) | inferred |
| 403 | 0x794580 | (unique, 0x100007d1, 8) = ptrsub((unique, 0x100007c9, 8), (const, 0x2, 8)) | (unique, 0x100007d1, 8) | (unique, 0x100007c9, 8), (const, 0x2, 8) | inferred |
| 404 | 0x794580 | *((unique, 0x100007d1, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100007d1, 8), (const, 0x0, 2) | exact |
| 405 | 0x794580 | (unique, 0x100007d9, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100007d9, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 406 | 0x794580 | (unique, 0x100007e1, 8) = ptrsub((unique, 0x100007d9, 8), (const, 0x28, 8)) | (unique, 0x100007e1, 8) | (unique, 0x100007d9, 8), (const, 0x28, 8) | inferred |
| 407 | 0x794580 | (unique, 0x100007e9, 8) = ptrsub((unique, 0x100007e1, 8), (const, 0x0, 8)) | (unique, 0x100007e9, 8) | (unique, 0x100007e1, 8), (const, 0x0, 8) | inferred |
| 408 | 0x794580 | (unique, 0x100007f1, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100007f1, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 409 | 0x794580 | (unique, 0x100007f9, 8) = ptrsub((unique, 0x100007f1, 8), (const, 0x28, 8)) | (unique, 0x100007f9, 8) | (unique, 0x100007f1, 8), (const, 0x28, 8) | inferred |
| 410 | 0x794580 | (unique, 0x10000801, 8) = ptrsub((unique, 0x100007f9, 8), (const, 0x2, 8)) | (unique, 0x10000801, 8) | (unique, 0x100007f9, 8), (const, 0x2, 8) | inferred |
| 411 | 0x794580 | *((unique, 0x10000801, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000801, 8), (const, 0x0, 2) | exact |
| 412 | 0x794584 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x100008d1, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x100008d1, 8) | inferred |
| 413 | 0x794584 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x2f9, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x2f9, 4) | inferred |
| 414 | 0x794584 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x2f9, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x2f9, 4) | inferred |
| 415 | 0x794584 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x2f9, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x2f9, 4) | inferred |
| 416 | 0x794584 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2f9, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2f9, 4) | inferred |
| 417 | 0x794584 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2f9, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2f9, 4) | inferred |
| 418 | 0x794584 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2f9, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2f9, 4) | inferred |
| 419 | 0x794584 | (ram, 0x9f37d8, 1) = indirect((ram, 0x9f37d8, 1), (const, 0x2f9, 4)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1), (const, 0x2f9, 4) | inferred |
| 420 | 0x794584 | (unique, 0x100008d1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100008d1, 8) | (register, 0x4000, 8) | inferred |
| 421 | 0x794588 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 422 | 0x794588 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 423 | 0x794598 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 424 | 0x79459c | (ram, 0x324b30, 8)((unique, 0x23700, 8), (unique, 0x100008d9, 8), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100008d9, 8), ... | inferred |
| 425 | 0x79459c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x30a, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x30a, 4) | inferred |
| 426 | 0x79459c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x30a, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x30a, 4) | inferred |
| 427 | 0x79459c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x30a, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x30a, 4) | inferred |
| 428 | 0x79459c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x30a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x30a, 4) | inferred |
| 429 | 0x79459c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x30a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x30a, 4) | inferred |
| 430 | 0x79459c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x30a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x30a, 4) | inferred |
| 431 | 0x79459c | (ram, 0x9f37d8, 1) = indirect((ram, 0x9f37d8, 1), (const, 0x30a, 4)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1), (const, 0x30a, 4) | inferred |
| 432 | 0x79459c | (unique, 0x100008d9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100008d9, 8) | (register, 0x4000, 8) | inferred |
| 433 | 0x7945a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 434 | 0x7945a0 | (unique, 0x10000390, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000390, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 435 | 0x7945a0 | (unique, 0x10000520, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x0, 8)) | (unique, 0x10000520, 8) | (unique, 0x10000390, 8), (const, 0x0, 8) | inferred |
| 436 | 0x7945a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000520, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000520, 8), (const, 0x28, 8) | inferred |
| 437 | 0x7945b0 | (register, 0x4040, 8) = int_and((unique, 0x100008e1, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4040, 8) | (unique, 0x100008e1, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 438 | 0x7945b0 | (unique, 0x100008e1, 8) = cast((register, 0x4040, 8)) | (unique, 0x100008e1, 8) | (register, 0x4040, 8) | inferred |
| 439 | 0x7945b4 | *((unique, 0xc200, 8)) = (unique, 0x100008e9, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100008e9, 8) | exact |
| 440 | 0x7945b4 | (ram, 0x9f37d8, 1) = indirect((ram, 0x9f37d8, 1), (const, 0x316, 4)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1), (const, 0x316, 4) | inferred |
| 441 | 0x7945b4 | (unique, 0x100003a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 442 | 0x7945b4 | (unique, 0x10000530, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x0, 8)) | (unique, 0x10000530, 8) | (unique, 0x100003a0, 8), (const, 0x0, 8) | inferred |
| 443 | 0x7945b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000530, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000530, 8), (const, 0x28, 8) | inferred |
| 444 | 0x7945b4 | (unique, 0x100008e9, 8) = cast((register, 0x4040, 8)) | (unique, 0x100008e9, 8) | (register, 0x4040, 8) | inferred |
| 445 | 0x7945b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 446 | 0x7945b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbf9, 8) | inferred |
| 447 | 0x7945c0 | (unique, 0x74700, 1) = (unique, 0x4a100, 1) - (const, 0x1, 1) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 448 | 0x7945c4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 449 | 0x7945c4 | (ram, 0x9f37d8, 1) = indirect((ram, 0x9f37d8, 1), (const, 0x320, 4)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1), (const, 0x320, 4) | inferred |
| 450 | 0x7945c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xbf9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xbf9, 8) | inferred |
| 451 | 0x7945c8 | (unique, 0xa600, 8) = int_zext((unique, 0x74700, 1)) | (unique, 0xa600, 8) | (unique, 0x74700, 1) | inferred |
| 452 | 0x7945cc | *((unique, 0xbc00, 8)) = (const, 0xaa, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xaa, 1) | exact |
| 453 | 0x7945cc | (ram, 0x9f37d8, 1) = indirect((ram, 0x9f37d8, 1), (const, 0x32e, 4)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1), (const, 0x32e, 4) | inferred |
| 454 | 0x7945cc | (unique, 0x100003d0, 8) = ptrsub((register, 0x4000, 8), (const, 0xbfa, 8)) | (unique, 0x100003d0, 8) | (register, 0x4000, 8), (const, 0xbfa, 8) | inferred |
| 455 | 0x7945cc | (unique, 0xbc00, 8) = ptradd((unique, 0x100003d0, 8), (unique, 0xa600, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003d0, 8), (unique, 0xa600, 8), (const, 0x1, 8) | inferred |
| 456 | 0x7945d0 | (unique, 0x100008f1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100008f1, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 457 | 0x7945d0 | (unique, 0x100003e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 458 | 0x7945d0 | (unique, 0x10000540, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x0, 8)) | (unique, 0x10000540, 8) | (unique, 0x100003e0, 8), (const, 0x0, 8) | inferred |
| 459 | 0x7945d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000540, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000540, 8), (const, 0x20, 8) | inferred |
| 460 | 0x7945d0 | (register, 0x4000, 8) = cast((unique, 0x100008f1, 8)) | (register, 0x4000, 8) | (unique, 0x100008f1, 8) | inferred |
| 461 | 0x7945d4 | (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x98, 4), (const, 0x40800000, 4)) |  | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 462 | 0x7945d4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x332, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x332, 4) | inferred |
| 463 | 0x7945d4 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x332, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x332, 4) | inferred |
| 464 | 0x7945d4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x332, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x332, 4) | inferred |
| 465 | 0x7945d4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x332, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x332, 4) | inferred |
| 466 | 0x7945d4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x332, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x332, 4) | inferred |
| 467 | 0x7945d4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x332, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x332, 4) | inferred |
| 468 | 0x7945d4 | (ram, 0x9f37d8, 1) = indirect((ram, 0x9f37d8, 1), (const, 0x332, 4)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1), (const, 0x332, 4) | inferred |
| 469 | 0x7945d8 | branch((ram, 0x7945e0, 1)) |  | (ram, 0x7945e0, 1) | inferred |
| 470 | 0x7945dc | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (st... | inferred |
| 471 | 0x7945dc | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (st... | inferred |
| 472 | 0x7945dc | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 473 | 0x7945dc | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 474 | 0x7945dc | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 475 | 0x7945dc | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 476 | 0x7945dc | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 477 | 0x7945dc | (ram, 0x9f37d8, 1) = phi((ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1) | inferred |
| 478 | 0x7945e0 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 479 | 0x7945e0 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 480 | 0x7945e0 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 481 | 0x7945e0 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 482 | 0x7945e0 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 483 | 0x7945e0 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 484 | 0x7945e0 | (register, 0x40a0, 1) = phi((register, 0x40a0, 1), (register, 0x40a0, 1)) | (register, 0x40a0, 1) | (register, 0x40a0, 1), (register, 0x40a0, 1) | inferred |
| 485 | 0x7945e0 | (ram, 0x9f37d8, 1) = phi((ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1), (ram, 0x9f37d8, 1) | inferred |
| 486 | 0x7945e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 487 | 0x7945e4 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 488 | 0x7945e4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x33c, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x33c, 4) | inferred |
| 489 | 0x7945e4 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x33c, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x33c, 4) | inferred |
| 490 | 0x7945e4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x33c, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x33c, 4) | inferred |
| 491 | 0x7945e4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x33c, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x33c, 4) | inferred |
| 492 | 0x7945e4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x33c, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x33c, 4) | inferred |
| 493 | 0x7945e4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x33c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x33c, 4) | inferred |
| 494 | 0x7945e4 | (ram, 0x9f37d8, 1) = indirect((ram, 0x9f37d8, 1), (const, 0x33c, 4)) | (ram, 0x9f37d8, 1) | (ram, 0x9f37d8, 1), (const, 0x33c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x794284\n0x7942c4"]
    BB1["Block 1\n0x7942c4\n0x7942c4"]
    BB2["Block 2\n0x7942c4\n0x7942c8"]
    BB3["Block 3\n0x7942cc\n0x7942d4"]
    BB4["Block 4\n0x794374\n0x794398"]
    BB5["Block 5\n0x7942d8\n0x7942ec"]
    BB6["Block 6\n0x794374\n0x794398"]
    BB7["Block 7\n0x7942f0\n0x794300"]
    BB8["Block 8\n0x794304\n0x794314"]
    BB9["Block 9\n0x794314\n0x794314"]
    BB10["Block 10\n0x794314\n0x794344"]
    BB11["Block 11\n0x794348\n0x79436c"]
    BB12["Block 12\n0x79439c\n0x7943bc"]
    BB13["Block 13\n0x7943c0\n0x7943dc"]
    BB14["Block 14\n0x7943e0\n0x79440c"]
    BB15["Block 15\n0x79440c\n0x79440c"]
    BB16["Block 16\n0x79440c\n0x794454"]
    BB17["Block 17\n0x794458\n0x79447c"]
    BB18["Block 18\n0x794480\n0x794480"]
    BB19["Block 19\n0x794484\n0x7944b8"]
    BB20["Block 20\n0x7945dc\n0x7945dc"]
    BB21["Block 21\n0x7944bc\n0x7945d8"]
    BB22["Block 22\n0x794374\n0x7945e8"]
    BB23["Block 23\n0x794370\n0x794398"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB23
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB22
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB22
    BB7 -->|"branch false"| BB23
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB23
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB23
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x794284 | 0x7942c4 | 0 | 2 |
| 1 | 0x7942c4 | 0x7942c4 | 1 | 1 |
| 2 | 0x7942c4 | 0x7942c8 | 2 | 2 |
| 3 | 0x7942cc | 0x7942d4 | 1 | 2 |
| 4 | 0x794374 | 0x794398 | 1 | 0 |
| 5 | 0x7942d8 | 0x7942ec | 1 | 2 |
| 6 | 0x794374 | 0x794398 | 1 | 0 |
| 7 | 0x7942f0 | 0x794300 | 1 | 2 |
| 8 | 0x794304 | 0x794314 | 1 | 2 |
| 9 | 0x794314 | 0x794314 | 1 | 1 |
| 10 | 0x794314 | 0x794344 | 2 | 2 |
| 11 | 0x794348 | 0x79436c | 1 | 2 |
| 12 | 0x79439c | 0x7943bc | 1 | 2 |
| 13 | 0x7943c0 | 0x7943dc | 1 | 1 |
| 14 | 0x7943e0 | 0x79440c | 2 | 2 |
| 15 | 0x79440c | 0x79440c | 1 | 1 |
| 16 | 0x79440c | 0x794454 | 2 | 2 |
| 17 | 0x794458 | 0x79447c | 1 | 2 |
| 18 | 0x794480 | 0x794480 | 1 | 2 |
| 19 | 0x794484 | 0x7944b8 | 2 | 2 |
| 20 | 0x7945dc | 0x7945dc | 3 | 1 |
| 21 | 0x7944bc | 0x7945d8 | 1 | 1 |
| 22 | 0x794374 | 0x7945e8 | 2 | 0 |
| 23 | 0x794370 | 0x794398 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x794284\n0x7942cb"]
    BB1["Block 1\n0x7942cc\n0x7942d7"]
    BB2["Block 2\n0x7942d8\n0x7942ef"]
    BB3["Block 3\n0x7942f0\n0x794303"]
    BB4["Block 4\n0x794304\n0x794347"]
    BB5["Block 5\n0x794348\n0x79436f"]
    BB6["Block 6\n0x794370\n0x794373"]
    BB7["Block 7\n0x794374\n0x79439b"]
    BB8["Block 8\n0x79439c\n0x7943bf"]
    BB9["Block 9\n0x7943c0\n0x7943df"]
    BB10["Block 10\n0x7943e0\n0x794457"]
    BB11["Block 11\n0x794458\n0x79447f"]
    BB12["Block 12\n0x794480\n0x794483"]
    BB13["Block 13\n0x794484\n0x7944bb"]
    BB14["Block 14\n0x7944bc\n0x7945db"]
    BB15["Block 15\n0x7945dc\n0x7945df"]
    BB16["Block 16\n0x7945e0\n0x7945eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x794284 | 0x7942cb | 18 |
| 1 | 0x7942cc | 0x7942d7 | 3 |
| 2 | 0x7942d8 | 0x7942ef | 6 |
| 3 | 0x7942f0 | 0x794303 | 5 |
| 4 | 0x794304 | 0x794347 | 17 |
| 5 | 0x794348 | 0x79436f | 10 |
| 6 | 0x794370 | 0x794373 | 1 |
| 7 | 0x794374 | 0x79439b | 10 |
| 8 | 0x79439c | 0x7943bf | 9 |
| 9 | 0x7943c0 | 0x7943df | 8 |
| 10 | 0x7943e0 | 0x794457 | 30 |
| 11 | 0x794458 | 0x79447f | 10 |
| 12 | 0x794480 | 0x794483 | 1 |
| 13 | 0x794484 | 0x7944bb | 14 |
| 14 | 0x7944bc | 0x7945db | 72 |
| 15 | 0x7945dc | 0x7945df | 1 |
| 16 | 0x7945e0 | 0x7945eb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 5 |
| 5 | 7 |
| 7 | 8 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 16 | 20 |
| 19 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHeli * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x320cc0, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x31eda0, 8) |
| call_arg | callee: (ram, 0x330f80, 8) |
| call_arg | callee: (ram, 0x319770, 8) |
| call_arg | callee: (ram, 0x329540, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32ed90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329780, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32d3a0, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100008b9, 8) |
| global_write | addr: (unique, 0x100005f9, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100008c1, 8) |
| global_write | addr: (unique, 0x10000609, 8) |
| global_write | addr: (unique, 0x10000771, 8) |
| global_write | addr: (unique, 0x100007e9, 8) |
| global_write | addr: (unique, 0x100007b9, 8) |
| global_write | addr: (unique, 0x100007a1, 8) |
| global_write | addr: (unique, 0x100007d1, 8) |

## Call Graph

```mermaid
flowchart LR
    SendDownSwat["SendDownSwat"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> SendDownSwat
    rand_callee["rand"]
    SendDownSwat -->|"call"| rand_callee
    CMatrix_callee["CMatrix"]
    SendDownSwat -->|"call"| CMatrix_callee
    Multiply3x3_callee["Multiply3x3"]
    SendDownSwat -->|"call"| Multiply3x3_callee
    FindGroundZFor3DCoord_callee["FindGroundZFor3DCoord"]
    SendDownSwat -->|"call"| FindGroundZFor3DCoord_callee
    GetWaterLevelNoWaves_callee["GetWaterLevelNoWaves"]
    SendDownSwat -->|"call"| GetWaterLevelNoWaves_callee
    RegisterRope_callee["RegisterRope"]
    SendDownSwat -->|"call"| RegisterRope_callee
    AddPed_callee["AddPed"]
    SendDownSwat -->|"call"| AddPed_callee
    operator_new_callee["operator_new"]
    SendDownSwat -->|"call"| operator_new_callee
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    SendDownSwat -->|"call"| CTaskComplexSequence_callee
    operator_new_callee["operator_new"]
    SendDownSwat -->|"call"| operator_new_callee
    CTaskComplexUseSwatRope_callee["CTaskComplexUseSwatRope"]
    SendDownSwat -->|"call"| CTaskComplexUseSwatRope_callee
    AddTask_callee["AddTask"]
    SendDownSwat -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    SendDownSwat -->|"call"| operator_new_callee
    rand_callee["rand"]
    SendDownSwat -->|"call"| rand_callee
    CTaskComplexWander_callee["CTaskComplexWander"]
    SendDownSwat -->|"call"| CTaskComplexWander_callee
    AddTask_callee["AddTask"]
    SendDownSwat -->|"call"| AddTask_callee
    SetTask_callee["SetTask"]
    SendDownSwat -->|"call"| SetTask_callee
    BlendAnimation_callee["BlendAnimation"]
    SendDownSwat -->|"call"| BlendAnimation_callee
    _CMatrix_callee["~CMatrix"]
    SendDownSwat -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CHeli` | `0x793978` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7942f8` | No | Yes | rand |
| `CMatrix` | `CMatrix` | `0x320cc0` | `0x7943a0` | No | Yes | CMatrix |
| `Multiply3x3` | `—` | `0x31b400` | `0x7943f0` | No | Yes | Multiply3x3 |
| `FindGroundZFor3DCoord` | `CWorld` | `0x31eda0` | `0x79443c` | No | Yes | FindGroundZFor3DCoord |
| `GetWaterLevelNoWaves` | `CWaterLevel` | `0x330f80` | `0x794470` | No | Yes | GetWaterLevelNoWaves |
| `RegisterRope` | `CRopes` | `0x319770` | `0x7944b4` | No | Yes | RegisterRope |
| `AddPed` | `CPopulation` | `0x329540` | `0x7944d0` | No | Yes | AddPed |
| `operator_new` | `CTask` | `0x32c460` | `0x7944dc` | No | Yes | operator_new |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x7944e4` | No | Yes | CTaskComplexSequence |
| `operator_new` | `CTask` | `0x32c460` | `0x7944ec` | No | Yes | operator_new |
| `CTaskComplexUseSwatRope` | `CTaskComplexUseSwatRope` | `0x329780` | `0x794504` | No | Yes | CTaskComplexUseSwatRope |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x794510` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x794518` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x794520` | No | Yes | rand |
| `CTaskComplexWander` | `CTaskComplexWander` | `0x32d3a0` | `0x794554` | No | Yes | CTaskComplexWander |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x794584` | No | Yes | AddTask |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x79459c` | No | Yes | SetTask |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x7945d4` | No | Yes | BlendAnimation |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x7945e4` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8852a8` | — | — | INDIRECTION | No | Yes |
| `0x9051b8` | — | — | DATA | No | Yes |
| `0x793a40` | CHeli::ProcessControl | CHeli | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CHeli`

```mermaid
classDiagram
    class CHeli {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        UpdateHelis()
        CHeli()
        TestSniperCollision()
        SwitchPoliceHelis()
        InitHelis()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c4b8`
