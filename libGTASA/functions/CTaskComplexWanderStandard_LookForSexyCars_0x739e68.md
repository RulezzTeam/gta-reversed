# Function: `LookForSexyCars`

> **Qualified Name:** `CTaskComplexWanderStandard::LookForSexyCars`

| Property | Value |
| -------- | ----- |
| **Address** | `0x739e68` |
| **Signature** | `bool LookForSexyCars(CTaskComplexWanderStandard * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexWanderStandard` |
| **Class** | `CTaskComplexWanderStandard` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 131 |
| **Body Range** | `0x739e68` .. `0x73a073` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:4731
DWARF DIE: fc6fa9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool LookForSexyCars(CTaskComplexWanderStandard * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x739e68
 * Qualified namespace: CTaskComplexWanderStandard
 * Class / struct (namespace): CTaskComplexWanderStandard
 * Signature: bool LookForSexyCars(CTaskComplexWanderStandard * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * CALLEE: CEventSexyVehicle @ 0x319330 | CEventSexyVehicle
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ~CEventSexyVehicle @ 0x32b370 | CEventSexyVehicle
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexWanderStandard * | CTaskComplexWanderStandard
 * TYPE: long | long
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTask * | CTask
 * TYPE: CMatrix * | CMatrix
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: CPedIntelligence * | CPedIntelligence
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CTaskComplexWanderStandard": ignoring overlapping field "m_timer" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:4731
   DWARF DIE: fc6fa9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool LookForSexyCars(CTaskComplexWanderStandard * this, CPed * pPed) */

bool __thiscall
CTaskComplexWanderStandard::LookForSexyCars(CTaskComplexWanderStandard *this,CPed *pPed)

{
  CSimpleTransform *vecStart;
  CSimpleTransform *vecEnd;
  bool bVar1;
  int iVar2;
  int iVar3;
  CTask *pCVar4;
  CMatrix *pCVar5;
  long lVar6;
  CVehicle *pSexyVehicle;
  CPedIntelligence *pCVar7;
  long lVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  undefined4 uVar12;
  float fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  CEventSexyVehicle CStack_78;
  
                    /* Unresolved local var: CEntity * * ppEntitiesInRange@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int N@[???]
                       Unresolved local var: CVector * vPedPos@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar5 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
  pCVar7 = pPed->m_pPedIntelligence;
  lVar8 = 0x32;
  vecStart = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar5 != (CMatrix *)0x0) {
    vecStart = (CSimpleTransform *)&pCVar5->tx;
  }
  do {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: CEntity * pEntity@[???] */
    pSexyVehicle = (CVehicle *)(pCVar7->m_taskManager).m_tasks[lVar8 + -1];
                    /* Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: CVehicle * pVehicle@[???] */
    if ((((pSexyVehicle != (CVehicle *)0x0) && (pPed->m_pMyVehicle != pSexyVehicle)) &&
        (40000 < pSexyVehicle->pHandling->nMonetaryValue)) && (500.0 < pSexyVehicle->m_nHealth)) {
                    /* Begin: lexical_block_2_0_0 - Disjoint
                       Unresolved local var: CVector * vVehiclePos@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar5 = (pSexyVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      uVar10 = (vecStart->m_translate).super_RwV3d.y;
      uVar12 = (vecStart->m_translate).super_RwV3d.z;
      vecEnd = &(pSexyVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar5 != (CMatrix *)0x0) {
        vecEnd = (CSimpleTransform *)&pCVar5->tx;
      }
      uVar16 = (vecEnd->m_translate).super_RwV3d.y;
      uVar17 = (vecEnd->m_translate).super_RwV3d.z;
      fVar11 = (float)uVar16 - (float)uVar10;
      fVar13 = (float)uVar17 - (float)uVar12;
      fVar9 = (vecEnd->m_translate).super_RwV3d.x - (vecStart->m_translate).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      if (((fVar11 * fVar11 + fVar9 * fVar9 + fVar13 * fVar13 < 25.0) &&
          (pCVar5 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
          uVar14 = pCVar5->yy, uVar15 = pCVar5->zy,
          0.0 < fVar11 * (float)uVar14 + pCVar5->xy * fVar9 + fVar13 * (float)uVar15)) &&
         (bVar1 = CWorld::GetIsLineOfSightClear
                            (&vecStart->m_translate,&vecEnd->m_translate,true,false,false,true,false
                             ,false,false), bVar1)) {
                    /* Begin: lexical_block_2_0_0_5
                       Unresolved local var: CEventSexyVehicle event@[???] */
        CEventSexyVehicle::CEventSexyVehicle(&CStack_78,pSexyVehicle);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
        CEventGroup::Add(&pPed->m_pPedIntelligence->m_eventGroup,&CStack_78.super_CEvent,false);
                    /* Begin: inline void SetNextMinScanTime(CTaskComplexWanderStandard * this, CPed
                       * pPed)
                       Unresolved local var: CTask * pTaskActive@[???] */
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
        pCVar4 = CTaskManager::GetActiveTask(&pPed->m_pPedIntelligence->m_taskManager);
        if (pCVar4 != (CTask *)0x0) {
          iVar2 = (*pCVar4->_vptr_CTask[5])(pCVar4);
          iVar3 = (*(this->super_CTaskComplexWander).super_CTaskComplex.super_CTask._vptr_CTask[5])
                            (this);
          if (iVar2 == iVar3) {
                    /* Begin: lexical_block_2_0_0_5_2_2
                       Unresolved local var: CTaskComplexWander * pTaskWander@[???] */
            iVar2 = (*pCVar4->_vptr_CTask[0xd])(pCVar4);
            iVar3 = (*(this->super_CTaskComplexWander).super_CTaskComplex.super_CTask._vptr_CTask
                      [0xd])(this);
            if (iVar2 == iVar3) {
                    /* Begin: lexical_block_2_0_0_5_2_2_0
                       Unresolved local var: CTaskComplexWanderStandard * p@[???] */
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
              pCVar4 = CTaskManager::GetActiveTask(&pPed->m_pPedIntelligence->m_taskManager);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
              *(uint32 *)&pCVar4[4]._vptr_CTask = CTimer::m_snTimeInMilliseconds + 100000;
            }
          }
        }
        CEventSexyVehicle::~CEventSexyVehicle(&CStack_78);
        return true;
      }
    }
    lVar6 = lVar8 + -0x32;
    lVar8 = lVar8 + 1;
    if (0xe < lVar6) {
      return false;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x739e8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x739e8c` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x739e8c` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x739e8c` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(unique, 0x100000c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x739e8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x739e94` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x739e94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x739e9c` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x739e9c` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x739e9c` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x739e9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000111, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x739ea0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x739ea4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x739eac` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x32, 8)` | Direct copy/assignment of a value |
| 14 | `0x739eb4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x739eb4` | **COPY** | `(unique, 0x1000041a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 16 | `0x739eb4` | **COPY** | `(unique, 0x10000422, 8)` | `(unique, 0x1000042a, 8)` | Direct copy/assignment of a value |
| 17 | `0x739eb4` | **CAST** | `(unique, 0x1000042a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 18 | `0x739ebc` | **LOAD** | `(unique, 0x10000432, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x739ebc` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x739ebc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x739ebc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000412, 8), (unique, 0x1000041a, 8), (unique, 0x10000422...` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x739ebc` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x739ebc` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x739ebc` | **INT_ADD** | `(unique, 0x10000159, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 25 | `0x739ebc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000149, 8), (unique, 0x10000159, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x739ebc` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x10000432, 8)` | Type cast without changing bit representation |
| 27 | `0x739ec0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x739ec0` | **CBRANCH** | `` | `(ram, 0x739f7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x739ec4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x739ec4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x739ec8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x739ecc` | **CBRANCH** | `` | `(ram, 0x739f7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x739ed0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x739ed0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x739ed4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x739ed4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x739ed8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x9c40, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 38 | `0x739edc` | **CBRANCH** | `` | `(ram, 0x739f7c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 39 | `0x739ee0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x739ee0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x739ee8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x43fa0000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 42 | `0x739ee8` | **CBRANCH** | `` | `(ram, 0x739f7c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x739eec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x739eec` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x739eec` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x10000189, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x739eec` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0x10000199, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x739eec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x739ef0` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x739ef0` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0x100001c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x739ef0` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0x100001d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x739ef0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x739ef4` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x739ef4` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(unique, 0x10000392, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x739ef4` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(unique, 0x1000039a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x739ef4` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x739ef4` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(unique, 0x100003aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x739ef4` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(unique, 0x100003b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x739ef4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a2, 8)` | Load value from memory address |
| 59 | `0x739ef4` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ba, 8)` | Load value from memory address |
| 60 | `0x739ef8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000032a, 8)` | Load value from memory address |
| 61 | `0x739ef8` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x739ef8` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(unique, 0x10000221, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x739ef8` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x1000043a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x739efc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x739f00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 66 | `0x739f04` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x739f04` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000402, 8), (unique, 0x1000040a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x739f04` | **COPY** | `(unique, 0x10000402, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 69 | `0x739f04` | **COPY** | `(unique, 0x1000040a, 8)` | `(unique, 0x10000442, 8)` | Direct copy/assignment of a value |
| 70 | `0x739f04` | **CAST** | `(unique, 0x10000442, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 71 | `0x739f08` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x739f08` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(unique, 0x100003c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x739f08` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(unique, 0x100003ca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x739f08` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x739f08` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(unique, 0x100003da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x739f08` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(unique, 0x100003e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x739f08` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100003d2, 8)` | Load value from memory address |
| 78 | `0x739f08` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ea, 8)` | Load value from memory address |
| 79 | `0x739f0c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000033a, 8)` | Load value from memory address |
| 80 | `0x739f0c` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x739f0c` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(unique, 0x10000259, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x739f0c` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(unique, 0x1000044a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x739f10` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000452, 4), (unique, 0x10000456, 4)` | Floating-point subtraction |
| 84 | `0x739f10` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x1000045a, 4), (unique, 0x1000045e, 4)` | Floating-point subtraction |
| 85 | `0x739f10` | **CAST** | `(unique, 0x10000452, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 86 | `0x739f10` | **CAST** | `(unique, 0x10000456, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 87 | `0x739f10` | **CAST** | `(unique, 0x1000045a, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 88 | `0x739f10` | **CAST** | `(unique, 0x1000045e, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 89 | `0x739f14` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 90 | `0x739f18` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 91 | `0x739f18` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 92 | `0x739f1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 93 | `0x739f1c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 94 | `0x739f24` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5044, 4)` | Floating-point addition |
| 95 | `0x739f28` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x41c80000, 4)` | Floating-point less-than |
| 96 | `0x739f2c` | **CBRANCH** | `` | `(ram, 0x739f7c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 97 | `0x739f30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x739f30` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x739f30` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(unique, 0x10000261, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x739f30` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0x10000271, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x739f30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000281, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x739f34` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x739f34` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x739f34` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003f2, 8)` | Load value from memory address |
| 105 | `0x739f34` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100003fa, 8)` | Load value from memory address |
| 106 | `0x739f38` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x739f38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x739f3c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x10000462, 4)` | Floating-point multiplication |
| 109 | `0x739f3c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (unique, 0x10000466, 4)` | Floating-point multiplication |
| 110 | `0x739f3c` | **CAST** | `(unique, 0x10000462, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 111 | `0x739f3c` | **CAST** | `(unique, 0x10000466, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 112 | `0x739f40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 113 | `0x739f40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 114 | `0x739f48` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 115 | `0x739f50` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 116 | `0x739f50` | **CBRANCH** | `` | `(ram, 0x739f7c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 117 | `0x739f74` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x1000046a, 8), (unique, 0x10000472, 8),...` | Direct function call |
| 118 | `0x739f74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x739f74` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x739f74` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 121 | `0x739f78` | **CBRANCH** | `` | `(ram, 0x739fb0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 122 | `0x739f7c` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffce, 8)` | Integer addition |
| 123 | `0x739f7c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x739f80` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 125 | `0x739f88` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xe, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 126 | `0x739f88` | **CBRANCH** | `` | `(ram, 0x739ebc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 127 | `0x739f88` | **COPY** | `(unique, 0x10000412, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 128 | `0x739f90` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 129 | `0x739fac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 130 | `0x739fac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 131 | `0x739fac` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 132 | `0x739fac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 133 | `0x739fac` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 134 | `0x739fac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 135 | `0x739fb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x739fb8` | **CALL** | `` | `(ram, 0x319330, 8), (unique, 0x23700, 8), (register, 0x40b0, 8)` | Direct function call |
| 137 | `0x739fb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x739fbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x739fbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x739fc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x739fc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x739fcc` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000047a, 8), (c...` | Direct function call |
| 143 | `0x739fcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x739fcc` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 145 | `0x739fd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 146 | `0x739fd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x739fd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x739fd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 149 | `0x739fd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x739fe0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 151 | `0x739fe0` | **CBRANCH** | `` | `(ram, 0x73a064, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 152 | `0x739fe4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002d9, 8)` | Load value from memory address |
| 153 | `0x739fe4` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x739fec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 155 | `0x739fec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x739ff0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 157 | `0x739ff0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x739ff4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000372, 8)` | Load value from memory address |
| 159 | `0x739ff4` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x739ff4` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(unique, 0x100002e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x739ff4` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(unique, 0x1000034a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x739ff4` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(unique, 0x10000362, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x73a000` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 164 | `0x73a000` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x73a004` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 166 | `0x73a004` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x73a008` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 168 | `0x73a00c` | **CBRANCH** | `` | `(ram, 0x73a064, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 169 | `0x73a010` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002e9, 8)` | Load value from memory address |
| 170 | `0x73a010` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x73a018` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 172 | `0x73a018` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x73a01c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 174 | `0x73a01c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x73a020` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000037a, 8)` | Load value from memory address |
| 176 | `0x73a020` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x73a020` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0x100002f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x73a020` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(unique, 0x1000035a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x73a020` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0x1000036a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x73a02c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 181 | `0x73a02c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x73a030` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 183 | `0x73a030` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x73a034` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 185 | `0x73a038` | **CBRANCH** | `` | `(ram, 0x73a064, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 186 | `0x73a03c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 187 | `0x73a03c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x73a040` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x73a044` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 190 | `0x73a044` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x73a05c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x186a0, 4)` | Integer addition |
| 192 | `0x73a060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000482, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 193 | `0x73a060` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x73a060` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x73a060` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x73a060` | **CAST** | `(unique, 0x10000482, 8)` | `(unique, 0x10000311, 8)` | Type cast without changing bit representation |
| 197 | `0x73a064` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x73a064` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x73a068` | **CALL** | `` | `(ram, 0x32b370, 8), (unique, 0x23700, 8)` | Direct function call |
| 200 | `0x73a068` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vecStart | (unique, 0x3b500, 8) | ? | — | 1664 | 1802 | 138 |
| vecStart | (unique, 0x10000412, 8) | ? | — | 1664 | 1788 | 124 |
| vecStart | (unique, 0x1000041a, 8) | ? | — | 1664 | 1789 | 125 |
| vecStart | (unique, 0x10000422, 8) | ? | — | 1664 | 1790 | 126 |
| pPed | (register, 0x4008, 8) | ? | — | 1665 | 1738 | 73 |
| this | (register, 0x4000, 8) | ? | — | 430 | 1737 | 1307 |
| lVar6 | (register, 0x4040, 8) | ? | — | 303 | 321 | 18 |
| pSexyVehicle | (register, 0x40b0, 8) | ? | — | 91 | 1792 | 1701 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 410 | 1736 | 1326 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 480 | 1740 | 1260 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 40 | 1680 | 1640 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 143 | 1712 | 1569 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 236 | 1782 | 1546 |
| iVar2 | (register, 0x4000, 4) | ? | — | 421 | 435 | 14 |
| iVar2 | (register, 0x4000, 4) | ? | — | 449 | 463 | 14 |
| iVar3 | (register, 0x4000, 4) | ? | — | 430 | 435 | 5 |
| iVar3 | (register, 0x4000, 4) | ? | — | 458 | 463 | 5 |
| vecEnd | (unique, 0x3b500, 8) | ? | — | 629 | 1803 | 1174 |
| vecEnd | (unique, 0x10000402, 8) | ? | — | 629 | 1786 | 1157 |
| vecEnd | (unique, 0x1000040a, 8) | ? | — | 629 | 1787 | 1158 |
| bVar1 | (register, 0x4000, 1) | ? | — | 297 | 302 | 5 |
| fVar13 | (register, 0x5024, 4) | ? | — | 195 | 249 | 54 |
| uVar14 | (register, 0x5040, 4) | ? | — | 1784 | 1800 | 16 |
| fVar11 | (register, 0x5020, 4) | ? | — | 194 | 248 | 54 |
| uVar12 | (register, 0x5024, 4) | ? | — | 1771 | 1799 | 28 |
| fVar9 | (register, 0x5000, 4) | ? | — | 199 | 253 | 54 |
| uVar10 | (register, 0x5020, 4) | ? | — | 1770 | 1797 | 27 |
| pCVar7 | (register, 0x40b8, 8) | ? | — | 43 | 1682 | 1639 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 307 | 991 | 684 |
| lVar8 | (register, 0x40c0, 8) | ? | — | 303 | 1686 | 1383 |
| lVar8 | (register, 0x40c0, 8) | ? | — | 75 | 991 | 916 |
| uVar17 | (register, 0x5064, 4) | ? | — | 1780 | 1798 | 18 |
| uVar15 | (register, 0x5044, 4) | ? | — | 1785 | 1801 | 16 |
| uVar16 | (register, 0x5060, 4) | ? | — | 1779 | 1796 | 17 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexWanderStandard * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| vecStart | (unique, 0x3b500, 8) | 0x739ebc | PTRSUB@0x739ef4, PTRSUB@0x739ef4, PTRSUB@0x739ef8, PTRSUB@0x739f74, COPY@0x739f88 |
| vecEnd | (unique, 0x3b500, 8) | 0x739f04 | PTRSUB@0x739f08, PTRSUB@0x739f08, PTRSUB@0x739f0c, PTRSUB@0x739f74 |
| lVar8 | (register, 0x40c0, 8) | 0x739ebc | INT_ADD@0x739ebc, INT_ADD@0x739f7c, INT_ADD@0x739f80 |

### SSA Def-Use Graph

Nodes: 34 | Edges: 106

## Decompiler AST

Nodes: 421 | Edges: 420

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x739e68 | — |
| block_1 | BlockNode | B1 | 0x739eb4 | — |
| block_2 | BlockNode | B2 | 0x739ebc | — |
| block_3 | BlockNode | B3 | 0x739ec4 | — |
| block_4 | BlockNode | B4 | 0x739ed0 | — |
| block_5 | BlockNode | B5 | 0x739ee0 | — |
| block_6 | BlockNode | B6 | 0x739eec | — |
| block_7 | BlockNode | B7 | 0x739f04 | — |
| block_8 | BlockNode | B8 | 0x739f04 | — |
| block_9 | BlockNode | B9 | 0x739f30 | — |
| block_10 | BlockNode | B10 | 0x739f54 | — |
| block_11 | BlockNode | B11 | 0x739fb0 | — |
| block_12 | BlockNode | B12 | 0x739fe4 | — |
| block_13 | BlockNode | B13 | 0x73a010 | — |
| block_14 | BlockNode | B14 | 0x73a03c | — |
| block_15 | BlockNode | B15 | 0x739f90 | — |
| block_16 | BlockNode | B16 | 0x739f7c | — |
| block_17 | BlockNode | B17 | 0x739f8c | — |
| stmt_0 | StmtNode | load | 0x739e8c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x739e8c | 1 |
| expr_3 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x739e8c | 2 |
| expr_5 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x739e8c | 3 |
| expr_7 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x100000c1, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x739e8c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d1, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | load | 0x739e94 | 5 |
| expr_11 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x739e94 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x739e9c | 7 |
| expr_15 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x739e9c | 8 |
| expr_17 | ExprNode | (unique, 0x10000101, 8) (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x739e9c | 9 |
| expr_19 | ExprNode | (unique, 0x10000111, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x739e9c | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000111, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x739ea0 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x739ea4 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x739eac | 13 |
| expr_27 | ExprNode | (register, 0x40c0, 8) (const, 0x32, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x739eb4 | 14 |
| expr_29 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x739eb4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x739eb4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000422, 8) (unique, 0x1000042a, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x739eb4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | load | 0x739ebc | 18 |
| expr_37 | ExprNode | (unique, 0x10000432, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x739ebc | 19 |
| expr_39 | ExprNode | (register, 0x40c0, 8) (unique, 0x23700, 8), (register, 0x40c0, 8), (register,... | — | — |
| stmt_40 | StmtNode | assignment | 0x739ebc | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x739ebc | 21 |
| expr_43 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000412, 8), (unique, 0x1000041a, 8), (uniqu... | — | — |
| stmt_44 | StmtNode | assignment | 0x739ebc | 22 |
| expr_45 | ExprNode | (unique, 0x10000139, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x739ebc | 23 |
| expr_47 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x739ebc | 24 |
| expr_49 | ExprNode | (unique, 0x10000159, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x739ebc | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000149, 8), (unique, 0x10000159, 8), (const,... | — | — |
| stmt_52 | StmtNode | assignment | 0x739ebc | 26 |
| expr_53 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000432, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x739ec0 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x739ec0 | 28 |
| expr_57 | ExprNode | None (ram, 0x739f7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | load | 0x739ec4 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x739ec4 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x739ec8 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x739ecc | 32 |
| expr_65 | ExprNode | None (ram, 0x739f7c, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | load | 0x739ed0 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x739ed0 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x4a8, 8) | — | — |
| stmt_70 | StmtNode | load | 0x739ed4 | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x739ed4 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xd8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x739ed8 | 37 |
| expr_75 | ExprNode | (register, 0x105, 1) (const, 0x9c40, 4), (unique, 0x48f00, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x739edc | 38 |
| expr_77 | ExprNode | None (ram, 0x739f7c, 1), (register, 0x105, 1) | — | — |
| stmt_78 | StmtNode | load | 0x739ee0 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x739ee0 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x634, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x739ee8 | 41 |
| expr_83 | ExprNode | (unique, 0x2b00, 1) (const, 0x43fa0000, 4), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x739ee8 | 42 |
| expr_85 | ExprNode | None (ram, 0x739f7c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_86 | StmtNode | load | 0x739eec | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x739eec | 44 |
| expr_89 | ExprNode | (unique, 0x10000189, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x739eec | 45 |
| expr_91 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000189, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x739eec | 46 |
| expr_93 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x10000199, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x739eec | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a9, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x739ef0 | 48 |
| expr_97 | ExprNode | (unique, 0x100001c1, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x739ef0 | 49 |
| expr_99 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x100001c1, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x739ef0 | 50 |
| expr_101 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x100001d1, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x739ef0 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001e1, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x739ef4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000392, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x739ef4 | 53 |
| expr_107 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x10000392, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x739ef4 | 54 |
| expr_109 | ExprNode | (unique, 0x100003a2, 8) (unique, 0x1000039a, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x739ef4 | 55 |
| expr_111 | ExprNode | (unique, 0x100003aa, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x739ef4 | 56 |
| expr_113 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x100003aa, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x739ef4 | 57 |
| expr_115 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x100003b2, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | load | 0x739ef4 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100003a2, 8) | — | — |
| stmt_118 | StmtNode | load | 0x739ef4 | 59 |
| expr_119 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x100003ba, 8) | — | — |
| stmt_120 | StmtNode | load | 0x739ef8 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000032a, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x739ef8 | 61 |
| expr_123 | ExprNode | (unique, 0x1000043a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x739ef8 | 62 |
| expr_125 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x10000221, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x739ef8 | 63 |
| expr_127 | ExprNode | (unique, 0x10000221, 8) (unique, 0x1000043a, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x739efc | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x739f00 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x739f04 | 66 |
| expr_133 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x739f04 | 67 |
| expr_135 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000402, 8), (unique, 0x1000040a, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x739f04 | 68 |
| expr_137 | ExprNode | (unique, 0x10000402, 8) (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x739f04 | 69 |
| expr_139 | ExprNode | (unique, 0x1000040a, 8) (unique, 0x10000442, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x739f04 | 70 |
| expr_141 | ExprNode | (unique, 0x10000442, 8) (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x739f08 | 71 |
| expr_143 | ExprNode | (unique, 0x100003c2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x739f08 | 72 |
| expr_145 | ExprNode | (unique, 0x100003ca, 8) (unique, 0x100003c2, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x739f08 | 73 |
| expr_147 | ExprNode | (unique, 0x100003d2, 8) (unique, 0x100003ca, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x739f08 | 74 |
| expr_149 | ExprNode | (unique, 0x100003da, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x739f08 | 75 |
| expr_151 | ExprNode | (unique, 0x100003e2, 8) (unique, 0x100003da, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x739f08 | 76 |
| expr_153 | ExprNode | (unique, 0x100003ea, 8) (unique, 0x100003e2, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | load | 0x739f08 | 77 |
| expr_155 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100003d2, 8) | — | — |
| stmt_156 | StmtNode | load | 0x739f08 | 78 |
| expr_157 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x100003ea, 8) | — | — |
| stmt_158 | StmtNode | load | 0x739f0c | 79 |
| expr_159 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000033a, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x739f0c | 80 |
| expr_161 | ExprNode | (unique, 0x1000044a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x739f0c | 81 |
| expr_163 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x10000259, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x739f0c | 82 |
| expr_165 | ExprNode | (unique, 0x10000259, 8) (unique, 0x1000044a, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x739f10 | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (unique, 0x10000452, 4), (unique, 0x10000456, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x739f10 | 84 |
| expr_169 | ExprNode | (register, 0x5024, 4) (unique, 0x1000045a, 4), (unique, 0x1000045e, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x739f10 | 85 |
| expr_171 | ExprNode | (unique, 0x10000452, 4) (register, 0x5060, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x739f10 | 86 |
| expr_173 | ExprNode | (unique, 0x10000456, 4) (register, 0x5020, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x739f10 | 87 |
| expr_175 | ExprNode | (unique, 0x1000045a, 4) (register, 0x5064, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x739f10 | 88 |
| expr_177 | ExprNode | (unique, 0x1000045e, 4) (register, 0x5024, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x739f14 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x739f18 | 90 |
| expr_181 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x739f18 | 91 |
| expr_183 | ExprNode | (register, 0x5044, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x739f1c | 92 |
| expr_185 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x739f1c | 93 |
| expr_187 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x739f24 | 94 |
| expr_189 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5044, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x739f28 | 95 |
| expr_191 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (const, 0x41c80000, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x739f2c | 96 |
| expr_193 | ExprNode | None (ram, 0x739f7c, 1), (register, 0x100, 1) | — | — |
| stmt_194 | StmtNode | load | 0x739f30 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x739f30 | 98 |
| expr_197 | ExprNode | (unique, 0x10000261, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x739f30 | 99 |
| expr_199 | ExprNode | (unique, 0x10000271, 8) (unique, 0x10000261, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x739f30 | 100 |
| expr_201 | ExprNode | (unique, 0x10000281, 8) (unique, 0x10000271, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x739f30 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000281, 8), (const, 0x18, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x739f34 | 102 |
| expr_205 | ExprNode | (unique, 0x100003f2, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x739f34 | 103 |
| expr_207 | ExprNode | (unique, 0x100003fa, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_208 | StmtNode | load | 0x739f34 | 104 |
| expr_209 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100003f2, 8) | — | — |
| stmt_210 | StmtNode | load | 0x739f34 | 105 |
| expr_211 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x100003fa, 8) | — | — |
| stmt_212 | StmtNode | load | 0x739f38 | 106 |
| expr_213 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x739f38 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x739f3c | 108 |
| expr_217 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x10000462, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x739f3c | 109 |
| expr_219 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (unique, 0x10000466, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x739f3c | 110 |
| expr_221 | ExprNode | (unique, 0x10000462, 4) (register, 0x5040, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x739f3c | 111 |
| expr_223 | ExprNode | (unique, 0x10000466, 4) (register, 0x5044, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x739f40 | 112 |
| expr_225 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x739f40 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x739f48 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x739f50 | 115 |
| expr_231 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x739f50 | 116 |
| expr_233 | ExprNode | None (ram, 0x739f7c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_234 | StmtNode | call | 0x739f74 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 1) (ram, 0x31f9a0, 8), (unique, 0x1000046a, 8), (unique, 0... | — | — |
| stmt_236 | StmtNode | assignment | 0x739f74 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x129, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x739f74 | 119 |
| expr_239 | ExprNode | (unique, 0x1000046a, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x739f74 | 120 |
| expr_241 | ExprNode | (unique, 0x10000472, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x739f78 | 121 |
| expr_243 | ExprNode | None (ram, 0x739fb0, 1), (register, 0x4000, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x739f7c | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffce, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x739f7c | 123 |
| expr_247 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_248 | StmtNode | assignment | 0x739f80 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x739f88 | 125 |
| expr_251 | ExprNode | (unique, 0x2400, 1) (const, 0xe, 8), (register, 0x4040, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x739f88 | 126 |
| expr_253 | ExprNode | None (ram, 0x739ebc, 1), (unique, 0x2400, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x739f88 | 127 |
| expr_255 | ExprNode | (unique, 0x10000412, 8) (unique, 0x3b500, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x739f90 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_258 | StmtNode | return | 0x739fac | 129 |
| expr_259 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x739fac | 130 |
| expr_261 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x739fac | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x739fac | 132 |
| expr_265 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x739fac | 133 |
| expr_267 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_268 | StmtNode | return | 0x739fac | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x739fb0 | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_272 | StmtNode | call | 0x739fb8 | 136 |
| expr_273 | ExprNode | None (ram, 0x319330, 8), (unique, 0x23700, 8), (register, 0x40b0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x739fb8 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x17b, 4) | — | — |
| stmt_276 | StmtNode | load | 0x739fbc | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x739fbc | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x739fc0 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x739fc8 | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_284 | StmtNode | call | 0x739fcc | 142 |
| expr_285 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000047a, 8), (cons... | — | — |
| stmt_286 | StmtNode | assignment | 0x739fcc | 143 |
| expr_287 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x18f, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x739fcc | 144 |
| expr_289 | ExprNode | (unique, 0x1000047a, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | load | 0x739fd0 | 145 |
| expr_291 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x739fd0 | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x739fd4 | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | call | 0x739fd8 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x739fd8 | 149 |
| expr_299 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19a, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x739fe0 | 150 |
| expr_301 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x739fe0 | 151 |
| expr_303 | ExprNode | None (ram, 0x73a064, 1), (unique, 0x31600, 1) | — | — |
| stmt_304 | StmtNode | load | 0x739fe4 | 152 |
| expr_305 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002d9, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x739fe4 | 153 |
| expr_307 | ExprNode | (unique, 0x100002d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | load | 0x739fec | 154 |
| expr_309 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x739fec | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | call | 0x739ff0 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x739ff0 | 157 |
| expr_315 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a5, 4) | — | — |
| stmt_316 | StmtNode | load | 0x739ff4 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000372, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x739ff4 | 159 |
| expr_319 | ExprNode | (unique, 0x100002e1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x739ff4 | 160 |
| expr_321 | ExprNode | (unique, 0x1000034a, 8) (unique, 0x100002e1, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x739ff4 | 161 |
| expr_323 | ExprNode | (unique, 0x10000362, 8) (unique, 0x1000034a, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x739ff4 | 162 |
| expr_325 | ExprNode | (unique, 0x10000372, 8) (unique, 0x10000362, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | load | 0x73a000 | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x73a000 | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | call | 0x73a004 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x73a004 | 166 |
| expr_333 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ae, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x73a008 | 167 |
| expr_335 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x73a00c | 168 |
| expr_337 | ExprNode | None (ram, 0x73a064, 1), (register, 0x108, 1) | — | — |
| stmt_338 | StmtNode | load | 0x73a010 | 169 |
| expr_339 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002e9, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x73a010 | 170 |
| expr_341 | ExprNode | (unique, 0x100002e9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | load | 0x73a018 | 171 |
| expr_343 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x73a018 | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_346 | StmtNode | call | 0x73a01c | 173 |
| expr_347 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x73a01c | 174 |
| expr_349 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c1, 4) | — | — |
| stmt_350 | StmtNode | load | 0x73a020 | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000037a, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x73a020 | 176 |
| expr_353 | ExprNode | (unique, 0x100002f1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x73a020 | 177 |
| expr_355 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x100002f1, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x73a020 | 178 |
| expr_357 | ExprNode | (unique, 0x1000036a, 8) (unique, 0x1000035a, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x73a020 | 179 |
| expr_359 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x1000036a, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | load | 0x73a02c | 180 |
| expr_361 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x73a02c | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | call | 0x73a030 | 182 |
| expr_365 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x73a030 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ca, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x73a034 | 184 |
| expr_369 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x73a038 | 185 |
| expr_371 | ExprNode | None (ram, 0x73a064, 1), (register, 0x108, 1) | — | — |
| stmt_372 | StmtNode | load | 0x73a03c | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x73a03c | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x73a040 | 188 |
| expr_377 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_378 | StmtNode | call | 0x73a044 | 189 |
| expr_379 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x73a044 | 190 |
| expr_381 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x73a05c | 191 |
| expr_383 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc558, 4), (const, 0x186a0, 4) | — | — |
| stmt_384 | StmtNode | store | 0x73a060 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000482, 8), (unique, 0x23d00, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x73a060 | 193 |
| expr_387 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f3, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x73a060 | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x73a060 | 195 |
| expr_391 | ExprNode | (unique, 0x10000311, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x73a060 | 196 |
| expr_393 | ExprNode | (unique, 0x10000482, 8) (unique, 0x10000311, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x73a064 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_396 | StmtNode | assignment | 0x73a064 | 198 |
| expr_397 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_398 | StmtNode | call | 0x73a068 | 199 |
| expr_399 | ExprNode | None (ram, 0x32b370, 8), (unique, 0x23700, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x73a068 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1fc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x739e8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x739e8c | (unique, 0x100000b1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x739e8c | (unique, 0x100000c1, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 3 | 0x739e8c | (unique, 0x100000d1, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (unique, 0x100000c1, 8), (const, 0x0, 8) | inferred |
| 4 | 0x739e8c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d1, 8), (const, 0x18, 8) | inferred |
| 5 | 0x739e94 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x739e94 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 7 | 0x739e9c | (unique, 0x100000f1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x739e9c | (unique, 0x10000101, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x100000f1, 8), (const, 0x0, 8) | inferred |
| 9 | 0x739e9c | (unique, 0x10000111, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 10 | 0x739e9c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000111, 8), (const, 0x8, 8) | inferred |
| 11 | 0x739ea0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 12 | 0x739ea4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x739eac | (register, 0x40c0, 8) = copy((const, 0x32, 8)) | (register, 0x40c0, 8) | (const, 0x32, 8) | inferred |
| 14 | 0x739eb4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 15 | 0x739eb4 | (unique, 0x1000041a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000041a, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x739eb4 | (unique, 0x10000422, 8) = copy((unique, 0x1000042a, 8)) | (unique, 0x10000422, 8) | (unique, 0x1000042a, 8) | inferred |
| 17 | 0x739eb4 | (unique, 0x1000042a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000042a, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x739ebc | (unique, 0x10000432, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000432, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x739ebc | (register, 0x40c0, 8) = phi((unique, 0x23700, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x23700, 8), (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 20 | 0x739ebc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 21 | 0x739ebc | (unique, 0x3b500, 8) = phi((unique, 0x10000412, 8), (unique, 0x1000041a, 8), (unique, 0x10000422, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000412, 8), (unique, 0x1000041a, 8), (unique, 0x100004... | inferred |
| 22 | 0x739ebc | (unique, 0x10000139, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0x10000139, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 23 | 0x739ebc | (unique, 0x10000149, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 24 | 0x739ebc | (unique, 0x10000159, 8) = (register, 0x40c0, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x10000159, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 25 | 0x739ebc | (unique, 0xe300, 8) = ptradd((unique, 0x10000149, 8), (unique, 0x10000159, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000149, 8), (unique, 0x10000159, 8), (const, 0x8, 8) | inferred |
| 26 | 0x739ebc | (register, 0x40b0, 8) = cast((unique, 0x10000432, 8)) | (register, 0x40b0, 8) | (unique, 0x10000432, 8) | inferred |
| 27 | 0x739ec0 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 28 | 0x739ec0 | if ((unique, 0x31600, 1)) goto (ram, 0x739f7c, 1) |  | (ram, 0x739f7c, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x739ec4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x739ec4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 31 | 0x739ec8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x40b0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 32 | 0x739ecc | if ((register, 0x108, 1)) goto (ram, 0x739f7c, 1) |  | (ram, 0x739f7c, 1), (register, 0x108, 1) | inferred |
| 33 | 0x739ed0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x739ed0 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x4a8, 8) | inferred |
| 35 | 0x739ed4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x739ed4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xd8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xd8, 8) | inferred |
| 37 | 0x739ed8 | (register, 0x105, 1) = int_less((const, 0x9c40, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (const, 0x9c40, 4), (unique, 0x48f00, 4) | inferred |
| 38 | 0x739edc | if ((register, 0x105, 1)) goto (ram, 0x739f7c, 1) |  | (ram, 0x739f7c, 1), (register, 0x105, 1) | inferred |
| 39 | 0x739ee0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x739ee0 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x634, 8) | inferred |
| 41 | 0x739ee8 | (unique, 0x2b00, 1) = float_less((const, 0x43fa0000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x43fa0000, 4), (register, 0x5000, 4) | inferred |
| 42 | 0x739ee8 | if ((unique, 0x2b00, 1)) goto (ram, 0x739f7c, 1) |  | (ram, 0x739f7c, 1), (unique, 0x2b00, 1) | inferred |
| 43 | 0x739eec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x739eec | (unique, 0x10000189, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 45 | 0x739eec | (unique, 0x10000199, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (unique, 0x10000189, 8), (const, 0x0, 8) | inferred |
| 46 | 0x739eec | (unique, 0x100001a9, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (unique, 0x10000199, 8), (const, 0x0, 8) | inferred |
| 47 | 0x739eec | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a9, 8), (const, 0x18, 8) | inferred |
| 48 | 0x739ef0 | (unique, 0x100001c1, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 49 | 0x739ef0 | (unique, 0x100001d1, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (unique, 0x100001c1, 8), (const, 0x0, 8) | inferred |
| 50 | 0x739ef0 | (unique, 0x100001e1, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (unique, 0x100001d1, 8), (const, 0x0, 8) | inferred |
| 51 | 0x739ef0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001e1, 8), (const, 0x8, 8) | inferred |
| 52 | 0x739ef4 | (unique, 0x10000392, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000392, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 53 | 0x739ef4 | (unique, 0x1000039a, 8) = ptrsub((unique, 0x10000392, 8), (const, 0x0, 8)) | (unique, 0x1000039a, 8) | (unique, 0x10000392, 8), (const, 0x0, 8) | inferred |
| 54 | 0x739ef4 | (unique, 0x100003a2, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x4, 8)) | (unique, 0x100003a2, 8) | (unique, 0x1000039a, 8), (const, 0x4, 8) | inferred |
| 55 | 0x739ef4 | (unique, 0x100003aa, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 56 | 0x739ef4 | (unique, 0x100003b2, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x0, 8)) | (unique, 0x100003b2, 8) | (unique, 0x100003aa, 8), (const, 0x0, 8) | inferred |
| 57 | 0x739ef4 | (unique, 0x100003ba, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x8, 8)) | (unique, 0x100003ba, 8) | (unique, 0x100003b2, 8), (const, 0x8, 8) | inferred |
| 58 | 0x739ef4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100003a2, 8) | exact |
| 59 | 0x739ef4 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x100003ba, 8) | exact |
| 60 | 0x739ef8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000032a, 8) | exact |
| 61 | 0x739ef8 | (unique, 0x1000043a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000043a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 62 | 0x739ef8 | (unique, 0x1000032a, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (unique, 0x10000221, 8), (const, 0x0, 8) | inferred |
| 63 | 0x739ef8 | (unique, 0x10000221, 8) = ptrsub((unique, 0x1000043a, 8), (const, 0x0, 4)) | (unique, 0x10000221, 8) | (unique, 0x1000043a, 8), (const, 0x0, 4) | inferred |
| 64 | 0x739efc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 65 | 0x739f00 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 66 | 0x739f04 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 67 | 0x739f04 | (unique, 0x3b500, 8) = phi((unique, 0x10000402, 8), (unique, 0x1000040a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000402, 8), (unique, 0x1000040a, 8) | inferred |
| 68 | 0x739f04 | (unique, 0x10000402, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000402, 8) | (unique, 0x23700, 8) | inferred |
| 69 | 0x739f04 | (unique, 0x1000040a, 8) = copy((unique, 0x10000442, 8)) | (unique, 0x1000040a, 8) | (unique, 0x10000442, 8) | inferred |
| 70 | 0x739f04 | (unique, 0x10000442, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000442, 8) | (unique, 0x23700, 8) | inferred |
| 71 | 0x739f08 | (unique, 0x100003c2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003c2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 72 | 0x739f08 | (unique, 0x100003ca, 8) = ptrsub((unique, 0x100003c2, 8), (const, 0x0, 8)) | (unique, 0x100003ca, 8) | (unique, 0x100003c2, 8), (const, 0x0, 8) | inferred |
| 73 | 0x739f08 | (unique, 0x100003d2, 8) = ptrsub((unique, 0x100003ca, 8), (const, 0x4, 8)) | (unique, 0x100003d2, 8) | (unique, 0x100003ca, 8), (const, 0x4, 8) | inferred |
| 74 | 0x739f08 | (unique, 0x100003da, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003da, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 75 | 0x739f08 | (unique, 0x100003e2, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x0, 8)) | (unique, 0x100003e2, 8) | (unique, 0x100003da, 8), (const, 0x0, 8) | inferred |
| 76 | 0x739f08 | (unique, 0x100003ea, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x8, 8)) | (unique, 0x100003ea, 8) | (unique, 0x100003e2, 8), (const, 0x8, 8) | inferred |
| 77 | 0x739f08 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100003d2, 8) | exact |
| 78 | 0x739f08 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x100003ea, 8) | exact |
| 79 | 0x739f0c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000033a, 8) | exact |
| 80 | 0x739f0c | (unique, 0x1000044a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000044a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 81 | 0x739f0c | (unique, 0x1000033a, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (unique, 0x10000259, 8), (const, 0x0, 8) | inferred |
| 82 | 0x739f0c | (unique, 0x10000259, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x0, 4)) | (unique, 0x10000259, 8) | (unique, 0x1000044a, 8), (const, 0x0, 4) | inferred |
| 83 | 0x739f10 | (register, 0x5020, 4) = float_sub((unique, 0x10000452, 4), (unique, 0x10000456, 4)) | (register, 0x5020, 4) | (unique, 0x10000452, 4), (unique, 0x10000456, 4) | inferred |
| 84 | 0x739f10 | (register, 0x5024, 4) = float_sub((unique, 0x1000045a, 4), (unique, 0x1000045e, 4)) | (register, 0x5024, 4) | (unique, 0x1000045a, 4), (unique, 0x1000045e, 4) | inferred |
| 85 | 0x739f10 | (unique, 0x10000452, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000452, 4) | (register, 0x5060, 4) | inferred |
| 86 | 0x739f10 | (unique, 0x10000456, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000456, 4) | (register, 0x5020, 4) | inferred |
| 87 | 0x739f10 | (unique, 0x1000045a, 4) = cast((register, 0x5064, 4)) | (unique, 0x1000045a, 4) | (register, 0x5064, 4) | inferred |
| 88 | 0x739f10 | (unique, 0x1000045e, 4) = cast((register, 0x5024, 4)) | (unique, 0x1000045e, 4) | (register, 0x5024, 4) | inferred |
| 89 | 0x739f14 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 90 | 0x739f18 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 91 | 0x739f18 | (register, 0x5044, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5044, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 92 | 0x739f1c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 93 | 0x739f1c | (register, 0x5060, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 94 | 0x739f24 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (register, 0x5044, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5044, 4) | inferred |
| 95 | 0x739f28 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (const, 0x41c80000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (const, 0x41c80000, 4) | inferred |
| 96 | 0x739f2c | if ((register, 0x100, 1)) goto (ram, 0x739f7c, 1) |  | (ram, 0x739f7c, 1), (register, 0x100, 1) | inferred |
| 97 | 0x739f30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x739f30 | (unique, 0x10000261, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 99 | 0x739f30 | (unique, 0x10000271, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (unique, 0x10000261, 8), (const, 0x0, 8) | inferred |
| 100 | 0x739f30 | (unique, 0x10000281, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (unique, 0x10000271, 8), (const, 0x0, 8) | inferred |
| 101 | 0x739f30 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000281, 8), (const, 0x18, 8) | inferred |
| 102 | 0x739f34 | (unique, 0x100003f2, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x100003f2, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 103 | 0x739f34 | (unique, 0x100003fa, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100003fa, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 104 | 0x739f34 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100003f2, 8) | exact |
| 105 | 0x739f34 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100003fa, 8) | exact |
| 106 | 0x739f38 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x739f38 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 108 | 0x739f3c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (unique, 0x10000462, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x10000462, 4) | inferred |
| 109 | 0x739f3c | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (unique, 0x10000466, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (unique, 0x10000466, 4) | inferred |
| 110 | 0x739f3c | (unique, 0x10000462, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000462, 4) | (register, 0x5040, 4) | inferred |
| 111 | 0x739f3c | (unique, 0x10000466, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000466, 4) | (register, 0x5044, 4) | inferred |
| 112 | 0x739f40 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 113 | 0x739f40 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 114 | 0x739f48 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 115 | 0x739f50 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 116 | 0x739f50 | if ((unique, 0x2b00, 1)) goto (ram, 0x739f7c, 1) |  | (ram, 0x739f7c, 1), (unique, 0x2b00, 1) | inferred |
| 117 | 0x739f74 | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((unique, 0x1000046a, 8), (unique, 0x10000472, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (unique, 0x1000046a, 8), (unique, 0x10000472, 8... | inferred |
| 118 | 0x739f74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x129, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x129, 4) | inferred |
| 119 | 0x739f74 | (unique, 0x1000046a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x1000046a, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 120 | 0x739f74 | (unique, 0x10000472, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000472, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 121 | 0x739f78 | if ((register, 0x4000, 1)) goto (ram, 0x739fb0, 1) |  | (ram, 0x739fb0, 1), (register, 0x4000, 1) | inferred |
| 122 | 0x739f7c | (register, 0x4040, 8) = (register, 0x40c0, 8) + (const, 0xffffffffffffffce, 8) | (register, 0x4040, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffce, 8) | exact |
| 123 | 0x739f7c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 124 | 0x739f80 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 125 | 0x739f88 | (unique, 0x2400, 1) = int_sless((const, 0xe, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (const, 0xe, 8), (register, 0x4040, 8) | inferred |
| 126 | 0x739f88 | if ((unique, 0x2400, 1)) goto (ram, 0x739ebc, 1) |  | (ram, 0x739ebc, 1), (unique, 0x2400, 1) | inferred |
| 127 | 0x739f88 | (unique, 0x10000412, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000412, 8) | (unique, 0x3b500, 8) | inferred |
| 128 | 0x739f90 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 129 | 0x739fac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 130 | 0x739fac | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 131 | 0x739fac | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 132 | 0x739fac | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 133 | 0x739fac | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 134 | 0x739fac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 135 | 0x739fb0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 136 | 0x739fb8 | (ram, 0x319330, 8)((unique, 0x23700, 8), (register, 0x40b0, 8)) |  | (ram, 0x319330, 8), (unique, 0x23700, 8), (register, 0x40b0, 8) | inferred |
| 137 | 0x739fb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17b, 4) | inferred |
| 138 | 0x739fbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x739fbc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 140 | 0x739fc0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 141 | 0x739fc8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 142 | 0x739fcc | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x1000047a, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000047a, 8), ... | inferred |
| 143 | 0x739fcc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18f, 4) | inferred |
| 144 | 0x739fcc | (unique, 0x1000047a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000047a, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 145 | 0x739fd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 146 | 0x739fd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 147 | 0x739fd4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 148 | 0x739fd8 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 149 | 0x739fd8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19a, 4) | inferred |
| 150 | 0x739fe0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x739fe0 | if ((unique, 0x31600, 1)) goto (ram, 0x73a064, 1) |  | (ram, 0x73a064, 1), (unique, 0x31600, 1) | inferred |
| 152 | 0x739fe4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002d9, 8) | exact |
| 153 | 0x739fe4 | (unique, 0x100002d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 154 | 0x739fec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 155 | 0x739fec | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 156 | 0x739ff0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 157 | 0x739ff0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a5, 4) | inferred |
| 158 | 0x739ff4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000372, 8) | exact |
| 159 | 0x739ff4 | (unique, 0x100002e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 160 | 0x739ff4 | (unique, 0x1000034a, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (unique, 0x100002e1, 8), (const, 0x0, 8) | inferred |
| 161 | 0x739ff4 | (unique, 0x10000362, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0x0, 8)) | (unique, 0x10000362, 8) | (unique, 0x1000034a, 8), (const, 0x0, 8) | inferred |
| 162 | 0x739ff4 | (unique, 0x10000372, 8) = ptrsub((unique, 0x10000362, 8), (const, 0x0, 8)) | (unique, 0x10000372, 8) | (unique, 0x10000362, 8), (const, 0x0, 8) | inferred |
| 163 | 0x73a000 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 164 | 0x73a000 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 165 | 0x73a004 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 166 | 0x73a004 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ae, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ae, 4) | inferred |
| 167 | 0x73a008 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 168 | 0x73a00c | if ((register, 0x108, 1)) goto (ram, 0x73a064, 1) |  | (ram, 0x73a064, 1), (register, 0x108, 1) | inferred |
| 169 | 0x73a010 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002e9, 8) | exact |
| 170 | 0x73a010 | (unique, 0x100002e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 171 | 0x73a018 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 172 | 0x73a018 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 173 | 0x73a01c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 174 | 0x73a01c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c1, 4) | inferred |
| 175 | 0x73a020 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000037a, 8) | exact |
| 176 | 0x73a020 | (unique, 0x100002f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 177 | 0x73a020 | (unique, 0x1000035a, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (unique, 0x100002f1, 8), (const, 0x0, 8) | inferred |
| 178 | 0x73a020 | (unique, 0x1000036a, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (unique, 0x1000035a, 8), (const, 0x0, 8) | inferred |
| 179 | 0x73a020 | (unique, 0x1000037a, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (unique, 0x1000036a, 8), (const, 0x0, 8) | inferred |
| 180 | 0x73a02c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 181 | 0x73a02c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 182 | 0x73a030 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 183 | 0x73a030 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ca, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ca, 4) | inferred |
| 184 | 0x73a034 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 185 | 0x73a038 | if ((register, 0x108, 1)) goto (ram, 0x73a064, 1) |  | (ram, 0x73a064, 1), (register, 0x108, 1) | inferred |
| 186 | 0x73a03c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 187 | 0x73a03c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 188 | 0x73a040 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 189 | 0x73a044 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 190 | 0x73a044 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e0, 4) | inferred |
| 191 | 0x73a05c | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (const, 0x186a0, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (const, 0x186a0, 4) | exact |
| 192 | 0x73a060 | *((unique, 0x10000482, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000482, 8), (unique, 0x23d00, 4) | exact |
| 193 | 0x73a060 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f3, 4) | inferred |
| 194 | 0x73a060 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 195 | 0x73a060 | (unique, 0x10000311, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 196 | 0x73a060 | (unique, 0x10000482, 8) = cast((unique, 0x10000311, 8)) | (unique, 0x10000482, 8) | (unique, 0x10000311, 8) | inferred |
| 197 | 0x73a064 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 198 | 0x73a064 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 199 | 0x73a068 | (ram, 0x32b370, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b370, 8), (unique, 0x23700, 8) | inferred |
| 200 | 0x73a068 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1fc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1fc, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x739e68\n0x739eb4"]
    BB1["Block 1\n0x739eb4\n0x739eb4"]
    BB2["Block 2\n0x739ebc\n0x739ec0"]
    BB3["Block 3\n0x739ec4\n0x739ecc"]
    BB4["Block 4\n0x739ed0\n0x739edc"]
    BB5["Block 5\n0x739ee0\n0x739ee8"]
    BB6["Block 6\n0x739eec\n0x739f04"]
    BB7["Block 7\n0x739f04\n0x739f04"]
    BB8["Block 8\n0x739f04\n0x739f2c"]
    BB9["Block 9\n0x739f30\n0x739f50"]
    BB10["Block 10\n0x739f54\n0x739f78"]
    BB11["Block 11\n0x739fb0\n0x739fe0"]
    BB12["Block 12\n0x739fe4\n0x73a00c"]
    BB13["Block 13\n0x73a010\n0x73a038"]
    BB14["Block 14\n0x73a03c\n0x73a060"]
    BB15["Block 15\n0x739f90\n0x73a070"]
    BB16["Block 16\n0x739f7c\n0x739f88"]
    BB17["Block 17\n0x739f8c\n0x739fac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB16 -->|"branch false"| BB2
    BB16 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x739e68 | 0x739eb4 | 0 | 2 |
| 1 | 0x739eb4 | 0x739eb4 | 1 | 1 |
| 2 | 0x739ebc | 0x739ec0 | 3 | 2 |
| 3 | 0x739ec4 | 0x739ecc | 1 | 2 |
| 4 | 0x739ed0 | 0x739edc | 1 | 2 |
| 5 | 0x739ee0 | 0x739ee8 | 1 | 2 |
| 6 | 0x739eec | 0x739f04 | 1 | 2 |
| 7 | 0x739f04 | 0x739f04 | 1 | 1 |
| 8 | 0x739f04 | 0x739f2c | 2 | 2 |
| 9 | 0x739f30 | 0x739f50 | 1 | 2 |
| 10 | 0x739f54 | 0x739f78 | 1 | 2 |
| 11 | 0x739fb0 | 0x739fe0 | 1 | 2 |
| 12 | 0x739fe4 | 0x73a00c | 1 | 2 |
| 13 | 0x73a010 | 0x73a038 | 1 | 2 |
| 14 | 0x73a03c | 0x73a060 | 1 | 1 |
| 15 | 0x739f90 | 0x73a070 | 4 | 0 |
| 16 | 0x739f7c | 0x739f88 | 7 | 2 |
| 17 | 0x739f8c | 0x739fac | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x739e68\n0x739ebb"]
    BB1["Block 1\n0x739ebc\n0x739ec3"]
    BB2["Block 2\n0x739ec4\n0x739ecf"]
    BB3["Block 3\n0x739ed0\n0x739edf"]
    BB4["Block 4\n0x739ee0\n0x739eeb"]
    BB5["Block 5\n0x739eec\n0x739f2f"]
    BB6["Block 6\n0x739f30\n0x739f53"]
    BB7["Block 7\n0x739f54\n0x739f7b"]
    BB8["Block 8\n0x739f7c\n0x739f8b"]
    BB9["Block 9\n0x739f8c\n0x739f8f"]
    BB10["Block 10\n0x739f90\n0x739faf"]
    BB11["Block 11\n0x739fb0\n0x739fe3"]
    BB12["Block 12\n0x739fe4\n0x73a00f"]
    BB13["Block 13\n0x73a010\n0x73a03b"]
    BB14["Block 14\n0x73a03c\n0x73a063"]
    BB15["Block 15\n0x73a064\n0x73a073"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB1
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x739e68 | 0x739ebb | 21 |
| 1 | 0x739ebc | 0x739ec3 | 2 |
| 2 | 0x739ec4 | 0x739ecf | 3 |
| 3 | 0x739ed0 | 0x739edf | 4 |
| 4 | 0x739ee0 | 0x739eeb | 3 |
| 5 | 0x739eec | 0x739f2f | 17 |
| 6 | 0x739f30 | 0x739f53 | 9 |
| 7 | 0x739f54 | 0x739f7b | 10 |
| 8 | 0x739f7c | 0x739f8b | 4 |
| 9 | 0x739f8c | 0x739f8f | 1 |
| 10 | 0x739f90 | 0x739faf | 8 |
| 11 | 0x739fb0 | 0x739fe3 | 13 |
| 12 | 0x739fe4 | 0x73a00f | 11 |
| 13 | 0x73a010 | 0x73a03b | 11 |
| 14 | 0x73a03c | 0x73a063 | 10 |
| 15 | 0x73a064 | 0x73a073 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 11 | 15 |
| 16 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexWanderStandard * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x319330, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| global_write | addr: (unique, 0x10000482, 8) |
| call_arg | callee: (ram, 0x32b370, 8) |

## Call Graph

```mermaid
flowchart LR
    LookForSexyCars["LookForSexyCars"]
    ScanForStuff_caller["ScanForStuff"]
    ScanForStuff_caller --> LookForSexyCars
    ScanForStuff_caller["ScanForStuff"]
    ScanForStuff_caller --> LookForSexyCars
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    LookForSexyCars -->|"call"| GetIsLineOfSightClear_callee
    CEventSexyVehicle_callee["CEventSexyVehicle"]
    LookForSexyCars -->|"call"| CEventSexyVehicle_callee
    Add_callee["Add"]
    LookForSexyCars -->|"call"| Add_callee
    GetActiveTask_callee["GetActiveTask"]
    LookForSexyCars -->|"call"| GetActiveTask_callee
    None_callee[""]
    LookForSexyCars --->|"indirect"| None_callee
    None_callee[""]
    LookForSexyCars --->|"indirect"| None_callee
    None_callee[""]
    LookForSexyCars --->|"indirect"| None_callee
    None_callee[""]
    LookForSexyCars --->|"indirect"| None_callee
    GetActiveTask_callee["GetActiveTask"]
    LookForSexyCars -->|"call"| GetActiveTask_callee
    _CEventSexyVehicle_callee["~CEventSexyVehicle"]
    LookForSexyCars -->|"call"| _CEventSexyVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanForStuff` | `CTaskComplexWanderStandard` | `0x73971c` |
| `ScanForStuff` | `CTaskComplexWanderProstitute` | `0x73ae08` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x739f74` | No | Yes | GetIsLineOfSightClear |
| `CEventSexyVehicle` | `CEventSexyVehicle` | `0x319330` | `0x739fb8` | No | Yes | CEventSexyVehicle |
| `Add` | `CEventGroup` | `0x3196e0` | `0x739fcc` | No | Yes | Add |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x739fd8` | No | Yes | GetActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x739ff0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73a004` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73a01c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73a030` | Yes | No |  |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x73a044` | No | Yes | GetActiveTask |
| `~CEventSexyVehicle` | `CEventSexyVehicle` | `0x32b370` | `0x73a068` | No | Yes | ~CEventSexyVehicle |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882c08` | — | — | INDIRECTION | No | Yes |
| `0x8fada0` | — | — | DATA | No | Yes |
| `0x73aecc` | CTaskComplexWanderProstitute::ScanForStuff | CTaskComplexWanderProstitute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7397d8` | CTaskComplexWanderStandard::ScanForStuff | CTaskComplexWanderStandard | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskComplexWanderStandard`

```mermaid
classDiagram
    class CTaskComplexWanderStandard {
        CTaskComplexWander super_CTaskComplexWander
        CTaskTimer m_timer
        int m_iMinNextScanTime
        undefined ?
        undefined ?
        SetNextScanTime()
        virtual ScanForStuff()
        LookForGangMembers()
        LookForChatPartners()
        LookForSexyCars()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9398e0`
