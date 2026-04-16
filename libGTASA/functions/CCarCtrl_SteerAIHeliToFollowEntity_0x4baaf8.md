# Function: `SteerAIHeliToFollowEntity`

> **Qualified Name:** `CCarCtrl::SteerAIHeliToFollowEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4baaf8` |
| **Signature** | `void SteerAIHeliToFollowEntity(CAutomobile * pVeh)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 181 |
| **Body Range** | `0x4baaf8` .. `0x4badcb` |

## Function Metadata

**Comment:**

carctrl.cpp:11413
DWARF DIE: 4feee9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4baaf8
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void SteerAIHeliToFollowEntity(CAutomobile * pVeh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: FlyAIHeliInCertainDirection @ 0x4bde78 | CCarCtrl
 * CALLEE: FlyAIHeliToTarget_FixedOrientation @ 0x4be71c | CCarCtrl
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 * TYPE: CTask * | CTask
 * TYPE: uint | uint
 * TYPE: CMatrix * | CMatrix
 * TYPE: char | char
 * TYPE: /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   " | /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   ""
   0   uint8:5(3)   1   nStatus   ""
}
Length: 1 Alignment: 1
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: RwV3d * | RwV3d
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:11413
   DWARF DIE: 4feee9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::SteerAIHeliToFollowEntity(CAutomobile *pVeh)

{
  undefined1 *puVar1;
  CSimpleTransform *pCVar2;
  RwV3d *pRVar3;
  CSimpleTransform *pCVar4;
  CSimpleTransform *pCVar5;
  char cVar6;
  CEntityInfo CVar7;
  RwReal RVar8;
  int iVar9;
  CTask *pCVar10;
  uint uVar11;
  CMatrix *pCVar12;
  CMatrix *pCVar13;
  CEntity *pCVar14;
  float fVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  float fVar18;
  float Distance;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  float fVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  float fVar26;
  
                    /* Unresolved local var: float FlightDirection@[???]
                       Unresolved local var: float Distance@[???]
                       Unresolved local var: CHeli * pHeli@[???] */
  pCVar14 = (pVeh->super_CVehicle).AutoPilot.pTargetEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar12 = (pCVar14->super_CPlaceable).m_pMat;
  pCVar4 = &(pCVar14->super_CPlaceable).m_transform;
  if (pCVar12 != (CMatrix *)0x0) {
    pCVar4 = (CSimpleTransform *)&pCVar12->tx;
  }
  (pVeh->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.z = (pCVar4->m_translate).super_RwV3d.z;
  RVar8 = (pCVar4->m_translate).super_RwV3d.y;
  (pVeh->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.x = (pCVar4->m_translate).super_RwV3d.x;
  (pVeh->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.y = RVar8;
  cVar6 = (pVeh->super_CVehicle).AutoPilot.AimAheadOfTarget;
  if (cVar6 == '\0') {
    fVar15 = (pVeh->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.x;
    fVar18 = (pVeh->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.y;
  }
  else {
                    /* Begin: lexical_block_1
                       Unresolved local var: CVector Forw@[???]
                       Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    pCVar12 = (pCVar14->super_CPlaceable).m_pMat;
    if (pCVar12 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&pCVar14->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(pCVar14->super_CPlaceable).m_transform,(pCVar14->super_CPlaceable).m_pMat);
      pCVar12 = (pCVar14->super_CPlaceable).m_pMat;
      cVar6 = (pVeh->super_CVehicle).AutoPilot.AimAheadOfTarget;
    }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar23 = (pVeh->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.z;
    fVar26 = (float)(int)cVar6;
    fVar15 = (pVeh->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.x + fVar26 * pCVar12->xy;
    fVar18 = (pVeh->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.y + fVar26 * pCVar12->yy;
    (pVeh->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.x = fVar15;
    (pVeh->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.y = fVar18;
    (pVeh->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.z = fVar23 + fVar26 * 0.0;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar12 = (pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  pCVar4 = &(pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
  pCVar5 = pCVar4;
  if (pCVar12 != (CMatrix *)0x0) {
    pCVar5 = (CSimpleTransform *)&pCVar12->tx;
  }
  fVar15 = CGeneral::GetATanOfXY
                     (fVar15 - (pCVar5->m_translate).super_RwV3d.x,
                      fVar18 - (pCVar5->m_translate).super_RwV3d.y);
  pCVar14 = (pVeh->super_CVehicle).AutoPilot.pTargetEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar12 = (pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float Max(float v1, float v2) */
  fVar18 = pVeh->HeliRequestedOrientation;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar13 = (pCVar14->super_CPlaceable).m_pMat;
  pRVar3 = (RwV3d *)&(pCVar14->super_CPlaceable).m_transform;
                    /* Begin: inline float Max(float v1, float v2) */
  pCVar5 = (CSimpleTransform *)pRVar3;
  if (pCVar13 != (CMatrix *)0x0) {
    pCVar5 = (CSimpleTransform *)&pCVar13->tx;
  }
  pCVar2 = pCVar4;
  if (pCVar12 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar12->tx;
  }
  fVar23 = (pCVar5->m_translate).super_RwV3d.z;
  uVar21 = (pCVar5->m_translate).super_RwV3d.x;
  uVar22 = (pCVar5->m_translate).super_RwV3d.y;
  uVar24 = (pCVar2->m_translate).super_RwV3d.x;
  uVar25 = (pCVar2->m_translate).super_RwV3d.y;
  if (fVar23 <= 6.0) {
    fVar23 = 6.0;
  }
  Distance = SQRT(((float)uVar21 - (float)uVar24) * ((float)uVar21 - (float)uVar24) +
                  ((float)uVar22 - (float)uVar25) * ((float)uVar22 - (float)uVar25));
  fVar26 = fVar23;
  if (fVar23 <= 25.0) {
    fVar26 = 25.0;
  }
  if (Distance <= 50.0) {
    fVar26 = fVar23;
  }
  *(float *)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.m_pRwObject = fVar26;
  if (0.0 <= fVar18) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar12 = (pCVar14->super_CPlaceable).m_pMat;
    if (pCVar12 != (CMatrix *)0x0) {
      pRVar3 = (RwV3d *)&pCVar12->tx;
    }
    FlyAIHeliToTarget_FixedOrientation((CHeli *)pVeh,fVar18,(CVector)*pRVar3,false);
  }
  else {
    FlyAIHeliInCertainDirection((CHeli *)pVeh,fVar15,Distance,true);
  }
  puVar1 = &(pVeh->super_CVehicle).AutoPilot.field_0x4b;
  uVar11 = (uint)*(ushort *)puVar1;
  if ((*(ushort *)puVar1 >> 5 & 1) != 0) {
                    /* Begin: lexical_block_9
                       Unresolved local var: float Dist@[???] */
    pCVar14 = (pVeh->super_CVehicle).AutoPilot.pTargetEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar12 = (pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar13 = (pCVar14->super_CPlaceable).m_pMat;
    if (pCVar12 != (CMatrix *)0x0) {
      pCVar4 = (CSimpleTransform *)&pCVar12->tx;
    }
    pCVar5 = &(pCVar14->super_CPlaceable).m_transform;
    if (pCVar13 != (CMatrix *)0x0) {
      pCVar5 = (CSimpleTransform *)&pCVar13->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar16 = (pCVar4->m_translate).super_RwV3d.x;
    uVar17 = (pCVar4->m_translate).super_RwV3d.y;
    uVar19 = (pCVar5->m_translate).super_RwV3d.x;
    uVar20 = (pCVar5->m_translate).super_RwV3d.y;
                    /* Begin: inline float Magnitude2D(CVector * this) */
    if (SQRT(((float)uVar16 - (float)uVar19) * ((float)uVar16 - (float)uVar19) +
             ((float)uVar17 - (float)uVar20) * ((float)uVar17 - (float)uVar20)) < 25.0) {
      CVar7 = pCVar14->m_info;
      if (((byte)CVar7 & 7) == 3) {
                    /* Begin: lexical_block_9_6
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: CTask * pTaskActive@[???] */
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
        pCVar10 = CTaskManager::GetActiveTask
                            ((CTaskManager *)(*(long *)&pCVar14[0xd].numLodChildren + 8));
        if ((pCVar10 != (CTask *)0x0) &&
           (iVar9 = (*pCVar10->_vptr_CTask[5])(pCVar10), iVar9 == 0x390)) {
                    /* Begin: lexical_block_9_6_2
                       Unresolved local var: CTaskComplexWander * pTaskWander@[???]
                       Begin: inline void SetMoveState(CTaskComplexWander * this, int iMoveState) */
          *(undefined4 *)&pCVar10[1].m_pParent = 7;
        }
      }
      else {
                    /* Begin: lexical_block_9_5
                       Unresolved local var: CVehicle * pTargetVeh@[???] */
        if ((((byte)CVar7 & 7) == 2) && (((byte)CVar7 & 0xf0) == 0x10)) {
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
          *(undefined1 *)
           ((long)&pCVar14[0xd].super_CPlaceable.m_transform.m_translate.super_RwV3d.x + 2) = 1;
          *(undefined1 *)&pCVar14[0xd].m_pRwObject = 100;
          *(undefined1 *)
           ((long)&pCVar14[0xd].super_CPlaceable.m_transform.m_translate.super_RwV3d.x + 1) = 2;
          pCVar14->m_info = (CEntityInfo)((byte)CVar7 & 7 | 0x18);
        }
      }
      uVar11 = *(ushort *)puVar1 & 0xffffffdf;
      *(short *)puVar1 = (short)uVar11;
    }
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if (((uVar11 >> 7 & 1) != 0) &&
     ((pVeh->super_CVehicle).m_TimeOfCreation + 50000 < CTimer::m_snTimeInMilliseconds)) {
    *(ushort *)puVar1 = (ushort)uVar11 & 0xff7f;
    (pVeh->super_CVehicle).AutoPilot.Mission = '*';
  }
  if (((pVeh->super_CVehicle).AutoPilot.Mission == ')') &&
     ((pVeh->super_CVehicle).m_nHealth < 300.0)) {
    (pVeh->super_CVehicle).AutoPilot.Mission = '*';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4bab10` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4bab10` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4bab10` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(unique, 0x1000010a, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4bab10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000049a, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4bab14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x4bab14` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4bab14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4bab18` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4bab18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000012a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4bab1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4bab20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x4bab24` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4bab24` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b62, 8), (unique, 0x10000b6a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4bab24` | **COPY** | `(unique, 0x10000b62, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14 | `0x4bab24` | **COPY** | `(unique, 0x10000b6a, 8)` | `(unique, 0x10000b7e, 8)` | Direct copy/assignment of a value |
| 15 | `0x4bab24` | **CAST** | `(unique, 0x10000b7e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 16 | `0x4bab28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x4bab28` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4bab28` | **PTRSUB** | `(unique, 0x100004ba, 8)` | `(unique, 0x10000142, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4bab28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4bab2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 21 | `0x4bab2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4bab2c` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4bab2c` | **PTRSUB** | `(unique, 0x100004ca, 8)` | `(unique, 0x10000152, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4bab2c` | **PTRSUB** | `(unique, 0x1000071a, 8)` | `(unique, 0x100004ca, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4bab2c` | **PTRSUB** | `(unique, 0x10000872, 8)` | `(unique, 0x1000071a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4bab2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000872, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4bab30` | **PTRSUB** | `(unique, 0x100009ca, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4bab30` | **PTRSUB** | `(unique, 0x100009d2, 8)` | `(unique, 0x100009ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4bab30` | **PTRSUB** | `(unique, 0x100009da, 8)` | `(unique, 0x100009d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4bab30` | **PTRSUB** | `(unique, 0x100009e2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4bab30` | **PTRSUB** | `(unique, 0x100009ea, 8)` | `(unique, 0x100009e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4bab30` | **PTRSUB** | `(unique, 0x100009f2, 8)` | `(unique, 0x100009ea, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4bab30` | **LOAD** | `(unique, 0x100009fa, 4)` | `(const, 0x1b1, 4), (unique, 0x100009da, 8)` | Load value from memory address |
| 34 | `0x4bab30` | **LOAD** | `(unique, 0x100009fe, 4)` | `(const, 0x1b1, 4), (unique, 0x100009f2, 8)` | Load value from memory address |
| 35 | `0x4bab34` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4bab38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a1a, 8), (unique, 0x100009fa, 4)` | Store value to memory address |
| 37 | `0x4bab38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4bab38` | **PTRSUB** | `(unique, 0x10000a02, 8)` | `(unique, 0x1000016a, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4bab38` | **PTRSUB** | `(unique, 0x10000a0a, 8)` | `(unique, 0x10000a02, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4bab38` | **PTRSUB** | `(unique, 0x10000a12, 8)` | `(unique, 0x10000a0a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4bab38` | **PTRSUB** | `(unique, 0x10000a1a, 8)` | `(unique, 0x10000a12, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4bab38` | **PTRSUB** | `(unique, 0x10000a22, 8)` | `(unique, 0x1000016a, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4bab38` | **PTRSUB** | `(unique, 0x10000a2a, 8)` | `(unique, 0x10000a22, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4bab38` | **PTRSUB** | `(unique, 0x10000a32, 8)` | `(unique, 0x10000a2a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4bab38` | **PTRSUB** | `(unique, 0x10000a3a, 8)` | `(unique, 0x10000a32, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4bab38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a3a, 8), (unique, 0x100009fe, 4)` | Store value to memory address |
| 47 | `0x4bab3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 48 | `0x4bab3c` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4bab3c` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(unique, 0x10000182, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4bab3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004f2, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4bab40` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 52 | `0x4bab40` | **CBRANCH** | `` | `(ram, 0x4baba0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x4bab44` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x4bab44` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4bab44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000192, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4bab48` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 57 | `0x4bab48` | **CBRANCH** | `` | `(ram, 0x4bab68, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 58 | `0x4bab50` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000b86, 8)` | Direct function call |
| 59 | `0x4bab50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4bab50` | **PTRSUB** | `(unique, 0x10000b86, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x4bab54` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x4bab54` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4bab54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4bab58` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4bab58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4bab5c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 67 | `0x4bab5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4bab60` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x4bab60` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4bab60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4bab64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 72 | `0x4bab64` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4bab64` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(unique, 0x100001d2, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4bab64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000522, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4bab68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 76 | `0x4bab68` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 77 | `0x4bab68` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x4bab68` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x4bab68` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x4bab68` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4bab68` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4bab6c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000532, 8)` | Load value from memory address |
| 83 | `0x4bab6c` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4bab6c` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4bab6c` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(unique, 0x10000202, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4bab6c` | **PTRSUB** | `(unique, 0x1000053a, 8)` | `(unique, 0x100001f2, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4bab6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000053a, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4bab70` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x4bab70` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4bab70` | **PTRSUB** | `(unique, 0x1000054a, 8)` | `(unique, 0x1000020a, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4bab70` | **PTRSUB** | `(unique, 0x1000074a, 8)` | `(unique, 0x1000054a, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4bab70` | **PTRSUB** | `(unique, 0x10000882, 8)` | `(unique, 0x1000074a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4bab70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000882, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4bab74` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x4bab74` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4bab74` | **PTRSUB** | `(unique, 0x1000055a, 8)` | `(unique, 0x1000021a, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4bab74` | **PTRSUB** | `(unique, 0x1000075a, 8)` | `(unique, 0x1000055a, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4bab74` | **PTRSUB** | `(unique, 0x10000892, 8)` | `(unique, 0x1000075a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4bab74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000892, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4bab78` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(unique, 0x4a100, 1)` | Sign-extend integer to a larger bit-width |
| 101 | `0x4bab80` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(unique, 0x7c200, 4)` | P-code operation |
| 102 | `0x4bab84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 103 | `0x4bab84` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 104 | `0x4bab88` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 105 | `0x4bab88` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 106 | `0x4bab8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 107 | `0x4bab8c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 108 | `0x4bab90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000056a, 8), (register, 0x5000, 4)` | Store value to memory address |
| 109 | `0x4bab90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4bab90` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4bab90` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4bab90` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(unique, 0x1000023a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4bab90` | **PTRSUB** | `(unique, 0x10000572, 8)` | `(unique, 0x1000022a, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4bab90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000572, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4bab94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 116 | `0x4bab94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4bab94` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4bab94` | **PTRSUB** | `(unique, 0x10000582, 8)` | `(unique, 0x10000242, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4bab94` | **PTRSUB** | `(unique, 0x10000772, 8)` | `(unique, 0x10000582, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4bab94` | **PTRSUB** | `(unique, 0x100008a2, 8)` | `(unique, 0x10000772, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4bab94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008a2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4bab98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 123 | `0x4bab98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4bab98` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4bab98` | **PTRSUB** | `(unique, 0x10000592, 8)` | `(unique, 0x10000252, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4bab98` | **PTRSUB** | `(unique, 0x10000782, 8)` | `(unique, 0x10000592, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4bab98` | **PTRSUB** | `(unique, 0x100008b2, 8)` | `(unique, 0x10000782, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4bab98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x4bab9c` | **BRANCH** | `` | `(ram, 0x4baba8, 1)` | Unconditional jump to target address |
| 130 | `0x4baba0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100005a2, 8)` | Load value from memory address |
| 131 | `0x4baba0` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4baba0` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4baba0` | **PTRSUB** | `(unique, 0x100005a2, 8)` | `(unique, 0x10000272, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4baba0` | **PTRSUB** | `(unique, 0x100005aa, 8)` | `(unique, 0x10000262, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x4baba0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005aa, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4baba4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x4baba4` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4baba4` | **PTRSUB** | `(unique, 0x100005ba, 8)` | `(unique, 0x1000027a, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4baba4` | **PTRSUB** | `(unique, 0x1000079a, 8)` | `(unique, 0x100005ba, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4baba4` | **PTRSUB** | `(unique, 0x100008c2, 8)` | `(unique, 0x1000079a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4baba4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008c2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x4baba8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 143 | `0x4baba8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x4baba8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x4baba8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x4baba8` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x4baba8` | **PTRSUB** | `(unique, 0x100005ca, 8)` | `(unique, 0x1000028a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x4baba8` | **PTRSUB** | `(unique, 0x100007aa, 8)` | `(unique, 0x100005ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x4baba8` | **PTRSUB** | `(unique, 0x100008d2, 8)` | `(unique, 0x100007aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x4baba8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008d2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x4babac` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x4babac` | **PTRSUB** | `(unique, 0x100005da, 8)` | `(unique, 0x1000029a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4babac` | **PTRSUB** | `(unique, 0x100007ba, 8)` | `(unique, 0x100005da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4babac` | **PTRSUB** | `(unique, 0x100008e2, 8)` | `(unique, 0x100007ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4babac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4babb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x4babb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 158 | `0x4babb8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 159 | `0x4babb8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b52, 8), (unique, 0x10000b5a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x4babb8` | **COPY** | `(unique, 0x10000b52, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 161 | `0x4babb8` | **COPY** | `(unique, 0x10000b5a, 8)` | `(unique, 0x10000b8e, 8)` | Direct copy/assignment of a value |
| 162 | `0x4babb8` | **CAST** | `(unique, 0x10000b8e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 163 | `0x4babbc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100007ca, 8)` | Load value from memory address |
| 164 | `0x4babbc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 165 | `0x4babbc` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x4babbc` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x4babbc` | **PTRSUB** | `(unique, 0x100005ea, 8)` | `(unique, 0x100002b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x4babbc` | **PTRSUB** | `(unique, 0x100005f2, 8)` | `(unique, 0x100002ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x4babbc` | **PTRSUB** | `(unique, 0x100007ca, 8)` | `(unique, 0x100005ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x4babbc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005f2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x4babc0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 172 | `0x4babc4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 173 | `0x4babc8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 174 | `0x4babc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4babcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 176 | `0x4babcc` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x4babcc` | **PTRSUB** | `(unique, 0x10000602, 8)` | `(unique, 0x100002ca, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4babcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000602, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x4babd0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 180 | `0x4babd0` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x4babd0` | **PTRSUB** | `(unique, 0x10000612, 8)` | `(unique, 0x100002da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4babd0` | **PTRSUB** | `(unique, 0x100007e2, 8)` | `(unique, 0x10000612, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x4babd0` | **PTRSUB** | `(unique, 0x100008f2, 8)` | `(unique, 0x100007e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x4babd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008f2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4babd8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 186 | `0x4babd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb88, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x4babdc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 188 | `0x4babdc` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x4babdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x4babe0` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x4babe0` | **PTRSUB** | `(unique, 0x10000b96, 8)` | `(unique, 0x10000302, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x4babe0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000b96, 8)` | Type cast without changing bit representation |
| 193 | `0x4babe4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x4babec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 195 | `0x4babf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4babf4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 197 | `0x4babf4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b42, 8), (unique, 0x10000b4a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x4babf4` | **COPY** | `(unique, 0x10000b42, 8)` | `(unique, 0x10000b9e, 8)` | Direct copy/assignment of a value |
| 199 | `0x4babf4` | **COPY** | `(unique, 0x10000b4a, 8)` | `(unique, 0x10000ba6, 8)` | Direct copy/assignment of a value |
| 200 | `0x4babf4` | **CAST** | `(unique, 0x10000b9e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 201 | `0x4babf4` | **CAST** | `(unique, 0x10000ba6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 202 | `0x4babf8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 203 | `0x4babfc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 204 | `0x4babfc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b32, 8), (unique, 0x10000b3a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x4babfc` | **COPY** | `(unique, 0x10000b32, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 206 | `0x4babfc` | **COPY** | `(unique, 0x10000b3a, 8)` | `(unique, 0x10000bae, 8)` | Direct copy/assignment of a value |
| 207 | `0x4babfc` | **CAST** | `(unique, 0x10000bae, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 208 | `0x4bac00` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 209 | `0x4bac00` | **PTRSUB** | `(unique, 0x100007f2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x4bac00` | **PTRSUB** | `(unique, 0x10000902, 8)` | `(unique, 0x100007f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x4bac00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000902, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x4bac04` | **PTRSUB** | `(unique, 0x10000a42, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x4bac04` | **PTRSUB** | `(unique, 0x10000a4a, 8)` | `(unique, 0x10000a42, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x4bac04` | **PTRSUB** | `(unique, 0x10000a52, 8)` | `(unique, 0x10000a4a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x4bac04` | **PTRSUB** | `(unique, 0x10000a5a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x4bac04` | **PTRSUB** | `(unique, 0x10000a62, 8)` | `(unique, 0x10000a5a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x4bac04` | **PTRSUB** | `(unique, 0x10000a6a, 8)` | `(unique, 0x10000a62, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x4bac04` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a52, 8)` | Load value from memory address |
| 219 | `0x4bac04` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a6a, 8)` | Load value from memory address |
| 220 | `0x4bac08` | **PTRSUB** | `(unique, 0x10000a72, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x4bac08` | **PTRSUB** | `(unique, 0x10000a7a, 8)` | `(unique, 0x10000a72, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x4bac08` | **PTRSUB** | `(unique, 0x10000a82, 8)` | `(unique, 0x10000a7a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x4bac08` | **PTRSUB** | `(unique, 0x10000a8a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x4bac08` | **PTRSUB** | `(unique, 0x10000a92, 8)` | `(unique, 0x10000a8a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x4bac08` | **PTRSUB** | `(unique, 0x10000a9a, 8)` | `(unique, 0x10000a92, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x4bac08` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a82, 8)` | Load value from memory address |
| 227 | `0x4bac08` | **LOAD** | `(register, 0x50a4, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a9a, 8)` | Load value from memory address |
| 228 | `0x4bac10` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (const, 0x40c00000, 4)` | Floating-point less-than-or-equal |
| 229 | `0x4bac10` | **CBRANCH** | `` | `(ram, 0x4bac14, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 230 | `0x4bac10` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x40c00000, 4)` | Direct copy/assignment of a value |
| 231 | `0x4bac14` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000bb6, 4), (unique, 0x10000bba, 4)` | Floating-point subtraction |
| 232 | `0x4bac14` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000bbe, 4), (unique, 0x10000bc2, 4)` | Floating-point subtraction |
| 233 | `0x4bac14` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x4bac14` | **CAST** | `(unique, 0x10000bb6, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 235 | `0x4bac14` | **CAST** | `(unique, 0x10000bba, 4)` | `(register, 0x50a0, 4)` | Type cast without changing bit representation |
| 236 | `0x4bac14` | **CAST** | `(unique, 0x10000bbe, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 237 | `0x4bac14` | **CAST** | `(unique, 0x10000bc2, 4)` | `(register, 0x50a4, 4)` | Type cast without changing bit representation |
| 238 | `0x4bac1c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 239 | `0x4bac1c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 240 | `0x4bac20` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5024, 4)` | Floating-point addition |
| 241 | `0x4bac24` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 242 | `0x4bac2c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (const, 0x41c80000, 4)` | Floating-point less-than-or-equal |
| 243 | `0x4bac2c` | **CBRANCH** | `` | `(ram, 0x4bac30, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 244 | `0x4bac2c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x41c80000, 4)` | Direct copy/assignment of a value |
| 245 | `0x4bac2c` | **COPY** | `(unique, 0x10000b7a, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 246 | `0x4bac30` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point less-than-or-equal |
| 247 | `0x4bac30` | **CBRANCH** | `` | `(ram, 0x4bac34, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 248 | `0x4bac30` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000b7a, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x4bac30` | **COPY** | `(unique, 0x10000b72, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 250 | `0x4bac30` | **COPY** | `(unique, 0x10000b76, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 251 | `0x4bac34` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000b72, 4), (unique, 0x10000b76, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x4bac34` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 253 | `0x4bac38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bc6, 8), (register, 0x5040, 4)` | Store value to memory address |
| 254 | `0x4bac38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4bac38` | **PTRADD** | `(unique, 0x10000332, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x4bac38` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(unique, 0x10000332, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x4bac38` | **PTRSUB** | `(unique, 0x1000063a, 8)` | `(unique, 0x1000033a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x4bac38` | **PTRSUB** | `(unique, 0x1000080a, 8)` | `(unique, 0x1000063a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x4bac38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000080a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x4bac38` | **CAST** | `(unique, 0x10000bc6, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 261 | `0x4bac3c` | **CBRANCH** | `` | `(ram, 0x4bac50, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 262 | `0x4bac48` | **CALL** | `` | `(ram, 0x4bde78, 8), (unique, 0x10000bea, 8), (register, 0x5000, 4), (...` | Direct function call |
| 263 | `0x4bac48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4bac48` | **CAST** | `(unique, 0x10000bea, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 265 | `0x4bac4c` | **BRANCH** | `` | `(ram, 0x4bac78, 1)` | Unconditional jump to target address |
| 266 | `0x4bac50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 267 | `0x4bac50` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x4bac50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000034a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x4bac60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x4bac64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 271 | `0x4bac68` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 272 | `0x4bac68` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b22, 8), (unique, 0x10000b2a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x4bac68` | **COPY** | `(unique, 0x10000b22, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 274 | `0x4bac68` | **COPY** | `(unique, 0x10000b2a, 8)` | `(unique, 0x10000bce, 8)` | Direct copy/assignment of a value |
| 275 | `0x4bac68` | **CAST** | `(unique, 0x10000bce, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 276 | `0x4bac70` | **LOAD** | `(unique, 0x100000d6, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 277 | `0x4bac74` | **CALL** | `` | `(ram, 0x4be71c, 8), (unique, 0x10000bd6, 8), (register, 0x5080, 4), (...` | Direct function call |
| 278 | `0x4bac74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4bac74` | **CAST** | `(unique, 0x10000bd6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 280 | `0x4bac74` | **CAST** | `(unique, 0x10000bde, 12)` | `(unique, 0x100000d6, 12)` | Type cast without changing bit representation |
| 281 | `0x4bac78` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x4bac78` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x4bac78` | **PTRSUB** | `(unique, 0x10000652, 8)` | `(unique, 0x10000362, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x4bac78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000652, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x4bac7c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000bf2, 8)` | Load value from memory address |
| 286 | `0x4bac7c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 287 | `0x4bac7c` | **CAST** | `(unique, 0x10000bf2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 288 | `0x4bac80` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000d4, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 289 | `0x4bac80` | **CBRANCH** | `` | `(ram, 0x4bad58, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 290 | `0x4bac80` | **INT_RIGHT** | `(unique, 0x100000d2, 2)` | `(unique, 0x4a500, 2), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 291 | `0x4bac80` | **INT_AND** | `(unique, 0x100000d4, 2)` | `(unique, 0x100000d2, 2), (const, 0x1, 2)` | Bitwise AND |
| 292 | `0x4bac84` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 293 | `0x4bac84` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x4bac84` | **PTRSUB** | `(unique, 0x10000662, 8)` | `(unique, 0x10000372, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x4bac84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000662, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x4bac88` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 297 | `0x4bac88` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x4bac88` | **PTRSUB** | `(unique, 0x10000672, 8)` | `(unique, 0x10000382, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x4bac88` | **PTRSUB** | `(unique, 0x1000082a, 8)` | `(unique, 0x10000672, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x4bac88` | **PTRSUB** | `(unique, 0x10000922, 8)` | `(unique, 0x1000082a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x4bac88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000922, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x4bac8c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 303 | `0x4bac8c` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x4bac8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000392, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x4bac90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x4bac94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 307 | `0x4bac98` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x4bac98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x4bac9c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 310 | `0x4bac9c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b12, 8), (unique, 0x10000b1a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x4bac9c` | **COPY** | `(unique, 0x10000b12, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 312 | `0x4bac9c` | **COPY** | `(unique, 0x10000b1a, 8)` | `(unique, 0x10000bfa, 8)` | Direct copy/assignment of a value |
| 313 | `0x4bac9c` | **CAST** | `(unique, 0x10000bfa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 314 | `0x4baca0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x4baca4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 316 | `0x4baca8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 317 | `0x4baca8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b02, 8), (unique, 0x10000b0a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x4baca8` | **COPY** | `(unique, 0x10000b02, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 319 | `0x4baca8` | **COPY** | `(unique, 0x10000b0a, 8)` | `(unique, 0x10000c02, 8)` | Direct copy/assignment of a value |
| 320 | `0x4baca8` | **CAST** | `(unique, 0x10000c02, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 321 | `0x4bacac` | **PTRSUB** | `(unique, 0x10000aa2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x4bacac` | **PTRSUB** | `(unique, 0x10000aaa, 8)` | `(unique, 0x10000aa2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x4bacac` | **PTRSUB** | `(unique, 0x10000ab2, 8)` | `(unique, 0x10000aaa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x4bacac` | **PTRSUB** | `(unique, 0x10000aba, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x4bacac` | **PTRSUB** | `(unique, 0x10000ac2, 8)` | `(unique, 0x10000aba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x4bacac` | **PTRSUB** | `(unique, 0x10000aca, 8)` | `(unique, 0x10000ac2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x4bacac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ab2, 8)` | Load value from memory address |
| 328 | `0x4bacac` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000aca, 8)` | Load value from memory address |
| 329 | `0x4bacb0` | **PTRSUB** | `(unique, 0x10000ad2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x4bacb0` | **PTRSUB** | `(unique, 0x10000ada, 8)` | `(unique, 0x10000ad2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x4bacb0` | **PTRSUB** | `(unique, 0x10000ae2, 8)` | `(unique, 0x10000ada, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x4bacb0` | **PTRSUB** | `(unique, 0x10000aea, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x4bacb0` | **PTRSUB** | `(unique, 0x10000af2, 8)` | `(unique, 0x10000aea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x4bacb0` | **PTRSUB** | `(unique, 0x10000afa, 8)` | `(unique, 0x10000af2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x4bacb0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ae2, 8)` | Load value from memory address |
| 336 | `0x4bacb0` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000afa, 8)` | Load value from memory address |
| 337 | `0x4bacb4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000c0a, 4), (unique, 0x10000c0e, 4)` | Floating-point subtraction |
| 338 | `0x4bacb4` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x10000c12, 4), (unique, 0x10000c16, 4)` | Floating-point subtraction |
| 339 | `0x4bacb4` | **CAST** | `(unique, 0x10000c0a, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 340 | `0x4bacb4` | **CAST** | `(unique, 0x10000c0e, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 341 | `0x4bacb4` | **CAST** | `(unique, 0x10000c12, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 342 | `0x4bacb4` | **CAST** | `(unique, 0x10000c16, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 343 | `0x4bacb8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 344 | `0x4bacb8` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 345 | `0x4bacbc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 346 | `0x4bacc0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 347 | `0x4bacc4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x41c80000, 4)` | Floating-point less-than |
| 348 | `0x4bacc8` | **CBRANCH** | `` | `(ram, 0x4bad58, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 349 | `0x4baccc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 350 | `0x4baccc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x4bacd0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000c1a, 1), (const, 0x7, 1)` | Bitwise AND |
| 352 | `0x4bacd0` | **CAST** | `(unique, 0x10000c1a, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 353 | `0x4bacd4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 354 | `0x4bacd8` | **CBRANCH** | `` | `(ram, 0x4bad18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 355 | `0x4bacdc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 356 | `0x4bace0` | **CBRANCH** | `` | `(ram, 0x4bad4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 357 | `0x4bace4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000c33, 1), (const, 0xf0, 1)` | Bitwise AND |
| 358 | `0x4bace4` | **CAST** | `(unique, 0x10000c33, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 359 | `0x4bace8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 360 | `0x4bacec` | **CBRANCH** | `` | `(ram, 0x4bad4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 361 | `0x4bad00` | **INT_AND** | `(unique, 0x100000e3, 1)` | `(unique, 0x10000c34, 1), (const, 0x7, 1)` | Bitwise AND |
| 362 | `0x4bad00` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100000e3, 1), (const, 0x18, 1)` | Bitwise OR |
| 363 | `0x4bad00` | **CAST** | `(unique, 0x10000c34, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 364 | `0x4bad04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 365 | `0x4bad04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4bad04` | **PTRADD** | `(unique, 0x100003da, 8)` | `(register, 0x4048, 8), (const, 0xd, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x4bad04` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(unique, 0x100003da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x4bad04` | **PTRSUB** | `(unique, 0x100006a2, 8)` | `(unique, 0x100003e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x4bad04` | **PTRSUB** | `(unique, 0x1000083a, 8)` | `(unique, 0x100006a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x4bad04` | **PTRSUB** | `(unique, 0x10000932, 8)` | `(unique, 0x1000083a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x4bad04` | **PTRSUB** | `(unique, 0x100009aa, 8)` | `(unique, 0x10000932, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x4bad04` | **INT_ADD** | `(unique, 0x10000c3d, 8)` | `(unique, 0x10000c35, 8), (const, 0x2, 8)` | Integer addition |
| 373 | `0x4bad04` | **CAST** | `(unique, 0x10000c35, 8)` | `(unique, 0x100009aa, 8)` | Type cast without changing bit representation |
| 374 | `0x4bad04` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c3d, 8)` | Type cast without changing bit representation |
| 375 | `0x4bad08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c45, 8), (const, 0x64, 1)` | Store value to memory address |
| 376 | `0x4bad08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4bad08` | **PTRADD** | `(unique, 0x100003f2, 8)` | `(register, 0x4048, 8), (const, 0xd, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x4bad08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003f2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x4bad08` | **CAST** | `(unique, 0x10000c45, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 380 | `0x4bad0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 381 | `0x4bad0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x4bad0c` | **PTRADD** | `(unique, 0x10000402, 8)` | `(register, 0x4048, 8), (const, 0xd, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x4bad0c` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(unique, 0x10000402, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x4bad0c` | **PTRSUB** | `(unique, 0x100006b2, 8)` | `(unique, 0x1000040a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x4bad0c` | **PTRSUB** | `(unique, 0x1000084a, 8)` | `(unique, 0x100006b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x4bad0c` | **PTRSUB** | `(unique, 0x10000942, 8)` | `(unique, 0x1000084a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x4bad0c` | **PTRSUB** | `(unique, 0x100009ba, 8)` | `(unique, 0x10000942, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x4bad0c` | **INT_ADD** | `(unique, 0x10000c55, 8)` | `(unique, 0x10000c4d, 8), (const, 0x1, 8)` | Integer addition |
| 389 | `0x4bad0c` | **CAST** | `(unique, 0x10000c4d, 8)` | `(unique, 0x100009ba, 8)` | Type cast without changing bit representation |
| 390 | `0x4bad0c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c55, 8)` | Type cast without changing bit representation |
| 391 | `0x4bad10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000c5d, 1)` | Store value to memory address |
| 392 | `0x4bad10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x4bad10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x4bad10` | **CAST** | `(unique, 0x10000c5d, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 395 | `0x4bad14` | **BRANCH** | `` | `(ram, 0x4bad4c, 1)` | Unconditional jump to target address |
| 396 | `0x4bad18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c1b, 8)` | Load value from memory address |
| 397 | `0x4bad18` | **PTRADD** | `(unique, 0x10000422, 8)` | `(register, 0x4048, 8), (const, 0xd, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x4bad18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000422, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x4bad18` | **CAST** | `(unique, 0x10000c1b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 400 | `0x4bad1c` | **INT_ADD** | `(unique, 0x10000c23, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 401 | `0x4bad1c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000c23, 8)` | Type cast without changing bit representation |
| 402 | `0x4bad20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 403 | `0x4bad20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x4bad28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 405 | `0x4bad28` | **CBRANCH** | `` | `(ram, 0x4bad4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 406 | `0x4bad2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000432, 8)` | Load value from memory address |
| 407 | `0x4bad2c` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x4bad34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 409 | `0x4bad34` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 410 | `0x4bad38` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 411 | `0x4bad38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x4bad3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x390, 4)` | Integer equality comparison (==) |
| 413 | `0x4bad40` | **CBRANCH** | `` | `(ram, 0x4bad4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 414 | `0x4bad48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c2b, 8), (const, 0x7, 4)` | Store value to memory address |
| 415 | `0x4bad48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x4bad48` | **PTRADD** | `(unique, 0x1000043a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 417 | `0x4bad48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000043a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x4bad48` | **CAST** | `(unique, 0x10000c2b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 419 | `0x4bad4c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000c5e, 8)` | Load value from memory address |
| 420 | `0x4bad4c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x4bad4c` | **CAST** | `(unique, 0x10000c5e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 422 | `0x4bad50` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xffffffdf, 4)` | Bitwise AND |
| 423 | `0x4bad50` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 424 | `0x4bad54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c66, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 425 | `0x4bad54` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 426 | `0x4bad54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x4bad54` | **CAST** | `(unique, 0x10000c66, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 428 | `0x4bad58` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 429 | `0x4bad58` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 430 | `0x4bad58` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 431 | `0x4bad58` | **CBRANCH** | `` | `(ram, 0x4bad90, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 432 | `0x4bad58` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x4bad58` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x4bad64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 435 | `0x4bad64` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x4bad64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000044a, 8), (const, 0x570, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x4bad70` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0xc350, 4)` | Integer addition |
| 438 | `0x4bad78` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 439 | `0x4bad78` | **CBRANCH** | `` | `(ram, 0x4bad90, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 440 | `0x4bad84` | **INT_AND** | `(unique, 0x74a00, 2)` | `(unique, 0x100000e9, 2), (const, 0xff7f, 2)` | Bitwise AND |
| 441 | `0x4bad88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c6e, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 442 | `0x4bad88` | **SUBPIECE** | `(unique, 0x100000e9, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 443 | `0x4bad88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x4bad88` | **CAST** | `(unique, 0x10000c6e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 445 | `0x4bad8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2a, 1)` | Store value to memory address |
| 446 | `0x4bad8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x4bad8c` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x4bad8c` | **PTRSUB** | `(unique, 0x100006d2, 8)` | `(unique, 0x1000045a, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x4bad8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006d2, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x4bad90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 451 | `0x4bad90` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x4bad90` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x4bad90` | **PTRSUB** | `(unique, 0x100006e2, 8)` | `(unique, 0x1000046a, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x4bad90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006e2, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x4bad94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x29, 1)` | Integer equality comparison (==) |
| 456 | `0x4bad98` | **CBRANCH** | `` | `(ram, 0x4badb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 457 | `0x4bada0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 458 | `0x4bada0` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x4bada0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000047a, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x4bada8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x43960000, 4)` | Floating-point less-than |
| 461 | `0x4badac` | **CBRANCH** | `` | `(ram, 0x4badb8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 462 | `0x4badb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2a, 1)` | Store value to memory address |
| 463 | `0x4badb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x4badb4` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x4badb4` | **PTRSUB** | `(unique, 0x100006fa, 8)` | `(unique, 0x1000048a, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x4badb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006fa, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x4badb8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x4badc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 469 | `0x4badc8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SQRT | Floating-point square root |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| FLOAT_LESS | Floating-point less-than |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVeh | (register, 0x4000, 8) | ? | — | 2123 | 2488 | 365 |
| uVar25 | (register, 0x50a4, 4) | ? | — | 2437 | 2483 | 46 |
| fVar26 | (unique, 0x10000b72, 4) | ? | — | 1479 | 2470 | 991 |
| fVar26 | (unique, 0x10000b76, 4) | ? | — | 1479 | 2471 | 992 |
| fVar26 | (unique, 0x10000b7a, 4) | ? | — | 1898 | 2472 | 574 |
| fVar26 | (register, 0x5040, 4) | ? | — | 390 | 1479 | 1089 |
| fVar26 | (register, 0x5060, 4) | ? | — | 1898 | 2470 | 572 |
| fVar26 | (register, 0x5060, 4) | ? | — | 1898 | 1899 | 1 |
| fVar26 | (register, 0x50c0, 4) | ? | — | 139 | 148 | 9 |
| uVar21 | (register, 0x5060, 4) | ? | — | 2427 | 2480 | 53 |
| uVar22 | (register, 0x5064, 4) | ? | — | 2428 | 2482 | 54 |
| fVar23 | (register, 0x5040, 4) | ? | — | 354 | 2472 | 2118 |
| fVar23 | (register, 0x5040, 4) | ? | — | 283 | 1480 | 1197 |
| fVar23 | (register, 0x5040, 4) | ? | — | 306 | 1480 | 1174 |
| fVar23 | (register, 0x5080, 4) | ? | — | 125 | 149 | 24 |
| uVar24 | (register, 0x50a0, 4) | ? | — | 2436 | 2481 | 45 |
| fVar18 | (register, 0x5020, 4) | ? | — | 204 | 1866 | 1662 |
| fVar18 | (register, 0x5020, 4) | ? | — | 147 | 1866 | 1719 |
| fVar18 | (register, 0x5020, 4) | ? | — | 796 | 1866 | 1070 |
| fVar18 | (register, 0x5080, 4) | ? | — | 221 | 1909 | 1688 |
| Distance | (register, 0x5020, 4) | ? | — | 332 | 396 | 64 |
| uVar19 | (register, 0x5020, 4) | ? | — | 2454 | 2493 | 39 |
| uVar20 | (register, 0x5024, 4) | ? | — | 2455 | 2495 | 40 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 212 | 2195 | 1983 |
| pCVar14 | (register, 0x4048, 8) | ? | — | 414 | 2222 | 1808 |
| pCVar14 | (register, 0x40a0, 8) | ? | — | 25 | 2474 | 2449 |
| fVar15 | (register, 0x5000, 4) | ? | — | 199 | 1863 | 1664 |
| fVar15 | (register, 0x5000, 4) | ? | — | 145 | 1863 | 1718 |
| fVar15 | (register, 0x5000, 4) | ? | — | 790 | 1863 | 1073 |
| fVar15 | (register, 0x5000, 4) | ? | — | 210 | 396 | 186 |
| uVar16 | (register, 0x5000, 4) | ? | — | 2445 | 2492 | 47 |
| uVar17 | (register, 0x5004, 4) | ? | — | 2446 | 2494 | 48 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 711 | 2225 | 1514 |
| uVar11 | (unique, 0x24300, 4) | ? | — | 584 | 1954 | 1370 |
| uVar11 | (register, 0x4040, 4) | ? | — | 589 | 1987 | 1398 |
| uVar11 | (register, 0x4040, 4) | ? | — | 407 | 1954 | 1547 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 27 | 2129 | 2102 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 158 | 2175 | 2017 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 741 | 2197 | 1456 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 1156 | 2151 | 995 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 78 | 1156 | 1078 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 96 | 1156 | 1060 |
| pCVar12 | (register, 0x4050, 8) | ? | — | 214 | 2188 | 1974 |
| pCVar12 | (register, 0x4050, 8) | ? | — | 416 | 2206 | 1790 |
| pCVar13 | (register, 0x4058, 8) | ? | — | 227 | 2189 | 1962 |
| pCVar13 | (register, 0x4060, 8) | ? | — | 418 | 2209 | 1791 |
| cVar6 | (unique, 0x4a100, 1) | ? | — | 131 | 1851 | 1720 |
| cVar6 | (unique, 0x4a100, 1) | ? | — | 73 | 1851 | 1778 |
| cVar6 | (unique, 0x4a100, 1) | ? | — | 98 | 1851 | 1753 |
| CVar7 | (unique, 0x4a100, 1) | ? | — | 513 | 2501 | 1988 |
| RVar8 | (unique, 0x100009fe, 4) | ? | — | 2410 | 2419 | 9 |
| iVar9 | (register, 0x4000, 4) | ? | — | 722 | 728 | 6 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 911 | 2432 | 1521 |
| pCVar2 | (unique, 0x10000b32, 8) | ? | — | 911 | 2462 | 1551 |
| pCVar2 | (unique, 0x10000b3a, 8) | ? | — | 911 | 2463 | 1552 |
| pRVar3 | (unique, 0x23700, 8) | ? | — | 2460 | 2477 | 17 |
| pRVar3 | (unique, 0x3b500, 8) | ? | — | 909 | 1979 | 1070 |
| pRVar3 | (unique, 0x10000b22, 8) | ? | — | 909 | 2460 | 1551 |
| pRVar3 | (unique, 0x10000b2a, 8) | ? | — | 909 | 2461 | 1552 |
| pCVar4 | (unique, 0x23700, 8) | ? | — | 2395 | 2466 | 71 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 914 | 2406 | 1492 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 908 | 2441 | 1533 |
| pCVar4 | (unique, 0x10000b12, 8) | ? | — | 908 | 2458 | 1550 |
| pCVar4 | (unique, 0x10000b1a, 8) | ? | — | 908 | 2459 | 1551 |
| pCVar4 | (unique, 0x10000b62, 8) | ? | — | 914 | 2468 | 1554 |
| pCVar4 | (unique, 0x10000b6a, 8) | ? | — | 914 | 2469 | 1555 |
| pCVar5 | (unique, 0x3b500, 8) | ? | — | 913 | 2177 | 1264 |
| pCVar5 | (unique, 0x3b500, 8) | ? | — | 912 | 2423 | 1511 |
| pCVar5 | (unique, 0x3b500, 8) | ? | — | 906 | 2450 | 1544 |
| pCVar5 | (unique, 0x10000b02, 8) | ? | — | 906 | 2456 | 1550 |
| pCVar5 | (unique, 0x10000b0a, 8) | ? | — | 906 | 2457 | 1551 |
| pCVar5 | (unique, 0x10000b42, 8) | ? | — | 912 | 2464 | 1552 |
| pCVar5 | (unique, 0x10000b4a, 8) | ? | — | 912 | 2465 | 1553 |
| pCVar5 | (unique, 0x10000b52, 8) | ? | — | 913 | 2466 | 1553 |
| pCVar5 | (unique, 0x10000b5a, 8) | ? | — | 913 | 2467 | 1554 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 2349 | 2510 | 161 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVeh | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar26 | (register, 0x5040, 4) | 0x4bac34 | STORE@0x4bac38 |
| fVar26 | (register, 0x5060, 4) | 0x4bac30 | COPY@0x4bac30 |
| fVar23 | (register, 0x5040, 4) | 0x4bac14 | FLOAT_LESSEQUAL@0x4bac2c, COPY@0x4bac2c, COPY@0x4bac30 |
| fVar18 | (register, 0x5020, 4) | 0x4baba8 | FLOAT_SUB@0x4babc4 |
| fVar15 | (register, 0x5000, 4) | 0x4baba8 | FLOAT_SUB@0x4babc0 |
| uVar11 | (register, 0x4040, 4) | 0x4bad58 | INT_RIGHT@0x4bad58, SUBPIECE@0x4bad88 |
| pCVar12 | (register, 0x4048, 8) | 0x4bab68 | PTRSUB@0x4bab68, PTRSUB@0x4bab68 |
| cVar6 | (unique, 0x4a100, 1) | 0x4bab68 | INT_SEXT@0x4bab78 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4babfc | PTRSUB@0x4bac08, PTRSUB@0x4bac08 |
| pRVar3 | (unique, 0x3b500, 8) | 0x4bac68 | LOAD@0x4bac70 |
| pCVar4 | (unique, 0x3b500, 8) | 0x4bab24 | PTRSUB@0x4bab28, PTRSUB@0x4bab30, PTRSUB@0x4bab30 |
| pCVar4 | (unique, 0x3b500, 8) | 0x4bac9c | PTRSUB@0x4bacac, PTRSUB@0x4bacac |
| pCVar5 | (unique, 0x3b500, 8) | 0x4babb8 | PTRSUB@0x4babbc, PTRSUB@0x4babbc |
| pCVar5 | (unique, 0x3b500, 8) | 0x4babf4 | PTRSUB@0x4bac00, PTRSUB@0x4bac04, PTRSUB@0x4bac04 |
| pCVar5 | (unique, 0x3b500, 8) | 0x4baca8 | PTRSUB@0x4bacb0, PTRSUB@0x4bacb0 |

### SSA Def-Use Graph

Nodes: 76 | Edges: 235

## Decompiler AST

Nodes: 986 | Edges: 985

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4baaf8 | — |
| block_1 | BlockNode | B1 | 0x4bab24 | — |
| block_2 | BlockNode | B2 | 0x4bab24 | — |
| block_3 | BlockNode | B3 | 0x4baba0 | — |
| block_4 | BlockNode | B4 | 0x4bab44 | — |
| block_5 | BlockNode | B5 | 0x4bab4c | — |
| block_6 | BlockNode | B6 | 0x4bab68 | — |
| block_7 | BlockNode | B7 | 0x4baba8 | — |
| block_8 | BlockNode | B8 | 0x4babb8 | — |
| block_9 | BlockNode | B9 | 0x4babb8 | — |
| block_10 | BlockNode | B10 | 0x4babf4 | — |
| block_11 | BlockNode | B11 | 0x4babf4 | — |
| block_12 | BlockNode | B12 | 0x4babfc | — |
| block_13 | BlockNode | B13 | 0x4babfc | — |
| block_14 | BlockNode | B14 | 0x4bac10 | — |
| block_15 | BlockNode | B15 | 0x4bac14 | — |
| block_16 | BlockNode | B16 | 0x4bac2c | — |
| block_17 | BlockNode | B17 | 0x4bac30 | — |
| block_18 | BlockNode | B18 | 0x4bac30 | — |
| block_19 | BlockNode | B19 | 0x4bac34 | — |
| block_20 | BlockNode | B20 | 0x4bac50 | — |
| block_21 | BlockNode | B21 | 0x4bac68 | — |
| block_22 | BlockNode | B22 | 0x4bac68 | — |
| block_23 | BlockNode | B23 | 0x4bac40 | — |
| block_24 | BlockNode | B24 | 0x4bac78 | — |
| block_25 | BlockNode | B25 | 0x4bac84 | — |
| block_26 | BlockNode | B26 | 0x4bac9c | — |
| block_27 | BlockNode | B27 | 0x4bac9c | — |
| block_28 | BlockNode | B28 | 0x4baca8 | — |
| block_29 | BlockNode | B29 | 0x4baca8 | — |
| block_30 | BlockNode | B30 | 0x4baccc | — |
| block_31 | BlockNode | B31 | 0x4bad18 | — |
| block_32 | BlockNode | B32 | 0x4bad2c | — |
| block_33 | BlockNode | B33 | 0x4bad44 | — |
| block_34 | BlockNode | B34 | 0x4bacdc | — |
| block_35 | BlockNode | B35 | 0x4bace4 | — |
| block_36 | BlockNode | B36 | 0x4bacf0 | — |
| block_37 | BlockNode | B37 | 0x4bad4c | — |
| block_38 | BlockNode | B38 | 0x4bad58 | — |
| block_39 | BlockNode | B39 | 0x4bad5c | — |
| block_40 | BlockNode | B40 | 0x4bad7c | — |
| block_41 | BlockNode | B41 | 0x4bad90 | — |
| block_42 | BlockNode | B42 | 0x4bad9c | — |
| block_43 | BlockNode | B43 | 0x4badb0 | — |
| block_44 | BlockNode | B44 | 0x4badb8 | — |
| stmt_0 | StmtNode | load | 0x4bab10 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4bab10 | 1 |
| expr_3 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4bab10 | 2 |
| expr_5 | ExprNode | (unique, 0x1000049a, 8) (unique, 0x1000010a, 8), (const, 0x4c0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4bab10 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000049a, 8), (const, 0x90, 8) | — | — |
| stmt_8 | StmtNode | load | 0x4bab14 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4bab14 | 5 |
| expr_11 | ExprNode | (unique, 0x1000011a, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4bab14 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011a, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4bab18 | 7 |
| expr_15 | ExprNode | (unique, 0x1000012a, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4bab18 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000012a, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4bab1c | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4bab20 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x4bab24 | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4bab24 | 12 |
| expr_25 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000b62, 8), (unique, 0x10000b6a, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4bab24 | 13 |
| expr_27 | ExprNode | (unique, 0x10000b62, 8) (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4bab24 | 14 |
| expr_29 | ExprNode | (unique, 0x10000b6a, 8) (unique, 0x10000b7e, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4bab24 | 15 |
| expr_31 | ExprNode | (unique, 0x10000b7e, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | load | 0x4bab28 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4bab28 | 17 |
| expr_35 | ExprNode | (unique, 0x10000142, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4bab28 | 18 |
| expr_37 | ExprNode | (unique, 0x100004ba, 8) (unique, 0x10000142, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4bab28 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004ba, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | store | 0x4bab2c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4bab2c | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4bab2c | 22 |
| expr_45 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4bab2c | 23 |
| expr_47 | ExprNode | (unique, 0x100004ca, 8) (unique, 0x10000152, 8), (const, 0x4c0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4bab2c | 24 |
| expr_49 | ExprNode | (unique, 0x1000071a, 8) (unique, 0x100004ca, 8), (const, 0x5c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4bab2c | 25 |
| expr_51 | ExprNode | (unique, 0x10000872, 8) (unique, 0x1000071a, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4bab2c | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000872, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4bab30 | 27 |
| expr_55 | ExprNode | (unique, 0x100009ca, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4bab30 | 28 |
| expr_57 | ExprNode | (unique, 0x100009d2, 8) (unique, 0x100009ca, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4bab30 | 29 |
| expr_59 | ExprNode | (unique, 0x100009da, 8) (unique, 0x100009d2, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4bab30 | 30 |
| expr_61 | ExprNode | (unique, 0x100009e2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4bab30 | 31 |
| expr_63 | ExprNode | (unique, 0x100009ea, 8) (unique, 0x100009e2, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4bab30 | 32 |
| expr_65 | ExprNode | (unique, 0x100009f2, 8) (unique, 0x100009ea, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | load | 0x4bab30 | 33 |
| expr_67 | ExprNode | (unique, 0x100009fa, 4) (const, 0x1b1, 4), (unique, 0x100009da, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4bab30 | 34 |
| expr_69 | ExprNode | (unique, 0x100009fe, 4) (const, 0x1b1, 4), (unique, 0x100009f2, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4bab34 | 35 |
| expr_71 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | store | 0x4bab38 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a1a, 8), (unique, 0x100009fa, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4bab38 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x47, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4bab38 | 38 |
| expr_77 | ExprNode | (unique, 0x10000a02, 8) (unique, 0x1000016a, 8), (const, 0x4c0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4bab38 | 39 |
| expr_79 | ExprNode | (unique, 0x10000a0a, 8) (unique, 0x10000a02, 8), (const, 0x5c, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4bab38 | 40 |
| expr_81 | ExprNode | (unique, 0x10000a12, 8) (unique, 0x10000a0a, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4bab38 | 41 |
| expr_83 | ExprNode | (unique, 0x10000a1a, 8) (unique, 0x10000a12, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4bab38 | 42 |
| expr_85 | ExprNode | (unique, 0x10000a22, 8) (unique, 0x1000016a, 8), (const, 0x4c0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4bab38 | 43 |
| expr_87 | ExprNode | (unique, 0x10000a2a, 8) (unique, 0x10000a22, 8), (const, 0x5c, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4bab38 | 44 |
| expr_89 | ExprNode | (unique, 0x10000a32, 8) (unique, 0x10000a2a, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4bab38 | 45 |
| expr_91 | ExprNode | (unique, 0x10000a3a, 8) (unique, 0x10000a32, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | store | 0x4bab38 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a3a, 8), (unique, 0x100009fe, 4) | — | — |
| stmt_94 | StmtNode | load | 0x4bab3c | 47 |
| expr_95 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4bab3c | 48 |
| expr_97 | ExprNode | (unique, 0x10000182, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4bab3c | 49 |
| expr_99 | ExprNode | (unique, 0x100004f2, 8) (unique, 0x10000182, 8), (const, 0x4c0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4bab3c | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004f2, 8), (const, 0x4a, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4bab40 | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x4bab40 | 52 |
| expr_105 | ExprNode | None (ram, 0x4baba0, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | load | 0x4bab44 | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4bab44 | 54 |
| expr_109 | ExprNode | (unique, 0x10000192, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4bab44 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000192, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4bab48 | 56 |
| expr_113 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x4bab48 | 57 |
| expr_115 | ExprNode | None (ram, 0x4bab68, 1), (unique, 0x31400, 1) | — | — |
| stmt_116 | StmtNode | call | 0x4bab50 | 58 |
| expr_117 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000b86, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4bab50 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x53, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4bab50 | 60 |
| expr_121 | ExprNode | (unique, 0x10000b86, 8) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | load | 0x4bab54 | 61 |
| expr_123 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4bab54 | 62 |
| expr_125 | ExprNode | (unique, 0x100001a2, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4bab54 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a2, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4bab58 | 64 |
| expr_129 | ExprNode | (unique, 0x100001b2, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4bab58 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b2, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | call | 0x4bab5c | 66 |
| expr_133 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4bab5c | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5e, 4) | — | — |
| stmt_136 | StmtNode | load | 0x4bab60 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4bab60 | 69 |
| expr_139 | ExprNode | (unique, 0x100001c2, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4bab60 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c2, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | load | 0x4bab64 | 71 |
| expr_143 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4bab64 | 72 |
| expr_145 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4bab64 | 73 |
| expr_147 | ExprNode | (unique, 0x10000522, 8) (unique, 0x100001d2, 8), (const, 0x4c0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4bab64 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000522, 8), (const, 0x4a, 8) | — | — |
| stmt_150 | StmtNode | load | 0x4bab68 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_152 | StmtNode | load | 0x4bab68 | 76 |
| expr_153 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4bab68 | 77 |
| expr_155 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4bab68 | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x4bab68 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4bab68 | 80 |
| expr_161 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4bab68 | 81 |
| expr_163 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_164 | StmtNode | load | 0x4bab6c | 82 |
| expr_165 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000532, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4bab6c | 83 |
| expr_167 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4bab6c | 84 |
| expr_169 | ExprNode | (unique, 0x10000202, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4bab6c | 85 |
| expr_171 | ExprNode | (unique, 0x10000532, 8) (unique, 0x10000202, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4bab6c | 86 |
| expr_173 | ExprNode | (unique, 0x1000053a, 8) (unique, 0x100001f2, 8), (const, 0x4c0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4bab6c | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000053a, 8), (const, 0x5c, 8) | — | — |
| stmt_176 | StmtNode | load | 0x4bab70 | 88 |
| expr_177 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4bab70 | 89 |
| expr_179 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4bab70 | 90 |
| expr_181 | ExprNode | (unique, 0x1000054a, 8) (unique, 0x1000020a, 8), (const, 0x4c0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4bab70 | 91 |
| expr_183 | ExprNode | (unique, 0x1000074a, 8) (unique, 0x1000054a, 8), (const, 0x5c, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4bab70 | 92 |
| expr_185 | ExprNode | (unique, 0x10000882, 8) (unique, 0x1000074a, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4bab70 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000882, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | load | 0x4bab74 | 94 |
| expr_189 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4bab74 | 95 |
| expr_191 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4bab74 | 96 |
| expr_193 | ExprNode | (unique, 0x1000055a, 8) (unique, 0x1000021a, 8), (const, 0x4c0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4bab74 | 97 |
| expr_195 | ExprNode | (unique, 0x1000075a, 8) (unique, 0x1000055a, 8), (const, 0x5c, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4bab74 | 98 |
| expr_197 | ExprNode | (unique, 0x10000892, 8) (unique, 0x1000075a, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4bab74 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000892, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4bab78 | 100 |
| expr_201 | ExprNode | (unique, 0x7c200, 4) (unique, 0x4a100, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x4bab80 | 101 |
| expr_203 | ExprNode | (register, 0x50c0, 4) (unique, 0x7c200, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4bab84 | 102 |
| expr_205 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4bab84 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4bab88 | 104 |
| expr_209 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5020, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4bab88 | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4bab8c | 106 |
| expr_213 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4bab8c | 107 |
| expr_215 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_216 | StmtNode | store | 0x4bab90 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000056a, 8), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4bab90 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x97, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4bab90 | 110 |
| expr_221 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4bab90 | 111 |
| expr_223 | ExprNode | (unique, 0x1000023a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4bab90 | 112 |
| expr_225 | ExprNode | (unique, 0x1000056a, 8) (unique, 0x1000023a, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4bab90 | 113 |
| expr_227 | ExprNode | (unique, 0x10000572, 8) (unique, 0x1000022a, 8), (const, 0x4c0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4bab90 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000572, 8), (const, 0x5c, 8) | — | — |
| stmt_230 | StmtNode | store | 0x4bab94 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4bab94 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x99, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4bab94 | 117 |
| expr_235 | ExprNode | (unique, 0x10000242, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4bab94 | 118 |
| expr_237 | ExprNode | (unique, 0x10000582, 8) (unique, 0x10000242, 8), (const, 0x4c0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4bab94 | 119 |
| expr_239 | ExprNode | (unique, 0x10000772, 8) (unique, 0x10000582, 8), (const, 0x5c, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4bab94 | 120 |
| expr_241 | ExprNode | (unique, 0x100008a2, 8) (unique, 0x10000772, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4bab94 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008a2, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | store | 0x4bab98 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4bab98 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9b, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4bab98 | 124 |
| expr_249 | ExprNode | (unique, 0x10000252, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4bab98 | 125 |
| expr_251 | ExprNode | (unique, 0x10000592, 8) (unique, 0x10000252, 8), (const, 0x4c0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4bab98 | 126 |
| expr_253 | ExprNode | (unique, 0x10000782, 8) (unique, 0x10000592, 8), (const, 0x5c, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4bab98 | 127 |
| expr_255 | ExprNode | (unique, 0x100008b2, 8) (unique, 0x10000782, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4bab98 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008b2, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x4bab9c | 129 |
| expr_259 | ExprNode | None (ram, 0x4baba8, 1) | — | — |
| stmt_260 | StmtNode | load | 0x4baba0 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100005a2, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4baba0 | 131 |
| expr_263 | ExprNode | (unique, 0x10000262, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4baba0 | 132 |
| expr_265 | ExprNode | (unique, 0x10000272, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4baba0 | 133 |
| expr_267 | ExprNode | (unique, 0x100005a2, 8) (unique, 0x10000272, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4baba0 | 134 |
| expr_269 | ExprNode | (unique, 0x100005aa, 8) (unique, 0x10000262, 8), (const, 0x4c0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4baba0 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005aa, 8), (const, 0x5c, 8) | — | — |
| stmt_272 | StmtNode | load | 0x4baba4 | 136 |
| expr_273 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4baba4 | 137 |
| expr_275 | ExprNode | (unique, 0x1000027a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4baba4 | 138 |
| expr_277 | ExprNode | (unique, 0x100005ba, 8) (unique, 0x1000027a, 8), (const, 0x4c0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4baba4 | 139 |
| expr_279 | ExprNode | (unique, 0x1000079a, 8) (unique, 0x100005ba, 8), (const, 0x5c, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4baba4 | 140 |
| expr_281 | ExprNode | (unique, 0x100008c2, 8) (unique, 0x1000079a, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4baba4 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008c2, 8), (const, 0x4, 8) | — | — |
| stmt_284 | StmtNode | load | 0x4baba8 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4baba8 | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4baba8 | 144 |
| expr_289 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4baba8 | 145 |
| expr_291 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4baba8 | 146 |
| expr_293 | ExprNode | (unique, 0x1000028a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4baba8 | 147 |
| expr_295 | ExprNode | (unique, 0x100005ca, 8) (unique, 0x1000028a, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4baba8 | 148 |
| expr_297 | ExprNode | (unique, 0x100007aa, 8) (unique, 0x100005ca, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4baba8 | 149 |
| expr_299 | ExprNode | (unique, 0x100008d2, 8) (unique, 0x100007aa, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4baba8 | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (unique, 0x100008d2, 8), (const, 0x18, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4babac | 151 |
| expr_303 | ExprNode | (unique, 0x1000029a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4babac | 152 |
| expr_305 | ExprNode | (unique, 0x100005da, 8) (unique, 0x1000029a, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4babac | 153 |
| expr_307 | ExprNode | (unique, 0x100007ba, 8) (unique, 0x100005da, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4babac | 154 |
| expr_309 | ExprNode | (unique, 0x100008e2, 8) (unique, 0x100007ba, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4babac | 155 |
| expr_311 | ExprNode | (unique, 0x23700, 8) (unique, 0x100008e2, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4babb0 | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4babb4 | 157 |
| expr_315 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x4babb8 | 158 |
| expr_317 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x4babb8 | 159 |
| expr_319 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000b52, 8), (unique, 0x10000b5a, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4babb8 | 160 |
| expr_321 | ExprNode | (unique, 0x10000b52, 8) (unique, 0x23700, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4babb8 | 161 |
| expr_323 | ExprNode | (unique, 0x10000b5a, 8) (unique, 0x10000b8e, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4babb8 | 162 |
| expr_325 | ExprNode | (unique, 0x10000b8e, 8) (unique, 0x23700, 8) | — | — |
| stmt_326 | StmtNode | load | 0x4babbc | 163 |
| expr_327 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100007ca, 8) | — | — |
| stmt_328 | StmtNode | load | 0x4babbc | 164 |
| expr_329 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4babbc | 165 |
| expr_331 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4babbc | 166 |
| expr_333 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4babbc | 167 |
| expr_335 | ExprNode | (unique, 0x100005ea, 8) (unique, 0x100002b2, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4babbc | 168 |
| expr_337 | ExprNode | (unique, 0x100005f2, 8) (unique, 0x100002ba, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4babbc | 169 |
| expr_339 | ExprNode | (unique, 0x100007ca, 8) (unique, 0x100005ea, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4babbc | 170 |
| expr_341 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100005f2, 8), (const, 0x4, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4babc0 | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4babc4 | 172 |
| expr_345 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_346 | StmtNode | call | 0x4babc8 | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_348 | StmtNode | assignment | 0x4babc8 | 174 |
| expr_349 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd2, 4) | — | — |
| stmt_350 | StmtNode | load | 0x4babcc | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4babcc | 176 |
| expr_353 | ExprNode | (unique, 0x100002ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4babcc | 177 |
| expr_355 | ExprNode | (unique, 0x10000602, 8) (unique, 0x100002ca, 8), (const, 0x4c0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4babcc | 178 |
| expr_357 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000602, 8), (const, 0x90, 8) | — | — |
| stmt_358 | StmtNode | load | 0x4babd0 | 179 |
| expr_359 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4babd0 | 180 |
| expr_361 | ExprNode | (unique, 0x100002da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4babd0 | 181 |
| expr_363 | ExprNode | (unique, 0x10000612, 8) (unique, 0x100002da, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4babd0 | 182 |
| expr_365 | ExprNode | (unique, 0x100007e2, 8) (unique, 0x10000612, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4babd0 | 183 |
| expr_367 | ExprNode | (unique, 0x100008f2, 8) (unique, 0x100007e2, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4babd0 | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (unique, 0x100008f2, 8), (const, 0x18, 8) | — | — |
| stmt_370 | StmtNode | load | 0x4babd8 | 185 |
| expr_371 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4babd8 | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xb88, 8) | — | — |
| stmt_374 | StmtNode | load | 0x4babdc | 187 |
| expr_375 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4babdc | 188 |
| expr_377 | ExprNode | (unique, 0x100002f2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4babdc | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f2, 8), (const, 0x18, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4babe0 | 190 |
| expr_381 | ExprNode | (unique, 0x10000302, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4babe0 | 191 |
| expr_383 | ExprNode | (unique, 0x10000b96, 8) (unique, 0x10000302, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4babe0 | 192 |
| expr_385 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000b96, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4babe4 | 193 |
| expr_387 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4babec | 194 |
| expr_389 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4babf0 | 195 |
| expr_391 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_392 | StmtNode | branch | 0x4babf4 | 196 |
| expr_393 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x4babf4 | 197 |
| expr_395 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000b42, 8), (unique, 0x10000b4a, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4babf4 | 198 |
| expr_397 | ExprNode | (unique, 0x10000b42, 8) (unique, 0x10000b9e, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4babf4 | 199 |
| expr_399 | ExprNode | (unique, 0x10000b4a, 8) (unique, 0x10000ba6, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4babf4 | 200 |
| expr_401 | ExprNode | (unique, 0x10000b9e, 8) (unique, 0x23700, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x4babf4 | 201 |
| expr_403 | ExprNode | (unique, 0x10000ba6, 8) (unique, 0x23700, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4babf8 | 202 |
| expr_405 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | branch | 0x4babfc | 203 |
| expr_407 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x4babfc | 204 |
| expr_409 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000b32, 8), (unique, 0x10000b3a, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4babfc | 205 |
| expr_411 | ExprNode | (unique, 0x10000b32, 8) (unique, 0x23700, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4babfc | 206 |
| expr_413 | ExprNode | (unique, 0x10000b3a, 8) (unique, 0x10000bae, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4babfc | 207 |
| expr_415 | ExprNode | (unique, 0x10000bae, 8) (unique, 0x23700, 8) | — | — |
| stmt_416 | StmtNode | load | 0x4bac00 | 208 |
| expr_417 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4bac00 | 209 |
| expr_419 | ExprNode | (unique, 0x100007f2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4bac00 | 210 |
| expr_421 | ExprNode | (unique, 0x10000902, 8) (unique, 0x100007f2, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4bac00 | 211 |
| expr_423 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000902, 8), (const, 0x8, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x4bac04 | 212 |
| expr_425 | ExprNode | (unique, 0x10000a42, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4bac04 | 213 |
| expr_427 | ExprNode | (unique, 0x10000a4a, 8) (unique, 0x10000a42, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4bac04 | 214 |
| expr_429 | ExprNode | (unique, 0x10000a52, 8) (unique, 0x10000a4a, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x4bac04 | 215 |
| expr_431 | ExprNode | (unique, 0x10000a5a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x4bac04 | 216 |
| expr_433 | ExprNode | (unique, 0x10000a62, 8) (unique, 0x10000a5a, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x4bac04 | 217 |
| expr_435 | ExprNode | (unique, 0x10000a6a, 8) (unique, 0x10000a62, 8), (const, 0x4, 8) | — | — |
| stmt_436 | StmtNode | load | 0x4bac04 | 218 |
| expr_437 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000a52, 8) | — | — |
| stmt_438 | StmtNode | load | 0x4bac04 | 219 |
| expr_439 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x10000a6a, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x4bac08 | 220 |
| expr_441 | ExprNode | (unique, 0x10000a72, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x4bac08 | 221 |
| expr_443 | ExprNode | (unique, 0x10000a7a, 8) (unique, 0x10000a72, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x4bac08 | 222 |
| expr_445 | ExprNode | (unique, 0x10000a82, 8) (unique, 0x10000a7a, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4bac08 | 223 |
| expr_447 | ExprNode | (unique, 0x10000a8a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x4bac08 | 224 |
| expr_449 | ExprNode | (unique, 0x10000a92, 8) (unique, 0x10000a8a, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x4bac08 | 225 |
| expr_451 | ExprNode | (unique, 0x10000a9a, 8) (unique, 0x10000a92, 8), (const, 0x4, 8) | — | — |
| stmt_452 | StmtNode | load | 0x4bac08 | 226 |
| expr_453 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000a82, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4bab10 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4bab10 | (unique, 0x1000010a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4bab10 | (unique, 0x1000049a, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x4c0, 8)) | (unique, 0x1000049a, 8) | (unique, 0x1000010a, 8), (const, 0x4c0, 8) | inferred |
| 3 | 0x4bab10 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000049a, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (unique, 0x1000049a, 8), (const, 0x90, 8) | inferred |
| 4 | 0x4bab14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x4bab14 | (unique, 0x1000011a, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4bab14 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011a, 8), (const, 0x18, 8) | inferred |
| 7 | 0x4bab18 | (unique, 0x1000012a, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4bab18 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000012a, 8), (const, 0x8, 8) | inferred |
| 9 | 0x4bab1c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 10 | 0x4bab20 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4bab24 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 12 | 0x4bab24 | (unique, 0x3b500, 8) = phi((unique, 0x10000b62, 8), (unique, 0x10000b6a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000b62, 8), (unique, 0x10000b6a, 8) | inferred |
| 13 | 0x4bab24 | (unique, 0x10000b62, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000b62, 8) | (unique, 0x23700, 8) | inferred |
| 14 | 0x4bab24 | (unique, 0x10000b6a, 8) = copy((unique, 0x10000b7e, 8)) | (unique, 0x10000b6a, 8) | (unique, 0x10000b7e, 8) | inferred |
| 15 | 0x4bab24 | (unique, 0x10000b7e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b7e, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x4bab28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x4bab28 | (unique, 0x10000142, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4bab28 | (unique, 0x100004ba, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x0, 8)) | (unique, 0x100004ba, 8) | (unique, 0x10000142, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4bab28 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ba, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ba, 8), (const, 0x8, 8) | inferred |
| 20 | 0x4bab2c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 21 | 0x4bab2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3c, 4) | inferred |
| 22 | 0x4bab2c | (unique, 0x10000152, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4bab2c | (unique, 0x100004ca, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x4c0, 8)) | (unique, 0x100004ca, 8) | (unique, 0x10000152, 8), (const, 0x4c0, 8) | inferred |
| 24 | 0x4bab2c | (unique, 0x1000071a, 8) = ptrsub((unique, 0x100004ca, 8), (const, 0x5c, 8)) | (unique, 0x1000071a, 8) | (unique, 0x100004ca, 8), (const, 0x5c, 8) | inferred |
| 25 | 0x4bab2c | (unique, 0x10000872, 8) = ptrsub((unique, 0x1000071a, 8), (const, 0x0, 8)) | (unique, 0x10000872, 8) | (unique, 0x1000071a, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4bab2c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000872, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000872, 8), (const, 0x8, 8) | inferred |
| 27 | 0x4bab30 | (unique, 0x100009ca, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100009ca, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4bab30 | (unique, 0x100009d2, 8) = ptrsub((unique, 0x100009ca, 8), (const, 0x0, 8)) | (unique, 0x100009d2, 8) | (unique, 0x100009ca, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4bab30 | (unique, 0x100009da, 8) = ptrsub((unique, 0x100009d2, 8), (const, 0x0, 8)) | (unique, 0x100009da, 8) | (unique, 0x100009d2, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4bab30 | (unique, 0x100009e2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100009e2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4bab30 | (unique, 0x100009ea, 8) = ptrsub((unique, 0x100009e2, 8), (const, 0x0, 8)) | (unique, 0x100009ea, 8) | (unique, 0x100009e2, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4bab30 | (unique, 0x100009f2, 8) = ptrsub((unique, 0x100009ea, 8), (const, 0x4, 8)) | (unique, 0x100009f2, 8) | (unique, 0x100009ea, 8), (const, 0x4, 8) | inferred |
| 33 | 0x4bab30 | (unique, 0x100009fa, 4) = *((const, 0x1b1, 4)) | (unique, 0x100009fa, 4) | (const, 0x1b1, 4), (unique, 0x100009da, 8) | exact |
| 34 | 0x4bab30 | (unique, 0x100009fe, 4) = *((const, 0x1b1, 4)) | (unique, 0x100009fe, 4) | (const, 0x1b1, 4), (unique, 0x100009f2, 8) | exact |
| 35 | 0x4bab34 | (unique, 0x1000016a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4bab38 | *((unique, 0x10000a1a, 8)) = (unique, 0x100009fa, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a1a, 8), (unique, 0x100009fa, 4) | exact |
| 37 | 0x4bab38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x47, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x47, 4) | inferred |
| 38 | 0x4bab38 | (unique, 0x10000a02, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x4c0, 8)) | (unique, 0x10000a02, 8) | (unique, 0x1000016a, 8), (const, 0x4c0, 8) | inferred |
| 39 | 0x4bab38 | (unique, 0x10000a0a, 8) = ptrsub((unique, 0x10000a02, 8), (const, 0x5c, 8)) | (unique, 0x10000a0a, 8) | (unique, 0x10000a02, 8), (const, 0x5c, 8) | inferred |
| 40 | 0x4bab38 | (unique, 0x10000a12, 8) = ptrsub((unique, 0x10000a0a, 8), (const, 0x0, 8)) | (unique, 0x10000a12, 8) | (unique, 0x10000a0a, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4bab38 | (unique, 0x10000a1a, 8) = ptrsub((unique, 0x10000a12, 8), (const, 0x0, 8)) | (unique, 0x10000a1a, 8) | (unique, 0x10000a12, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4bab38 | (unique, 0x10000a22, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x4c0, 8)) | (unique, 0x10000a22, 8) | (unique, 0x1000016a, 8), (const, 0x4c0, 8) | inferred |
| 43 | 0x4bab38 | (unique, 0x10000a2a, 8) = ptrsub((unique, 0x10000a22, 8), (const, 0x5c, 8)) | (unique, 0x10000a2a, 8) | (unique, 0x10000a22, 8), (const, 0x5c, 8) | inferred |
| 44 | 0x4bab38 | (unique, 0x10000a32, 8) = ptrsub((unique, 0x10000a2a, 8), (const, 0x0, 8)) | (unique, 0x10000a32, 8) | (unique, 0x10000a2a, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4bab38 | (unique, 0x10000a3a, 8) = ptrsub((unique, 0x10000a32, 8), (const, 0x4, 8)) | (unique, 0x10000a3a, 8) | (unique, 0x10000a32, 8), (const, 0x4, 8) | inferred |
| 46 | 0x4bab38 | *((unique, 0x10000a3a, 8)) = (unique, 0x100009fe, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a3a, 8), (unique, 0x100009fe, 4) | exact |
| 47 | 0x4bab3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 48 | 0x4bab3c | (unique, 0x10000182, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4bab3c | (unique, 0x100004f2, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x4c0, 8)) | (unique, 0x100004f2, 8) | (unique, 0x10000182, 8), (const, 0x4c0, 8) | inferred |
| 50 | 0x4bab3c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004f2, 8), (const, 0x4a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004f2, 8), (const, 0x4a, 8) | inferred |
| 51 | 0x4bab40 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 52 | 0x4bab40 | if ((unique, 0x31500, 1)) goto (ram, 0x4baba0, 1) |  | (ram, 0x4baba0, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x4bab44 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x4bab44 | (unique, 0x10000192, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4bab44 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000192, 8), (const, 0x18, 8) | inferred |
| 56 | 0x4bab48 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4bab48 | if ((unique, 0x31400, 1)) goto (ram, 0x4bab68, 1) |  | (ram, 0x4bab68, 1), (unique, 0x31400, 1) | inferred |
| 58 | 0x4bab50 | (ram, 0x325610, 8)((unique, 0x10000b86, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000b86, 8) | inferred |
| 59 | 0x4bab50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x53, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x53, 4) | inferred |
| 60 | 0x4bab50 | (unique, 0x10000b86, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x10000b86, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 61 | 0x4bab54 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x4bab54 | (unique, 0x100001a2, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 63 | 0x4bab54 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a2, 8), (const, 0x18, 8) | inferred |
| 64 | 0x4bab58 | (unique, 0x100001b2, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4bab58 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b2, 8), (const, 0x8, 8) | inferred |
| 66 | 0x4bab5c | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 67 | 0x4bab5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5e, 4) | inferred |
| 68 | 0x4bab60 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x4bab60 | (unique, 0x100001c2, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 70 | 0x4bab60 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c2, 8), (const, 0x18, 8) | inferred |
| 71 | 0x4bab64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 72 | 0x4bab64 | (unique, 0x100001d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4bab64 | (unique, 0x10000522, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x4c0, 8)) | (unique, 0x10000522, 8) | (unique, 0x100001d2, 8), (const, 0x4c0, 8) | inferred |
| 74 | 0x4bab64 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000522, 8), (const, 0x4a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000522, 8), (const, 0x4a, 8) | inferred |
| 75 | 0x4bab68 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 76 | 0x4bab68 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 77 | 0x4bab68 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 78 | 0x4bab68 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 79 | 0x4bab68 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 80 | 0x4bab68 | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 81 | 0x4bab68 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 82 | 0x4bab6c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000532, 8) | exact |
| 83 | 0x4bab6c | (unique, 0x100001f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x4bab6c | (unique, 0x10000202, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x4bab6c | (unique, 0x10000532, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x0, 8)) | (unique, 0x10000532, 8) | (unique, 0x10000202, 8), (const, 0x0, 8) | inferred |
| 86 | 0x4bab6c | (unique, 0x1000053a, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x4c0, 8)) | (unique, 0x1000053a, 8) | (unique, 0x100001f2, 8), (const, 0x4c0, 8) | inferred |
| 87 | 0x4bab6c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000053a, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000053a, 8), (const, 0x5c, 8) | inferred |
| 88 | 0x4bab70 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x4bab70 | (unique, 0x1000020a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4bab70 | (unique, 0x1000054a, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x4c0, 8)) | (unique, 0x1000054a, 8) | (unique, 0x1000020a, 8), (const, 0x4c0, 8) | inferred |
| 91 | 0x4bab70 | (unique, 0x1000074a, 8) = ptrsub((unique, 0x1000054a, 8), (const, 0x5c, 8)) | (unique, 0x1000074a, 8) | (unique, 0x1000054a, 8), (const, 0x5c, 8) | inferred |
| 92 | 0x4bab70 | (unique, 0x10000882, 8) = ptrsub((unique, 0x1000074a, 8), (const, 0x0, 8)) | (unique, 0x10000882, 8) | (unique, 0x1000074a, 8), (const, 0x0, 8) | inferred |
| 93 | 0x4bab70 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000882, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000882, 8), (const, 0x4, 8) | inferred |
| 94 | 0x4bab74 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x4bab74 | (unique, 0x1000021a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x4bab74 | (unique, 0x1000055a, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x4c0, 8)) | (unique, 0x1000055a, 8) | (unique, 0x1000021a, 8), (const, 0x4c0, 8) | inferred |
| 97 | 0x4bab74 | (unique, 0x1000075a, 8) = ptrsub((unique, 0x1000055a, 8), (const, 0x5c, 8)) | (unique, 0x1000075a, 8) | (unique, 0x1000055a, 8), (const, 0x5c, 8) | inferred |
| 98 | 0x4bab74 | (unique, 0x10000892, 8) = ptrsub((unique, 0x1000075a, 8), (const, 0x0, 8)) | (unique, 0x10000892, 8) | (unique, 0x1000075a, 8), (const, 0x0, 8) | inferred |
| 99 | 0x4bab74 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000892, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000892, 8), (const, 0x8, 8) | inferred |
| 100 | 0x4bab78 | (unique, 0x7c200, 4) = int_sext((unique, 0x4a100, 1)) | (unique, 0x7c200, 4) | (unique, 0x4a100, 1) | inferred |
| 101 | 0x4bab80 | (register, 0x50c0, 4) = int2float((unique, 0x7c200, 4)) | (register, 0x50c0, 4) | (unique, 0x7c200, 4) | inferred |
| 102 | 0x4bab84 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 103 | 0x4bab84 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 104 | 0x4bab88 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 105 | 0x4bab88 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 106 | 0x4bab8c | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (const, 0x0, 4) | inferred |
| 107 | 0x4bab8c | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 108 | 0x4bab90 | *((unique, 0x1000056a, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000056a, 8), (register, 0x5000, 4) | exact |
| 109 | 0x4bab90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x97, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x97, 4) | inferred |
| 110 | 0x4bab90 | (unique, 0x1000022a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x4bab90 | (unique, 0x1000023a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x4bab90 | (unique, 0x1000056a, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x0, 8)) | (unique, 0x1000056a, 8) | (unique, 0x1000023a, 8), (const, 0x0, 8) | inferred |
| 113 | 0x4bab90 | (unique, 0x10000572, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x4c0, 8)) | (unique, 0x10000572, 8) | (unique, 0x1000022a, 8), (const, 0x4c0, 8) | inferred |
| 114 | 0x4bab90 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000572, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000572, 8), (const, 0x5c, 8) | inferred |
| 115 | 0x4bab94 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 116 | 0x4bab94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x99, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x99, 4) | inferred |
| 117 | 0x4bab94 | (unique, 0x10000242, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x4bab94 | (unique, 0x10000582, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x4c0, 8)) | (unique, 0x10000582, 8) | (unique, 0x10000242, 8), (const, 0x4c0, 8) | inferred |
| 119 | 0x4bab94 | (unique, 0x10000772, 8) = ptrsub((unique, 0x10000582, 8), (const, 0x5c, 8)) | (unique, 0x10000772, 8) | (unique, 0x10000582, 8), (const, 0x5c, 8) | inferred |
| 120 | 0x4bab94 | (unique, 0x100008a2, 8) = ptrsub((unique, 0x10000772, 8), (const, 0x0, 8)) | (unique, 0x100008a2, 8) | (unique, 0x10000772, 8), (const, 0x0, 8) | inferred |
| 121 | 0x4bab94 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008a2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100008a2, 8), (const, 0x4, 8) | inferred |
| 122 | 0x4bab98 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 123 | 0x4bab98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9b, 4) | inferred |
| 124 | 0x4bab98 | (unique, 0x10000252, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x4bab98 | (unique, 0x10000592, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x4c0, 8)) | (unique, 0x10000592, 8) | (unique, 0x10000252, 8), (const, 0x4c0, 8) | inferred |
| 126 | 0x4bab98 | (unique, 0x10000782, 8) = ptrsub((unique, 0x10000592, 8), (const, 0x5c, 8)) | (unique, 0x10000782, 8) | (unique, 0x10000592, 8), (const, 0x5c, 8) | inferred |
| 127 | 0x4bab98 | (unique, 0x100008b2, 8) = ptrsub((unique, 0x10000782, 8), (const, 0x0, 8)) | (unique, 0x100008b2, 8) | (unique, 0x10000782, 8), (const, 0x0, 8) | inferred |
| 128 | 0x4bab98 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008b2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008b2, 8), (const, 0x8, 8) | inferred |
| 129 | 0x4bab9c | branch((ram, 0x4baba8, 1)) |  | (ram, 0x4baba8, 1) | inferred |
| 130 | 0x4baba0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100005a2, 8) | exact |
| 131 | 0x4baba0 | (unique, 0x10000262, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x4baba0 | (unique, 0x10000272, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x4baba0 | (unique, 0x100005a2, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x0, 8)) | (unique, 0x100005a2, 8) | (unique, 0x10000272, 8), (const, 0x0, 8) | inferred |
| 134 | 0x4baba0 | (unique, 0x100005aa, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x4c0, 8)) | (unique, 0x100005aa, 8) | (unique, 0x10000262, 8), (const, 0x4c0, 8) | inferred |
| 135 | 0x4baba0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005aa, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x100005aa, 8), (const, 0x5c, 8) | inferred |
| 136 | 0x4baba4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x4baba4 | (unique, 0x1000027a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x4baba4 | (unique, 0x100005ba, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x4c0, 8)) | (unique, 0x100005ba, 8) | (unique, 0x1000027a, 8), (const, 0x4c0, 8) | inferred |
| 139 | 0x4baba4 | (unique, 0x1000079a, 8) = ptrsub((unique, 0x100005ba, 8), (const, 0x5c, 8)) | (unique, 0x1000079a, 8) | (unique, 0x100005ba, 8), (const, 0x5c, 8) | inferred |
| 140 | 0x4baba4 | (unique, 0x100008c2, 8) = ptrsub((unique, 0x1000079a, 8), (const, 0x0, 8)) | (unique, 0x100008c2, 8) | (unique, 0x1000079a, 8), (const, 0x0, 8) | inferred |
| 141 | 0x4baba4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008c2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100008c2, 8), (const, 0x4, 8) | inferred |
| 142 | 0x4baba8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 143 | 0x4baba8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 144 | 0x4baba8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 145 | 0x4baba8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 146 | 0x4baba8 | (unique, 0x1000028a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x4baba8 | (unique, 0x100005ca, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x0, 8)) | (unique, 0x100005ca, 8) | (unique, 0x1000028a, 8), (const, 0x0, 8) | inferred |
| 148 | 0x4baba8 | (unique, 0x100007aa, 8) = ptrsub((unique, 0x100005ca, 8), (const, 0x0, 8)) | (unique, 0x100007aa, 8) | (unique, 0x100005ca, 8), (const, 0x0, 8) | inferred |
| 149 | 0x4baba8 | (unique, 0x100008d2, 8) = ptrsub((unique, 0x100007aa, 8), (const, 0x0, 8)) | (unique, 0x100008d2, 8) | (unique, 0x100007aa, 8), (const, 0x0, 8) | inferred |
| 150 | 0x4baba8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008d2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008d2, 8), (const, 0x18, 8) | inferred |
| 151 | 0x4babac | (unique, 0x1000029a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x4babac | (unique, 0x100005da, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x0, 8)) | (unique, 0x100005da, 8) | (unique, 0x1000029a, 8), (const, 0x0, 8) | inferred |
| 153 | 0x4babac | (unique, 0x100007ba, 8) = ptrsub((unique, 0x100005da, 8), (const, 0x0, 8)) | (unique, 0x100007ba, 8) | (unique, 0x100005da, 8), (const, 0x0, 8) | inferred |
| 154 | 0x4babac | (unique, 0x100008e2, 8) = ptrsub((unique, 0x100007ba, 8), (const, 0x0, 8)) | (unique, 0x100008e2, 8) | (unique, 0x100007ba, 8), (const, 0x0, 8) | inferred |
| 155 | 0x4babac | (unique, 0x23700, 8) = ptrsub((unique, 0x100008e2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100008e2, 8), (const, 0x8, 8) | inferred |
| 156 | 0x4babb0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 157 | 0x4babb4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 158 | 0x4babb8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 159 | 0x4babb8 | (unique, 0x3b500, 8) = phi((unique, 0x10000b52, 8), (unique, 0x10000b5a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000b52, 8), (unique, 0x10000b5a, 8) | inferred |
| 160 | 0x4babb8 | (unique, 0x10000b52, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000b52, 8) | (unique, 0x23700, 8) | inferred |
| 161 | 0x4babb8 | (unique, 0x10000b5a, 8) = copy((unique, 0x10000b8e, 8)) | (unique, 0x10000b5a, 8) | (unique, 0x10000b8e, 8) | inferred |
| 162 | 0x4babb8 | (unique, 0x10000b8e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b8e, 8) | (unique, 0x23700, 8) | inferred |
| 163 | 0x4babbc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100007ca, 8) | exact |
| 164 | 0x4babbc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 165 | 0x4babbc | (unique, 0x100002b2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 166 | 0x4babbc | (unique, 0x100002ba, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 167 | 0x4babbc | (unique, 0x100005ea, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x0, 8)) | (unique, 0x100005ea, 8) | (unique, 0x100002b2, 8), (const, 0x0, 8) | inferred |
| 168 | 0x4babbc | (unique, 0x100005f2, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x0, 8)) | (unique, 0x100005f2, 8) | (unique, 0x100002ba, 8), (const, 0x0, 8) | inferred |
| 169 | 0x4babbc | (unique, 0x100007ca, 8) = ptrsub((unique, 0x100005ea, 8), (const, 0x0, 8)) | (unique, 0x100007ca, 8) | (unique, 0x100005ea, 8), (const, 0x0, 8) | inferred |
| 170 | 0x4babbc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005f2, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005f2, 8), (const, 0x4, 8) | inferred |
| 171 | 0x4babc0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 172 | 0x4babc4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 173 | 0x4babc8 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 174 | 0x4babc8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd2, 4) | inferred |
| 175 | 0x4babcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 176 | 0x4babcc | (unique, 0x100002ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 177 | 0x4babcc | (unique, 0x10000602, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x4c0, 8)) | (unique, 0x10000602, 8) | (unique, 0x100002ca, 8), (const, 0x4c0, 8) | inferred |
| 178 | 0x4babcc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000602, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (unique, 0x10000602, 8), (const, 0x90, 8) | inferred |
| 179 | 0x4babd0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 180 | 0x4babd0 | (unique, 0x100002da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 181 | 0x4babd0 | (unique, 0x10000612, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x0, 8)) | (unique, 0x10000612, 8) | (unique, 0x100002da, 8), (const, 0x0, 8) | inferred |
| 182 | 0x4babd0 | (unique, 0x100007e2, 8) = ptrsub((unique, 0x10000612, 8), (const, 0x0, 8)) | (unique, 0x100007e2, 8) | (unique, 0x10000612, 8), (const, 0x0, 8) | inferred |
| 183 | 0x4babd0 | (unique, 0x100008f2, 8) = ptrsub((unique, 0x100007e2, 8), (const, 0x0, 8)) | (unique, 0x100008f2, 8) | (unique, 0x100007e2, 8), (const, 0x0, 8) | inferred |
| 184 | 0x4babd0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008f2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008f2, 8), (const, 0x18, 8) | inferred |
| 185 | 0x4babd8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 186 | 0x4babd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb88, 8) | inferred |
| 187 | 0x4babdc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 188 | 0x4babdc | (unique, 0x100002f2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 189 | 0x4babdc | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f2, 8), (const, 0x18, 8) | inferred |
| 190 | 0x4babe0 | (unique, 0x10000302, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 191 | 0x4babe0 | (unique, 0x10000b96, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x8, 8)) | (unique, 0x10000b96, 8) | (unique, 0x10000302, 8), (const, 0x8, 8) | inferred |
| 192 | 0x4babe0 | (unique, 0x23700, 8) = cast((unique, 0x10000b96, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b96, 8) | inferred |
| 193 | 0x4babe4 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 194 | 0x4babec | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 195 | 0x4babf0 | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 196 | 0x4babf4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 197 | 0x4babf4 | (unique, 0x3b500, 8) = phi((unique, 0x10000b42, 8), (unique, 0x10000b4a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000b42, 8), (unique, 0x10000b4a, 8) | inferred |
| 198 | 0x4babf4 | (unique, 0x10000b42, 8) = copy((unique, 0x10000b9e, 8)) | (unique, 0x10000b42, 8) | (unique, 0x10000b9e, 8) | inferred |
| 199 | 0x4babf4 | (unique, 0x10000b4a, 8) = copy((unique, 0x10000ba6, 8)) | (unique, 0x10000b4a, 8) | (unique, 0x10000ba6, 8) | inferred |
| 200 | 0x4babf4 | (unique, 0x10000b9e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b9e, 8) | (unique, 0x23700, 8) | inferred |
| 201 | 0x4babf4 | (unique, 0x10000ba6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ba6, 8) | (unique, 0x23700, 8) | inferred |
| 202 | 0x4babf8 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 203 | 0x4babfc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 204 | 0x4babfc | (unique, 0x3b500, 8) = phi((unique, 0x10000b32, 8), (unique, 0x10000b3a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000b32, 8), (unique, 0x10000b3a, 8) | inferred |
| 205 | 0x4babfc | (unique, 0x10000b32, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000b32, 8) | (unique, 0x23700, 8) | inferred |
| 206 | 0x4babfc | (unique, 0x10000b3a, 8) = copy((unique, 0x10000bae, 8)) | (unique, 0x10000b3a, 8) | (unique, 0x10000bae, 8) | inferred |
| 207 | 0x4babfc | (unique, 0x10000bae, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000bae, 8) | (unique, 0x23700, 8) | inferred |
| 208 | 0x4bac00 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 209 | 0x4bac00 | (unique, 0x100007f2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100007f2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 210 | 0x4bac00 | (unique, 0x10000902, 8) = ptrsub((unique, 0x100007f2, 8), (const, 0x0, 8)) | (unique, 0x10000902, 8) | (unique, 0x100007f2, 8), (const, 0x0, 8) | inferred |
| 211 | 0x4bac00 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000902, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000902, 8), (const, 0x8, 8) | inferred |
| 212 | 0x4bac04 | (unique, 0x10000a42, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000a42, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 213 | 0x4bac04 | (unique, 0x10000a4a, 8) = ptrsub((unique, 0x10000a42, 8), (const, 0x0, 8)) | (unique, 0x10000a4a, 8) | (unique, 0x10000a42, 8), (const, 0x0, 8) | inferred |
| 214 | 0x4bac04 | (unique, 0x10000a52, 8) = ptrsub((unique, 0x10000a4a, 8), (const, 0x0, 8)) | (unique, 0x10000a52, 8) | (unique, 0x10000a4a, 8), (const, 0x0, 8) | inferred |
| 215 | 0x4bac04 | (unique, 0x10000a5a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000a5a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 216 | 0x4bac04 | (unique, 0x10000a62, 8) = ptrsub((unique, 0x10000a5a, 8), (const, 0x0, 8)) | (unique, 0x10000a62, 8) | (unique, 0x10000a5a, 8), (const, 0x0, 8) | inferred |
| 217 | 0x4bac04 | (unique, 0x10000a6a, 8) = ptrsub((unique, 0x10000a62, 8), (const, 0x4, 8)) | (unique, 0x10000a6a, 8) | (unique, 0x10000a62, 8), (const, 0x4, 8) | inferred |
| 218 | 0x4bac04 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000a52, 8) | exact |
| 219 | 0x4bac04 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000a6a, 8) | exact |
| 220 | 0x4bac08 | (unique, 0x10000a72, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000a72, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 221 | 0x4bac08 | (unique, 0x10000a7a, 8) = ptrsub((unique, 0x10000a72, 8), (const, 0x0, 8)) | (unique, 0x10000a7a, 8) | (unique, 0x10000a72, 8), (const, 0x0, 8) | inferred |
| 222 | 0x4bac08 | (unique, 0x10000a82, 8) = ptrsub((unique, 0x10000a7a, 8), (const, 0x0, 8)) | (unique, 0x10000a82, 8) | (unique, 0x10000a7a, 8), (const, 0x0, 8) | inferred |
| 223 | 0x4bac08 | (unique, 0x10000a8a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000a8a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 224 | 0x4bac08 | (unique, 0x10000a92, 8) = ptrsub((unique, 0x10000a8a, 8), (const, 0x0, 8)) | (unique, 0x10000a92, 8) | (unique, 0x10000a8a, 8), (const, 0x0, 8) | inferred |
| 225 | 0x4bac08 | (unique, 0x10000a9a, 8) = ptrsub((unique, 0x10000a92, 8), (const, 0x4, 8)) | (unique, 0x10000a9a, 8) | (unique, 0x10000a92, 8), (const, 0x4, 8) | inferred |
| 226 | 0x4bac08 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000a82, 8) | exact |
| 227 | 0x4bac08 | (register, 0x50a4, 4) = *((const, 0x1b1, 4)) | (register, 0x50a4, 4) | (const, 0x1b1, 4), (unique, 0x10000a9a, 8) | exact |
| 228 | 0x4bac10 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x40c00000, 4)) | (unique, 0x177b00, 1) | (register, 0x5040, 4), (const, 0x40c00000, 4) | inferred |
| 229 | 0x4bac10 | if ((unique, 0x177b00, 1)) goto (ram, 0x4bac14, 1) |  | (ram, 0x4bac14, 1), (unique, 0x177b00, 1) | inferred |
| 230 | 0x4bac10 | (register, 0x5040, 4) = copy((const, 0x40c00000, 4)) | (register, 0x5040, 4) | (const, 0x40c00000, 4) | inferred |
| 231 | 0x4bac14 | (register, 0x5020, 4) = float_sub((unique, 0x10000bb6, 4), (unique, 0x10000bba, 4)) | (register, 0x5020, 4) | (unique, 0x10000bb6, 4), (unique, 0x10000bba, 4) | inferred |
| 232 | 0x4bac14 | (register, 0x5024, 4) = float_sub((unique, 0x10000bbe, 4), (unique, 0x10000bc2, 4)) | (register, 0x5024, 4) | (unique, 0x10000bbe, 4), (unique, 0x10000bc2, 4) | inferred |
| 233 | 0x4bac14 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 234 | 0x4bac14 | (unique, 0x10000bb6, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000bb6, 4) | (register, 0x5060, 4) | inferred |
| 235 | 0x4bac14 | (unique, 0x10000bba, 4) = cast((register, 0x50a0, 4)) | (unique, 0x10000bba, 4) | (register, 0x50a0, 4) | inferred |
| 236 | 0x4bac14 | (unique, 0x10000bbe, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000bbe, 4) | (register, 0x5064, 4) | inferred |
| 237 | 0x4bac14 | (unique, 0x10000bc2, 4) = cast((register, 0x50a4, 4)) | (unique, 0x10000bc2, 4) | (register, 0x50a4, 4) | inferred |
| 238 | 0x4bac1c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 239 | 0x4bac1c | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 240 | 0x4bac20 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5024, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5024, 4) | inferred |
| 241 | 0x4bac24 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 242 | 0x4bac2c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x41c80000, 4)) | (unique, 0x177b00, 1) | (register, 0x5040, 4), (const, 0x41c80000, 4) | inferred |
| 243 | 0x4bac2c | if ((unique, 0x177b00, 1)) goto (ram, 0x4bac30, 1) |  | (ram, 0x4bac30, 1), (unique, 0x177b00, 1) | inferred |
| 244 | 0x4bac2c | (register, 0x5060, 4) = copy((const, 0x41c80000, 4)) | (register, 0x5060, 4) | (const, 0x41c80000, 4) | inferred |
| 245 | 0x4bac2c | (unique, 0x10000b7a, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000b7a, 4) | (register, 0x5040, 4) | inferred |
| 246 | 0x4bac30 | (unique, 0x4100, 1) = float_lessequal((register, 0x5020, 4), (const, 0x42480000, 4)) | (unique, 0x4100, 1) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 247 | 0x4bac30 | if ((unique, 0x4100, 1)) goto (ram, 0x4bac34, 1) |  | (ram, 0x4bac34, 1), (unique, 0x4100, 1) | inferred |
| 248 | 0x4bac30 | (register, 0x5060, 4) = phi((unique, 0x10000b7a, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (unique, 0x10000b7a, 4), (register, 0x5060, 4) | inferred |
| 249 | 0x4bac30 | (unique, 0x10000b72, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000b72, 4) | (register, 0x5060, 4) | inferred |
| 250 | 0x4bac30 | (unique, 0x10000b76, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000b76, 4) | (register, 0x5040, 4) | inferred |
| 251 | 0x4bac34 | (register, 0x5040, 4) = phi((unique, 0x10000b72, 4), (unique, 0x10000b76, 4)) | (register, 0x5040, 4) | (unique, 0x10000b72, 4), (unique, 0x10000b76, 4) | inferred |
| 252 | 0x4bac34 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5080, 4) | inferred |
| 253 | 0x4bac38 | *((unique, 0x10000bc6, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000bc6, 8), (register, 0x5040, 4) | exact |
| 254 | 0x4bac38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x186, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x186, 4) | inferred |
| 255 | 0x4bac38 | (unique, 0x10000332, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x10000332, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 256 | 0x4bac38 | (unique, 0x1000033a, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (unique, 0x10000332, 8), (const, 0x0, 8) | inferred |
| 257 | 0x4bac38 | (unique, 0x1000063a, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x0, 8)) | (unique, 0x1000063a, 8) | (unique, 0x1000033a, 8), (const, 0x0, 8) | inferred |
| 258 | 0x4bac38 | (unique, 0x1000080a, 8) = ptrsub((unique, 0x1000063a, 8), (const, 0x0, 8)) | (unique, 0x1000080a, 8) | (unique, 0x1000063a, 8), (const, 0x0, 8) | inferred |
| 259 | 0x4bac38 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000080a, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000080a, 8), (const, 0x20, 8) | inferred |
| 260 | 0x4bac38 | (unique, 0x10000bc6, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000bc6, 8) | (unique, 0xc000, 8) | inferred |
| 261 | 0x4bac3c | if ((register, 0x100, 1)) goto (ram, 0x4bac50, 1) |  | (ram, 0x4bac50, 1), (register, 0x100, 1) | inferred |
| 262 | 0x4bac48 | (ram, 0x4bde78, 8)((unique, 0x10000bea, 8), (register, 0x5000, 4), (register, 0x5020, 4), (const, 0x1, 1)) |  | (ram, 0x4bde78, 8), (unique, 0x10000bea, 8), (register, 0x5000, 4),... | inferred |
| 263 | 0x4bac48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18c, 4) | inferred |
| 264 | 0x4bac48 | (unique, 0x10000bea, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000bea, 8) | (register, 0x4000, 8) | inferred |
| 265 | 0x4bac4c | branch((ram, 0x4bac78, 1)) |  | (ram, 0x4bac78, 1) | inferred |
| 266 | 0x4bac50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 267 | 0x4bac50 | (unique, 0x1000034a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 268 | 0x4bac50 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000034a, 8), (const, 0x18, 8) | inferred |
| 269 | 0x4bac60 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 270 | 0x4bac64 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 271 | 0x4bac68 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 272 | 0x4bac68 | (unique, 0x3b500, 8) = phi((unique, 0x10000b22, 8), (unique, 0x10000b2a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000b22, 8), (unique, 0x10000b2a, 8) | inferred |
| 273 | 0x4bac68 | (unique, 0x10000b22, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000b22, 8) | (unique, 0x23700, 8) | inferred |
| 274 | 0x4bac68 | (unique, 0x10000b2a, 8) = copy((unique, 0x10000bce, 8)) | (unique, 0x10000b2a, 8) | (unique, 0x10000bce, 8) | inferred |
| 275 | 0x4bac68 | (unique, 0x10000bce, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000bce, 8) | (unique, 0x23700, 8) | inferred |
| 276 | 0x4bac70 | (unique, 0x100000d6, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000d6, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 277 | 0x4bac74 | (ram, 0x4be71c, 8)((unique, 0x10000bd6, 8), (register, 0x5080, 4), (unique, 0x10000bde, 12), (const, 0x0, 1)) |  | (ram, 0x4be71c, 8), (unique, 0x10000bd6, 8), (register, 0x5080, 4),... | inferred |
| 278 | 0x4bac74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x314, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x314, 4) | inferred |
| 279 | 0x4bac74 | (unique, 0x10000bd6, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000bd6, 8) | (register, 0x4000, 8) | inferred |
| 280 | 0x4bac74 | (unique, 0x10000bde, 12) = cast((unique, 0x100000d6, 12)) | (unique, 0x10000bde, 12) | (unique, 0x100000d6, 12) | inferred |
| 281 | 0x4bac78 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 282 | 0x4bac78 | (unique, 0x10000362, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000362, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 283 | 0x4bac78 | (unique, 0x10000652, 8) = ptrsub((unique, 0x10000362, 8), (const, 0x4c0, 8)) | (unique, 0x10000652, 8) | (unique, 0x10000362, 8), (const, 0x4c0, 8) | inferred |
| 284 | 0x4bac78 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000652, 8), (const, 0x4b, 8)) | (unique, 0x23700, 8) | (unique, 0x10000652, 8), (const, 0x4b, 8) | inferred |
| 285 | 0x4bac7c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000bf2, 8) | exact |
| 286 | 0x4bac7c | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 287 | 0x4bac7c | (unique, 0x10000bf2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000bf2, 8) | (unique, 0x23700, 8) | inferred |
| 288 | 0x4bac80 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000d4, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100000d4, 2), (const, 0x0, 2) | inferred |
| 289 | 0x4bac80 | if ((unique, 0x30c00, 1)) goto (ram, 0x4bad58, 1) |  | (ram, 0x4bad58, 1), (unique, 0x30c00, 1) | inferred |
| 290 | 0x4bac80 | (unique, 0x100000d2, 2) = int_right((unique, 0x4a500, 2), (const, 0x5, 4)) | (unique, 0x100000d2, 2) | (unique, 0x4a500, 2), (const, 0x5, 4) | inferred |
| 291 | 0x4bac80 | (unique, 0x100000d4, 2) = int_and((unique, 0x100000d2, 2), (const, 0x1, 2)) | (unique, 0x100000d4, 2) | (unique, 0x100000d2, 2), (const, 0x1, 2) | inferred |
| 292 | 0x4bac84 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 293 | 0x4bac84 | (unique, 0x10000372, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000372, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 294 | 0x4bac84 | (unique, 0x10000662, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x4c0, 8)) | (unique, 0x10000662, 8) | (unique, 0x10000372, 8), (const, 0x4c0, 8) | inferred |
| 295 | 0x4bac84 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000662, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (unique, 0x10000662, 8), (const, 0x90, 8) | inferred |
| 296 | 0x4bac88 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 297 | 0x4bac88 | (unique, 0x10000382, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000382, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 298 | 0x4bac88 | (unique, 0x10000672, 8) = ptrsub((unique, 0x10000382, 8), (const, 0x0, 8)) | (unique, 0x10000672, 8) | (unique, 0x10000382, 8), (const, 0x0, 8) | inferred |
| 299 | 0x4bac88 | (unique, 0x1000082a, 8) = ptrsub((unique, 0x10000672, 8), (const, 0x0, 8)) | (unique, 0x1000082a, 8) | (unique, 0x10000672, 8), (const, 0x0, 8) | inferred |
| 300 | 0x4bac88 | (unique, 0x10000922, 8) = ptrsub((unique, 0x1000082a, 8), (const, 0x0, 8)) | (unique, 0x10000922, 8) | (unique, 0x1000082a, 8), (const, 0x0, 8) | inferred |
| 301 | 0x4bac88 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000922, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000922, 8), (const, 0x18, 8) | inferred |
| 302 | 0x4bac8c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 303 | 0x4bac8c | (unique, 0x10000392, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000392, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 304 | 0x4bac8c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000392, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000392, 8), (const, 0x18, 8) | inferred |
| 305 | 0x4bac90 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 306 | 0x4bac94 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 307 | 0x4bac98 | (unique, 0x100003aa, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 308 | 0x4bac98 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003aa, 8), (const, 0x8, 8) | inferred |
| 309 | 0x4bac9c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 310 | 0x4bac9c | (unique, 0x3b500, 8) = phi((unique, 0x10000b12, 8), (unique, 0x10000b1a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000b12, 8), (unique, 0x10000b1a, 8) | inferred |
| 311 | 0x4bac9c | (unique, 0x10000b12, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000b12, 8) | (unique, 0x23700, 8) | inferred |
| 312 | 0x4bac9c | (unique, 0x10000b1a, 8) = copy((unique, 0x10000bfa, 8)) | (unique, 0x10000b1a, 8) | (unique, 0x10000bfa, 8) | inferred |
| 313 | 0x4bac9c | (unique, 0x10000bfa, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000bfa, 8) | (unique, 0x23700, 8) | inferred |
| 314 | 0x4baca0 | (unique, 0x23700, 8) = ptrsub((register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 315 | 0x4baca4 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 316 | 0x4baca8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 317 | 0x4baca8 | (unique, 0x3b500, 8) = phi((unique, 0x10000b02, 8), (unique, 0x10000b0a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000b02, 8), (unique, 0x10000b0a, 8) | inferred |
| 318 | 0x4baca8 | (unique, 0x10000b02, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000b02, 8) | (unique, 0x23700, 8) | inferred |
| 319 | 0x4baca8 | (unique, 0x10000b0a, 8) = copy((unique, 0x10000c02, 8)) | (unique, 0x10000b0a, 8) | (unique, 0x10000c02, 8) | inferred |
| 320 | 0x4baca8 | (unique, 0x10000c02, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c02, 8) | (unique, 0x23700, 8) | inferred |
| 321 | 0x4bacac | (unique, 0x10000aa2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000aa2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 322 | 0x4bacac | (unique, 0x10000aaa, 8) = ptrsub((unique, 0x10000aa2, 8), (const, 0x0, 8)) | (unique, 0x10000aaa, 8) | (unique, 0x10000aa2, 8), (const, 0x0, 8) | inferred |
| 323 | 0x4bacac | (unique, 0x10000ab2, 8) = ptrsub((unique, 0x10000aaa, 8), (const, 0x0, 8)) | (unique, 0x10000ab2, 8) | (unique, 0x10000aaa, 8), (const, 0x0, 8) | inferred |
| 324 | 0x4bacac | (unique, 0x10000aba, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000aba, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 325 | 0x4bacac | (unique, 0x10000ac2, 8) = ptrsub((unique, 0x10000aba, 8), (const, 0x0, 8)) | (unique, 0x10000ac2, 8) | (unique, 0x10000aba, 8), (const, 0x0, 8) | inferred |
| 326 | 0x4bacac | (unique, 0x10000aca, 8) = ptrsub((unique, 0x10000ac2, 8), (const, 0x4, 8)) | (unique, 0x10000aca, 8) | (unique, 0x10000ac2, 8), (const, 0x4, 8) | inferred |
| 327 | 0x4bacac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000ab2, 8) | exact |
| 328 | 0x4bacac | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000aca, 8) | exact |
| 329 | 0x4bacb0 | (unique, 0x10000ad2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000ad2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 330 | 0x4bacb0 | (unique, 0x10000ada, 8) = ptrsub((unique, 0x10000ad2, 8), (const, 0x0, 8)) | (unique, 0x10000ada, 8) | (unique, 0x10000ad2, 8), (const, 0x0, 8) | inferred |
| 331 | 0x4bacb0 | (unique, 0x10000ae2, 8) = ptrsub((unique, 0x10000ada, 8), (const, 0x0, 8)) | (unique, 0x10000ae2, 8) | (unique, 0x10000ada, 8), (const, 0x0, 8) | inferred |
| 332 | 0x4bacb0 | (unique, 0x10000aea, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000aea, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 333 | 0x4bacb0 | (unique, 0x10000af2, 8) = ptrsub((unique, 0x10000aea, 8), (const, 0x0, 8)) | (unique, 0x10000af2, 8) | (unique, 0x10000aea, 8), (const, 0x0, 8) | inferred |
| 334 | 0x4bacb0 | (unique, 0x10000afa, 8) = ptrsub((unique, 0x10000af2, 8), (const, 0x4, 8)) | (unique, 0x10000afa, 8) | (unique, 0x10000af2, 8), (const, 0x4, 8) | inferred |
| 335 | 0x4bacb0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000ae2, 8) | exact |
| 336 | 0x4bacb0 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000afa, 8) | exact |
| 337 | 0x4bacb4 | (register, 0x5000, 4) = float_sub((unique, 0x10000c0a, 4), (unique, 0x10000c0e, 4)) | (register, 0x5000, 4) | (unique, 0x10000c0a, 4), (unique, 0x10000c0e, 4) | inferred |
| 338 | 0x4bacb4 | (register, 0x5004, 4) = float_sub((unique, 0x10000c12, 4), (unique, 0x10000c16, 4)) | (register, 0x5004, 4) | (unique, 0x10000c12, 4), (unique, 0x10000c16, 4) | inferred |
| 339 | 0x4bacb4 | (unique, 0x10000c0a, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000c0a, 4) | (register, 0x5000, 4) | inferred |
| 340 | 0x4bacb4 | (unique, 0x10000c0e, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000c0e, 4) | (register, 0x5020, 4) | inferred |
| 341 | 0x4bacb4 | (unique, 0x10000c12, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000c12, 4) | (register, 0x5004, 4) | inferred |
| 342 | 0x4bacb4 | (unique, 0x10000c16, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000c16, 4) | (register, 0x5024, 4) | inferred |
| 343 | 0x4bacb8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 344 | 0x4bacb8 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 345 | 0x4bacbc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 346 | 0x4bacc0 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 347 | 0x4bacc4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x41c80000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x41c80000, 4) | inferred |
| 348 | 0x4bacc8 | if ((register, 0x100, 1)) goto (ram, 0x4bad58, 1) |  | (ram, 0x4bad58, 1), (register, 0x100, 1) | inferred |
| 349 | 0x4baccc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 350 | 0x4baccc | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x5a, 8) | inferred |
| 351 | 0x4bacd0 | (unique, 0x24300, 1) = int_and((unique, 0x10000c1a, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000c1a, 1), (const, 0x7, 1) | inferred |
| 352 | 0x4bacd0 | (unique, 0x10000c1a, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000c1a, 1) | (unique, 0x4a100, 1) | inferred |
| 353 | 0x4bacd4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 354 | 0x4bacd8 | if ((register, 0x108, 1)) goto (ram, 0x4bad18, 1) |  | (ram, 0x4bad18, 1), (register, 0x108, 1) | inferred |
| 355 | 0x4bacdc | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 356 | 0x4bace0 | if ((register, 0x108, 1)) goto (ram, 0x4bad4c, 1) |  | (ram, 0x4bad4c, 1), (register, 0x108, 1) | inferred |
| 357 | 0x4bace4 | (unique, 0x24300, 1) = int_and((unique, 0x10000c33, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x10000c33, 1), (const, 0xf0, 1) | inferred |
| 358 | 0x4bace4 | (unique, 0x10000c33, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000c33, 1) | (unique, 0x4a100, 1) | inferred |
| 359 | 0x4bace8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x10, 1) | inferred |
| 360 | 0x4bacec | if ((register, 0x108, 1)) goto (ram, 0x4bad4c, 1) |  | (ram, 0x4bad4c, 1), (register, 0x108, 1) | inferred |
| 361 | 0x4bad00 | (unique, 0x100000e3, 1) = int_and((unique, 0x10000c34, 1), (const, 0x7, 1)) | (unique, 0x100000e3, 1) | (unique, 0x10000c34, 1), (const, 0x7, 1) | inferred |
| 362 | 0x4bad00 | (unique, 0x74700, 1) = int_or((unique, 0x100000e3, 1), (const, 0x18, 1)) | (unique, 0x74700, 1) | (unique, 0x100000e3, 1), (const, 0x18, 1) | inferred |
| 363 | 0x4bad00 | (unique, 0x10000c34, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000c34, 1) | (unique, 0x4a100, 1) | inferred |
| 364 | 0x4bad04 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 365 | 0x4bad04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23a, 4) | inferred |
| 366 | 0x4bad04 | (unique, 0x100003da, 8) = ptradd((register, 0x4048, 8), (const, 0xd, 8), (const, 0x60, 8)) | (unique, 0x100003da, 8) | (register, 0x4048, 8), (const, 0xd, 8), (const, 0x60, 8) | inferred |
| 367 | 0x4bad04 | (unique, 0x100003e2, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x0, 8)) | (unique, 0x100003e2, 8) | (unique, 0x100003da, 8), (const, 0x0, 8) | inferred |
| 368 | 0x4bad04 | (unique, 0x100006a2, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x8, 8)) | (unique, 0x100006a2, 8) | (unique, 0x100003e2, 8), (const, 0x8, 8) | inferred |
| 369 | 0x4bad04 | (unique, 0x1000083a, 8) = ptrsub((unique, 0x100006a2, 8), (const, 0x0, 8)) | (unique, 0x1000083a, 8) | (unique, 0x100006a2, 8), (const, 0x0, 8) | inferred |
| 370 | 0x4bad04 | (unique, 0x10000932, 8) = ptrsub((unique, 0x1000083a, 8), (const, 0x0, 8)) | (unique, 0x10000932, 8) | (unique, 0x1000083a, 8), (const, 0x0, 8) | inferred |
| 371 | 0x4bad04 | (unique, 0x100009aa, 8) = ptrsub((unique, 0x10000932, 8), (const, 0x0, 8)) | (unique, 0x100009aa, 8) | (unique, 0x10000932, 8), (const, 0x0, 8) | inferred |
| 372 | 0x4bad04 | (unique, 0x10000c3d, 8) = (unique, 0x10000c35, 8) + (const, 0x2, 8) | (unique, 0x10000c3d, 8) | (unique, 0x10000c35, 8), (const, 0x2, 8) | exact |
| 373 | 0x4bad04 | (unique, 0x10000c35, 8) = cast((unique, 0x100009aa, 8)) | (unique, 0x10000c35, 8) | (unique, 0x100009aa, 8) | inferred |
| 374 | 0x4bad04 | (unique, 0xbc00, 8) = cast((unique, 0x10000c3d, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000c3d, 8) | inferred |
| 375 | 0x4bad08 | *((unique, 0x10000c45, 8)) = (const, 0x64, 1) |  | (const, 0x1b1, 4), (unique, 0x10000c45, 8), (const, 0x64, 1) | exact |
| 376 | 0x4bad08 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23d, 4) | inferred |
| 377 | 0x4bad08 | (unique, 0x100003f2, 8) = ptradd((register, 0x4048, 8), (const, 0xd, 8), (const, 0x60, 8)) | (unique, 0x100003f2, 8) | (register, 0x4048, 8), (const, 0xd, 8), (const, 0x60, 8) | inferred |
| 378 | 0x4bad08 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003f2, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003f2, 8), (const, 0x20, 8) | inferred |
| 379 | 0x4bad08 | (unique, 0x10000c45, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000c45, 8) | (unique, 0xbc00, 8) | inferred |
| 380 | 0x4bad0c | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 381 | 0x4bad0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x240, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x240, 4) | inferred |
| 382 | 0x4bad0c | (unique, 0x10000402, 8) = ptradd((register, 0x4048, 8), (const, 0xd, 8), (const, 0x60, 8)) | (unique, 0x10000402, 8) | (register, 0x4048, 8), (const, 0xd, 8), (const, 0x60, 8) | inferred |
| 383 | 0x4bad0c | (unique, 0x1000040a, 8) = ptrsub((unique, 0x10000402, 8), (const, 0x0, 8)) | (unique, 0x1000040a, 8) | (unique, 0x10000402, 8), (const, 0x0, 8) | inferred |
| 384 | 0x4bad0c | (unique, 0x100006b2, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x8, 8)) | (unique, 0x100006b2, 8) | (unique, 0x1000040a, 8), (const, 0x8, 8) | inferred |
| 385 | 0x4bad0c | (unique, 0x1000084a, 8) = ptrsub((unique, 0x100006b2, 8), (const, 0x0, 8)) | (unique, 0x1000084a, 8) | (unique, 0x100006b2, 8), (const, 0x0, 8) | inferred |
| 386 | 0x4bad0c | (unique, 0x10000942, 8) = ptrsub((unique, 0x1000084a, 8), (const, 0x0, 8)) | (unique, 0x10000942, 8) | (unique, 0x1000084a, 8), (const, 0x0, 8) | inferred |
| 387 | 0x4bad0c | (unique, 0x100009ba, 8) = ptrsub((unique, 0x10000942, 8), (const, 0x0, 8)) | (unique, 0x100009ba, 8) | (unique, 0x10000942, 8), (const, 0x0, 8) | inferred |
| 388 | 0x4bad0c | (unique, 0x10000c55, 8) = (unique, 0x10000c4d, 8) + (const, 0x1, 8) | (unique, 0x10000c55, 8) | (unique, 0x10000c4d, 8), (const, 0x1, 8) | exact |
| 389 | 0x4bad0c | (unique, 0x10000c4d, 8) = cast((unique, 0x100009ba, 8)) | (unique, 0x10000c4d, 8) | (unique, 0x100009ba, 8) | inferred |
| 390 | 0x4bad0c | (unique, 0xbc00, 8) = cast((unique, 0x10000c55, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000c55, 8) | inferred |
| 391 | 0x4bad10 | *((unique, 0xbc00, 8)) = (unique, 0x10000c5d, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000c5d, 1) | exact |
| 392 | 0x4bad10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x243, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x243, 4) | inferred |
| 393 | 0x4bad10 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x5a, 8) | inferred |
| 394 | 0x4bad10 | (unique, 0x10000c5d, 1) = cast((unique, 0x74700, 1)) | (unique, 0x10000c5d, 1) | (unique, 0x74700, 1) | inferred |
| 395 | 0x4bad14 | branch((ram, 0x4bad4c, 1)) |  | (ram, 0x4bad4c, 1) | inferred |
| 396 | 0x4bad18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000c1b, 8) | exact |
| 397 | 0x4bad18 | (unique, 0x10000422, 8) = ptradd((register, 0x4048, 8), (const, 0xd, 8), (const, 0x60, 8)) | (unique, 0x10000422, 8) | (register, 0x4048, 8), (const, 0xd, 8), (const, 0x60, 8) | inferred |
| 398 | 0x4bad18 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x10000422, 8), (const, 0x58, 8) | inferred |
| 399 | 0x4bad18 | (unique, 0x10000c1b, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000c1b, 8) | (unique, 0xc200, 8) | inferred |
| 400 | 0x4bad1c | (unique, 0x10000c23, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000c23, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 401 | 0x4bad1c | (unique, 0x23700, 8) = cast((unique, 0x10000c23, 8)) | (unique, 0x23700, 8) | (unique, 0x10000c23, 8) | inferred |
| 402 | 0x4bad20 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 403 | 0x4bad20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c7, 4) | inferred |
| 404 | 0x4bad28 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 405 | 0x4bad28 | if ((unique, 0x31600, 1)) goto (ram, 0x4bad4c, 1) |  | (ram, 0x4bad4c, 1), (unique, 0x31600, 1) | inferred |
| 406 | 0x4bad2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000432, 8) | exact |
| 407 | 0x4bad2c | (unique, 0x10000432, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000432, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 408 | 0x4bad34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 409 | 0x4bad34 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 410 | 0x4bad38 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 411 | 0x4bad38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d2, 4) | inferred |
| 412 | 0x4bad3c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x390, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x390, 4) | inferred |
| 413 | 0x4bad40 | if ((register, 0x108, 1)) goto (ram, 0x4bad4c, 1) |  | (ram, 0x4bad4c, 1), (register, 0x108, 1) | inferred |
| 414 | 0x4bad48 | *((unique, 0x10000c2b, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c2b, 8), (const, 0x7, 4) | exact |
| 415 | 0x4bad48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e3, 4) | inferred |
| 416 | 0x4bad48 | (unique, 0x1000043a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000043a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 417 | 0x4bad48 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000043a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000043a, 8), (const, 0x8, 8) | inferred |
| 418 | 0x4bad48 | (unique, 0x10000c2b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000c2b, 8) | (unique, 0xc000, 8) | inferred |
| 419 | 0x4bad4c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000c5e, 8) | exact |
| 420 | 0x4bad4c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 421 | 0x4bad4c | (unique, 0x10000c5e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c5e, 8) | (unique, 0x23700, 8) | inferred |
| 422 | 0x4bad50 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xffffffdf, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xffffffdf, 4) | inferred |
| 423 | 0x4bad50 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 424 | 0x4bad54 | *((unique, 0x10000c66, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000c66, 8), (unique, 0x74a00, 2) | exact |
| 425 | 0x4bad54 | (unique, 0x74a00, 2) = subpiece((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 426 | 0x4bad54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24c, 4) | inferred |
| 427 | 0x4bad54 | (unique, 0x10000c66, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c66, 8) | (unique, 0x23700, 8) | inferred |
| 428 | 0x4bad58 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x7, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x7, 4) | inferred |
| 429 | 0x4bad58 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 430 | 0x4bad58 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 431 | 0x4bad58 | if ((unique, 0x30c00, 1)) goto (ram, 0x4bad90, 1) |  | (ram, 0x4bad90, 1), (unique, 0x30c00, 1) | inferred |
| 432 | 0x4bad58 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x24300, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x24300, 4) | inferred |
| 433 | 0x4bad58 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 434 | 0x4bad64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 435 | 0x4bad64 | (unique, 0x1000044a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000044a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 436 | 0x4bad64 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x570, 8)) | (unique, 0xc000, 8) | (unique, 0x1000044a, 8), (const, 0x570, 8) | inferred |
| 437 | 0x4bad70 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (const, 0xc350, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (const, 0xc350, 4) | exact |
| 438 | 0x4bad78 | (unique, 0x2000, 1) = int_less((unique, 0x23d00, 4), (ram, 0xcdc558, 4)) | (unique, 0x2000, 1) | (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | inferred |
| 439 | 0x4bad78 | if ((unique, 0x2000, 1)) goto (ram, 0x4bad90, 1) |  | (ram, 0x4bad90, 1), (unique, 0x2000, 1) | inferred |
| 440 | 0x4bad84 | (unique, 0x74a00, 2) = int_and((unique, 0x100000e9, 2), (const, 0xff7f, 2)) | (unique, 0x74a00, 2) | (unique, 0x100000e9, 2), (const, 0xff7f, 2) | inferred |
| 441 | 0x4bad88 | *((unique, 0x10000c6e, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000c6e, 8), (unique, 0x74a00, 2) | exact |
| 442 | 0x4bad88 | (unique, 0x100000e9, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x100000e9, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 443 | 0x4bad88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x275, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x275, 4) | inferred |
| 444 | 0x4bad88 | (unique, 0x10000c6e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c6e, 8) | (unique, 0x23700, 8) | inferred |
| 445 | 0x4bad8c | *((unique, 0xbc00, 8)) = (const, 0x2a, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2a, 1) | exact |
| 446 | 0x4bad8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x278, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x278, 4) | inferred |
| 447 | 0x4bad8c | (unique, 0x1000045a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000045a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 448 | 0x4bad8c | (unique, 0x100006d2, 8) = ptrsub((unique, 0x1000045a, 8), (const, 0x4c0, 8)) | (unique, 0x100006d2, 8) | (unique, 0x1000045a, 8), (const, 0x4c0, 8) | inferred |
| 449 | 0x4bad8c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100006d2, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006d2, 8), (const, 0x2a, 8) | inferred |
| 450 | 0x4bad90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 451 | 0x4bad90 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 452 | 0x4bad90 | (unique, 0x1000046a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000046a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 453 | 0x4bad90 | (unique, 0x100006e2, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x4c0, 8)) | (unique, 0x100006e2, 8) | (unique, 0x1000046a, 8), (const, 0x4c0, 8) | inferred |
| 454 | 0x4bad90 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100006e2, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006e2, 8), (const, 0x2a, 8) | inferred |
| 455 | 0x4bad94 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x29, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x29, 1) | inferred |
| 456 | 0x4bad98 | if ((register, 0x108, 1)) goto (ram, 0x4badb8, 1) |  | (ram, 0x4badb8, 1), (register, 0x108, 1) | inferred |
| 457 | 0x4bada0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 458 | 0x4bada0 | (unique, 0x1000047a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000047a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 459 | 0x4bada0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000047a, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (unique, 0x1000047a, 8), (const, 0x634, 8) | inferred |
| 460 | 0x4bada8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x43960000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x43960000, 4) | inferred |
| 461 | 0x4badac | if ((register, 0x100, 1)) goto (ram, 0x4badb8, 1) |  | (ram, 0x4badb8, 1), (register, 0x100, 1) | inferred |
| 462 | 0x4badb4 | *((unique, 0xbc00, 8)) = (const, 0x2a, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2a, 1) | exact |
| 463 | 0x4badb4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a6, 4) | inferred |
| 464 | 0x4badb4 | (unique, 0x1000048a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000048a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 465 | 0x4badb4 | (unique, 0x100006fa, 8) = ptrsub((unique, 0x1000048a, 8), (const, 0x4c0, 8)) | (unique, 0x100006fa, 8) | (unique, 0x1000048a, 8), (const, 0x4c0, 8) | inferred |
| 466 | 0x4badb4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100006fa, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006fa, 8), (const, 0x2a, 8) | inferred |
| 467 | 0x4badb8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 468 | 0x4badc8 | return  |  | (const, 0x0, 8) | inferred |
| 469 | 0x4badc8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x4baaf8\n0x4bab24"]
    BB1["Block 1\n0x4bab24\n0x4bab24"]
    BB2["Block 2\n0x4bab24\n0x4bab40"]
    BB3["Block 3\n0x4baba0\n0x4baba4"]
    BB4["Block 4\n0x4bab44\n0x4bab48"]
    BB5["Block 5\n0x4bab4c\n0x4bab64"]
    BB6["Block 6\n0x4bab68\n0x4bab9c"]
    BB7["Block 7\n0x4baba8\n0x4babb8"]
    BB8["Block 8\n0x4babb8\n0x4babb8"]
    BB9["Block 9\n0x4babb8\n0x4babf4"]
    BB10["Block 10\n0x4babf4\n0x4babf4"]
    BB11["Block 11\n0x4babf4\n0x4babfc"]
    BB12["Block 12\n0x4babfc\n0x4babfc"]
    BB13["Block 13\n0x4babfc\n0x4bac10"]
    BB14["Block 14\n0x4bac10\n0x4bac10"]
    BB15["Block 15\n0x4bac14\n0x4bac2c"]
    BB16["Block 16\n0x4bac2c\n0x4bac2c"]
    BB17["Block 17\n0x4bac30\n0x4bac30"]
    BB18["Block 18\n0x4bac30\n0x4bac30"]
    BB19["Block 19\n0x4bac34\n0x4bac3c"]
    BB20["Block 20\n0x4bac50\n0x4bac68"]
    BB21["Block 21\n0x4bac68\n0x4bac68"]
    BB22["Block 22\n0x4bac68\n0x4bac74"]
    BB23["Block 23\n0x4bac40\n0x4bac4c"]
    BB24["Block 24\n0x4bac78\n0x4bac80"]
    BB25["Block 25\n0x4bac84\n0x4bac9c"]
    BB26["Block 26\n0x4bac9c\n0x4bac9c"]
    BB27["Block 27\n0x4bac9c\n0x4baca8"]
    BB28["Block 28\n0x4baca8\n0x4baca8"]
    BB29["Block 29\n0x4baca8\n0x4bacc8"]
    BB30["Block 30\n0x4baccc\n0x4bacd8"]
    BB31["Block 31\n0x4bad18\n0x4bad28"]
    BB32["Block 32\n0x4bad2c\n0x4bad40"]
    BB33["Block 33\n0x4bad44\n0x4bad48"]
    BB34["Block 34\n0x4bacdc\n0x4bace0"]
    BB35["Block 35\n0x4bace4\n0x4bacec"]
    BB36["Block 36\n0x4bacf0\n0x4bad14"]
    BB37["Block 37\n0x4bad4c\n0x4bad54"]
    BB38["Block 38\n0x4bad58\n0x4bad58"]
    BB39["Block 39\n0x4bad5c\n0x4bad78"]
    BB40["Block 40\n0x4bad7c\n0x4bad8c"]
    BB41["Block 41\n0x4bad90\n0x4bad98"]
    BB42["Block 42\n0x4bad9c\n0x4badac"]
    BB43["Block 43\n0x4badb0\n0x4badb4"]
    BB44["Block 44\n0x4badb8\n0x4badc8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB38
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB38
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB37
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB37
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB37
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4baaf8 | 0x4bab24 | 0 | 2 |
| 1 | 0x4bab24 | 0x4bab24 | 1 | 1 |
| 2 | 0x4bab24 | 0x4bab40 | 2 | 2 |
| 3 | 0x4baba0 | 0x4baba4 | 1 | 1 |
| 4 | 0x4bab44 | 0x4bab48 | 1 | 2 |
| 5 | 0x4bab4c | 0x4bab64 | 1 | 1 |
| 6 | 0x4bab68 | 0x4bab9c | 2 | 1 |
| 7 | 0x4baba8 | 0x4babb8 | 2 | 2 |
| 8 | 0x4babb8 | 0x4babb8 | 1 | 1 |
| 9 | 0x4babb8 | 0x4babf4 | 2 | 2 |
| 10 | 0x4babf4 | 0x4babf4 | 1 | 1 |
| 11 | 0x4babf4 | 0x4babfc | 2 | 2 |
| 12 | 0x4babfc | 0x4babfc | 1 | 1 |
| 13 | 0x4babfc | 0x4bac10 | 2 | 2 |
| 14 | 0x4bac10 | 0x4bac10 | 1 | 1 |
| 15 | 0x4bac14 | 0x4bac2c | 2 | 2 |
| 16 | 0x4bac2c | 0x4bac2c | 1 | 1 |
| 17 | 0x4bac30 | 0x4bac30 | 2 | 2 |
| 18 | 0x4bac30 | 0x4bac30 | 1 | 1 |
| 19 | 0x4bac34 | 0x4bac3c | 2 | 2 |
| 20 | 0x4bac50 | 0x4bac68 | 1 | 2 |
| 21 | 0x4bac68 | 0x4bac68 | 1 | 1 |
| 22 | 0x4bac68 | 0x4bac74 | 2 | 1 |
| 23 | 0x4bac40 | 0x4bac4c | 1 | 1 |
| 24 | 0x4bac78 | 0x4bac80 | 2 | 2 |
| 25 | 0x4bac84 | 0x4bac9c | 1 | 2 |
| 26 | 0x4bac9c | 0x4bac9c | 1 | 1 |
| 27 | 0x4bac9c | 0x4baca8 | 2 | 2 |
| 28 | 0x4baca8 | 0x4baca8 | 1 | 1 |
| 29 | 0x4baca8 | 0x4bacc8 | 2 | 2 |
| 30 | 0x4baccc | 0x4bacd8 | 1 | 2 |
| 31 | 0x4bad18 | 0x4bad28 | 1 | 2 |
| 32 | 0x4bad2c | 0x4bad40 | 1 | 2 |
| 33 | 0x4bad44 | 0x4bad48 | 1 | 1 |
| 34 | 0x4bacdc | 0x4bace0 | 1 | 2 |
| 35 | 0x4bace4 | 0x4bacec | 1 | 2 |
| 36 | 0x4bacf0 | 0x4bad14 | 1 | 1 |
| 37 | 0x4bad4c | 0x4bad54 | 6 | 1 |
| 38 | 0x4bad58 | 0x4bad58 | 3 | 2 |
| 39 | 0x4bad5c | 0x4bad78 | 1 | 2 |
| 40 | 0x4bad7c | 0x4bad8c | 1 | 1 |
| 41 | 0x4bad90 | 0x4bad98 | 3 | 2 |
| 42 | 0x4bad9c | 0x4badac | 1 | 2 |
| 43 | 0x4badb0 | 0x4badb4 | 1 | 1 |
| 44 | 0x4badb8 | 0x4badc8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x4baaf8\n0x4bab43"]
    BB1["Block 1\n0x4bab44\n0x4bab4b"]
    BB2["Block 2\n0x4bab4c\n0x4bab67"]
    BB3["Block 3\n0x4bab68\n0x4bab9f"]
    BB4["Block 4\n0x4baba0\n0x4baba7"]
    BB5["Block 5\n0x4baba8\n0x4bac3f"]
    BB6["Block 6\n0x4bac40\n0x4bac4f"]
    BB7["Block 7\n0x4bac50\n0x4bac77"]
    BB8["Block 8\n0x4bac78\n0x4bac83"]
    BB9["Block 9\n0x4bac84\n0x4baccb"]
    BB10["Block 10\n0x4baccc\n0x4bacdb"]
    BB11["Block 11\n0x4bacdc\n0x4bace3"]
    BB12["Block 12\n0x4bace4\n0x4bacef"]
    BB13["Block 13\n0x4bacf0\n0x4bad17"]
    BB14["Block 14\n0x4bad18\n0x4bad2b"]
    BB15["Block 15\n0x4bad2c\n0x4bad43"]
    BB16["Block 16\n0x4bad44\n0x4bad4b"]
    BB17["Block 17\n0x4bad4c\n0x4bad57"]
    BB18["Block 18\n0x4bad58\n0x4bad5b"]
    BB19["Block 19\n0x4bad5c\n0x4bad7b"]
    BB20["Block 20\n0x4bad7c\n0x4bad8f"]
    BB21["Block 21\n0x4bad90\n0x4bad9b"]
    BB22["Block 22\n0x4bad9c\n0x4badaf"]
    BB23["Block 23\n0x4badb0\n0x4badb7"]
    BB24["Block 24\n0x4badb8\n0x4badcb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB17
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4baaf8 | 0x4bab43 | 19 |
| 1 | 0x4bab44 | 0x4bab4b | 2 |
| 2 | 0x4bab4c | 0x4bab67 | 7 |
| 3 | 0x4bab68 | 0x4bab9f | 14 |
| 4 | 0x4baba0 | 0x4baba7 | 2 |
| 5 | 0x4baba8 | 0x4bac3f | 38 |
| 6 | 0x4bac40 | 0x4bac4f | 4 |
| 7 | 0x4bac50 | 0x4bac77 | 10 |
| 8 | 0x4bac78 | 0x4bac83 | 3 |
| 9 | 0x4bac84 | 0x4baccb | 18 |
| 10 | 0x4baccc | 0x4bacdb | 4 |
| 11 | 0x4bacdc | 0x4bace3 | 2 |
| 12 | 0x4bace4 | 0x4bacef | 3 |
| 13 | 0x4bacf0 | 0x4bad17 | 10 |
| 14 | 0x4bad18 | 0x4bad2b | 5 |
| 15 | 0x4bad2c | 0x4bad43 | 6 |
| 16 | 0x4bad44 | 0x4bad4b | 2 |
| 17 | 0x4bad4c | 0x4bad57 | 3 |
| 18 | 0x4bad58 | 0x4bad5b | 1 |
| 19 | 0x4bad5c | 0x4bad7b | 8 |
| 20 | 0x4bad7c | 0x4bad8f | 5 |
| 21 | 0x4bad90 | 0x4bad9b | 3 |
| 22 | 0x4bad9c | 0x4badaf | 5 |
| 23 | 0x4badb0 | 0x4badb7 | 2 |
| 24 | 0x4badb8 | 0x4badcb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 2 | 7 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 19 | 20 |
| 19 | 23 |
| 24 | 25 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 30 | 34 |
| 34 | 35 |
| 35 | 36 |
| 30 | 37 |
| 38 | 39 |
| 39 | 40 |
| 38 | 41 |
| 41 | 42 |
| 42 | 43 |
| 41 | 44 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVeh | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000a1a, 8) |
| global_write | addr: (unique, 0x10000a3a, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| global_write | addr: (unique, 0x1000056a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| global_write | addr: (unique, 0x10000bc6, 8) |
| call_arg | callee: (ram, 0x4bde78, 8) |
| call_arg | callee: (ram, 0x4be71c, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000c45, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000c2b, 8) |
| global_write | addr: (unique, 0x10000c66, 8) |
| global_write | addr: (unique, 0x10000c6e, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SteerAIHeliToFollowEntity["SteerAIHeliToFollowEntity"]
    SteerAICarWithPhysics_OnlyMission_caller["SteerAICarWithPhysics_OnlyMission"]
    SteerAICarWithPhysics_OnlyMission_caller --> SteerAIHeliToFollowEntity
    SteerAIHeliToKeepEntityInView_caller["SteerAIHeliToKeepEntityInView"]
    SteerAIHeliToKeepEntityInView_caller --> SteerAIHeliToFollowEntity
    AllocateMatrix_callee["AllocateMatrix"]
    SteerAIHeliToFollowEntity -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    SteerAIHeliToFollowEntity -->|"call"| UpdateMatrix_callee
    GetATanOfXY_callee["GetATanOfXY"]
    SteerAIHeliToFollowEntity -->|"call"| GetATanOfXY_callee
    FlyAIHeliInCertainDirection_callee["FlyAIHeliInCertainDirection"]
    SteerAIHeliToFollowEntity -->|"call"| FlyAIHeliInCertainDirection_callee
    FlyAIHeliToTarget_FixedOrientation_callee["FlyAIHeliToTarget_FixedOrientation"]
    SteerAIHeliToFollowEntity -->|"call"| FlyAIHeliToTarget_FixedOrientation_callee
    GetActiveTask_callee["GetActiveTask"]
    SteerAIHeliToFollowEntity -->|"call"| GetActiveTask_callee
    None_callee[""]
    SteerAIHeliToFollowEntity --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SteerAICarWithPhysics_OnlyMission` | `CCarCtrl` | `0x4b67d8` |
| `SteerAIHeliToKeepEntityInView` | `CCarCtrl` | `0x4bb63c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4bab50` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4bab5c` | No | Yes | UpdateMatrix |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4babc8` | No | Yes | GetATanOfXY |
| `FlyAIHeliInCertainDirection` | `CCarCtrl` | `0x4bde78` | `0x4bac48` | No | No |  |
| `FlyAIHeliToTarget_FixedOrientation` | `CCarCtrl` | `0x4be71c` | `0x4bac74` | No | No |  |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x4bad20` | No | Yes | GetActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4bad38` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8714e0` | — | — | INDIRECTION | No | Yes |
| `0x8b31d0` | — | — | DATA | No | Yes |
| `0x4bb6f4` | CCarCtrl::SteerAIHeliToKeepEntityInView | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b6944` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCarCtrl::SteerAIHeliToFollowEntity | CCarCtrl | WRITE | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

