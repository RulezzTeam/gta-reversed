# Function: `LookForCarsToSteal`

> **Qualified Name:** `CTaskComplexWanderCriminal::LookForCarsToSteal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73aba0` |
| **Signature** | `void LookForCarsToSteal(CTaskComplexWanderCriminal * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWanderCriminal` |
| **Class** | `CTaskComplexWanderCriminal` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 90 |
| **Body Range** | `0x73aba0` .. `0x73ad07` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:5140
DWARF DIE: fc7fce
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void LookForCarsToSteal(CTaskComplexWanderCriminal * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73aba0
 * Qualified namespace: CTaskComplexWanderCriminal
 * Class / struct (namespace): CTaskComplexWanderCriminal
 * Signature: void LookForCarsToSteal(CTaskComplexWanderCriminal * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsVehicleStealable @ 0x326b10 | CCarEnterExit
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CEventVehicleToSteal @ 0x31c2e0 | CEventVehicleToSteal
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventVehicleToSteal @ 0x32fe80 | CEventVehicleToSteal
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CTaskComplexWanderCriminal * | CTaskComplexWanderCriminal
 * TYPE: CVehicle * | CVehicle
 * TYPE: ulong | ulong
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPed * | CPed
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CTaskComplexWanderCriminal": ignoring overlapping field "m_timer" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:5140
   DWARF DIE: fc7fce
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void LookForCarsToSteal(CTaskComplexWanderCriminal * this, CPed * pPed)
    */

void __thiscall
CTaskComplexWanderCriminal::LookForCarsToSteal(CTaskComplexWanderCriminal *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  CMatrix *pCVar7;
  CMatrix *pCVar8;
  CVehicle *pVehicle;
  CVehicle *vehicleToSteal;
  CPedIntelligence *pCVar9;
  ulong uVar10;
  float fVar11;
  undefined4 uVar12;
  float fVar13;
  undefined4 uVar14;
  float fVar15;
  undefined8 uVar16;
  float fVar17;
  CEventVehicleToSteal CStack_78;
  
                    /* Unresolved local var: CVehicle * pClosestVehicle@[???]
                       Unresolved local var: CEntity * * ppEntitiesInRange@[???]
                       Unresolved local var: float fMaxDistanceSquared@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int N@[???]
                       Unresolved local var: CVector * vPedPos@[???] */
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
  pCVar9 = pPed->m_pPedIntelligence;
  fVar17 = 3.4028235e+38;
  lVar5 = 0;
  pVehicle = (CVehicle *)0x0;
  do {
    uVar10 = (ulong)(int)lVar5;
    lVar5 = uVar10 + 0x32;
    while( true ) {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: CEntity * pEntity@[???] */
      vehicleToSteal = (CVehicle *)(pCVar9->m_taskManager).m_tasks[lVar5 + -1];
                    /* Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: CVehicle * pVehicle@[???] */
      if ((vehicleToSteal != (CVehicle *)0x0) &&
         (bVar3 = CCarEnterExit::IsVehicleStealable(vehicleToSteal,pPed), bVar3)) break;
      lVar6 = lVar5 + -0x32;
      lVar5 = lVar5 + 1;
      uVar10 = (ulong)((int)uVar10 + 1);
      if (0xe < lVar6) goto LAB_0073ac7c;
    }
                    /* Begin: lexical_block_2_0_0 - Disjoint
                       Unresolved local var: float fDistanceSquared@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (vehicleToSteal->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar7->tx;
    }
    pCVar2 = &(vehicleToSteal->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar8->tx;
    }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
    uVar12 = (pCVar1->m_translate).super_RwV3d.y;
    uVar14 = (pCVar1->m_translate).super_RwV3d.z;
    uVar16 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
    lVar5 = lVar5 + -0x31;
    fVar13 = (float)uVar12 - (float)uVar16;
    fVar15 = (float)uVar14 - (float)((ulong)uVar16 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar11 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
    fVar11 = fVar13 * fVar13 + fVar11 * fVar11 + fVar15 * fVar15;
    bVar3 = fVar17 <= fVar11;
    fVar17 = (float)NEON_fminnm(fVar11,fVar17);
    if (bVar3) {
      vehicleToSteal = pVehicle;
    }
    pVehicle = vehicleToSteal;
  } while ((int)uVar10 < 0xf);
LAB_0073ac7c:
  if (pVehicle != (CVehicle *)0x0) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    this->m_iMinNextStealCarScanTime = CTimer::m_snTimeInMilliseconds + 30000;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Begin: inline int32 GetRandomNumber(void) */
    iVar4 = rand();
    if ((float)iVar4 * 4.656613e-10 + 0.0 < 0.2) {
                    /* Begin: lexical_block_5
                       Unresolved local var: CEventVehicleToSteal event@[???] */
      CEventVehicleToSteal::CEventVehicleToSteal(&CStack_78,pVehicle);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
      CEventGroup::Add(&pPed->m_pPedIntelligence->m_eventGroup,&CStack_78.super_CEvent,false);
      CEventVehicleToSteal::~CEventVehicleToSteal(&CStack_78);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73abc8` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x73abc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x73abcc` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| 3 | `0x73abd4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x73abd8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x73abdc` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x73abdc` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x10000088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x73abdc` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x10000150, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x73abdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x73abdc` | **COPY** | `(unique, 0x100002c8, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 10 | `0x73abe0` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x73abe0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x73abe0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x73abe0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x100002c8, 8), (unique, 0x100002d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x73abe0` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x73abe0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x73abe4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x32, 8)` | Integer addition |
| 17 | `0x73abe8` | **LOAD** | `(unique, 0x100002e0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x73abe8` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x73abe8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x73abe8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x73abe8` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x73abe8` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x73abe8` | **INT_ADD** | `(unique, 0x100001e0, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 24 | `0x73abe8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000160, 8), (unique, 0x100001e0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x73abe8` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x100002e0, 8)` | Type cast without changing bit representation |
| 26 | `0x73abec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x73abec` | **CBRANCH** | `` | `(ram, 0x73ac00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x73abec` | **SUBPIECE** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x73abf8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326b10, 8), (register, 0x40b0, 8), (register, 0x4008, 8)` | Direct function call |
| 30 | `0x73abf8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x73abfc` | **CBRANCH** | `` | `(ram, 0x73ac18, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 32 | `0x73ac00` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffce, 8)` | Integer addition |
| 33 | `0x73ac00` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x73ac04` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 35 | `0x73ac0c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 36 | `0x73ac0c` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 37 | `0x73ac10` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xe, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 38 | `0x73ac10` | **CBRANCH** | `` | `(ram, 0x73abe8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 39 | `0x73ac18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x73ac18` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x73ac18` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x73ac18` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x73ac18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x73ac1c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x73ac1c` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x73ac1c` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x73ac1c` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x73ac1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000200, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x73ac20` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x73ac20` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x73ac20` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x10000190, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x73ac20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000210, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x73ac24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x73ac28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x73ac2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x73ac30` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x73ac30` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002b8, 8), (unique, 0x100002c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x73ac30` | **COPY** | `(unique, 0x100002b8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 59 | `0x73ac30` | **COPY** | `(unique, 0x100002c0, 8)` | `(unique, 0x100002e8, 8)` | Direct copy/assignment of a value |
| 60 | `0x73ac30` | **CAST** | `(unique, 0x100002e8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 61 | `0x73ac34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x73ac38` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x73ac38` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002a8, 8), (unique, 0x100002b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x73ac38` | **COPY** | `(unique, 0x100002a8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 65 | `0x73ac38` | **COPY** | `(unique, 0x100002b0, 8)` | `(unique, 0x100002f0, 8)` | Direct copy/assignment of a value |
| 66 | `0x73ac38` | **CAST** | `(unique, 0x100002f0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 67 | `0x73ac3c` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x73ac3c` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x10000260, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x73ac3c` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x10000268, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x73ac3c` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x73ac3c` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0x10000278, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x73ac3c` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x10000280, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x73ac3c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000270, 8)` | Load value from memory address |
| 74 | `0x73ac3c` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000288, 8)` | Load value from memory address |
| 75 | `0x73ac40` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100002f8, 8)` | Load value from memory address |
| 76 | `0x73ac40` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x73ac40` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x73ac40` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x73ac40` | **CAST** | `(unique, 0x100002f8, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 80 | `0x73ac44` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000230, 8)` | Load value from memory address |
| 81 | `0x73ac44` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x73ac44` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x73ac44` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0x100001c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x73ac48` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000238, 8)` | Load value from memory address |
| 85 | `0x73ac48` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x73ac48` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x73ac48` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x100001c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x73ac4c` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffcf, 8)` | Integer addition |
| 89 | `0x73ac50` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000300, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 90 | `0x73ac50` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x1000030c, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 91 | `0x73ac50` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 92 | `0x73ac50` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000290, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 93 | `0x73ac50` | **INT_RIGHT** | `(unique, 0x10000290, 8)` | `(unique, 0x10000304, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 94 | `0x73ac50` | **CAST** | `(unique, 0x10000300, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 95 | `0x73ac50` | **CAST** | `(unique, 0x10000304, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 96 | `0x73ac50` | **CAST** | `(unique, 0x1000030c, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 97 | `0x73ac54` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 98 | `0x73ac54` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 99 | `0x73ac58` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 100 | `0x73ac5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 101 | `0x73ac5c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 102 | `0x73ac64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 103 | `0x73ac68` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 104 | `0x73ac6c` | **CALLOTHER** | `(unique, 0x10000310, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5100, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 105 | `0x73ac6c` | **CAST** | `(register, 0x5100, 4)` | `(unique, 0x10000310, 4)` | Type cast without changing bit representation |
| 106 | `0x73ac70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 107 | `0x73ac70` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000298, 8), (unique, 0x100002a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x73ac70` | **COPY** | `(unique, 0x10000298, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 109 | `0x73ac70` | **COPY** | `(unique, 0x100002a0, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 110 | `0x73ac78` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40c8, 4), (const, 0xf, 4)` | Signed integer less-than (<) |
| 111 | `0x73ac78` | **CBRANCH** | `` | `(ram, 0x73abe0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 112 | `0x73ac78` | **COPY** | `(unique, 0x100002d0, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 113 | `0x73ac7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 114 | `0x73ac7c` | **CBRANCH** | `` | `(ram, 0x73ace8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 115 | `0x73ac7c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x100002d0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x73ac7c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x73ac90` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x7530, 4)` | Integer addition |
| 118 | `0x73ac94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 119 | `0x73ac94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x73ac94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x73ac98` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 122 | `0x73ac98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x73acac` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 124 | `0x73acb4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 125 | `0x73acb4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 126 | `0x73acb8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than |
| 127 | `0x73acbc` | **CBRANCH** | `` | `(ram, 0x73ace8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 128 | `0x73acc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x73acc8` | **CALL** | `` | `(ram, 0x31c2e0, 8), (unique, 0x23700, 8), (register, 0x40a0, 8)` | Direct function call |
| 130 | `0x73acc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x73accc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x73accc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x73acd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x73acd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x73acdc` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000314, 8), (c...` | Direct function call |
| 136 | `0x73acdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x73acdc` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 138 | `0x73ace0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x73ace4` | **CALL** | `` | `(ram, 0x32fe80, 8), (unique, 0x23700, 8)` | Direct function call |
| 140 | `0x73ace4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x73ace8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x73ad04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 143 | `0x73ad04` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_SUB | Floating-point subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| INT2FLOAT | P-code operation |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar17 | (register, 0x5100, 4) | ? | — | 371 | 961 | 590 |
| fVar17 | (register, 0x5100, 4) | ? | — | 45 | 951 | 906 |
| fVar17 | (register, 0x5100, 4) | ? | — | 951 | 1201 | 250 |
| uVar16 | (register, 0x5060, 8) | ? | — | 315 | 1199 | 884 |
| pCVar9 | (register, 0x40b8, 8) | ? | — | 43 | 1119 | 1076 |
| this | (register, 0x4000, 8) | ? | — | 1135 | 1135 | 0 |
| vehicleToSteal | (unique, 0x3b500, 8) | ? | — | 473 | 1192 | 719 |
| vehicleToSteal | (unique, 0x10000298, 8) | ? | — | 473 | 1185 | 712 |
| vehicleToSteal | (unique, 0x100002a0, 8) | ? | — | 473 | 1186 | 713 |
| vehicleToSteal | (register, 0x40b0, 8) | ? | — | 73 | 1194 | 1121 |
| fVar11 | (register, 0x5000, 4) | ? | — | 342 | 347 | 5 |
| fVar11 | (register, 0x5000, 4) | ? | — | 354 | 961 | 607 |
| uVar10 | (register, 0x40c8, 8) | ? | — | 678 | 965 | 287 |
| uVar10 | (register, 0x40c8, 8) | ? | — | 60 | 678 | 618 |
| uVar10 | (register, 0x40c8, 8) | ? | — | 108 | 678 | 570 |
| fVar13 | (register, 0x5020, 4) | ? | — | 332 | 337 | 5 |
| uVar12 | (register, 0x5020, 4) | ? | — | 1182 | 1198 | 16 |
| fVar15 | (register, 0x5024, 4) | ? | — | 333 | 338 | 5 |
| uVar14 | (register, 0x5024, 4) | ? | — | 1183 | 1200 | 17 |
| bVar3 | (register, 0x100, 1) | ? | — | 374 | 961 | 587 |
| bVar3 | (register, 0x4000, 1) | ? | — | 78 | 83 | 5 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 476 | 1134 | 658 |
| pCVar2 | (unique, 0x100002a8, 8) | ? | — | 476 | 1187 | 711 |
| pCVar2 | (unique, 0x100002b0, 8) | ? | — | 476 | 1188 | 712 |
| pPed | (register, 0x4008, 8) | ? | — | 78 | 1137 | 1059 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 64 | 681 | 617 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 88 | 681 | 593 |
| lVar5 | (register, 0x4040, 8) | ? | — | 622 | 633 | 11 |
| lVar5 | (register, 0x4040, 8) | ? | — | 51 | 633 | 582 |
| lVar5 | (register, 0x4040, 8) | ? | — | 331 | 633 | 302 |
| lVar5 | (register, 0x40d0, 8) | ? | — | 84 | 1159 | 1075 |
| iVar4 | (register, 0x4000, 4) | ? | — | 131 | 146 | 15 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 257 | 1127 | 870 |
| lVar6 | (register, 0x4040, 8) | ? | — | 84 | 109 | 25 |
| pVehicle | (unique, 0x100002c8, 8) | ? | — | 668 | 1191 | 523 |
| pVehicle | (unique, 0x100002d0, 8) | ? | — | 668 | 1192 | 524 |
| pVehicle | (register, 0x40a0, 8) | ? | — | 112 | 669 | 557 |
| pVehicle | (register, 0x40a0, 8) | ? | — | 668 | 1186 | 518 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 259 | 1128 | 869 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 477 | 1178 | 701 |
| pCVar1 | (unique, 0x100002b8, 8) | ? | — | 477 | 1189 | 712 |
| pCVar1 | (unique, 0x100002c0, 8) | ? | — | 477 | 1190 | 713 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWanderCriminal * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar17 | (register, 0x5100, 4) | 0x73abe0 | FLOAT_LESSEQUAL@0x73ac68, CALLOTHER@0x73ac6c |
| vehicleToSteal | (unique, 0x3b500, 8) | 0x73ac70 | COPY@0x73ac78 |
| uVar10 | (register, 0x40c8, 8) | 0x73abe8 | SUBPIECE@0x73abec |
| pCVar2 | (unique, 0x3b500, 8) | 0x73ac38 | PTRSUB@0x73ac40, PTRSUB@0x73ac48 |
| lVar5 | (register, 0x4040, 8) | 0x73abe0 | SUBPIECE@0x73abe0 |
| lVar5 | (register, 0x40d0, 8) | 0x73abe8 | INT_ADD@0x73abe8, INT_ADD@0x73ac4c, INT_ADD@0x73ac00, INT_ADD@0x73ac04 |
| pVehicle | (register, 0x40a0, 8) | 0x73ac7c | INT_NOTEQUAL@0x73ac7c, CALL@0x73acc8 |
| pVehicle | (register, 0x40a0, 8) | 0x73abe0 | COPY@0x73ac70, MULTIEQUAL@0x73ac7c |
| pCVar1 | (unique, 0x3b500, 8) | 0x73ac30 | PTRSUB@0x73ac3c, PTRSUB@0x73ac3c, PTRSUB@0x73ac44 |

### SSA Def-Use Graph

Nodes: 42 | Edges: 108

## Decompiler AST

Nodes: 305 | Edges: 304

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73aba0 | — |
| block_1 | BlockNode | B1 | 0x73abe0 | — |
| block_2 | BlockNode | B2 | 0x73abe8 | — |
| block_3 | BlockNode | B3 | 0x73abf0 | — |
| block_4 | BlockNode | B4 | 0x73ac18 | — |
| block_5 | BlockNode | B5 | 0x73ac30 | — |
| block_6 | BlockNode | B6 | 0x73ac30 | — |
| block_7 | BlockNode | B7 | 0x73ac38 | — |
| block_8 | BlockNode | B8 | 0x73ac38 | — |
| block_9 | BlockNode | B9 | 0x73ac70 | — |
| block_10 | BlockNode | B10 | 0x73ac70 | — |
| block_11 | BlockNode | B11 | 0x73ac00 | — |
| block_12 | BlockNode | B12 | 0x73ac7c | — |
| block_13 | BlockNode | B13 | 0x73ac80 | — |
| block_14 | BlockNode | B14 | 0x73acc0 | — |
| block_15 | BlockNode | B15 | 0x73ace8 | — |
| stmt_0 | StmtNode | load | 0x73abc8 | 0 |
| expr_1 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73abc8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73abcc | 2 |
| expr_5 | ExprNode | (register, 0x5100, 4) (const, 0x7f7fffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x73abd4 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x73abd8 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x73abdc | 5 |
| expr_11 | ExprNode | (unique, 0x10000088, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73abdc | 6 |
| expr_13 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000088, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73abdc | 7 |
| expr_15 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x10000150, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73abdc | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001d0, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x73abdc | 9 |
| expr_19 | ExprNode | (unique, 0x100002c8, 8) (register, 0x40a0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x73abe0 | 10 |
| expr_21 | ExprNode | (register, 0x40c8, 8) (register, 0x4040, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x73abe0 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x73abe0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73abe0 | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 8) (unique, 0x100002c8, 8), (unique, 0x100002d0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x73abe0 | 14 |
| expr_29 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x73abe0 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x73abe4 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x32, 8) | — | — |
| stmt_34 | StmtNode | load | 0x73abe8 | 17 |
| expr_35 | ExprNode | (unique, 0x100002e0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73abe8 | 18 |
| expr_37 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (register, 0x40c8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x73abe8 | 19 |
| expr_39 | ExprNode | (register, 0x40d0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73abe8 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x73abe8 | 21 |
| expr_43 | ExprNode | (unique, 0x100000a0, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73abe8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000160, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x73abe8 | 23 |
| expr_47 | ExprNode | (unique, 0x100001e0, 8) (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73abe8 | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000160, 8), (unique, 0x100001e0, 8), (const,... | — | — |
| stmt_50 | StmtNode | assignment | 0x73abe8 | 25 |
| expr_51 | ExprNode | (register, 0x40b0, 8) (unique, 0x100002e0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x73abec | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x73abec | 27 |
| expr_55 | ExprNode | None (ram, 0x73ac00, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x73abec | 28 |
| expr_57 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | call | 0x73abf8 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (ram, 0x326b10, 8), (register, 0x40b0, 8), (register, 0... | — | — |
| stmt_60 | StmtNode | assignment | 0x73abf8 | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4e, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x73abfc | 31 |
| expr_63 | ExprNode | None (ram, 0x73ac18, 1), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x73ac00 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (register, 0x40d0, 8), (const, 0xffffffffffffffce, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x73ac00 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x73ac04 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73ac0c | 35 |
| expr_71 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c8, 4), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x73ac0c | 36 |
| expr_73 | ExprNode | (register, 0x40c8, 8) (unique, 0x22f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x73ac10 | 37 |
| expr_75 | ExprNode | (unique, 0x2400, 1) (const, 0xe, 8), (register, 0x4040, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x73ac10 | 38 |
| expr_77 | ExprNode | None (ram, 0x73abe8, 1), (unique, 0x2400, 1) | — | — |
| stmt_78 | StmtNode | load | 0x73ac18 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x73ac18 | 40 |
| expr_81 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x73ac18 | 41 |
| expr_83 | ExprNode | (unique, 0x10000170, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x73ac18 | 42 |
| expr_85 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x10000170, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x73ac18 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f0, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | load | 0x73ac1c | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x73ac1c | 45 |
| expr_91 | ExprNode | (unique, 0x100000c0, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x73ac1c | 46 |
| expr_93 | ExprNode | (unique, 0x10000180, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x73ac1c | 47 |
| expr_95 | ExprNode | (unique, 0x10000200, 8) (unique, 0x10000180, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x73ac1c | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000200, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x73ac20 | 49 |
| expr_99 | ExprNode | (unique, 0x100000d0, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x73ac20 | 50 |
| expr_101 | ExprNode | (unique, 0x10000190, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x73ac20 | 51 |
| expr_103 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000190, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x73ac20 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000210, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x73ac24 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x73ac28 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x73ac2c | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x73ac30 | 56 |
| expr_113 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x73ac30 | 57 |
| expr_115 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002b8, 8), (unique, 0x100002c0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x73ac30 | 58 |
| expr_117 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x73ac30 | 59 |
| expr_119 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x100002e8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x73ac30 | 60 |
| expr_121 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x73ac34 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x73ac38 | 62 |
| expr_125 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x73ac38 | 63 |
| expr_127 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002a8, 8), (unique, 0x100002b0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x73ac38 | 64 |
| expr_129 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x73ac38 | 65 |
| expr_131 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x100002f0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x73ac38 | 66 |
| expr_133 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x73ac3c | 67 |
| expr_135 | ExprNode | (unique, 0x10000260, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x73ac3c | 68 |
| expr_137 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000260, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x73ac3c | 69 |
| expr_139 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000268, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x73ac3c | 70 |
| expr_141 | ExprNode | (unique, 0x10000278, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x73ac3c | 71 |
| expr_143 | ExprNode | (unique, 0x10000280, 8) (unique, 0x10000278, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x73ac3c | 72 |
| expr_145 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000280, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | load | 0x73ac3c | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000270, 8) | — | — |
| stmt_148 | StmtNode | load | 0x73ac3c | 74 |
| expr_149 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000288, 8) | — | — |
| stmt_150 | StmtNode | load | 0x73ac40 | 75 |
| expr_151 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x100002f8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x73ac40 | 76 |
| expr_153 | ExprNode | (unique, 0x10000100, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x73ac40 | 77 |
| expr_155 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x73ac40 | 78 |
| expr_157 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001b0, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x73ac40 | 79 |
| expr_159 | ExprNode | (unique, 0x100002f8, 8) (unique, 0xcb00, 8) | — | — |
| stmt_160 | StmtNode | load | 0x73ac44 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000230, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x73ac44 | 81 |
| expr_163 | ExprNode | (unique, 0x10000110, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x73ac44 | 82 |
| expr_165 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x73ac44 | 83 |
| expr_167 | ExprNode | (unique, 0x10000230, 8) (unique, 0x100001c0, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | load | 0x73ac48 | 84 |
| expr_169 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000238, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x73ac48 | 85 |
| expr_171 | ExprNode | (unique, 0x10000118, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x73ac48 | 86 |
| expr_173 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x73ac48 | 87 |
| expr_175 | ExprNode | (unique, 0x10000238, 8) (unique, 0x100001c8, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x73ac4c | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (register, 0x40d0, 8), (const, 0xffffffffffffffcf, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x73ac50 | 89 |
| expr_179 | ExprNode | (register, 0x5020, 4) (unique, 0x10000300, 4), (register, 0x5060, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x73ac50 | 90 |
| expr_181 | ExprNode | (register, 0x5024, 4) (unique, 0x1000030c, 4), (register, 0x5064, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x73ac50 | 91 |
| expr_183 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x73ac50 | 92 |
| expr_185 | ExprNode | (register, 0x5064, 4) (unique, 0x10000290, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x73ac50 | 93 |
| expr_187 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000304, 8), (const, 0x20, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x73ac50 | 94 |
| expr_189 | ExprNode | (unique, 0x10000300, 4) (register, 0x5020, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x73ac50 | 95 |
| expr_191 | ExprNode | (unique, 0x10000304, 8) (register, 0x5060, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x73ac50 | 96 |
| expr_193 | ExprNode | (unique, 0x1000030c, 4) (register, 0x5024, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x73ac54 | 97 |
| expr_195 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x73ac54 | 98 |
| expr_197 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x73ac58 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x73ac5c | 100 |
| expr_201 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x73ac5c | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x73ac64 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x73ac68 | 103 |
| expr_207 | ExprNode | (register, 0x100, 1) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_208 | StmtNode | call | 0x73ac6c | 104 |
| expr_209 | ExprNode | (unique, 0x10000310, 4) (const, 0xa9, 4), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_210 | StmtNode | assignment | 0x73ac6c | 105 |
| expr_211 | ExprNode | (register, 0x5100, 4) (unique, 0x10000310, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x73ac70 | 106 |
| expr_213 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x73ac70 | 107 |
| expr_215 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000298, 8), (unique, 0x100002a0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x73ac70 | 108 |
| expr_217 | ExprNode | (unique, 0x10000298, 8) (register, 0x40b0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x73ac70 | 109 |
| expr_219 | ExprNode | (unique, 0x100002a0, 8) (register, 0x40a0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x73ac78 | 110 |
| expr_221 | ExprNode | (unique, 0x2400, 1) (register, 0x40c8, 4), (const, 0xf, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x73ac78 | 111 |
| expr_223 | ExprNode | None (ram, 0x73abe0, 1), (unique, 0x2400, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x73ac78 | 112 |
| expr_225 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x3b500, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x73ac7c | 113 |
| expr_227 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x73ac7c | 114 |
| expr_229 | ExprNode | None (ram, 0x73ace8, 1), (unique, 0x31600, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x73ac7c | 115 |
| expr_231 | ExprNode | (register, 0x40a0, 8) (unique, 0x100002d0, 8), (register, 0x40a0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x73ac7c | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x73ac90 | 117 |
| expr_235 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc558, 4), (const, 0x7530, 4) | — | — |
| stmt_236 | StmtNode | store | 0x73ac94 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x73ac94 | 119 |
| expr_239 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x81, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x73ac94 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_242 | StmtNode | call | 0x73ac98 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x73ac98 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x83, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x73acac | 123 |
| expr_247 | ExprNode | (register, 0x5040, 4) (register, 0x4000, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x73acb4 | 124 |
| expr_249 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x30000000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x73acb4 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x73acb8 | 126 |
| expr_253 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x73acbc | 127 |
| expr_255 | ExprNode | None (ram, 0x73ace8, 1), (register, 0x100, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x73acc0 | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_258 | StmtNode | call | 0x73acc8 | 129 |
| expr_259 | ExprNode | None (ram, 0x31c2e0, 8), (unique, 0x23700, 8), (register, 0x40a0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x73acc8 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb6, 4) | — | — |
| stmt_262 | StmtNode | load | 0x73accc | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x73accc | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x73acd0 | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x73acd8 | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_270 | StmtNode | call | 0x73acdc | 135 |
| expr_271 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000314, 8), (cons... | — | — |
| stmt_272 | StmtNode | assignment | 0x73acdc | 136 |
| expr_273 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xca, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x73acdc | 137 |
| expr_275 | ExprNode | (unique, 0x10000314, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x73ace0 | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_278 | StmtNode | call | 0x73ace4 | 139 |
| expr_279 | ExprNode | None (ram, 0x32fe80, 8), (unique, 0x23700, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x73ace4 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd3, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x73ace8 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_284 | StmtNode | return | 0x73ad04 | 142 |
| expr_285 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x73ad04 | 143 |
| expr_287 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73abc8 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x73abc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 2 | 0x73abcc | (register, 0x5100, 4) = copy((const, 0x7f7fffff, 4)) | (register, 0x5100, 4) | (const, 0x7f7fffff, 4) | inferred |
| 3 | 0x73abd4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x73abd8 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x73abdc | (unique, 0x10000088, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x73abdc | (unique, 0x10000150, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (unique, 0x10000088, 8), (const, 0x0, 8) | inferred |
| 7 | 0x73abdc | (unique, 0x100001d0, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (unique, 0x10000150, 8), (const, 0x0, 8) | inferred |
| 8 | 0x73abdc | (unique, 0x23700, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001d0, 8), (const, 0x8, 8) | inferred |
| 9 | 0x73abdc | (unique, 0x100002c8, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100002c8, 8) | (register, 0x40a0, 8) | inferred |
| 10 | 0x73abe0 | (register, 0x40c8, 8) = int_sext((register, 0x4040, 4)) | (register, 0x40c8, 8) | (register, 0x4040, 4) | inferred |
| 11 | 0x73abe0 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 12 | 0x73abe0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 13 | 0x73abe0 | (register, 0x40a0, 8) = phi((unique, 0x100002c8, 8), (unique, 0x100002d0, 8)) | (register, 0x40a0, 8) | (unique, 0x100002c8, 8), (unique, 0x100002d0, 8) | inferred |
| 14 | 0x73abe0 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 15 | 0x73abe0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 16 | 0x73abe4 | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x32, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x32, 8) | exact |
| 17 | 0x73abe8 | (unique, 0x100002e0, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002e0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x73abe8 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 19 | 0x73abe8 | (register, 0x40d0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x73abe8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 21 | 0x73abe8 | (unique, 0x100000a0, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0x100000a0, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 22 | 0x73abe8 | (unique, 0x10000160, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 23 | 0x73abe8 | (unique, 0x100001e0, 8) = (register, 0x40d0, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x100001e0, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 24 | 0x73abe8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000160, 8), (unique, 0x100001e0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000160, 8), (unique, 0x100001e0, 8), (const, 0x8, 8) | inferred |
| 25 | 0x73abe8 | (register, 0x40b0, 8) = cast((unique, 0x100002e0, 8)) | (register, 0x40b0, 8) | (unique, 0x100002e0, 8) | inferred |
| 26 | 0x73abec | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 27 | 0x73abec | if ((unique, 0x31600, 1)) goto (ram, 0x73ac00, 1) |  | (ram, 0x73ac00, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x73abec | (register, 0x40c8, 4) = subpiece((register, 0x40c8, 8), (const, 0x0, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 8), (const, 0x0, 4) | inferred |
| 29 | 0x73abf8 | (register, 0x4000, 1) = (ram, 0x326b10, 8)((register, 0x40b0, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326b10, 8), (register, 0x40b0, 8), (register, 0x4008, 8) | inferred |
| 30 | 0x73abf8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e, 4) | inferred |
| 31 | 0x73abfc | if ((register, 0x4000, 1)) goto (ram, 0x73ac18, 1) |  | (ram, 0x73ac18, 1), (register, 0x4000, 1) | inferred |
| 32 | 0x73ac00 | (register, 0x4040, 8) = (register, 0x40d0, 8) + (const, 0xffffffffffffffce, 8) | (register, 0x4040, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffffce, 8) | exact |
| 33 | 0x73ac00 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 34 | 0x73ac04 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 35 | 0x73ac0c | (unique, 0x22f00, 4) = (register, 0x40c8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 36 | 0x73ac0c | (register, 0x40c8, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40c8, 8) | (unique, 0x22f00, 4) | inferred |
| 37 | 0x73ac10 | (unique, 0x2400, 1) = int_sless((const, 0xe, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (const, 0xe, 8), (register, 0x4040, 8) | inferred |
| 38 | 0x73ac10 | if ((unique, 0x2400, 1)) goto (ram, 0x73abe8, 1) |  | (ram, 0x73abe8, 1), (unique, 0x2400, 1) | inferred |
| 39 | 0x73ac18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x73ac18 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 41 | 0x73ac18 | (unique, 0x10000170, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 42 | 0x73ac18 | (unique, 0x100001f0, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (unique, 0x10000170, 8), (const, 0x0, 8) | inferred |
| 43 | 0x73ac18 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f0, 8), (const, 0x18, 8) | inferred |
| 44 | 0x73ac1c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x73ac1c | (unique, 0x100000c0, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 46 | 0x73ac1c | (unique, 0x10000180, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 47 | 0x73ac1c | (unique, 0x10000200, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0x10000180, 8), (const, 0x0, 8) | inferred |
| 48 | 0x73ac1c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000200, 8), (const, 0x18, 8) | inferred |
| 49 | 0x73ac20 | (unique, 0x100000d0, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 50 | 0x73ac20 | (unique, 0x10000190, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 51 | 0x73ac20 | (unique, 0x10000210, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000190, 8), (const, 0x0, 8) | inferred |
| 52 | 0x73ac20 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000210, 8), (const, 0x8, 8) | inferred |
| 53 | 0x73ac24 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 54 | 0x73ac28 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 55 | 0x73ac2c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 56 | 0x73ac30 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 57 | 0x73ac30 | (unique, 0x3b500, 8) = phi((unique, 0x100002b8, 8), (unique, 0x100002c0, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002b8, 8), (unique, 0x100002c0, 8) | inferred |
| 58 | 0x73ac30 | (unique, 0x100002b8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002b8, 8) | (unique, 0x23700, 8) | inferred |
| 59 | 0x73ac30 | (unique, 0x100002c0, 8) = copy((unique, 0x100002e8, 8)) | (unique, 0x100002c0, 8) | (unique, 0x100002e8, 8) | inferred |
| 60 | 0x73ac30 | (unique, 0x100002e8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002e8, 8) | (unique, 0x23700, 8) | inferred |
| 61 | 0x73ac34 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 62 | 0x73ac38 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 63 | 0x73ac38 | (unique, 0x3b500, 8) = phi((unique, 0x100002a8, 8), (unique, 0x100002b0, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002a8, 8), (unique, 0x100002b0, 8) | inferred |
| 64 | 0x73ac38 | (unique, 0x100002a8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002a8, 8) | (unique, 0x23700, 8) | inferred |
| 65 | 0x73ac38 | (unique, 0x100002b0, 8) = copy((unique, 0x100002f0, 8)) | (unique, 0x100002b0, 8) | (unique, 0x100002f0, 8) | inferred |
| 66 | 0x73ac38 | (unique, 0x100002f0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002f0, 8) | (unique, 0x23700, 8) | inferred |
| 67 | 0x73ac3c | (unique, 0x10000260, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 68 | 0x73ac3c | (unique, 0x10000268, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0x10000260, 8), (const, 0x0, 8) | inferred |
| 69 | 0x73ac3c | (unique, 0x10000270, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x4, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000268, 8), (const, 0x4, 8) | inferred |
| 70 | 0x73ac3c | (unique, 0x10000278, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 71 | 0x73ac3c | (unique, 0x10000280, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (unique, 0x10000278, 8), (const, 0x0, 8) | inferred |
| 72 | 0x73ac3c | (unique, 0x10000288, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x8, 8)) | (unique, 0x10000288, 8) | (unique, 0x10000280, 8), (const, 0x8, 8) | inferred |
| 73 | 0x73ac3c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000270, 8) | exact |
| 74 | 0x73ac3c | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000288, 8) | exact |
| 75 | 0x73ac40 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x100002f8, 8) | exact |
| 76 | 0x73ac40 | (unique, 0x10000100, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 77 | 0x73ac40 | (unique, 0x100001b0, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 78 | 0x73ac40 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001b0, 8), (const, 0x4, 8) | inferred |
| 79 | 0x73ac40 | (unique, 0x100002f8, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002f8, 8) | (unique, 0xcb00, 8) | inferred |
| 80 | 0x73ac44 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000230, 8) | exact |
| 81 | 0x73ac44 | (unique, 0x10000110, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 82 | 0x73ac44 | (unique, 0x100001c0, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 83 | 0x73ac44 | (unique, 0x10000230, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0x100001c0, 8), (const, 0x0, 8) | inferred |
| 84 | 0x73ac48 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000238, 8) | exact |
| 85 | 0x73ac48 | (unique, 0x10000118, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 86 | 0x73ac48 | (unique, 0x100001c8, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 87 | 0x73ac48 | (unique, 0x10000238, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0x100001c8, 8), (const, 0x0, 8) | inferred |
| 88 | 0x73ac4c | (register, 0x4040, 8) = (register, 0x40d0, 8) + (const, 0xffffffffffffffcf, 8) | (register, 0x4040, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffffcf, 8) | exact |
| 89 | 0x73ac50 | (register, 0x5020, 4) = float_sub((unique, 0x10000300, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (unique, 0x10000300, 4), (register, 0x5060, 4) | inferred |
| 90 | 0x73ac50 | (register, 0x5024, 4) = float_sub((unique, 0x1000030c, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (unique, 0x1000030c, 4), (register, 0x5064, 4) | inferred |
| 91 | 0x73ac50 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 92 | 0x73ac50 | (register, 0x5064, 4) = subpiece((unique, 0x10000290, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000290, 8), (const, 0x0, 4) | inferred |
| 93 | 0x73ac50 | (unique, 0x10000290, 8) = int_right((unique, 0x10000304, 8), (const, 0x20, 4)) | (unique, 0x10000290, 8) | (unique, 0x10000304, 8), (const, 0x20, 4) | inferred |
| 94 | 0x73ac50 | (unique, 0x10000300, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000300, 4) | (register, 0x5020, 4) | inferred |
| 95 | 0x73ac50 | (unique, 0x10000304, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000304, 8) | (register, 0x5060, 8) | inferred |
| 96 | 0x73ac50 | (unique, 0x1000030c, 4) = cast((register, 0x5024, 4)) | (unique, 0x1000030c, 4) | (register, 0x5024, 4) | inferred |
| 97 | 0x73ac54 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 98 | 0x73ac54 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 99 | 0x73ac58 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 100 | 0x73ac5c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 101 | 0x73ac5c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 102 | 0x73ac64 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 103 | 0x73ac68 | (register, 0x100, 1) = float_lessequal((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 104 | 0x73ac6c | (unique, 0x10000310, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x10000310, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 105 | 0x73ac6c | (register, 0x5100, 4) = cast((unique, 0x10000310, 4)) | (register, 0x5100, 4) | (unique, 0x10000310, 4) | inferred |
| 106 | 0x73ac70 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 107 | 0x73ac70 | (unique, 0x3b500, 8) = phi((unique, 0x10000298, 8), (unique, 0x100002a0, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000298, 8), (unique, 0x100002a0, 8) | inferred |
| 108 | 0x73ac70 | (unique, 0x10000298, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000298, 8) | (register, 0x40b0, 8) | inferred |
| 109 | 0x73ac70 | (unique, 0x100002a0, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100002a0, 8) | (register, 0x40a0, 8) | inferred |
| 110 | 0x73ac78 | (unique, 0x2400, 1) = int_sless((register, 0x40c8, 4), (const, 0xf, 4)) | (unique, 0x2400, 1) | (register, 0x40c8, 4), (const, 0xf, 4) | inferred |
| 111 | 0x73ac78 | if ((unique, 0x2400, 1)) goto (ram, 0x73abe0, 1) |  | (ram, 0x73abe0, 1), (unique, 0x2400, 1) | inferred |
| 112 | 0x73ac78 | (unique, 0x100002d0, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100002d0, 8) | (unique, 0x3b500, 8) | inferred |
| 113 | 0x73ac7c | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 114 | 0x73ac7c | if ((unique, 0x31600, 1)) goto (ram, 0x73ace8, 1) |  | (ram, 0x73ace8, 1), (unique, 0x31600, 1) | inferred |
| 115 | 0x73ac7c | (register, 0x40a0, 8) = phi((unique, 0x100002d0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (unique, 0x100002d0, 8), (register, 0x40a0, 8) | inferred |
| 116 | 0x73ac7c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 117 | 0x73ac90 | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (const, 0x7530, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (const, 0x7530, 4) | exact |
| 118 | 0x73ac94 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 119 | 0x73ac94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x81, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x81, 4) | inferred |
| 120 | 0x73ac94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 121 | 0x73ac98 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 122 | 0x73ac98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x83, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x83, 4) | inferred |
| 123 | 0x73acac | (register, 0x5040, 4) = int2float((register, 0x4000, 4)) | (register, 0x5040, 4) | (register, 0x4000, 4) | inferred |
| 124 | 0x73acb4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x30000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x30000000, 4) | inferred |
| 125 | 0x73acb4 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 126 | 0x73acb8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 127 | 0x73acbc | if ((register, 0x100, 1)) goto (ram, 0x73ace8, 1) |  | (ram, 0x73ace8, 1), (register, 0x100, 1) | inferred |
| 128 | 0x73acc0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 129 | 0x73acc8 | (ram, 0x31c2e0, 8)((unique, 0x23700, 8), (register, 0x40a0, 8)) |  | (ram, 0x31c2e0, 8), (unique, 0x23700, 8), (register, 0x40a0, 8) | inferred |
| 130 | 0x73acc8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb6, 4) | inferred |
| 131 | 0x73accc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x73accc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 133 | 0x73acd0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 134 | 0x73acd8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 135 | 0x73acdc | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x10000314, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000314, 8), ... | inferred |
| 136 | 0x73acdc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xca, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xca, 4) | inferred |
| 137 | 0x73acdc | (unique, 0x10000314, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000314, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 138 | 0x73ace0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 139 | 0x73ace4 | (ram, 0x32fe80, 8)((unique, 0x23700, 8)) |  | (ram, 0x32fe80, 8), (unique, 0x23700, 8) | inferred |
| 140 | 0x73ace4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd3, 4) | inferred |
| 141 | 0x73ace8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 142 | 0x73ad04 | return  |  | (const, 0x0, 8) | inferred |
| 143 | 0x73ad04 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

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

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x73aba0\n0x73abdc"]
    BB1["Block 1\n0x73abe0\n0x73abe4"]
    BB2["Block 2\n0x73abe8\n0x73abec"]
    BB3["Block 3\n0x73abf0\n0x73abfc"]
    BB4["Block 4\n0x73ac18\n0x73ac30"]
    BB5["Block 5\n0x73ac30\n0x73ac30"]
    BB6["Block 6\n0x73ac30\n0x73ac38"]
    BB7["Block 7\n0x73ac38\n0x73ac38"]
    BB8["Block 8\n0x73ac38\n0x73ac70"]
    BB9["Block 9\n0x73ac70\n0x73ac70"]
    BB10["Block 10\n0x73ac70\n0x73ac78"]
    BB11["Block 11\n0x73ac00\n0x73ac10"]
    BB12["Block 12\n0x73ac7c\n0x73ac7c"]
    BB13["Block 13\n0x73ac80\n0x73acbc"]
    BB14["Block 14\n0x73acc0\n0x73ace4"]
    BB15["Block 15\n0x73ace8\n0x73ad04"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB1
    BB11 -->|"branch false"| BB2
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73aba0 | 0x73abdc | 0 | 1 |
| 1 | 0x73abe0 | 0x73abe4 | 2 | 1 |
| 2 | 0x73abe8 | 0x73abec | 2 | 2 |
| 3 | 0x73abf0 | 0x73abfc | 1 | 2 |
| 4 | 0x73ac18 | 0x73ac30 | 1 | 2 |
| 5 | 0x73ac30 | 0x73ac30 | 1 | 1 |
| 6 | 0x73ac30 | 0x73ac38 | 2 | 2 |
| 7 | 0x73ac38 | 0x73ac38 | 1 | 1 |
| 8 | 0x73ac38 | 0x73ac70 | 2 | 2 |
| 9 | 0x73ac70 | 0x73ac70 | 1 | 1 |
| 10 | 0x73ac70 | 0x73ac78 | 2 | 2 |
| 11 | 0x73ac00 | 0x73ac10 | 2 | 2 |
| 12 | 0x73ac7c | 0x73ac7c | 2 | 2 |
| 13 | 0x73ac80 | 0x73acbc | 1 | 2 |
| 14 | 0x73acc0 | 0x73ace4 | 1 | 1 |
| 15 | 0x73ace8 | 0x73ad04 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x73aba0\n0x73abdf"]
    BB1["Block 1\n0x73abe0\n0x73abe7"]
    BB2["Block 2\n0x73abe8\n0x73abef"]
    BB3["Block 3\n0x73abf0\n0x73abff"]
    BB4["Block 4\n0x73ac00\n0x73ac13"]
    BB5["Block 5\n0x73ac14\n0x73ac17"]
    BB6["Block 6\n0x73ac18\n0x73ac7b"]
    BB7["Block 7\n0x73ac7c\n0x73ac7f"]
    BB8["Block 8\n0x73ac80\n0x73acbf"]
    BB9["Block 9\n0x73acc0\n0x73ace7"]
    BB10["Block 10\n0x73ace8\n0x73ad07"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73aba0 | 0x73abdf | 16 |
| 1 | 0x73abe0 | 0x73abe7 | 2 |
| 2 | 0x73abe8 | 0x73abef | 2 |
| 3 | 0x73abf0 | 0x73abff | 4 |
| 4 | 0x73ac00 | 0x73ac13 | 5 |
| 5 | 0x73ac14 | 0x73ac17 | 1 |
| 6 | 0x73ac18 | 0x73ac7b | 25 |
| 7 | 0x73ac7c | 0x73ac7f | 1 |
| 8 | 0x73ac80 | 0x73acbf | 16 |
| 9 | 0x73acc0 | 0x73ace7 | 10 |
| 10 | 0x73ace8 | 0x73ad07 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 11 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWanderCriminal * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326b10, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31c2e0, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x32fe80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LookForCarsToSteal["LookForCarsToSteal"]
    ScanForStuff_caller["ScanForStuff"]
    ScanForStuff_caller --> LookForCarsToSteal
    IsVehicleStealable_callee["IsVehicleStealable"]
    LookForCarsToSteal -->|"call"| IsVehicleStealable_callee
    None_callee[""]
    LookForCarsToSteal -->|"call"| None_callee
    rand_callee["rand"]
    LookForCarsToSteal -->|"call"| rand_callee
    CEventVehicleToSteal_callee["CEventVehicleToSteal"]
    LookForCarsToSteal -->|"call"| CEventVehicleToSteal_callee
    Add_callee["Add"]
    LookForCarsToSteal -->|"call"| Add_callee
    _CEventVehicleToSteal_callee["~CEventVehicleToSteal"]
    LookForCarsToSteal -->|"call"| _CEventVehicleToSteal_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanForStuff` | `CTaskComplexWanderCriminal` | `0x73aaa4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsVehicleStealable` | `CCarEnterExit` | `0x326b10` | `0x73abf8` | No | Yes | IsVehicleStealable |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x73ac6c` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x73ac98` | No | Yes | rand |
| `CEventVehicleToSteal` | `CEventVehicleToSteal` | `0x31c2e0` | `0x73acc8` | No | Yes | CEventVehicleToSteal |
| `Add` | `CEventGroup` | `0x3196e0` | `0x73acdc` | No | Yes | Add |
| `~CEventVehicleToSteal` | `CEventVehicleToSteal` | `0x32fe80` | `0x73ace4` | No | Yes | ~CEventVehicleToSteal |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882c78` | — | — | INDIRECTION | No | Yes |
| `0x8faf78` | — | — | DATA | No | Yes |
| `0x73ab9c` | CTaskComplexWanderCriminal::ScanForStuff | CTaskComplexWanderCriminal | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskComplexWanderCriminal`

```mermaid
classDiagram
    class CTaskComplexWanderCriminal {
        CTaskComplexWander super_CTaskComplexWander
        CTaskTimer m_timer
        int m_iMinNextStealCarScanTime
        undefined ?
        undefined ?
        virtual ScanForStuff()
        LookForCarsToSteal()
        virtual ~CTaskComplexWanderCriminal()
        virtual Clone()
        virtual GetWanderType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939a10`
