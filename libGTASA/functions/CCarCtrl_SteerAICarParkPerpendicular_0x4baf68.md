# Function: `SteerAICarParkPerpendicular`

> **Qualified Name:** `CCarCtrl::SteerAICarParkPerpendicular`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4baf68` |
| **Signature** | `void SteerAICarParkPerpendicular(CVehicle * pCar, float * pSteerAngle, float * pGasPedal, float * pBrakePedal, bool * pHandBrake)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 192 |
| **Body Range** | `0x4baf68` .. `0x4bb267` |

## Function Metadata

**Comment:**

carctrl.cpp:9813
DWARF DIE: 4ff6f4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4baf68
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void SteerAICarParkPerpendicular(CVehicle * pCar, float * pSteerAngle, float * pGasPedal, float * pBrakePedal, bool * pHandBrake)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DistToMathematicalLine @ 0x320dd0 | CCollision
 * CALLEE: SteerAICarWithPhysicsHeadingForTarget @ 0x4b7884 | CCarCtrl
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: SetTask @ 0x324b30 | CTaskManager
 * TYPE: CPathNode * | CPathNode
 * TYPE: byte | byte
 * TYPE: CMatrix * | CMatrix
 * TYPE: long | long
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: typedef Int8 char | typedef Int8 char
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
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2  | /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2   UInt16   2   Index   ""
}
Length: 4 Alignment: 2
 * TYPE: undefined1 * | undefined1
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool * | bool
 * TYPE: Int16 * | Int16
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:9813
   DWARF DIE: 4ff6f4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::SteerAICarParkPerpendicular
               (CVehicle *pCar,float *pSteerAngle,float *pGasPedal,float *pBrakePedal,
               bool *pHandBrake)

{
  undefined1 *puVar1;
  CSimpleTransform *pCVar2;
  CNodeAddress CVar3;
  CNodeAddress CVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  uint uVar8;
  CTaskComplex *pCVar9;
  Int8 IVar10;
  CMatrix *pCVar11;
  long lVar12;
  CPathNode *pCVar13;
  byte bVar14;
  CPathNode *pCVar15;
  long lVar16;
  CPedIntelligence *pCVar17;
  Int16 *pIVar18;
  Int16 *pIVar19;
  CVector local_a0;
  CVector local_90;
  CVector local_80;
  
                    /* Unresolved local var: float Distance@[???]
                       Unresolved local var: CPathNode * pPathNodeNew@[???]
                       Unresolved local var: CPathNode * pPathNodeOld@[???]
                       Unresolved local var: CVector TargetCoors@[???] */
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
  CVar3 = (pCar->AutoPilot).NewNode;
  pCVar15 = ThePaths.pNodes[CVar3.Region];
  if (pCVar15 != (CPathNode *)0x0) {
    CVar4 = (pCar->AutoPilot).OldNode;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
    pCVar13 = ThePaths.pNodes[CVar4.Region];
    if (pCVar13 != (CPathNode *)0x0) {
      uVar7 = (uint)CVar3 >> 0x10;
      IVar10 = (pCar->AutoPilot).Mission;
      uVar8 = (uint)CVar4 >> 0x10;
      if (IVar10 == '-') {
        pIVar18 = &pCVar15[uVar7].CoorsX;
                    /* Begin: lexical_block_2
                       Unresolved local var: CVector CoorsCar@[???]
                       Unresolved local var: CVector CoorsOld@[???]
                       Unresolved local var: CVector CoorsNew@[???]
                       Unresolved local var: float DistToLine@[???]
                       Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pIVar19 = &pCVar15[uVar7].CoorsY;
        local_80.super_RwV3d.x = (float)(int)*pIVar18 * 0.125;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
        local_80.super_RwV3d.y = (float)(int)*pIVar19 * 0.125;
        local_80.super_RwV3d.z = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
        local_90.super_RwV3d.z = 0.0;
        local_90.super_RwV3d.x = (float)(int)pCVar13[uVar8].CoorsX * 0.125;
        local_90.super_RwV3d.y = (float)(int)pCVar13[uVar8].CoorsY * 0.125;
        pCVar11 = (pCar->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar2 = &(pCar->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar11 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar11->tx;
        }
        local_a0.super_RwV3d.x = (pCVar2->m_translate).super_RwV3d.x;
        local_a0.super_RwV3d.y = (pCVar2->m_translate).super_RwV3d.y;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
        local_a0.super_RwV3d.z = 0.0;
        fVar5 = CCollision::DistToMathematicalLine(&local_80,&local_90,&local_a0);
        if (6.0 <= fVar5) {
          IVar10 = (pCar->AutoPilot).Mission;
        }
        else {
          IVar10 = '1';
          (pCar->AutoPilot).Mission = '1';
        }
      }
      else {
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
        pIVar18 = &pCVar15[uVar7].CoorsX;
        pIVar19 = &pCVar15[uVar7].CoorsY;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this)
                       Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
      }
      pCVar13 = pCVar13 + uVar8;
      if (IVar10 != '-') {
        pCVar13 = pCVar15 + uVar7;
      }
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
      SteerAICarWithPhysicsHeadingForTarget
                (pCar,(CPhysical *)0x0,(float)(int)pCVar13->CoorsX * 0.125,
                 (float)(int)pCVar13->CoorsY * 0.125,pSteerAngle,pGasPedal,pBrakePedal,pHandBrake);
      bVar14 = (pCar->AutoPilot).CruiseSpeed;
      pCVar11 = (pCar->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      if (7 < bVar14) {
        bVar14 = 8;
      }
      (pCar->AutoPilot).CruiseSpeed = bVar14;
      pCVar2 = &(pCar->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar11 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar11->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar6 = (float)(int)*pIVar19 * 0.125 - (pCVar2->m_translate).super_RwV3d.y;
      fVar5 = (float)(int)*pIVar18 * 0.125 - (pCVar2->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude2D(CVector * this) */
      if (2.0 <= SQRT(fVar6 * fVar6 + fVar5 * fVar5)) {
        return;
      }
      (pCar->AutoPilot).Mission = '\v';
      puVar1 = &(pCar->AutoPilot).field_0x4b;
      *(ushort *)puVar1 = *(ushort *)puVar1 | 0x200;
      pCar->m_nVehicleFlags = (CVehicleFlags)((ulong)pCar->m_nVehicleFlags & 0xffffffffffffffaf);
      if (pCar->pDriver != (CPed *)0x0) {
        pCVar17 = pCar->pDriver->m_pPedIntelligence;
        pCVar9 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskComplexLeaveAnyCar(CTaskComplexLeaveAnyCar * this,
                       int iDelayTime, bool bLeaveSensibly, bool bForcePedOut) */
        CTaskComplex::CTaskComplex(pCVar9);
                    /* Begin: inline void AddTaskPrimary(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
        *(undefined4 *)&pCVar9[1].super_CTask._vptr_CTask = 0;
        *(undefined2 *)((long)&pCVar9[1].super_CTask._vptr_CTask + 4) = 1;
        (pCVar9->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplex_00936b10;
        CTaskManager::SetTask(&pCVar17->m_taskManager,&pCVar9->super_CTask,3,false);
      }
      lVar16 = 0;
                    /* Begin: lexical_block_13
                       Unresolved local var: Int32 Passenger@[???] */
      do {
        lVar12 = *(long *)((long)pCar->pPassengers + lVar16);
        if (lVar12 != 0) {
          lVar12 = *(long *)(lVar12 + 0x538);
          pCVar9 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskComplexLeaveAnyCar(CTaskComplexLeaveAnyCar * this,
                       int iDelayTime, bool bLeaveSensibly, bool bForcePedOut) */
          CTaskComplex::CTaskComplex(pCVar9);
                    /* Begin: inline void AddTaskPrimary(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
          (pCVar9->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplex_00936b10;
          *(undefined4 *)&pCVar9[1].super_CTask._vptr_CTask = 0;
          *(undefined2 *)((long)&pCVar9[1].super_CTask._vptr_CTask + 4) = 1;
          CTaskManager::SetTask((CTaskManager *)(lVar12 + 8),&pCVar9->super_CTask,3,false);
        }
        lVar16 = lVar16 + 8;
      } while (lVar16 != 0x40);
      return;
    }
  }
  (pCar->AutoPilot).Mission = '\v';
  *pBrakePedal = 0.0;
  *pGasPedal = 0.0;
  *pSteerAngle = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4baf68` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4baf94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x4baf94` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4baf94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000281, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4bafa8` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 5 | `0x4bafa8` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x4bafac` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x4bafac` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4bafac` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(unique, 0x10000259, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4bafac` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000471, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x4bafb4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x4bafb4` | **CBRANCH** | `` | `(ram, 0x4bb094, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4bafb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a1, 8)` | Load value from memory address |
| 13 | `0x4bafb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4bafb8` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4bafbc` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 16 | `0x4bafbc` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x4bafc0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x4bafc0` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4bafc0` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(unique, 0x10000269, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4bafc0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000489, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x4bafc4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x4bafc4` | **CBRANCH** | `` | `(ram, 0x4bb094, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4bafc8` | **INT_RIGHT** | `(unique, 0x100001f0, 4)` | `(unique, 0x10000732, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 24 | `0x4bafc8` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x100001f0, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x4bafc8` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x100001f0, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x4bafc8` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x100001f0, 4)` | Zero-extend integer to a larger bit-width |
| 27 | `0x4bafc8` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x100001f0, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x4bafc8` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x100001f0, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x4bafc8` | **CAST** | `(unique, 0x10000732, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 30 | `0x4bafcc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x4bafcc` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4bafcc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002b1, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4bafd4` | **INT_RIGHT** | `(unique, 0x100001f4, 4)` | `(unique, 0x10000736, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 34 | `0x4bafd4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x100001f4, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x4bafd4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x100001f4, 4)` | Zero-extend integer to a larger bit-width |
| 36 | `0x4bafd4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x100001f4, 4)` | Zero-extend integer to a larger bit-width |
| 37 | `0x4bafd4` | **CAST** | `(unique, 0x10000736, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 38 | `0x4bafd8` | **PTRADD** | `(register, 0x40d0, 8)` | `(register, 0x4050, 8), (register, 0x4060, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x4bafdc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2d, 1)` | Integer equality comparison (==) |
| 40 | `0x4bafe0` | **PTRADD** | `(register, 0x40d8, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x4bafe4` | **CBRANCH** | `` | `(ram, 0x4bb0ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x4baff0` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 43 | `0x4baff0` | **PTRADD** | `(unique, 0x100005d1, 8)` | `(register, 0x4050, 8), (register, 0x4060, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x4baff0` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x100005d1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4bb000` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4bb000` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(unique, 0x100002c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4bb000` | **PTRSUB** | `(unique, 0x10000601, 8)` | `(unique, 0x100004b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4bb000` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000601, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4bb008` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 50 | `0x4bb008` | **PTRADD** | `(unique, 0x10000611, 8)` | `(register, 0x4050, 8), (register, 0x4060, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x4bb008` | **PTRSUB** | `(register, 0x40c8, 8)` | `(unique, 0x10000611, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4bb00c` | **INT2FLOAT** | `(unique, 0x1000016c, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 53 | `0x4bb00c` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bf00, 2)` | Sign-extend integer to a larger bit-width |
| 54 | `0x4bb010` | **FLOAT_MULT** | `(unique, 0x10000170, 4)` | `(unique, 0x1000016c, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 55 | `0x4bb018` | **INT2FLOAT** | `(unique, 0x10000174, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 56 | `0x4bb018` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bf00, 2)` | Sign-extend integer to a larger bit-width |
| 57 | `0x4bb01c` | **FLOAT_MULT** | `(unique, 0x10000178, 4)` | `(unique, 0x10000174, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 58 | `0x4bb024` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 59 | `0x4bb028` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 60 | `0x4bb028` | **PTRADD** | `(unique, 0x10000621, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x4bb028` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000621, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4bb02c` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 63 | `0x4bb02c` | **PTRADD** | `(unique, 0x10000631, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x4bb02c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000631, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4bb030` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 66 | `0x4bb034` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4bb040` | **INT2FLOAT** | `(unique, 0x10000180, 4)` | `(unique, 0x100000fc, 4)` | P-code operation |
| 68 | `0x4bb040` | **INT_SEXT** | `(unique, 0x100000fc, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 69 | `0x4bb044` | **INT2FLOAT** | `(unique, 0x100001da, 4)` | `(unique, 0x100001be, 4)` | P-code operation |
| 70 | `0x4bb044` | **INT_SEXT** | `(unique, 0x100001be, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 71 | `0x4bb048` | **FLOAT_MULT** | `(unique, 0x10000184, 4)` | `(unique, 0x10000180, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 72 | `0x4bb04c` | **FLOAT_MULT** | `(unique, 0x100000b8, 4)` | `(unique, 0x100001da, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 73 | `0x4bb054` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x4bb054` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4bb054` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(unique, 0x100002d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4bb054` | **PTRSUB** | `(unique, 0x10000641, 8)` | `(unique, 0x100004c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4bb054` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000641, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4bb058` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4bb060` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4bb064` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 81 | `0x4bb068` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x4bb068` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000722, 8), (unique, 0x1000072a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x4bb068` | **COPY** | `(unique, 0x10000722, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 84 | `0x4bb068` | **COPY** | `(unique, 0x1000072a, 8)` | `(unique, 0x1000073a, 8)` | Direct copy/assignment of a value |
| 85 | `0x4bb068` | **CAST** | `(unique, 0x1000073a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 86 | `0x4bb06c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000651, 8)` | Load value from memory address |
| 87 | `0x4bb06c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 88 | `0x4bb06c` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4bb06c` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4bb06c` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(unique, 0x100002f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4bb06c` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(unique, 0x10000301, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4bb06c` | **PTRSUB** | `(unique, 0x10000651, 8)` | `(unique, 0x100004d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4bb06c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100004e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4bb070` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 95 | `0x4bb078` | **CALL** | `(unique, 0x100000bc, 4)` | `(ram, 0x320dd0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 96 | `0x4bb078` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x47c00, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4bb078` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x48000, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4bb078` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4bb078` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000184, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4bb078` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100000b8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4bb078` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4bb078` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000170, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4bb078` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000178, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4bb078` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4bb080` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40c00000, 4), (unique, 0x100000bc, 4)` | Floating-point less-than-or-equal |
| 106 | `0x4bb084` | **CBRANCH** | `` | `(ram, 0x4bb0c4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 107 | `0x4bb088` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x31, 1)` | Direct copy/assignment of a value |
| 108 | `0x4bb08c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x31, 1)` | Store value to memory address |
| 109 | `0x4bb08c` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4bb08c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000311, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4bb090` | **BRANCH** | `` | `(ram, 0x4bb0c8, 1)` | Unconditional jump to target address |
| 112 | `0x4bb098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xb, 1)` | Store value to memory address |
| 113 | `0x4bb098` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4bb098` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000321, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4bb09c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4)` | Store value to memory address |
| 116 | `0x4bb0a0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4)` | Store value to memory address |
| 117 | `0x4bb0a4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 4)` | Store value to memory address |
| 118 | `0x4bb0b4` | **PTRADD** | `(unique, 0x10000681, 8)` | `(register, 0x4050, 8), (register, 0x4060, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x4bb0b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000681, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4bb0b8` | **PTRADD** | `(unique, 0x10000691, 8)` | `(register, 0x4050, 8), (register, 0x4060, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x4bb0b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000691, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4bb0c0` | **BRANCH** | `` | `(ram, 0x4bb0c8, 1)` | Unconditional jump to target address |
| 123 | `0x4bb0c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 124 | `0x4bb0c4` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4bb0c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000331, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4bb0c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 1), (const, 0x2d, 1)` | Integer inequality comparison (!=) |
| 127 | `0x4bb0c8` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x4bb0c8` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x4bb0c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x4bb0c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x4bb0c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x4bb0c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x4bb0c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x4bb0c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x4bb0c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x4bb0c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x4bb0c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x4bb0c8` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x4bb0c8` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4bb0c8` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(unique, 0x10000341, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4bb0c8` | **PTRSUB** | `(unique, 0x100006a1, 8)` | `(unique, 0x10000509, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x4bb0c8` | **PTRSUB** | `(register, 0x40e0, 8)` | `(unique, 0x100006a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4bb0cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 144 | `0x4bb0cc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000712, 8), (unique, 0x1000071a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x4bb0cc` | **COPY** | `(unique, 0x10000712, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 146 | `0x4bb0cc` | **COPY** | `(unique, 0x1000071a, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 147 | `0x4bb0d0` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 148 | `0x4bb0d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x3b500, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x4bb0d4` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 150 | `0x4bb0d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x3b500, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x4bb0e8` | **INT2FLOAT** | `(unique, 0x100000c4, 4)` | `(unique, 0x1000006c, 4)` | P-code operation |
| 152 | `0x4bb0e8` | **INT_SEXT** | `(unique, 0x1000006c, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 153 | `0x4bb0ec` | **INT2FLOAT** | `(unique, 0x10000190, 4)` | `(unique, 0x10000118, 4)` | P-code operation |
| 154 | `0x4bb0ec` | **INT_SEXT** | `(unique, 0x10000118, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 155 | `0x4bb0f0` | **FLOAT_MULT** | `(unique, 0x100000c8, 4)` | `(unique, 0x100000c4, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 156 | `0x4bb0f4` | **FLOAT_MULT** | `(unique, 0x10000194, 4)` | `(unique, 0x10000190, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 157 | `0x4bb10c` | **CALL** | `` | `(ram, 0x4b7884, 8), (register, 0x4000, 8), (const, 0x0, 8), (unique, ...` | Direct function call |
| 158 | `0x4bb10c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4bb10c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4bb10c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4bb10c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4bb10c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4bb10c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4bb10c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4bb10c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4bb10c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4bb110` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 168 | `0x4bb110` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x4bb110` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000351, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x4bb114` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 171 | `0x4bb114` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x4bb114` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(unique, 0x10000361, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x4bb114` | **PTRSUB** | `(unique, 0x100006c1, 8)` | `(unique, 0x10000521, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x4bb114` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006c1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x4bb11c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 176 | `0x4bb120` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 177 | `0x4bb120` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 178 | `0x4bb120` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x4a100, 1), (register, 0x4050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x4bb124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 180 | `0x4bb124` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x4bb124` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000371, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4bb128` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 183 | `0x4bb12c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x4bb130` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 185 | `0x4bb134` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 186 | `0x4bb134` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000702, 8), (unique, 0x1000070a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x4bb134` | **COPY** | `(unique, 0x10000702, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 188 | `0x4bb134` | **COPY** | `(unique, 0x1000070a, 8)` | `(unique, 0x10000742, 8)` | Direct copy/assignment of a value |
| 189 | `0x4bb134` | **CAST** | `(unique, 0x10000742, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 190 | `0x4bb138` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 191 | `0x4bb13c` | **LOAD** | `(unique, 0x100001de, 4)` | `(const, 0x1b1, 4), (unique, 0x100006d1, 8)` | Load value from memory address |
| 192 | `0x4bb13c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 193 | `0x4bb13c` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x4bb13c` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x4bb13c` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(unique, 0x10000389, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4bb13c` | **PTRSUB** | `(unique, 0x10000541, 8)` | `(unique, 0x10000391, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x4bb13c` | **PTRSUB** | `(unique, 0x100006d1, 8)` | `(unique, 0x10000539, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x4bb13c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000541, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x4bb144` | **INT2FLOAT** | `(unique, 0x1000019c, 4)` | `(unique, 0x10000120, 4)` | P-code operation |
| 200 | `0x4bb144` | **INT_SEXT** | `(unique, 0x10000120, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 201 | `0x4bb14c` | **INT2FLOAT** | `(unique, 0x100000d0, 4)` | `(unique, 0x10000074, 4)` | P-code operation |
| 202 | `0x4bb14c` | **INT_SEXT** | `(unique, 0x10000074, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 203 | `0x4bb150` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x1000019c, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 204 | `0x4bb150` | **FLOAT_SUB** | `(unique, 0x100001a0, 4)` | `(unique, 0x199c00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 205 | `0x4bb154` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x100000d0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 206 | `0x4bb154` | **FLOAT_SUB** | `(unique, 0x100000d4, 4)` | `(unique, 0x199c00, 4), (unique, 0x100001de, 4)` | Floating-point subtraction |
| 207 | `0x4bb158` | **FLOAT_MULT** | `(unique, 0x100001a4, 4)` | `(unique, 0x100001a0, 4), (unique, 0x100001a0, 4)` | Floating-point multiplication |
| 208 | `0x4bb15c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100000d4, 4), (unique, 0x100000d4, 4)` | Floating-point multiplication |
| 209 | `0x4bb15c` | **FLOAT_ADD** | `(unique, 0x100000d8, 4)` | `(unique, 0x100001a4, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 210 | `0x4bb160` | **FLOAT_SQRT** | `(unique, 0x100000dc, 4)` | `(unique, 0x100000d8, 4)` | Floating-point square root |
| 211 | `0x4bb168` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40000000, 4), (unique, 0x100000dc, 4)` | Floating-point less-than-or-equal |
| 212 | `0x4bb16c` | **CBRANCH** | `` | `(ram, 0x4bb244, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 213 | `0x4bb174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xb, 1)` | Store value to memory address |
| 214 | `0x4bb174` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x4bb174` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003a1, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x4bb178` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x4bb178` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003b1, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x4bb17c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000074a, 8)` | Load value from memory address |
| 219 | `0x4bb17c` | **CAST** | `(unique, 0x1000074a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 220 | `0x4bb184` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x200, 2)` | Bitwise OR |
| 221 | `0x4bb188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000752, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 222 | `0x4bb188` | **CAST** | `(unique, 0x10000752, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 223 | `0x4bb18c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 224 | `0x4bb18c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x4bb190` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 226 | `0x4bb190` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x4bb194` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x1000075a, 8), (const, 0xffffffffffffffaf, 8)` | Bitwise AND |
| 228 | `0x4bb194` | **CAST** | `(unique, 0x1000075a, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 229 | `0x4bb198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000762, 8)` | Store value to memory address |
| 230 | `0x4bb198` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x4bb198` | **CAST** | `(unique, 0x10000762, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 232 | `0x4bb19c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 233 | `0x4bb19c` | **CBRANCH** | `` | `(ram, 0x4bb1e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 234 | `0x4bb1a0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 235 | `0x4bb1a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x4bb1a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 237 | `0x4bb1a8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4bb1a8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4bb1a8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4bb1a8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4bb1a8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4bb1a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4bb1a8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4bb1a8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4bb1a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4bb1b0` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 247 | `0x4bb1b0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4bb1b0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4bb1b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4bb1b0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4bb1b0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4bb1b0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4bb1b0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4bb1b0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4bb1b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4bb1c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x4bb1d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000076a, 8), (const, 0x0, 4)` | Store value to memory address |
| 258 | `0x4bb1d4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x4bb1d4` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x4bb1d4` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(unique, 0x100003f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x4bb1d4` | **CAST** | `(unique, 0x1000076a, 8)` | `(unique, 0x10000561, 8)` | Type cast without changing bit representation |
| 262 | `0x4bb1d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 263 | `0x4bb1d8` | **PTRADD** | `(unique, 0x100003f9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x4bb1d8` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(unique, 0x100003f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x4bb1d8` | **PTRSUB** | `(unique, 0x10000569, 8)` | `(unique, 0x10000401, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x4bb1d8` | **INT_ADD** | `(unique, 0x1000077a, 8)` | `(unique, 0x10000772, 8), (const, 0x4, 8)` | Integer addition |
| 267 | `0x4bb1d8` | **CAST** | `(unique, 0x10000772, 8)` | `(unique, 0x10000569, 8)` | Type cast without changing bit representation |
| 268 | `0x4bb1d8` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000077a, 8)` | Type cast without changing bit representation |
| 269 | `0x4bb1dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000579, 8), (unique, 0x10000782, 8)` | Store value to memory address |
| 270 | `0x4bb1dc` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(const, 0x0, 8), (const, 0x936b10, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x4bb1dc` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x4bb1dc` | **PTRSUB** | `(unique, 0x10000579, 8)` | `(unique, 0x10000411, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x4bb1dc` | **CAST** | `(unique, 0x10000782, 8)` | `(unique, 0x10000249, 8)` | Type cast without changing bit representation |
| 274 | `0x4bb1e0` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x1000078a, 8), (c...` | Direct function call |
| 275 | `0x4bb1e0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4bb1e0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4bb1e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4bb1e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4bb1e0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4bb1e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4bb1e0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4bb1e0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4bb1e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4bb1e0` | **PTRSUB** | `(unique, 0x1000078a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 285 | `0x4bb1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x4bb1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x4bb1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x4bb1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x4bb1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x4bb1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x4bb1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x4bb1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x4bb1e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x4bb1ec` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 295 | `0x4bb1fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 296 | `0x4bb1fc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x4bb1fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x4bb1fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x4bb1fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x4bb1fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x4bb1fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x4bb1fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x4bb1fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x4bb1fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x4bb1fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x4bb1fc` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x4bb1fc` | **INT_ADD** | `(unique, 0x1000079a, 8)` | `(unique, 0x10000792, 8), (register, 0x40a0, 8)` | Integer addition |
| 308 | `0x4bb1fc` | **CAST** | `(unique, 0x10000792, 8)` | `(unique, 0x10000429, 8)` | Type cast without changing bit representation |
| 309 | `0x4bb1fc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000079a, 8)` | Type cast without changing bit representation |
| 310 | `0x4bb200` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 311 | `0x4bb200` | **CBRANCH** | `` | `(ram, 0x4bb238, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 312 | `0x4bb204` | **INT_ADD** | `(unique, 0x100007a2, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Integer addition |
| 313 | `0x4bb204` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 314 | `0x4bb204` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100007a2, 8)` | Type cast without changing bit representation |
| 315 | `0x4bb20c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 316 | `0x4bb20c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4bb20c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4bb20c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4bb20c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4bb20c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4bb20c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4bb20c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4bb20c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4bb20c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4bb214` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 326 | `0x4bb214` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x4bb214` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x4bb214` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4bb214` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4bb214` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4bb214` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4bb214` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x4bb214` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x4bb214` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x4bb218` | **INT_ADD** | `(unique, 0x100007aa, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Integer addition |
| 336 | `0x4bb218` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100007aa, 8)` | Type cast without changing bit representation |
| 337 | `0x4bb228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000581, 8), (unique, 0x100007b2, 8)` | Store value to memory address |
| 338 | `0x4bb228` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(const, 0x0, 8), (const, 0x936b10, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x4bb228` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x4bb228` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(unique, 0x10000439, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x4bb228` | **CAST** | `(unique, 0x100007b2, 8)` | `(unique, 0x10000251, 8)` | Type cast without changing bit representation |
| 342 | `0x4bb22c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ba, 8), (const, 0x0, 4)` | Store value to memory address |
| 343 | `0x4bb22c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x4bb22c` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x4bb22c` | **PTRSUB** | `(unique, 0x10000589, 8)` | `(unique, 0x10000449, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x4bb22c` | **CAST** | `(unique, 0x100007ba, 8)` | `(unique, 0x10000589, 8)` | Type cast without changing bit representation |
| 347 | `0x4bb230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 348 | `0x4bb230` | **PTRADD** | `(unique, 0x10000451, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x4bb230` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(unique, 0x10000451, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x4bb230` | **PTRSUB** | `(unique, 0x10000591, 8)` | `(unique, 0x10000459, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x4bb230` | **INT_ADD** | `(unique, 0x100007ca, 8)` | `(unique, 0x100007c2, 8), (const, 0x4, 8)` | Integer addition |
| 352 | `0x4bb230` | **CAST** | `(unique, 0x100007c2, 8)` | `(unique, 0x10000591, 8)` | Type cast without changing bit representation |
| 353 | `0x4bb230` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100007ca, 8)` | Type cast without changing bit representation |
| 354 | `0x4bb234` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100007d2, 8), (c...` | Direct function call |
| 355 | `0x4bb234` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4bb234` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4bb234` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4bb234` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x4bb234` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x4bb234` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x4bb234` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x4bb234` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4bb234` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4bb234` | **PTRSUB** | `(unique, 0x100007d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 365 | `0x4bb238` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer addition |
| 366 | `0x4bb238` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x4bb238` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x4bb238` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x4bb238` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x4bb238` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x4bb238` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x4bb238` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x4bb238` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x4bb238` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x4bb23c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer inequality comparison (!=) |
| 376 | `0x4bb240` | **CBRANCH** | `` | `(ram, 0x4bb1fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 377 | `0x4bb264` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 378 | `0x4bb264` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 379 | `0x4bb264` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| INT_OR | Bitwise OR |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar13 | (unique, 0x3b500, 8) | ? | — | 857 | 2310 | 1453 |
| pCVar13 | (unique, 0x10000712, 8) | ? | — | 857 | 2332 | 1475 |
| pCVar13 | (unique, 0x1000071a, 8) | ? | — | 857 | 2333 | 1476 |
| pCVar13 | (register, 0x4048, 8) | ? | — | 87 | 2293 | 2206 |
| bVar14 | (unique, 0x3b200, 1) | ? | — | 393 | 1864 | 1471 |
| bVar14 | (unique, 0x4a100, 1) | ? | — | 371 | 1864 | 1493 |
| bVar14 | (register, 0x4050, 1) | ? | — | 1863 | 1864 | 1 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 224 | 2189 | 1965 |
| pCVar11 | (register, 0x4048, 8) | ? | — | 374 | 2207 | 1833 |
| lVar12 | (register, 0x4040, 8) | ? | — | 600 | 603 | 3 |
| lVar12 | (register, 0x40c0, 8) | ? | — | 604 | 614 | 10 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 539 | 2348 | 1809 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 607 | 2357 | 1750 |
| IVar10 | (unique, 0x4a100, 1) | ? | — | 704 | 2165 | 1461 |
| IVar10 | (unique, 0x4a100, 1) | ? | — | 92 | 2165 | 2073 |
| IVar10 | (register, 0x4040, 1) | ? | — | 302 | 2165 | 1863 |
| IVar10 | (register, 0x4040, 1) | ? | — | 2165 | 2167 | 2 |
| local_a0 | (unique, 0x47c00, 4) | ? | — | 255 | 1867 | 1612 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1879 | 1879 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1867 | 1879 | 12 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1868 | 1879 | 11 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1868 | 1878 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1869 | 1870 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1870 | 1871 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1871 | 1878 | 7 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1877 | 1878 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1872 | 1877 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1872 | 1873 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1873 | 1874 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1874 | 1875 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1875 | 1877 | 2 |
| uVar7 | (unique, 0x100001f0, 4) | ? | — | 1786 | 2326 | 540 |
| uVar8 | (unique, 0x100001f4, 4) | ? | — | 1787 | 2329 | 542 |
| fVar5 | (unique, 0x100000bc, 4) | ? | — | 272 | 1803 | 1531 |
| fVar5 | (unique, 0x100000d4, 4) | ? | — | 470 | 480 | 10 |
| fVar6 | (unique, 0x100001a0, 4) | ? | — | 464 | 475 | 11 |
| local_80 | (unique, 0x10000170, 4) | ? | — | 141 | 1945 | 1804 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1957 | 1957 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1945 | 1957 | 12 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1946 | 1957 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1946 | 1956 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1947 | 1948 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1948 | 1949 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1949 | 1956 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1955 | 1956 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1950 | 1955 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1950 | 1951 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1951 | 1952 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1952 | 1953 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1953 | 1955 | 2 |
| CVar3 | (unique, 0x48f00, 4) | ? | — | 49 | 2336 | 2287 |
| CVar4 | (unique, 0x48f00, 4) | ? | — | 73 | 2337 | 2264 |
| local_90 | (unique, 0x100000b8, 4) | ? | — | 214 | 1919 | 1705 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 1931 | 1931 | 0 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 1919 | 1931 | 12 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 1920 | 1931 | 11 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 1920 | 1930 | 10 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 1921 | 1922 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 1922 | 1923 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 1923 | 1930 | 7 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 1929 | 1930 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 1924 | 1929 | 5 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 1924 | 1925 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 1925 | 1926 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 1926 | 1927 | 1 |
| local_90 | (stack, 0xffffffffffffff74, 4) | ? | — | 1927 | 1929 | 2 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 2266 | 2341 | 75 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 858 | 2191 | 1333 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 855 | 2209 | 1354 |
| pCVar2 | (unique, 0x10000702, 8) | ? | — | 855 | 2330 | 1475 |
| pCVar2 | (unique, 0x1000070a, 8) | ? | — | 855 | 2331 | 1476 |
| pCVar2 | (unique, 0x10000722, 8) | ? | — | 858 | 2334 | 1476 |
| pCVar2 | (unique, 0x1000072a, 8) | ? | — | 858 | 2335 | 1477 |
| pCar | (register, 0x4000, 8) | ? | — | 369 | 2228 | 1859 |
| pGasPedal | (register, 0x4010, 8) | ? | — | 369 | 740 | 371 |
| pSteerAngle | (register, 0x4008, 8) | ? | — | 369 | 743 | 374 |
| pHandBrake | (register, 0x4020, 8) | ? | — | 369 | 369 | 0 |
| pBrakePedal | (register, 0x4018, 8) | ? | — | 369 | 737 | 368 |
| pIVar19 | (unique, 0x23700, 8) | ? | — | 1235 | 2306 | 1071 |
| pIVar19 | (register, 0x40c8, 8) | ? | — | 412 | 1235 | 823 |
| pIVar19 | (register, 0x40c8, 8) | ? | — | 134 | 2290 | 2156 |
| pCVar17 | (register, 0x40a8, 8) | ? | — | 536 | 2219 | 1683 |
| pIVar18 | (unique, 0x23700, 8) | ? | — | 1234 | 2304 | 1070 |
| pIVar18 | (register, 0x40c0, 8) | ? | — | 422 | 1234 | 812 |
| pIVar18 | (register, 0x40c0, 8) | ? | — | 116 | 2282 | 2166 |
| pCVar15 | (register, 0x4050, 8) | ? | — | 68 | 2305 | 2237 |
| lVar16 | (unique, 0x23700, 8) | ? | — | 637 | 1224 | 587 |
| lVar16 | (register, 0x40a0, 8) | ? | — | 637 | 2229 | 1592 |
| lVar16 | (register, 0x40a0, 8) | ? | — | 580 | 1224 | 644 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCar | CVehicle * | 1 |
| pGasPedal | float * | 1 |
| pSteerAngle | float * | 1 |
| pHandBrake | bool * | 1 |
| pBrakePedal | float * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar13 | (unique, 0x3b500, 8) | 0x4bb0cc | PTRSUB@0x4bb0d0, PTRSUB@0x4bb0d4 |
| bVar14 | (unique, 0x3b200, 1) | 0x4bb120 | STORE@0x4bb124 |
| IVar10 | (register, 0x4040, 1) | 0x4bb0c8 | INT_NOTEQUAL@0x4bb0c8 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x4bb0c8 | INDIRECT@0x4bb10c |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x4bb1e4 | MULTIEQUAL@0x4bb1fc |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x4bb1fc | INDIRECT@0x4bb20c, MULTIEQUAL@0x4bb238 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x4bb238 | MULTIEQUAL@0x4bb1fc |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4bb0c8 | INDIRECT@0x4bb10c |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4bb1e4 | MULTIEQUAL@0x4bb1fc |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4bb1fc | INDIRECT@0x4bb20c, MULTIEQUAL@0x4bb238 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x4bb238 | MULTIEQUAL@0x4bb1fc |
| local_90 | (stack, 0xffffffffffffff74, 4) | 0x4bb0c8 | INDIRECT@0x4bb10c |
| local_90 | (stack, 0xffffffffffffff74, 4) | 0x4bb1e4 | MULTIEQUAL@0x4bb1fc |
| local_90 | (stack, 0xffffffffffffff74, 4) | 0x4bb1fc | INDIRECT@0x4bb20c, MULTIEQUAL@0x4bb238 |
| local_90 | (stack, 0xffffffffffffff74, 4) | 0x4bb238 | MULTIEQUAL@0x4bb1fc |
| pCVar2 | (unique, 0x3b500, 8) | 0x4bb068 | PTRSUB@0x4bb06c, PTRSUB@0x4bb06c |
| pCVar2 | (unique, 0x3b500, 8) | 0x4bb134 | PTRSUB@0x4bb13c, PTRSUB@0x4bb13c |
| pIVar19 | (register, 0x40c8, 8) | 0x4bb0c8 | LOAD@0x4bb130 |
| pIVar18 | (register, 0x40c0, 8) | 0x4bb0c8 | LOAD@0x4bb138 |
| lVar16 | (register, 0x40a0, 8) | 0x4bb1fc | INT_ADD@0x4bb1fc, INT_ADD@0x4bb238 |

### SSA Def-Use Graph

Nodes: 89 | Edges: 241

## Decompiler AST

Nodes: 786 | Edges: 785

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4baf68 | — |
| block_1 | BlockNode | B1 | 0x4bafb8 | — |
| block_2 | BlockNode | B2 | 0x4bafc8 | — |
| block_3 | BlockNode | B3 | 0x4bb0ac | — |
| block_4 | BlockNode | B4 | 0x4bafe8 | — |
| block_5 | BlockNode | B5 | 0x4bb068 | — |
| block_6 | BlockNode | B6 | 0x4bb068 | — |
| block_7 | BlockNode | B7 | 0x4bb0c4 | — |
| block_8 | BlockNode | B8 | 0x4bb088 | — |
| block_9 | BlockNode | B9 | 0x4bb0c8 | — |
| block_10 | BlockNode | B10 | 0x4bb0cc | — |
| block_11 | BlockNode | B11 | 0x4bb0cc | — |
| block_12 | BlockNode | B12 | 0x4bb120 | — |
| block_13 | BlockNode | B13 | 0x4bb120 | — |
| block_14 | BlockNode | B14 | 0x4bb134 | — |
| block_15 | BlockNode | B15 | 0x4bb134 | — |
| block_16 | BlockNode | B16 | 0x4bb170 | — |
| block_17 | BlockNode | B17 | 0x4bb1a0 | — |
| block_18 | BlockNode | B18 | 0x4bb1e4 | — |
| block_19 | BlockNode | B19 | 0x4bb1fc | — |
| block_20 | BlockNode | B20 | 0x4bb204 | — |
| block_21 | BlockNode | B21 | 0x4bb238 | — |
| block_22 | BlockNode | B22 | 0x4bb244 | — |
| block_23 | BlockNode | B23 | 0x4bb244 | — |
| block_24 | BlockNode | B24 | 0x4bb094 | — |
| stmt_0 | StmtNode | assignment | 0x4baf68 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4baf94 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4baf94 | 2 |
| expr_5 | ExprNode | (unique, 0x10000281, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4baf94 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000281, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4bafa8 | 4 |
| expr_9 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x4bafa8 | 5 |
| expr_11 | ExprNode | (unique, 0xa700, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | load | 0x4bafac | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4bafac | 7 |
| expr_15 | ExprNode | (unique, 0x10000259, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4bafac | 8 |
| expr_17 | ExprNode | (unique, 0x10000471, 8) (unique, 0x10000259, 8), (const, 0x1008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4bafac | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000471, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_20 | StmtNode | assignment | 0x4bafb4 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x4bafb4 | 11 |
| expr_23 | ExprNode | None (ram, 0x4bb094, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x4bafb8 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002a1, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4bafb8 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4bafb8 | 14 |
| expr_29 | ExprNode | (unique, 0x100002a1, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4bafbc | 15 |
| expr_31 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x4bafbc | 16 |
| expr_33 | ExprNode | (unique, 0xa700, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | load | 0x4bafc0 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4bafc0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000269, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4bafc0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000489, 8) (unique, 0x10000269, 8), (const, 0x1008, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4bafc0 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000489, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_42 | StmtNode | assignment | 0x4bafc4 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x4bafc4 | 22 |
| expr_45 | ExprNode | None (ram, 0x4bb094, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4bafc8 | 23 |
| expr_47 | ExprNode | (unique, 0x100001f0, 4) (unique, 0x10000732, 4), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4bafc8 | 24 |
| expr_49 | ExprNode | (register, 0x4060, 8) (unique, 0x100001f0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4bafc8 | 25 |
| expr_51 | ExprNode | (register, 0x4060, 8) (unique, 0x100001f0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4bafc8 | 26 |
| expr_53 | ExprNode | (register, 0x4060, 8) (unique, 0x100001f0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4bafc8 | 27 |
| expr_55 | ExprNode | (register, 0x4060, 8) (unique, 0x100001f0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4bafc8 | 28 |
| expr_57 | ExprNode | (register, 0x4060, 8) (unique, 0x100001f0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4bafc8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000732, 4) (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | load | 0x4bafcc | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4bafcc | 31 |
| expr_63 | ExprNode | (unique, 0x100002b1, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4bafcc | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002b1, 8), (const, 0x2a, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4bafd4 | 33 |
| expr_67 | ExprNode | (unique, 0x100001f4, 4) (unique, 0x10000736, 4), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4bafd4 | 34 |
| expr_69 | ExprNode | (register, 0x4058, 8) (unique, 0x100001f4, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4bafd4 | 35 |
| expr_71 | ExprNode | (register, 0x4058, 8) (unique, 0x100001f4, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4bafd4 | 36 |
| expr_73 | ExprNode | (register, 0x4058, 8) (unique, 0x100001f4, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4bafd4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000736, 4) (unique, 0x48f00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4bafd8 | 38 |
| expr_77 | ExprNode | (register, 0x40d0, 8) (register, 0x4050, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_78 | StmtNode | assignment | 0x4bafdc | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2d, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4bafe0 | 40 |
| expr_81 | ExprNode | (register, 0x40d8, 8) (register, 0x4048, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_82 | StmtNode | branch | 0x4bafe4 | 41 |
| expr_83 | ExprNode | None (ram, 0x4bb0ac, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | load | 0x4baff0 | 42 |
| expr_85 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4baff0 | 43 |
| expr_87 | ExprNode | (unique, 0x100005d1, 8) (register, 0x4050, 8), (register, 0x4060, 8), (const,... | — | — |
| stmt_88 | StmtNode | assignment | 0x4baff0 | 44 |
| expr_89 | ExprNode | (register, 0x40c0, 8) (unique, 0x100005d1, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4bb000 | 45 |
| expr_91 | ExprNode | (unique, 0x100002c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4bb000 | 46 |
| expr_93 | ExprNode | (unique, 0x100004b9, 8) (unique, 0x100002c1, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4bb000 | 47 |
| expr_95 | ExprNode | (unique, 0x10000601, 8) (unique, 0x100004b9, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4bb000 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000601, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | load | 0x4bb008 | 49 |
| expr_99 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4bb008 | 50 |
| expr_101 | ExprNode | (unique, 0x10000611, 8) (register, 0x4050, 8), (register, 0x4060, 8), (const,... | — | — |
| stmt_102 | StmtNode | assignment | 0x4bb008 | 51 |
| expr_103 | ExprNode | (register, 0x40c8, 8) (unique, 0x10000611, 8), (const, 0x12, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4bb00c | 52 |
| expr_105 | ExprNode | (unique, 0x1000016c, 4) (register, 0x4050, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4bb00c | 53 |
| expr_107 | ExprNode | (register, 0x4050, 4) (unique, 0x4bf00, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x4bb010 | 54 |
| expr_109 | ExprNode | (unique, 0x10000170, 4) (unique, 0x1000016c, 4), (const, 0x3e000000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4bb018 | 55 |
| expr_111 | ExprNode | (unique, 0x10000174, 4) (register, 0x4048, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4bb018 | 56 |
| expr_113 | ExprNode | (register, 0x4048, 4) (unique, 0x4bf00, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x4bb01c | 57 |
| expr_115 | ExprNode | (unique, 0x10000178, 4) (unique, 0x10000174, 4), (const, 0x3e000000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4bb024 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | load | 0x4bb028 | 59 |
| expr_119 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4bb028 | 60 |
| expr_121 | ExprNode | (unique, 0x10000621, 8) (register, 0x4048, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_122 | StmtNode | assignment | 0x4bb028 | 61 |
| expr_123 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000621, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | load | 0x4bb02c | 62 |
| expr_125 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4bb02c | 63 |
| expr_127 | ExprNode | (unique, 0x10000631, 8) (register, 0x4048, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_128 | StmtNode | assignment | 0x4bb02c | 64 |
| expr_129 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000631, 8), (const, 0x12, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4bb030 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff78, 4) (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4bb034 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4bb040 | 67 |
| expr_135 | ExprNode | (unique, 0x10000180, 4) (unique, 0x100000fc, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4bb040 | 68 |
| expr_137 | ExprNode | (unique, 0x100000fc, 4) (register, 0x5020, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x4bb044 | 69 |
| expr_139 | ExprNode | (unique, 0x100001da, 4) (unique, 0x100001be, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4bb044 | 70 |
| expr_141 | ExprNode | (unique, 0x100001be, 4) (register, 0x5040, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x4bb048 | 71 |
| expr_143 | ExprNode | (unique, 0x10000184, 4) (unique, 0x10000180, 4), (const, 0x3e000000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4bb04c | 72 |
| expr_145 | ExprNode | (unique, 0x100000b8, 4) (unique, 0x100001da, 4), (const, 0x3e000000, 4) | — | — |
| stmt_146 | StmtNode | load | 0x4bb054 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4bb054 | 74 |
| expr_149 | ExprNode | (unique, 0x100002d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4bb054 | 75 |
| expr_151 | ExprNode | (unique, 0x100004c9, 8) (unique, 0x100002d9, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4bb054 | 76 |
| expr_153 | ExprNode | (unique, 0x10000641, 8) (unique, 0x100004c9, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4bb054 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000641, 8), (const, 0x18, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4bb058 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4bb060 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4bb064 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x4bb068 | 81 |
| expr_163 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x4bb068 | 82 |
| expr_165 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000722, 8), (unique, 0x1000072a, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4bb068 | 83 |
| expr_167 | ExprNode | (unique, 0x10000722, 8) (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4bb068 | 84 |
| expr_169 | ExprNode | (unique, 0x1000072a, 8) (unique, 0x1000073a, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4bb068 | 85 |
| expr_171 | ExprNode | (unique, 0x1000073a, 8) (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | load | 0x4bb06c | 86 |
| expr_173 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000651, 8) | — | — |
| stmt_174 | StmtNode | load | 0x4bb06c | 87 |
| expr_175 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4bb06c | 88 |
| expr_177 | ExprNode | (unique, 0x100002f9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4bb06c | 89 |
| expr_179 | ExprNode | (unique, 0x10000301, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4bb06c | 90 |
| expr_181 | ExprNode | (unique, 0x100004d9, 8) (unique, 0x100002f9, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4bb06c | 91 |
| expr_183 | ExprNode | (unique, 0x100004e1, 8) (unique, 0x10000301, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4bb06c | 92 |
| expr_185 | ExprNode | (unique, 0x10000651, 8) (unique, 0x100004d9, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4bb06c | 93 |
| expr_187 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100004e1, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4bb070 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff68, 4) (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | call | 0x4bb078 | 95 |
| expr_191 | ExprNode | (unique, 0x100000bc, 4) (ram, 0x320dd0, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_192 | StmtNode | assignment | 0x4bb078 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff60, 4) (unique, 0x47c00, 4), (const, 0x110, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4bb078 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff64, 4) (unique, 0x48000, 4), (const, 0x110, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4bb078 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x110, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4bb078 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff70, 4) (unique, 0x10000184, 4), (const, 0x110, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4bb078 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff74, 4) (unique, 0x100000b8, 4), (const, 0x110, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4bb078 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x110, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4bb078 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x10000170, 4), (const, 0x110, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4bb078 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff84, 4) (unique, 0x10000178, 4), (const, 0x110, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4bb078 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x110, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4bb080 | 105 |
| expr_211 | ExprNode | (register, 0x100, 1) (const, 0x40c00000, 4), (unique, 0x100000bc, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x4bb084 | 106 |
| expr_213 | ExprNode | None (ram, 0x4bb0c4, 1), (register, 0x100, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x4bb088 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 1) (const, 0x31, 1) | — | — |
| stmt_216 | StmtNode | store | 0x4bb08c | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x31, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x4bb08c | 109 |
| expr_219 | ExprNode | (unique, 0x10000311, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4bb08c | 110 |
| expr_221 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000311, 8), (const, 0x2a, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x4bb090 | 111 |
| expr_223 | ExprNode | None (ram, 0x4bb0c8, 1) | — | — |
| stmt_224 | StmtNode | store | 0x4bb098 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xb, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x4bb098 | 113 |
| expr_227 | ExprNode | (unique, 0x10000321, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4bb098 | 114 |
| expr_229 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000321, 8), (const, 0x2a, 8) | — | — |
| stmt_230 | StmtNode | store | 0x4bb09c | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | store | 0x4bb0a0 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | store | 0x4bb0a4 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4bb0b4 | 118 |
| expr_237 | ExprNode | (unique, 0x10000681, 8) (register, 0x4050, 8), (register, 0x4060, 8), (const,... | — | — |
| stmt_238 | StmtNode | assignment | 0x4bb0b4 | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000681, 8), (const, 0x10, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4bb0b8 | 120 |
| expr_241 | ExprNode | (unique, 0x10000691, 8) (register, 0x4050, 8), (register, 0x4060, 8), (const,... | — | — |
| stmt_242 | StmtNode | assignment | 0x4bb0b8 | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000691, 8), (const, 0x12, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x4bb0c0 | 122 |
| expr_245 | ExprNode | None (ram, 0x4bb0c8, 1) | — | — |
| stmt_246 | StmtNode | load | 0x4bb0c4 | 123 |
| expr_247 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4bb0c4 | 124 |
| expr_249 | ExprNode | (unique, 0x10000331, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4bb0c4 | 125 |
| expr_251 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000331, 8), (const, 0x2a, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4bb0c8 | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (register, 0x4040, 1), (const, 0x2d, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x4bb0c8 | 127 |
| expr_255 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8), (unique, ... | — | — |
| stmt_256 | StmtNode | assignment | 0x4bb0c8 | 128 |
| expr_257 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (register, 0x40c8, 8), (unique, ... | — | — |
| stmt_258 | StmtNode | assignment | 0x4bb0c8 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x4bb0c8 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x4bb0c8 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x4bb0c8 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x4bb0c8 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x4bb0c8 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x4bb0c8 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x4bb0c8 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x4bb0c8 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x4bb0c8 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (unique, 0x4a100, 1), (unique, 0... | — | — |
| stmt_278 | StmtNode | assignment | 0x4bb0c8 | 139 |
| expr_279 | ExprNode | (unique, 0x10000341, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4bb0c8 | 140 |
| expr_281 | ExprNode | (unique, 0x10000509, 8) (unique, 0x10000341, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4bb0c8 | 141 |
| expr_283 | ExprNode | (unique, 0x100006a1, 8) (unique, 0x10000509, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4bb0c8 | 142 |
| expr_285 | ExprNode | (register, 0x40e0, 8) (unique, 0x100006a1, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x4bb0cc | 143 |
| expr_287 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x4bb0cc | 144 |
| expr_289 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000712, 8), (unique, 0x1000071a, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4bb0cc | 145 |
| expr_291 | ExprNode | (unique, 0x10000712, 8) (register, 0x40d8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4bb0cc | 146 |
| expr_293 | ExprNode | (unique, 0x1000071a, 8) (register, 0x40d0, 8) | — | — |
| stmt_294 | StmtNode | load | 0x4bb0d0 | 147 |
| expr_295 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4bb0d0 | 148 |
| expr_297 | ExprNode | (unique, 0xbe00, 8) (unique, 0x3b500, 8), (const, 0x10, 8) | — | — |
| stmt_298 | StmtNode | load | 0x4bb0d4 | 149 |
| expr_299 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4bb0d4 | 150 |
| expr_301 | ExprNode | (unique, 0xbe00, 8) (unique, 0x3b500, 8), (const, 0x12, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4bb0e8 | 151 |
| expr_303 | ExprNode | (unique, 0x100000c4, 4) (unique, 0x1000006c, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4bb0e8 | 152 |
| expr_305 | ExprNode | (unique, 0x1000006c, 4) (register, 0x5000, 2) | — | — |
| stmt_306 | StmtNode | assignment | 0x4bb0ec | 153 |
| expr_307 | ExprNode | (unique, 0x10000190, 4) (unique, 0x10000118, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4bb0ec | 154 |
| expr_309 | ExprNode | (unique, 0x10000118, 4) (register, 0x5020, 2) | — | — |
| stmt_310 | StmtNode | assignment | 0x4bb0f0 | 155 |
| expr_311 | ExprNode | (unique, 0x100000c8, 4) (unique, 0x100000c4, 4), (const, 0x3e000000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4bb0f4 | 156 |
| expr_313 | ExprNode | (unique, 0x10000194, 4) (unique, 0x10000190, 4), (const, 0x3e000000, 4) | — | — |
| stmt_314 | StmtNode | call | 0x4bb10c | 157 |
| expr_315 | ExprNode | None (ram, 0x4b7884, 8), (register, 0x4000, 8), (const, 0x0, 8), (unique, 0x1... | — | — |
| stmt_316 | StmtNode | assignment | 0x4bb10c | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x171, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4bb10c | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x171, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4bb10c | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x171, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4bb10c | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x171, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4bb10c | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x171, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4bb10c | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x171, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4bb10c | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x171, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4bb10c | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x171, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4bb10c | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x171, 4) | — | — |
| stmt_334 | StmtNode | load | 0x4bb110 | 167 |
| expr_335 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4bb110 | 168 |
| expr_337 | ExprNode | (unique, 0x10000351, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4bb110 | 169 |
| expr_339 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000351, 8), (const, 0x40, 8) | — | — |
| stmt_340 | StmtNode | load | 0x4bb114 | 170 |
| expr_341 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4bb114 | 171 |
| expr_343 | ExprNode | (unique, 0x10000361, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4bb114 | 172 |
| expr_345 | ExprNode | (unique, 0x10000521, 8) (unique, 0x10000361, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4bb114 | 173 |
| expr_347 | ExprNode | (unique, 0x100006c1, 8) (unique, 0x10000521, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4bb114 | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006c1, 8), (const, 0x18, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4bb11c | 175 |
| expr_351 | ExprNode | (register, 0x105, 1) (const, 0x7, 1), (unique, 0x4a100, 1) | — | — |
| stmt_352 | StmtNode | branch | 0x4bb120 | 176 |
| expr_353 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x4bb120 | 177 |
| expr_355 | ExprNode | (register, 0x4050, 1) (const, 0x8, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x4bb120 | 178 |
| expr_357 | ExprNode | (unique, 0x3b200, 1) (unique, 0x4a100, 1), (register, 0x4050, 1) | — | — |
| stmt_358 | StmtNode | store | 0x4bb124 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x4bb124 | 180 |
| expr_361 | ExprNode | (unique, 0x10000371, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4bb124 | 181 |
| expr_363 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000371, 8), (const, 0x40, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4bb128 | 182 |
| expr_365 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4bb12c | 183 |
| expr_367 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_368 | StmtNode | load | 0x4bb130 | 184 |
| expr_369 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_370 | StmtNode | branch | 0x4bb134 | 185 |
| expr_371 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x4bb134 | 186 |
| expr_373 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000702, 8), (unique, 0x1000070a, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4bb134 | 187 |
| expr_375 | ExprNode | (unique, 0x10000702, 8) (register, 0x40e0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4bb134 | 188 |
| expr_377 | ExprNode | (unique, 0x1000070a, 8) (unique, 0x10000742, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4bb134 | 189 |
| expr_379 | ExprNode | (unique, 0x10000742, 8) (unique, 0x23700, 8) | — | — |
| stmt_380 | StmtNode | load | 0x4bb138 | 190 |
| expr_381 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_382 | StmtNode | load | 0x4bb13c | 191 |
| expr_383 | ExprNode | (unique, 0x100001de, 4) (const, 0x1b1, 4), (unique, 0x100006d1, 8) | — | — |
| stmt_384 | StmtNode | load | 0x4bb13c | 192 |
| expr_385 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4bb13c | 193 |
| expr_387 | ExprNode | (unique, 0x10000389, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4bb13c | 194 |
| expr_389 | ExprNode | (unique, 0x10000391, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4bb13c | 195 |
| expr_391 | ExprNode | (unique, 0x10000539, 8) (unique, 0x10000389, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4bb13c | 196 |
| expr_393 | ExprNode | (unique, 0x10000541, 8) (unique, 0x10000391, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4bb13c | 197 |
| expr_395 | ExprNode | (unique, 0x100006d1, 8) (unique, 0x10000539, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4bb13c | 198 |
| expr_397 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000541, 8), (const, 0x4, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4bb144 | 199 |
| expr_399 | ExprNode | (unique, 0x1000019c, 4) (unique, 0x10000120, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4bb144 | 200 |
| expr_401 | ExprNode | (unique, 0x10000120, 4) (register, 0x5020, 2) | — | — |
| stmt_402 | StmtNode | assignment | 0x4bb14c | 201 |
| expr_403 | ExprNode | (unique, 0x100000d0, 4) (unique, 0x10000074, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4bb14c | 202 |
| expr_405 | ExprNode | (unique, 0x10000074, 4) (register, 0x5000, 2) | — | — |
| stmt_406 | StmtNode | assignment | 0x4bb150 | 203 |
| expr_407 | ExprNode | (unique, 0x199c00, 4) (unique, 0x1000019c, 4), (const, 0x3e000000, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4bb150 | 204 |
| expr_409 | ExprNode | (unique, 0x100001a0, 4) (unique, 0x199c00, 4), (register, 0x5060, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4bb154 | 205 |
| expr_411 | ExprNode | (unique, 0x199c00, 4) (unique, 0x100000d0, 4), (const, 0x3e000000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4bb154 | 206 |
| expr_413 | ExprNode | (unique, 0x100000d4, 4) (unique, 0x199c00, 4), (unique, 0x100001de, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4bb158 | 207 |
| expr_415 | ExprNode | (unique, 0x100001a4, 4) (unique, 0x100001a0, 4), (unique, 0x100001a0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4bb15c | 208 |
| expr_417 | ExprNode | (unique, 0x176400, 4) (unique, 0x100000d4, 4), (unique, 0x100000d4, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4bb15c | 209 |
| expr_419 | ExprNode | (unique, 0x100000d8, 4) (unique, 0x100001a4, 4), (unique, 0x176400, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4bb160 | 210 |
| expr_421 | ExprNode | (unique, 0x100000dc, 4) (unique, 0x100000d8, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4bb168 | 211 |
| expr_423 | ExprNode | (register, 0x100, 1) (const, 0x40000000, 4), (unique, 0x100000dc, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x4bb16c | 212 |
| expr_425 | ExprNode | None (ram, 0x4bb244, 1), (register, 0x100, 1) | — | — |
| stmt_426 | StmtNode | store | 0x4bb174 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xb, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x4bb174 | 214 |
| expr_429 | ExprNode | (unique, 0x100003a1, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x4bb174 | 215 |
| expr_431 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003a1, 8), (const, 0x2a, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x4bb178 | 216 |
| expr_433 | ExprNode | (unique, 0x100003b1, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x4bb178 | 217 |
| expr_435 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003b1, 8), (const, 0x4b, 8) | — | — |
| stmt_436 | StmtNode | load | 0x4bb17c | 218 |
| expr_437 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000074a, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x4bb17c | 219 |
| expr_439 | ExprNode | (unique, 0x1000074a, 8) (unique, 0x23700, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x4bb184 | 220 |
| expr_441 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x200, 2) | — | — |
| stmt_442 | StmtNode | store | 0x4bb188 | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000752, 8), (unique, 0x59b00, 2) | — | — |
| stmt_444 | StmtNode | assignment | 0x4bb188 | 222 |
| expr_445 | ExprNode | (unique, 0x10000752, 8) (unique, 0x23700, 8) | — | — |
| stmt_446 | StmtNode | load | 0x4bb18c | 223 |
| expr_447 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x4bb18c | 224 |
| expr_449 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_450 | StmtNode | load | 0x4bb190 | 225 |
| expr_451 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x4bb190 | 226 |
| expr_453 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x4bb194 | 227 |
| expr_455 | ExprNode | (register, 0x4048, 8) (unique, 0x1000075a, 8), (const, 0xffffffffffffffaf, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x4bb194 | 228 |
| expr_457 | ExprNode | (unique, 0x1000075a, 8) (register, 0x4048, 8) | — | — |
| stmt_458 | StmtNode | store | 0x4bb198 | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000762, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x4bb198 | 230 |
| expr_461 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x4bb198 | 231 |
| expr_463 | ExprNode | (unique, 0x10000762, 8) (register, 0x4048, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x4bb19c | 232 |
| expr_465 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | branch | 0x4bb19c | 233 |
| expr_467 | ExprNode | None (ram, 0x4bb1e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_468 | StmtNode | load | 0x4bb1a0 | 234 |
| expr_469 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x4bb1a0 | 235 |
| expr_471 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_472 | StmtNode | call | 0x4bb1a8 | 236 |
| expr_473 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4baf68 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 1 | 0x4baf94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x4baf94 | (unique, 0x10000281, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000281, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 3 | 0x4baf94 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000281, 8), (const, 0x4, 8) | inferred |
| 4 | 0x4bafa8 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 5 | 0x4bafa8 | (unique, 0xa700, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x4bafac | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x4bafac | (unique, 0x10000259, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000259, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 8 | 0x4bafac | (unique, 0x10000471, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x1008, 8)) | (unique, 0x10000471, 8) | (unique, 0x10000259, 8), (const, 0x1008, 8) | inferred |
| 9 | 0x4bafac | (unique, 0xc200, 8) = ptradd((unique, 0x10000471, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000471, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 10 | 0x4bafb4 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4bafb4 | if ((unique, 0x31600, 1)) goto (ram, 0x4bb094, 1) |  | (ram, 0x4bb094, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x4bafb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002a1, 8) | exact |
| 13 | 0x4bafb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 14 | 0x4bafb8 | (unique, 0x100002a1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002a1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4bafbc | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 16 | 0x4bafbc | (unique, 0xa700, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 17 | 0x4bafc0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x4bafc0 | (unique, 0x10000269, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000269, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 19 | 0x4bafc0 | (unique, 0x10000489, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x1008, 8)) | (unique, 0x10000489, 8) | (unique, 0x10000269, 8), (const, 0x1008, 8) | inferred |
| 20 | 0x4bafc0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000489, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000489, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 21 | 0x4bafc4 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4bafc4 | if ((unique, 0x31600, 1)) goto (ram, 0x4bb094, 1) |  | (ram, 0x4bb094, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x4bafc8 | (unique, 0x100001f0, 4) = int_right((unique, 0x10000732, 4), (const, 0x10, 8)) | (unique, 0x100001f0, 4) | (unique, 0x10000732, 4), (const, 0x10, 8) | inferred |
| 24 | 0x4bafc8 | (register, 0x4060, 8) = int_zext((unique, 0x100001f0, 4)) | (register, 0x4060, 8) | (unique, 0x100001f0, 4) | inferred |
| 25 | 0x4bafc8 | (register, 0x4060, 8) = int_zext((unique, 0x100001f0, 4)) | (register, 0x4060, 8) | (unique, 0x100001f0, 4) | inferred |
| 26 | 0x4bafc8 | (register, 0x4060, 8) = int_zext((unique, 0x100001f0, 4)) | (register, 0x4060, 8) | (unique, 0x100001f0, 4) | inferred |
| 27 | 0x4bafc8 | (register, 0x4060, 8) = int_zext((unique, 0x100001f0, 4)) | (register, 0x4060, 8) | (unique, 0x100001f0, 4) | inferred |
| 28 | 0x4bafc8 | (register, 0x4060, 8) = int_zext((unique, 0x100001f0, 4)) | (register, 0x4060, 8) | (unique, 0x100001f0, 4) | inferred |
| 29 | 0x4bafc8 | (unique, 0x10000732, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000732, 4) | (unique, 0x48f00, 4) | inferred |
| 30 | 0x4bafcc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x4bafcc | (unique, 0x100002b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100002b1, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 32 | 0x4bafcc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002b1, 8), (const, 0x2a, 8) | inferred |
| 33 | 0x4bafd4 | (unique, 0x100001f4, 4) = int_right((unique, 0x10000736, 4), (const, 0x10, 8)) | (unique, 0x100001f4, 4) | (unique, 0x10000736, 4), (const, 0x10, 8) | inferred |
| 34 | 0x4bafd4 | (register, 0x4058, 8) = int_zext((unique, 0x100001f4, 4)) | (register, 0x4058, 8) | (unique, 0x100001f4, 4) | inferred |
| 35 | 0x4bafd4 | (register, 0x4058, 8) = int_zext((unique, 0x100001f4, 4)) | (register, 0x4058, 8) | (unique, 0x100001f4, 4) | inferred |
| 36 | 0x4bafd4 | (register, 0x4058, 8) = int_zext((unique, 0x100001f4, 4)) | (register, 0x4058, 8) | (unique, 0x100001f4, 4) | inferred |
| 37 | 0x4bafd4 | (unique, 0x10000736, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000736, 4) | (unique, 0x48f00, 4) | inferred |
| 38 | 0x4bafd8 | (register, 0x40d0, 8) = ptradd((register, 0x4050, 8), (register, 0x4060, 8), (const, 0x28, 8)) | (register, 0x40d0, 8) | (register, 0x4050, 8), (register, 0x4060, 8), (const, 0x28, 8) | inferred |
| 39 | 0x4bafdc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2d, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2d, 1) | inferred |
| 40 | 0x4bafe0 | (register, 0x40d8, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0x28, 8)) | (register, 0x40d8, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 41 | 0x4bafe4 | if ((register, 0x108, 1)) goto (ram, 0x4bb0ac, 1) |  | (ram, 0x4bb0ac, 1), (register, 0x108, 1) | inferred |
| 42 | 0x4baff0 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 43 | 0x4baff0 | (unique, 0x100005d1, 8) = ptradd((register, 0x4050, 8), (register, 0x4060, 8), (const, 0x28, 8)) | (unique, 0x100005d1, 8) | (register, 0x4050, 8), (register, 0x4060, 8), (const, 0x28, 8) | inferred |
| 44 | 0x4baff0 | (register, 0x40c0, 8) = ptrsub((unique, 0x100005d1, 8), (const, 0x10, 8)) | (register, 0x40c0, 8) | (unique, 0x100005d1, 8), (const, 0x10, 8) | inferred |
| 45 | 0x4bb000 | (unique, 0x100002c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4bb000 | (unique, 0x100004b9, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x0, 8)) | (unique, 0x100004b9, 8) | (unique, 0x100002c1, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4bb000 | (unique, 0x10000601, 8) = ptrsub((unique, 0x100004b9, 8), (const, 0x0, 8)) | (unique, 0x10000601, 8) | (unique, 0x100004b9, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4bb000 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000601, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000601, 8), (const, 0x8, 8) | inferred |
| 49 | 0x4bb008 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 50 | 0x4bb008 | (unique, 0x10000611, 8) = ptradd((register, 0x4050, 8), (register, 0x4060, 8), (const, 0x28, 8)) | (unique, 0x10000611, 8) | (register, 0x4050, 8), (register, 0x4060, 8), (const, 0x28, 8) | inferred |
| 51 | 0x4bb008 | (register, 0x40c8, 8) = ptrsub((unique, 0x10000611, 8), (const, 0x12, 8)) | (register, 0x40c8, 8) | (unique, 0x10000611, 8), (const, 0x12, 8) | inferred |
| 52 | 0x4bb00c | (unique, 0x1000016c, 4) = int2float((register, 0x4050, 4)) | (unique, 0x1000016c, 4) | (register, 0x4050, 4) | inferred |
| 53 | 0x4bb00c | (register, 0x4050, 4) = int_sext((unique, 0x4bf00, 2)) | (register, 0x4050, 4) | (unique, 0x4bf00, 2) | inferred |
| 54 | 0x4bb010 | (unique, 0x10000170, 4) = float_mult((unique, 0x1000016c, 4), (const, 0x3e000000, 4)) | (unique, 0x10000170, 4) | (unique, 0x1000016c, 4), (const, 0x3e000000, 4) | inferred |
| 55 | 0x4bb018 | (unique, 0x10000174, 4) = int2float((register, 0x4048, 4)) | (unique, 0x10000174, 4) | (register, 0x4048, 4) | inferred |
| 56 | 0x4bb018 | (register, 0x4048, 4) = int_sext((unique, 0x4bf00, 2)) | (register, 0x4048, 4) | (unique, 0x4bf00, 2) | inferred |
| 57 | 0x4bb01c | (unique, 0x10000178, 4) = float_mult((unique, 0x10000174, 4), (const, 0x3e000000, 4)) | (unique, 0x10000178, 4) | (unique, 0x10000174, 4), (const, 0x3e000000, 4) | inferred |
| 58 | 0x4bb024 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 59 | 0x4bb028 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 60 | 0x4bb028 | (unique, 0x10000621, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x10000621, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 61 | 0x4bb028 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000621, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000621, 8), (const, 0x10, 8) | inferred |
| 62 | 0x4bb02c | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 63 | 0x4bb02c | (unique, 0x10000631, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x10000631, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 64 | 0x4bb02c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000631, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000631, 8), (const, 0x12, 8) | inferred |
| 65 | 0x4bb030 | (stack, 0xffffffffffffff78, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x0, 4) | inferred |
| 66 | 0x4bb034 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 67 | 0x4bb040 | (unique, 0x10000180, 4) = int2float((unique, 0x100000fc, 4)) | (unique, 0x10000180, 4) | (unique, 0x100000fc, 4) | inferred |
| 68 | 0x4bb040 | (unique, 0x100000fc, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x100000fc, 4) | (register, 0x5020, 2) | inferred |
| 69 | 0x4bb044 | (unique, 0x100001da, 4) = int2float((unique, 0x100001be, 4)) | (unique, 0x100001da, 4) | (unique, 0x100001be, 4) | inferred |
| 70 | 0x4bb044 | (unique, 0x100001be, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x100001be, 4) | (register, 0x5040, 2) | inferred |
| 71 | 0x4bb048 | (unique, 0x10000184, 4) = float_mult((unique, 0x10000180, 4), (const, 0x3e000000, 4)) | (unique, 0x10000184, 4) | (unique, 0x10000180, 4), (const, 0x3e000000, 4) | inferred |
| 72 | 0x4bb04c | (unique, 0x100000b8, 4) = float_mult((unique, 0x100001da, 4), (const, 0x3e000000, 4)) | (unique, 0x100000b8, 4) | (unique, 0x100001da, 4), (const, 0x3e000000, 4) | inferred |
| 73 | 0x4bb054 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x4bb054 | (unique, 0x100002d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x4bb054 | (unique, 0x100004c9, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x0, 8)) | (unique, 0x100004c9, 8) | (unique, 0x100002d9, 8), (const, 0x0, 8) | inferred |
| 76 | 0x4bb054 | (unique, 0x10000641, 8) = ptrsub((unique, 0x100004c9, 8), (const, 0x0, 8)) | (unique, 0x10000641, 8) | (unique, 0x100004c9, 8), (const, 0x0, 8) | inferred |
| 77 | 0x4bb054 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000641, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000641, 8), (const, 0x18, 8) | inferred |
| 78 | 0x4bb058 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 79 | 0x4bb060 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 80 | 0x4bb064 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 81 | 0x4bb068 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 82 | 0x4bb068 | (unique, 0x3b500, 8) = phi((unique, 0x10000722, 8), (unique, 0x1000072a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000722, 8), (unique, 0x1000072a, 8) | inferred |
| 83 | 0x4bb068 | (unique, 0x10000722, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000722, 8) | (unique, 0x23700, 8) | inferred |
| 84 | 0x4bb068 | (unique, 0x1000072a, 8) = copy((unique, 0x1000073a, 8)) | (unique, 0x1000072a, 8) | (unique, 0x1000073a, 8) | inferred |
| 85 | 0x4bb068 | (unique, 0x1000073a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000073a, 8) | (unique, 0x23700, 8) | inferred |
| 86 | 0x4bb06c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000651, 8) | exact |
| 87 | 0x4bb06c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 88 | 0x4bb06c | (unique, 0x100002f9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 89 | 0x4bb06c | (unique, 0x10000301, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4bb06c | (unique, 0x100004d9, 8) = ptrsub((unique, 0x100002f9, 8), (const, 0x0, 8)) | (unique, 0x100004d9, 8) | (unique, 0x100002f9, 8), (const, 0x0, 8) | inferred |
| 91 | 0x4bb06c | (unique, 0x100004e1, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x0, 8)) | (unique, 0x100004e1, 8) | (unique, 0x10000301, 8), (const, 0x0, 8) | inferred |
| 92 | 0x4bb06c | (unique, 0x10000651, 8) = ptrsub((unique, 0x100004d9, 8), (const, 0x0, 8)) | (unique, 0x10000651, 8) | (unique, 0x100004d9, 8), (const, 0x0, 8) | inferred |
| 93 | 0x4bb06c | (unique, 0x47f00, 8) = ptrsub((unique, 0x100004e1, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100004e1, 8), (const, 0x4, 8) | inferred |
| 94 | 0x4bb070 | (stack, 0xffffffffffffff68, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff68, 4) | (const, 0x0, 4) | inferred |
| 95 | 0x4bb078 | (unique, 0x100000bc, 4) = (ram, 0x320dd0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x8, 8)) | (unique, 0x100000bc, 4) | (ram, 0x320dd0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re... | inferred |
| 96 | 0x4bb078 | (stack, 0xffffffffffffff60, 4) = indirect((unique, 0x47c00, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffff60, 4) | (unique, 0x47c00, 4), (const, 0x110, 4) | inferred |
| 97 | 0x4bb078 | (stack, 0xffffffffffffff64, 4) = indirect((unique, 0x48000, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffff64, 4) | (unique, 0x48000, 4), (const, 0x110, 4) | inferred |
| 98 | 0x4bb078 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x110, 4) | inferred |
| 99 | 0x4bb078 | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x10000184, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x10000184, 4), (const, 0x110, 4) | inferred |
| 100 | 0x4bb078 | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x100000b8, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x100000b8, 4), (const, 0x110, 4) | inferred |
| 101 | 0x4bb078 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x110, 4) | inferred |
| 102 | 0x4bb078 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x10000170, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x10000170, 4), (const, 0x110, 4) | inferred |
| 103 | 0x4bb078 | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x10000178, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x10000178, 4), (const, 0x110, 4) | inferred |
| 104 | 0x4bb078 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x110, 4) | inferred |
| 105 | 0x4bb080 | (register, 0x100, 1) = float_lessequal((const, 0x40c00000, 4), (unique, 0x100000bc, 4)) | (register, 0x100, 1) | (const, 0x40c00000, 4), (unique, 0x100000bc, 4) | inferred |
| 106 | 0x4bb084 | if ((register, 0x100, 1)) goto (ram, 0x4bb0c4, 1) |  | (ram, 0x4bb0c4, 1), (register, 0x100, 1) | inferred |
| 107 | 0x4bb088 | (register, 0x4040, 1) = copy((const, 0x31, 1)) | (register, 0x4040, 1) | (const, 0x31, 1) | inferred |
| 108 | 0x4bb08c | *((unique, 0xbc00, 8)) = (const, 0x31, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x31, 1) | exact |
| 109 | 0x4bb08c | (unique, 0x10000311, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000311, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 110 | 0x4bb08c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000311, 8), (const, 0x2a, 8) | inferred |
| 111 | 0x4bb090 | branch((ram, 0x4bb0c8, 1)) |  | (ram, 0x4bb0c8, 1) | inferred |
| 112 | 0x4bb098 | *((unique, 0xbc00, 8)) = (const, 0xb, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xb, 1) | exact |
| 113 | 0x4bb098 | (unique, 0x10000321, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000321, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 114 | 0x4bb098 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000321, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000321, 8), (const, 0x2a, 8) | inferred |
| 115 | 0x4bb09c | *((register, 0x4018, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4) | exact |
| 116 | 0x4bb0a0 | *((register, 0x4010, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4) | exact |
| 117 | 0x4bb0a4 | *((register, 0x4008, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 4) | exact |
| 118 | 0x4bb0b4 | (unique, 0x10000681, 8) = ptradd((register, 0x4050, 8), (register, 0x4060, 8), (const, 0x28, 8)) | (unique, 0x10000681, 8) | (register, 0x4050, 8), (register, 0x4060, 8), (const, 0x28, 8) | inferred |
| 119 | 0x4bb0b4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000681, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000681, 8), (const, 0x10, 8) | inferred |
| 120 | 0x4bb0b8 | (unique, 0x10000691, 8) = ptradd((register, 0x4050, 8), (register, 0x4060, 8), (const, 0x28, 8)) | (unique, 0x10000691, 8) | (register, 0x4050, 8), (register, 0x4060, 8), (const, 0x28, 8) | inferred |
| 121 | 0x4bb0b8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000691, 8), (const, 0x12, 8)) | (unique, 0x23700, 8) | (unique, 0x10000691, 8), (const, 0x12, 8) | inferred |
| 122 | 0x4bb0c0 | branch((ram, 0x4bb0c8, 1)) |  | (ram, 0x4bb0c8, 1) | inferred |
| 123 | 0x4bb0c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 124 | 0x4bb0c4 | (unique, 0x10000331, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000331, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 125 | 0x4bb0c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000331, 8), (const, 0x2a, 8) | inferred |
| 126 | 0x4bb0c8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 1), (const, 0x2d, 1)) | (register, 0x108, 1) | (register, 0x4040, 1), (const, 0x2d, 1) | inferred |
| 127 | 0x4bb0c8 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 128 | 0x4bb0c8 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 129 | 0x4bb0c8 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 130 | 0x4bb0c8 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 131 | 0x4bb0c8 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 132 | 0x4bb0c8 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 133 | 0x4bb0c8 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 134 | 0x4bb0c8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 135 | 0x4bb0c8 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 136 | 0x4bb0c8 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 137 | 0x4bb0c8 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 138 | 0x4bb0c8 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 139 | 0x4bb0c8 | (unique, 0x10000341, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000341, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x4bb0c8 | (unique, 0x10000509, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x0, 8)) | (unique, 0x10000509, 8) | (unique, 0x10000341, 8), (const, 0x0, 8) | inferred |
| 141 | 0x4bb0c8 | (unique, 0x100006a1, 8) = ptrsub((unique, 0x10000509, 8), (const, 0x0, 8)) | (unique, 0x100006a1, 8) | (unique, 0x10000509, 8), (const, 0x0, 8) | inferred |
| 142 | 0x4bb0c8 | (register, 0x40e0, 8) = ptrsub((unique, 0x100006a1, 8), (const, 0x8, 8)) | (register, 0x40e0, 8) | (unique, 0x100006a1, 8), (const, 0x8, 8) | inferred |
| 143 | 0x4bb0cc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 144 | 0x4bb0cc | (unique, 0x3b500, 8) = phi((unique, 0x10000712, 8), (unique, 0x1000071a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000712, 8), (unique, 0x1000071a, 8) | inferred |
| 145 | 0x4bb0cc | (unique, 0x10000712, 8) = copy((register, 0x40d8, 8)) | (unique, 0x10000712, 8) | (register, 0x40d8, 8) | inferred |
| 146 | 0x4bb0cc | (unique, 0x1000071a, 8) = copy((register, 0x40d0, 8)) | (unique, 0x1000071a, 8) | (register, 0x40d0, 8) | inferred |
| 147 | 0x4bb0d0 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 148 | 0x4bb0d0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x3b500, 8), (const, 0x10, 8) | inferred |
| 149 | 0x4bb0d4 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 150 | 0x4bb0d4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x3b500, 8), (const, 0x12, 8) | inferred |
| 151 | 0x4bb0e8 | (unique, 0x100000c4, 4) = int2float((unique, 0x1000006c, 4)) | (unique, 0x100000c4, 4) | (unique, 0x1000006c, 4) | inferred |
| 152 | 0x4bb0e8 | (unique, 0x1000006c, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x1000006c, 4) | (register, 0x5000, 2) | inferred |
| 153 | 0x4bb0ec | (unique, 0x10000190, 4) = int2float((unique, 0x10000118, 4)) | (unique, 0x10000190, 4) | (unique, 0x10000118, 4) | inferred |
| 154 | 0x4bb0ec | (unique, 0x10000118, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000118, 4) | (register, 0x5020, 2) | inferred |
| 155 | 0x4bb0f0 | (unique, 0x100000c8, 4) = float_mult((unique, 0x100000c4, 4), (const, 0x3e000000, 4)) | (unique, 0x100000c8, 4) | (unique, 0x100000c4, 4), (const, 0x3e000000, 4) | inferred |
| 156 | 0x4bb0f4 | (unique, 0x10000194, 4) = float_mult((unique, 0x10000190, 4), (const, 0x3e000000, 4)) | (unique, 0x10000194, 4) | (unique, 0x10000190, 4), (const, 0x3e000000, 4) | inferred |
| 157 | 0x4bb10c | (ram, 0x4b7884, 8)((register, 0x4000, 8), (const, 0x0, 8), (unique, 0x100000c8, 4), (unique, 0x10000194, 4), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (ram, 0x4b7884, 8), (register, 0x4000, 8), (const, 0x0, 8), (unique... | inferred |
| 158 | 0x4bb10c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x171, 4) | inferred |
| 159 | 0x4bb10c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x171, 4) | inferred |
| 160 | 0x4bb10c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x171, 4) | inferred |
| 161 | 0x4bb10c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x171, 4) | inferred |
| 162 | 0x4bb10c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x171, 4) | inferred |
| 163 | 0x4bb10c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x171, 4) | inferred |
| 164 | 0x4bb10c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x171, 4) | inferred |
| 165 | 0x4bb10c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x171, 4) | inferred |
| 166 | 0x4bb10c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x171, 4) | inferred |
| 167 | 0x4bb110 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 168 | 0x4bb110 | (unique, 0x10000351, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000351, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 169 | 0x4bb110 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000351, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000351, 8), (const, 0x40, 8) | inferred |
| 170 | 0x4bb114 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 171 | 0x4bb114 | (unique, 0x10000361, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000361, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 172 | 0x4bb114 | (unique, 0x10000521, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x0, 8)) | (unique, 0x10000521, 8) | (unique, 0x10000361, 8), (const, 0x0, 8) | inferred |
| 173 | 0x4bb114 | (unique, 0x100006c1, 8) = ptrsub((unique, 0x10000521, 8), (const, 0x0, 8)) | (unique, 0x100006c1, 8) | (unique, 0x10000521, 8), (const, 0x0, 8) | inferred |
| 174 | 0x4bb114 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006c1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006c1, 8), (const, 0x18, 8) | inferred |
| 175 | 0x4bb11c | (register, 0x105, 1) = int_less((const, 0x7, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (const, 0x7, 1), (unique, 0x4a100, 1) | inferred |
| 176 | 0x4bb120 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 177 | 0x4bb120 | (register, 0x4050, 1) = copy((const, 0x8, 1)) | (register, 0x4050, 1) | (const, 0x8, 1) | inferred |
| 178 | 0x4bb120 | (unique, 0x3b200, 1) = phi((unique, 0x4a100, 1), (register, 0x4050, 1)) | (unique, 0x3b200, 1) | (unique, 0x4a100, 1), (register, 0x4050, 1) | inferred |
| 179 | 0x4bb124 | *((unique, 0xbc00, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | exact |
| 180 | 0x4bb124 | (unique, 0x10000371, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000371, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 181 | 0x4bb124 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000371, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000371, 8), (const, 0x40, 8) | inferred |
| 182 | 0x4bb128 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 183 | 0x4bb12c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 184 | 0x4bb130 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 185 | 0x4bb134 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 186 | 0x4bb134 | (unique, 0x3b500, 8) = phi((unique, 0x10000702, 8), (unique, 0x1000070a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000702, 8), (unique, 0x1000070a, 8) | inferred |
| 187 | 0x4bb134 | (unique, 0x10000702, 8) = copy((register, 0x40e0, 8)) | (unique, 0x10000702, 8) | (register, 0x40e0, 8) | inferred |
| 188 | 0x4bb134 | (unique, 0x1000070a, 8) = copy((unique, 0x10000742, 8)) | (unique, 0x1000070a, 8) | (unique, 0x10000742, 8) | inferred |
| 189 | 0x4bb134 | (unique, 0x10000742, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000742, 8) | (unique, 0x23700, 8) | inferred |
| 190 | 0x4bb138 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 191 | 0x4bb13c | (unique, 0x100001de, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001de, 4) | (const, 0x1b1, 4), (unique, 0x100006d1, 8) | exact |
| 192 | 0x4bb13c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 193 | 0x4bb13c | (unique, 0x10000389, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000389, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 194 | 0x4bb13c | (unique, 0x10000391, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000391, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 195 | 0x4bb13c | (unique, 0x10000539, 8) = ptrsub((unique, 0x10000389, 8), (const, 0x0, 8)) | (unique, 0x10000539, 8) | (unique, 0x10000389, 8), (const, 0x0, 8) | inferred |
| 196 | 0x4bb13c | (unique, 0x10000541, 8) = ptrsub((unique, 0x10000391, 8), (const, 0x0, 8)) | (unique, 0x10000541, 8) | (unique, 0x10000391, 8), (const, 0x0, 8) | inferred |
| 197 | 0x4bb13c | (unique, 0x100006d1, 8) = ptrsub((unique, 0x10000539, 8), (const, 0x0, 8)) | (unique, 0x100006d1, 8) | (unique, 0x10000539, 8), (const, 0x0, 8) | inferred |
| 198 | 0x4bb13c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000541, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000541, 8), (const, 0x4, 8) | inferred |
| 199 | 0x4bb144 | (unique, 0x1000019c, 4) = int2float((unique, 0x10000120, 4)) | (unique, 0x1000019c, 4) | (unique, 0x10000120, 4) | inferred |
| 200 | 0x4bb144 | (unique, 0x10000120, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000120, 4) | (register, 0x5020, 2) | inferred |
| 201 | 0x4bb14c | (unique, 0x100000d0, 4) = int2float((unique, 0x10000074, 4)) | (unique, 0x100000d0, 4) | (unique, 0x10000074, 4) | inferred |
| 202 | 0x4bb14c | (unique, 0x10000074, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x10000074, 4) | (register, 0x5000, 2) | inferred |
| 203 | 0x4bb150 | (unique, 0x199c00, 4) = float_mult((unique, 0x1000019c, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (unique, 0x1000019c, 4), (const, 0x3e000000, 4) | inferred |
| 204 | 0x4bb150 | (unique, 0x100001a0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5060, 4)) | (unique, 0x100001a0, 4) | (unique, 0x199c00, 4), (register, 0x5060, 4) | inferred |
| 205 | 0x4bb154 | (unique, 0x199c00, 4) = float_mult((unique, 0x100000d0, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (unique, 0x100000d0, 4), (const, 0x3e000000, 4) | inferred |
| 206 | 0x4bb154 | (unique, 0x100000d4, 4) = float_sub((unique, 0x199c00, 4), (unique, 0x100001de, 4)) | (unique, 0x100000d4, 4) | (unique, 0x199c00, 4), (unique, 0x100001de, 4) | inferred |
| 207 | 0x4bb158 | (unique, 0x100001a4, 4) = float_mult((unique, 0x100001a0, 4), (unique, 0x100001a0, 4)) | (unique, 0x100001a4, 4) | (unique, 0x100001a0, 4), (unique, 0x100001a0, 4) | inferred |
| 208 | 0x4bb15c | (unique, 0x176400, 4) = float_mult((unique, 0x100000d4, 4), (unique, 0x100000d4, 4)) | (unique, 0x176400, 4) | (unique, 0x100000d4, 4), (unique, 0x100000d4, 4) | inferred |
| 209 | 0x4bb15c | (unique, 0x100000d8, 4) = float_add((unique, 0x100001a4, 4), (unique, 0x176400, 4)) | (unique, 0x100000d8, 4) | (unique, 0x100001a4, 4), (unique, 0x176400, 4) | inferred |
| 210 | 0x4bb160 | (unique, 0x100000dc, 4) = float_sqrt((unique, 0x100000d8, 4)) | (unique, 0x100000dc, 4) | (unique, 0x100000d8, 4) | inferred |
| 211 | 0x4bb168 | (register, 0x100, 1) = float_lessequal((const, 0x40000000, 4), (unique, 0x100000dc, 4)) | (register, 0x100, 1) | (const, 0x40000000, 4), (unique, 0x100000dc, 4) | inferred |
| 212 | 0x4bb16c | if ((register, 0x100, 1)) goto (ram, 0x4bb244, 1) |  | (ram, 0x4bb244, 1), (register, 0x100, 1) | inferred |
| 213 | 0x4bb174 | *((unique, 0xbc00, 8)) = (const, 0xb, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xb, 1) | exact |
| 214 | 0x4bb174 | (unique, 0x100003a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100003a1, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 215 | 0x4bb174 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003a1, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003a1, 8), (const, 0x2a, 8) | inferred |
| 216 | 0x4bb178 | (unique, 0x100003b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100003b1, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 217 | 0x4bb178 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003b1, 8), (const, 0x4b, 8)) | (unique, 0x23700, 8) | (unique, 0x100003b1, 8), (const, 0x4b, 8) | inferred |
| 218 | 0x4bb17c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000074a, 8) | exact |
| 219 | 0x4bb17c | (unique, 0x1000074a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000074a, 8) | (unique, 0x23700, 8) | inferred |
| 220 | 0x4bb184 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x200, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x200, 2) | inferred |
| 221 | 0x4bb188 | *((unique, 0x10000752, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000752, 8), (unique, 0x59b00, 2) | exact |
| 222 | 0x4bb188 | (unique, 0x10000752, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000752, 8) | (unique, 0x23700, 8) | inferred |
| 223 | 0x4bb18c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 224 | 0x4bb18c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 225 | 0x4bb190 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 226 | 0x4bb190 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 227 | 0x4bb194 | (register, 0x4048, 8) = int_and((unique, 0x1000075a, 8), (const, 0xffffffffffffffaf, 8)) | (register, 0x4048, 8) | (unique, 0x1000075a, 8), (const, 0xffffffffffffffaf, 8) | inferred |
| 228 | 0x4bb194 | (unique, 0x1000075a, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000075a, 8) | (register, 0x4048, 8) | inferred |
| 229 | 0x4bb198 | *((unique, 0xc200, 8)) = (unique, 0x10000762, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000762, 8) | exact |
| 230 | 0x4bb198 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 231 | 0x4bb198 | (unique, 0x10000762, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000762, 8) | (register, 0x4048, 8) | inferred |
| 232 | 0x4bb19c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 233 | 0x4bb19c | if ((unique, 0x31600, 1)) goto (ram, 0x4bb1e4, 1) |  | (ram, 0x4bb1e4, 1), (unique, 0x31600, 1) | inferred |
| 234 | 0x4bb1a0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 235 | 0x4bb1a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 236 | 0x4bb1a8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 237 | 0x4bb1a8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x21b, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x21b, 4) | inferred |
| 238 | 0x4bb1a8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x21b, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x21b, 4) | inferred |
| 239 | 0x4bb1a8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x21b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x21b, 4) | inferred |
| 240 | 0x4bb1a8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x21b, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x21b, 4) | inferred |
| 241 | 0x4bb1a8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x21b, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x21b, 4) | inferred |
| 242 | 0x4bb1a8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x21b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x21b, 4) | inferred |
| 243 | 0x4bb1a8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x21b, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x21b, 4) | inferred |
| 244 | 0x4bb1a8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x21b, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x21b, 4) | inferred |
| 245 | 0x4bb1a8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x21b, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x21b, 4) | inferred |
| 246 | 0x4bb1b0 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 247 | 0x4bb1b0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x21e, 4) | inferred |
| 248 | 0x4bb1b0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x21e, 4) | inferred |
| 249 | 0x4bb1b0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x21e, 4) | inferred |
| 250 | 0x4bb1b0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x21e, 4) | inferred |
| 251 | 0x4bb1b0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x21e, 4) | inferred |
| 252 | 0x4bb1b0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x21e, 4) | inferred |
| 253 | 0x4bb1b0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x21e, 4) | inferred |
| 254 | 0x4bb1b0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x21e, 4) | inferred |
| 255 | 0x4bb1b0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x21e, 4) | inferred |
| 256 | 0x4bb1c0 | (unique, 0x23700, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 257 | 0x4bb1d4 | *((unique, 0x1000076a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000076a, 8), (const, 0x0, 4) | exact |
| 258 | 0x4bb1d4 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 259 | 0x4bb1d4 | (unique, 0x100003f1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003f1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 260 | 0x4bb1d4 | (unique, 0x10000561, 8) = ptrsub((unique, 0x100003f1, 8), (const, 0x0, 8)) | (unique, 0x10000561, 8) | (unique, 0x100003f1, 8), (const, 0x0, 8) | inferred |
| 261 | 0x4bb1d4 | (unique, 0x1000076a, 8) = cast((unique, 0x10000561, 8)) | (unique, 0x1000076a, 8) | (unique, 0x10000561, 8) | inferred |
| 262 | 0x4bb1d8 | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 263 | 0x4bb1d8 | (unique, 0x100003f9, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100003f9, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 264 | 0x4bb1d8 | (unique, 0x10000401, 8) = ptrsub((unique, 0x100003f9, 8), (const, 0x0, 8)) | (unique, 0x10000401, 8) | (unique, 0x100003f9, 8), (const, 0x0, 8) | inferred |
| 265 | 0x4bb1d8 | (unique, 0x10000569, 8) = ptrsub((unique, 0x10000401, 8), (const, 0x0, 8)) | (unique, 0x10000569, 8) | (unique, 0x10000401, 8), (const, 0x0, 8) | inferred |
| 266 | 0x4bb1d8 | (unique, 0x1000077a, 8) = (unique, 0x10000772, 8) + (const, 0x4, 8) | (unique, 0x1000077a, 8) | (unique, 0x10000772, 8), (const, 0x4, 8) | exact |
| 267 | 0x4bb1d8 | (unique, 0x10000772, 8) = cast((unique, 0x10000569, 8)) | (unique, 0x10000772, 8) | (unique, 0x10000569, 8) | inferred |
| 268 | 0x4bb1d8 | (unique, 0xbe00, 8) = cast((unique, 0x1000077a, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000077a, 8) | inferred |
| 269 | 0x4bb1dc | *((unique, 0x10000579, 8)) = (unique, 0x10000782, 8) |  | (const, 0x1b1, 4), (unique, 0x10000579, 8), (unique, 0x10000782, 8) | exact |
| 270 | 0x4bb1dc | (unique, 0x10000249, 8) = ptrsub((const, 0x0, 8), (const, 0x936b10, 8)) | (unique, 0x10000249, 8) | (const, 0x0, 8), (const, 0x936b10, 8) | inferred |
| 271 | 0x4bb1dc | (unique, 0x10000411, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000411, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 272 | 0x4bb1dc | (unique, 0x10000579, 8) = ptrsub((unique, 0x10000411, 8), (const, 0x0, 8)) | (unique, 0x10000579, 8) | (unique, 0x10000411, 8), (const, 0x0, 8) | inferred |
| 273 | 0x4bb1dc | (unique, 0x10000782, 8) = cast((unique, 0x10000249, 8)) | (unique, 0x10000782, 8) | (unique, 0x10000249, 8) | inferred |
| 274 | 0x4bb1e0 | (ram, 0x324b30, 8)((unique, 0x23700, 8), (unique, 0x1000078a, 8), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x1000078a, 8), ... | inferred |
| 275 | 0x4bb1e0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x240, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x240, 4) | inferred |
| 276 | 0x4bb1e0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x240, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x240, 4) | inferred |
| 277 | 0x4bb1e0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x240, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x240, 4) | inferred |
| 278 | 0x4bb1e0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x240, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x240, 4) | inferred |
| 279 | 0x4bb1e0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x240, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x240, 4) | inferred |
| 280 | 0x4bb1e0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x240, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x240, 4) | inferred |
| 281 | 0x4bb1e0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x240, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x240, 4) | inferred |
| 282 | 0x4bb1e0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x240, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x240, 4) | inferred |
| 283 | 0x4bb1e0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x240, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x240, 4) | inferred |
| 284 | 0x4bb1e0 | (unique, 0x1000078a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000078a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 285 | 0x4bb1e4 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 286 | 0x4bb1e4 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 287 | 0x4bb1e4 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 288 | 0x4bb1e4 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 289 | 0x4bb1e4 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 290 | 0x4bb1e4 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 291 | 0x4bb1e4 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 292 | 0x4bb1e4 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 293 | 0x4bb1e4 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 294 | 0x4bb1ec | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 295 | 0x4bb1fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 296 | 0x4bb1fc | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 297 | 0x4bb1fc | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 298 | 0x4bb1fc | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 299 | 0x4bb1fc | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 300 | 0x4bb1fc | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 301 | 0x4bb1fc | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 302 | 0x4bb1fc | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 303 | 0x4bb1fc | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 304 | 0x4bb1fc | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 305 | 0x4bb1fc | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 306 | 0x4bb1fc | (unique, 0x10000429, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x10000429, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 307 | 0x4bb1fc | (unique, 0x1000079a, 8) = (unique, 0x10000792, 8) + (register, 0x40a0, 8) | (unique, 0x1000079a, 8) | (unique, 0x10000792, 8), (register, 0x40a0, 8) | exact |
| 308 | 0x4bb1fc | (unique, 0x10000792, 8) = cast((unique, 0x10000429, 8)) | (unique, 0x10000792, 8) | (unique, 0x10000429, 8) | inferred |
| 309 | 0x4bb1fc | (unique, 0xe300, 8) = cast((unique, 0x1000079a, 8)) | (unique, 0xe300, 8) | (unique, 0x1000079a, 8) | inferred |
| 310 | 0x4bb200 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 311 | 0x4bb200 | if ((unique, 0x31600, 1)) goto (ram, 0x4bb238, 1) |  | (ram, 0x4bb238, 1), (unique, 0x31600, 1) | inferred |
| 312 | 0x4bb204 | (unique, 0x100007a2, 8) = (register, 0x4040, 8) + (const, 0x538, 8) | (unique, 0x100007a2, 8) | (register, 0x4040, 8), (const, 0x538, 8) | exact |
| 313 | 0x4bb204 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 314 | 0x4bb204 | (unique, 0xc200, 8) = cast((unique, 0x100007a2, 8)) | (unique, 0xc200, 8) | (unique, 0x100007a2, 8) | inferred |
| 315 | 0x4bb20c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 316 | 0x4bb20c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x25f, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x25f, 4) | inferred |
| 317 | 0x4bb20c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x25f, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x25f, 4) | inferred |
| 318 | 0x4bb20c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x25f, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x25f, 4) | inferred |
| 319 | 0x4bb20c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x25f, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x25f, 4) | inferred |
| 320 | 0x4bb20c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x25f, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x25f, 4) | inferred |
| 321 | 0x4bb20c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x25f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x25f, 4) | inferred |
| 322 | 0x4bb20c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x25f, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x25f, 4) | inferred |
| 323 | 0x4bb20c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x25f, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x25f, 4) | inferred |
| 324 | 0x4bb20c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x25f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x25f, 4) | inferred |
| 325 | 0x4bb214 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 326 | 0x4bb214 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x262, 4) | inferred |
| 327 | 0x4bb214 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x262, 4) | inferred |
| 328 | 0x4bb214 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x262, 4) | inferred |
| 329 | 0x4bb214 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x262, 4) | inferred |
| 330 | 0x4bb214 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x262, 4) | inferred |
| 331 | 0x4bb214 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x262, 4) | inferred |
| 332 | 0x4bb214 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x262, 4) | inferred |
| 333 | 0x4bb214 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x262, 4) | inferred |
| 334 | 0x4bb214 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x262, 4) | inferred |
| 335 | 0x4bb218 | (unique, 0x100007aa, 8) = (register, 0x40c0, 8) + (const, 0x8, 8) | (unique, 0x100007aa, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | exact |
| 336 | 0x4bb218 | (unique, 0x23700, 8) = cast((unique, 0x100007aa, 8)) | (unique, 0x23700, 8) | (unique, 0x100007aa, 8) | inferred |
| 337 | 0x4bb228 | *((unique, 0x10000581, 8)) = (unique, 0x100007b2, 8) |  | (const, 0x1b1, 4), (unique, 0x10000581, 8), (unique, 0x100007b2, 8) | exact |
| 338 | 0x4bb228 | (unique, 0x10000251, 8) = ptrsub((const, 0x0, 8), (const, 0x936b10, 8)) | (unique, 0x10000251, 8) | (const, 0x0, 8), (const, 0x936b10, 8) | inferred |
| 339 | 0x4bb228 | (unique, 0x10000439, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000439, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 340 | 0x4bb228 | (unique, 0x10000581, 8) = ptrsub((unique, 0x10000439, 8), (const, 0x0, 8)) | (unique, 0x10000581, 8) | (unique, 0x10000439, 8), (const, 0x0, 8) | inferred |
| 341 | 0x4bb228 | (unique, 0x100007b2, 8) = cast((unique, 0x10000251, 8)) | (unique, 0x100007b2, 8) | (unique, 0x10000251, 8) | inferred |
| 342 | 0x4bb22c | *((unique, 0x100007ba, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100007ba, 8), (const, 0x0, 4) | exact |
| 343 | 0x4bb22c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 344 | 0x4bb22c | (unique, 0x10000449, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000449, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 345 | 0x4bb22c | (unique, 0x10000589, 8) = ptrsub((unique, 0x10000449, 8), (const, 0x0, 8)) | (unique, 0x10000589, 8) | (unique, 0x10000449, 8), (const, 0x0, 8) | inferred |
| 346 | 0x4bb22c | (unique, 0x100007ba, 8) = cast((unique, 0x10000589, 8)) | (unique, 0x100007ba, 8) | (unique, 0x10000589, 8) | inferred |
| 347 | 0x4bb230 | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 348 | 0x4bb230 | (unique, 0x10000451, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000451, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 349 | 0x4bb230 | (unique, 0x10000459, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x0, 8)) | (unique, 0x10000459, 8) | (unique, 0x10000451, 8), (const, 0x0, 8) | inferred |
| 350 | 0x4bb230 | (unique, 0x10000591, 8) = ptrsub((unique, 0x10000459, 8), (const, 0x0, 8)) | (unique, 0x10000591, 8) | (unique, 0x10000459, 8), (const, 0x0, 8) | inferred |
| 351 | 0x4bb230 | (unique, 0x100007ca, 8) = (unique, 0x100007c2, 8) + (const, 0x4, 8) | (unique, 0x100007ca, 8) | (unique, 0x100007c2, 8), (const, 0x4, 8) | exact |
| 352 | 0x4bb230 | (unique, 0x100007c2, 8) = cast((unique, 0x10000591, 8)) | (unique, 0x100007c2, 8) | (unique, 0x10000591, 8) | inferred |
| 353 | 0x4bb230 | (unique, 0xbe00, 8) = cast((unique, 0x100007ca, 8)) | (unique, 0xbe00, 8) | (unique, 0x100007ca, 8) | inferred |
| 354 | 0x4bb234 | (ram, 0x324b30, 8)((unique, 0x23700, 8), (unique, 0x100007d2, 8), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100007d2, 8), ... | inferred |
| 355 | 0x4bb234 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x279, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x279, 4) | inferred |
| 356 | 0x4bb234 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x279, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x279, 4) | inferred |
| 357 | 0x4bb234 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x279, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x279, 4) | inferred |
| 358 | 0x4bb234 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x279, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x279, 4) | inferred |
| 359 | 0x4bb234 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x279, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x279, 4) | inferred |
| 360 | 0x4bb234 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x279, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x279, 4) | inferred |
| 361 | 0x4bb234 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x279, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x279, 4) | inferred |
| 362 | 0x4bb234 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x279, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x279, 4) | inferred |
| 363 | 0x4bb234 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x279, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x279, 4) | inferred |
| 364 | 0x4bb234 | (unique, 0x100007d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100007d2, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 365 | 0x4bb238 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | exact |
| 366 | 0x4bb238 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 367 | 0x4bb238 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 368 | 0x4bb238 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 369 | 0x4bb238 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 370 | 0x4bb238 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 371 | 0x4bb238 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 372 | 0x4bb238 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 373 | 0x4bb238 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 374 | 0x4bb238 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 375 | 0x4bb23c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x40, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x40, 8) | inferred |
| 376 | 0x4bb240 | if ((register, 0x108, 1)) goto (ram, 0x4bb1fc, 1) |  | (ram, 0x4bb1fc, 1), (register, 0x108, 1) | inferred |
| 377 | 0x4bb264 | return  |  | (const, 0x0, 8) | inferred |
| 378 | 0x4bb264 | return  |  | (const, 0x0, 8) | inferred |
| 379 | 0x4bb264 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x4baf68\n0x4bafb4"]
    BB1["Block 1\n0x4bafb8\n0x4bafc4"]
    BB2["Block 2\n0x4bafc8\n0x4bafe4"]
    BB3["Block 3\n0x4bb0ac\n0x4bb0c0"]
    BB4["Block 4\n0x4bafe8\n0x4bb068"]
    BB5["Block 5\n0x4bb068\n0x4bb068"]
    BB6["Block 6\n0x4bb068\n0x4bb084"]
    BB7["Block 7\n0x4bb0c4\n0x4bb0c4"]
    BB8["Block 8\n0x4bb088\n0x4bb090"]
    BB9["Block 9\n0x4bb0c8\n0x4bb0cc"]
    BB10["Block 10\n0x4bb0cc\n0x4bb0cc"]
    BB11["Block 11\n0x4bb0cc\n0x4bb120"]
    BB12["Block 12\n0x4bb120\n0x4bb120"]
    BB13["Block 13\n0x4bb120\n0x4bb134"]
    BB14["Block 14\n0x4bb134\n0x4bb134"]
    BB15["Block 15\n0x4bb134\n0x4bb16c"]
    BB16["Block 16\n0x4bb170\n0x4bb19c"]
    BB17["Block 17\n0x4bb1a0\n0x4bb1e0"]
    BB18["Block 18\n0x4bb1e4\n0x4bb1f8"]
    BB19["Block 19\n0x4bb1fc\n0x4bb200"]
    BB20["Block 20\n0x4bb204\n0x4bb234"]
    BB21["Block 21\n0x4bb238\n0x4bb240"]
    BB22["Block 22\n0x4bb244\n0x4bb264"]
    BB23["Block 23\n0x4bb244\n0x4bb264"]
    BB24["Block 24\n0x4bb094\n0x4bb264"]
    BB0 -->|"branch false"| BB24
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB24
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB23
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4baf68 | 0x4bafb4 | 0 | 2 |
| 1 | 0x4bafb8 | 0x4bafc4 | 1 | 2 |
| 2 | 0x4bafc8 | 0x4bafe4 | 1 | 2 |
| 3 | 0x4bb0ac | 0x4bb0c0 | 1 | 1 |
| 4 | 0x4bafe8 | 0x4bb068 | 1 | 2 |
| 5 | 0x4bb068 | 0x4bb068 | 1 | 1 |
| 6 | 0x4bb068 | 0x4bb084 | 2 | 2 |
| 7 | 0x4bb0c4 | 0x4bb0c4 | 1 | 1 |
| 8 | 0x4bb088 | 0x4bb090 | 1 | 1 |
| 9 | 0x4bb0c8 | 0x4bb0cc | 3 | 2 |
| 10 | 0x4bb0cc | 0x4bb0cc | 1 | 1 |
| 11 | 0x4bb0cc | 0x4bb120 | 2 | 2 |
| 12 | 0x4bb120 | 0x4bb120 | 1 | 1 |
| 13 | 0x4bb120 | 0x4bb134 | 2 | 2 |
| 14 | 0x4bb134 | 0x4bb134 | 1 | 1 |
| 15 | 0x4bb134 | 0x4bb16c | 2 | 2 |
| 16 | 0x4bb170 | 0x4bb19c | 1 | 2 |
| 17 | 0x4bb1a0 | 0x4bb1e0 | 1 | 1 |
| 18 | 0x4bb1e4 | 0x4bb1f8 | 2 | 1 |
| 19 | 0x4bb1fc | 0x4bb200 | 2 | 2 |
| 20 | 0x4bb204 | 0x4bb234 | 1 | 1 |
| 21 | 0x4bb238 | 0x4bb240 | 2 | 2 |
| 22 | 0x4bb244 | 0x4bb264 | 1 | 0 |
| 23 | 0x4bb244 | 0x4bb264 | 1 | 0 |
| 24 | 0x4bb094 | 0x4bb264 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x4baf68\n0x4bafb7"]
    BB1["Block 1\n0x4bafb8\n0x4bafc7"]
    BB2["Block 2\n0x4bafc8\n0x4bafe7"]
    BB3["Block 3\n0x4bafe8\n0x4bb087"]
    BB4["Block 4\n0x4bb088\n0x4bb093"]
    BB5["Block 5\n0x4bb094\n0x4bb0ab"]
    BB6["Block 6\n0x4bb0ac\n0x4bb0c3"]
    BB7["Block 7\n0x4bb0c4\n0x4bb0c7"]
    BB8["Block 8\n0x4bb0c8\n0x4bb16f"]
    BB9["Block 9\n0x4bb170\n0x4bb19f"]
    BB10["Block 10\n0x4bb1a0\n0x4bb1e3"]
    BB11["Block 11\n0x4bb1e4\n0x4bb1fb"]
    BB12["Block 12\n0x4bb1fc\n0x4bb203"]
    BB13["Block 13\n0x4bb204\n0x4bb237"]
    BB14["Block 14\n0x4bb238\n0x4bb243"]
    BB15["Block 15\n0x4bb244\n0x4bb267"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"UNCONDITIONAL JUMP"| BB15
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB12
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4baf68 | 0x4bafb7 | 20 |
| 1 | 0x4bafb8 | 0x4bafc7 | 4 |
| 2 | 0x4bafc8 | 0x4bafe7 | 8 |
| 3 | 0x4bafe8 | 0x4bb087 | 40 |
| 4 | 0x4bb088 | 0x4bb093 | 3 |
| 5 | 0x4bb094 | 0x4bb0ab | 6 |
| 6 | 0x4bb0ac | 0x4bb0c3 | 6 |
| 7 | 0x4bb0c4 | 0x4bb0c7 | 1 |
| 8 | 0x4bb0c8 | 0x4bb16f | 42 |
| 9 | 0x4bb170 | 0x4bb19f | 12 |
| 10 | 0x4bb1a0 | 0x4bb1e3 | 17 |
| 11 | 0x4bb1e4 | 0x4bb1fb | 6 |
| 12 | 0x4bb1fc | 0x4bb203 | 2 |
| 13 | 0x4bb204 | 0x4bb237 | 13 |
| 14 | 0x4bb238 | 0x4bb243 | 3 |
| 15 | 0x4bb244 | 0x4bb267 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 6 | 7 |
| 6 | 8 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 15 | 23 |
| 0 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCar | CVehicle * |
| parameter | pGasPedal | float * |
| parameter | pSteerAngle | float * |
| parameter | pHandBrake | bool * |
| parameter | pBrakePedal | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320dd0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x4b7884, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000752, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000076a, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000579, 8) |
| call_arg | callee: (ram, 0x324b30, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000581, 8) |
| global_write | addr: (unique, 0x100007ba, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x324b30, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SteerAICarParkPerpendicular["SteerAICarParkPerpendicular"]
    SteerAICarWithPhysics_OnlyMission_caller["SteerAICarWithPhysics_OnlyMission"]
    SteerAICarWithPhysics_OnlyMission_caller --> SteerAICarParkPerpendicular
    DistToMathematicalLine_callee["DistToMathematicalLine"]
    SteerAICarParkPerpendicular -->|"call"| DistToMathematicalLine_callee
    SteerAICarWithPhysicsHeadingForTarget_callee["SteerAICarWithPhysicsHeadingForTarget"]
    SteerAICarParkPerpendicular -->|"call"| SteerAICarWithPhysicsHeadingForTarget_callee
    operator_new_callee["operator_new"]
    SteerAICarParkPerpendicular -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    SteerAICarParkPerpendicular -->|"call"| CTaskComplex_callee
    SetTask_callee["SetTask"]
    SteerAICarParkPerpendicular -->|"call"| SetTask_callee
    operator_new_callee["operator_new"]
    SteerAICarParkPerpendicular -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    SteerAICarParkPerpendicular -->|"call"| CTaskComplex_callee
    SetTask_callee["SetTask"]
    SteerAICarParkPerpendicular -->|"call"| SetTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SteerAICarWithPhysics_OnlyMission` | `CCarCtrl` | `0x4b67d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DistToMathematicalLine` | `CCollision` | `0x320dd0` | `0x4bb078` | No | Yes | DistToMathematicalLine |
| `SteerAICarWithPhysicsHeadingForTarget` | `CCarCtrl` | `0x4b7884` | `0x4bb10c` | No | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x4bb1a8` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x4bb1b0` | No | Yes | CTaskComplex |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x4bb1e0` | No | Yes | SetTask |
| `operator_new` | `CTask` | `0x32c460` | `0x4bb20c` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x4bb214` | No | Yes | CTaskComplex |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x4bb234` | No | Yes | SetTask |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8714f8` | — | — | INDIRECTION | No | Yes |
| `0x8b3238` | — | — | DATA | No | Yes |
| `0x4b6980` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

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

