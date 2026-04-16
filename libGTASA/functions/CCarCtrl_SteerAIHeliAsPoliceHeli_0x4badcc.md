# Function: `SteerAIHeliAsPoliceHeli`

> **Qualified Name:** `CCarCtrl::SteerAIHeliAsPoliceHeli`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4badcc` |
| **Signature** | `void SteerAIHeliAsPoliceHeli(CAutomobile * pVeh)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x4badcc` .. `0x4baedb` |

## Function Metadata

**Comment:**

carctrl.cpp:11490
DWARF DIE: 4ff388
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4badcc
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void SteerAIHeliAsPoliceHeli(CAutomobile * pVeh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: FlyAIHeliInCertainDirection @ 0x4bde78 | CCarCtrl
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: CEntity * | CEntity
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:11490
   DWARF DIE: 4ff388
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::SteerAIHeliAsPoliceHeli(CAutomobile *pVeh)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  RwReal RVar4;
  CEntity *pCVar5;
  CMatrix *pCVar6;
  CMatrix *pCVar7;
  float Orientation;
  float Distance;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float fVar13;
  
                    /* Unresolved local var: CHeli * pHeli@[???]
                       Unresolved local var: float FlightDirection@[???]
                       Unresolved local var: float Distance@[???] */
  pCVar5 = (pVeh->super_CVehicle).AutoPilot.pTargetEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar7 = (pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
  pCVar2 = &(pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar6 = (pCVar5->super_CPlaceable).m_pMat;
  pCVar3 = &(pCVar5->super_CPlaceable).m_transform;
  if (pCVar6 != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&pCVar6->tx;
  }
  pCVar1 = pCVar2;
  if (pCVar7 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar7->tx;
  }
  Orientation = CGeneral::GetATanOfXY
                          ((pCVar3->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x
                           ,(pCVar3->m_translate).super_RwV3d.y -
                            (pCVar1->m_translate).super_RwV3d.y);
  pCVar5 = (pVeh->super_CVehicle).AutoPilot.pTargetEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar6 = (pVeh->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float Max(float v1, float v2) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar7 = (pCVar5->super_CPlaceable).m_pMat;
  pCVar3 = &(pCVar5->super_CPlaceable).m_transform;
  pCVar1 = pCVar3;
  if (pCVar7 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar7->tx;
  }
  if (pCVar6 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar6->tx;
  }
  fVar8 = (pCVar1->m_translate).super_RwV3d.z;
  uVar9 = (pCVar1->m_translate).super_RwV3d.x;
  uVar10 = (pCVar1->m_translate).super_RwV3d.y;
  uVar11 = (pCVar2->m_translate).super_RwV3d.x;
  uVar12 = (pCVar2->m_translate).super_RwV3d.y;
  if (fVar8 <= 6.0) {
    fVar8 = 6.0;
  }
                    /* Begin: inline float Max(float v1, float v2) */
  fVar13 = fVar8;
  if (fVar8 <= 25.0) {
    fVar13 = 25.0;
  }
  Distance = SQRT(((float)uVar9 - (float)uVar11) * ((float)uVar9 - (float)uVar11) +
                  ((float)uVar10 - (float)uVar12) * ((float)uVar10 - (float)uVar12));
  if (Distance <= 50.0) {
    fVar13 = fVar8;
  }
  *(float *)&pVeh[1].super_CVehicle.super_CPhysical.super_CEntity.m_pRwObject = fVar13;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar6 = (pCVar5->super_CPlaceable).m_pMat;
  if (pCVar6 != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&pCVar6->tx;
  }
  (pVeh->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.z = (pCVar3->m_translate).super_RwV3d.z;
  RVar4 = (pCVar3->m_translate).super_RwV3d.y;
  (pVeh->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.x = (pCVar3->m_translate).super_RwV3d.x;
  (pVeh->super_CVehicle).AutoPilot.TargetCoors.super_RwV3d.y = RVar4;
  FlyAIHeliInCertainDirection((CHeli *)pVeh,Orientation,Distance,true);
  if ((pVeh->super_CVehicle).m_nHealth < 230.0) {
    (pVeh->super_CVehicle).AutoPilot.Mission = '*';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4baddc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4baddc` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4baddc` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x10000052, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4baddc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e2, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4bade0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x4bade0` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4bade0` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4bade0` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4bade0` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(unique, 0x10000312, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4bade0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003aa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4bade4` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4bade4` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4bade4` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(unique, 0x10000202, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4bade4` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(unique, 0x10000322, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4bade4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4bade8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x4bade8` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4bade8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000082, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4badec` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4badec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000092, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4badf0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x4badf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4badf8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4badf8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000052a, 8), (unique, 0x10000532, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4badf8` | **COPY** | `(unique, 0x1000052a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 25 | `0x4badf8` | **COPY** | `(unique, 0x10000532, 8)` | `(unique, 0x10000546, 8)` | Direct copy/assignment of a value |
| 26 | `0x4badf8` | **CAST** | `(unique, 0x10000546, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 27 | `0x4badfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4bae00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x4bae04` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4bae04` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000051a, 8), (unique, 0x10000522, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4bae04` | **COPY** | `(unique, 0x1000051a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 32 | `0x4bae04` | **COPY** | `(unique, 0x10000522, 8)` | `(unique, 0x1000054e, 8)` | Direct copy/assignment of a value |
| 33 | `0x4bae04` | **CAST** | `(unique, 0x1000054e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 34 | `0x4bae08` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000332, 8)` | Load value from memory address |
| 35 | `0x4bae08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 36 | `0x4bae08` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4bae08` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4bae08` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4bae08` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4bae08` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(unique, 0x10000222, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4bae08` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000022a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4bae0c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000342, 8)` | Load value from memory address |
| 43 | `0x4bae0c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 44 | `0x4bae0c` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4bae0c` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4bae0c` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4bae0c` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4bae0c` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(unique, 0x1000023a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4bae0c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000242, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4bae10` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 51 | `0x4bae14` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 52 | `0x4bae18` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 53 | `0x4bae1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x4bae1c` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4bae1c` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(unique, 0x100000e2, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4bae1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000252, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4bae20` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x4bae20` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4bae20` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4bae20` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0x10000262, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4bae20` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(unique, 0x1000035a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4bae20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ca, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4bae2c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x4bae2c` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4bae2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000102, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4bae30` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4bae30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000112, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4bae34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4bae3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 70 | `0x4bae40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4bae44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x4bae44` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000050a, 8), (unique, 0x10000512, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x4bae44` | **COPY** | `(unique, 0x1000050a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 74 | `0x4bae44` | **COPY** | `(unique, 0x10000512, 8)` | `(unique, 0x10000556, 8)` | Direct copy/assignment of a value |
| 75 | `0x4bae44` | **CAST** | `(unique, 0x10000556, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 76 | `0x4bae48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 77 | `0x4bae4c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x4bae4c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004fa, 8), (unique, 0x10000502, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x4bae4c` | **COPY** | `(unique, 0x100004fa, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 80 | `0x4bae4c` | **COPY** | `(unique, 0x10000502, 8)` | `(unique, 0x1000055e, 8)` | Direct copy/assignment of a value |
| 81 | `0x4bae4c` | **CAST** | `(unique, 0x1000055e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 82 | `0x4bae50` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x4bae50` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4bae50` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4bae50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000282, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4bae54` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4bae54` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(unique, 0x10000412, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4bae54` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(unique, 0x1000041a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4bae54` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4bae54` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(unique, 0x1000042a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4bae54` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(unique, 0x10000432, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4bae54` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000422, 8)` | Load value from memory address |
| 93 | `0x4bae54` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x1000043a, 8)` | Load value from memory address |
| 94 | `0x4bae58` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4bae58` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(unique, 0x10000442, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4bae58` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(unique, 0x1000044a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4bae58` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4bae58` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(unique, 0x1000045a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4bae58` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(unique, 0x10000462, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4bae58` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000452, 8)` | Load value from memory address |
| 101 | `0x4bae58` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x1000046a, 8)` | Load value from memory address |
| 102 | `0x4bae60` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (const, 0x40c00000, 4)` | Floating-point less-than-or-equal |
| 103 | `0x4bae60` | **CBRANCH** | `` | `(ram, 0x4bae64, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 104 | `0x4bae60` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x40c00000, 4)` | Direct copy/assignment of a value |
| 105 | `0x4bae64` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x4bae68` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x10000566, 4), (unique, 0x1000056a, 4)` | Floating-point subtraction |
| 107 | `0x4bae68` | **FLOAT_SUB** | `(register, 0x5064, 4)` | `(unique, 0x1000056e, 4), (unique, 0x10000572, 4)` | Floating-point subtraction |
| 108 | `0x4bae68` | **CAST** | `(unique, 0x10000566, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 109 | `0x4bae68` | **CAST** | `(unique, 0x1000056a, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 110 | `0x4bae68` | **CAST** | `(unique, 0x1000056e, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 111 | `0x4bae68` | **CAST** | `(unique, 0x10000572, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 112 | `0x4bae70` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (const, 0x41c80000, 4)` | Floating-point less-than-or-equal |
| 113 | `0x4bae70` | **CBRANCH** | `` | `(ram, 0x4bae74, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 114 | `0x4bae70` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x41c80000, 4)` | Direct copy/assignment of a value |
| 115 | `0x4bae70` | **COPY** | `(unique, 0x10000542, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 116 | `0x4bae74` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 117 | `0x4bae74` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5064, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 118 | `0x4bae74` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x10000542, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x4bae78` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5024, 4)` | Floating-point addition |
| 120 | `0x4bae7c` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 121 | `0x4bae84` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point less-than-or-equal |
| 122 | `0x4bae84` | **CBRANCH** | `` | `(ram, 0x4bae88, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 123 | `0x4bae84` | **COPY** | `(unique, 0x1000053a, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 124 | `0x4bae84` | **COPY** | `(unique, 0x1000053e, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 125 | `0x4bae88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000576, 8), (register, 0x5040, 4)` | Store value to memory address |
| 126 | `0x4bae88` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x1000053a, 4), (unique, 0x1000053e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x4bae88` | **PTRADD** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x4bae88` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x4bae88` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4bae88` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(unique, 0x100002a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4bae88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000372, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4bae88` | **CAST** | `(unique, 0x10000576, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 133 | `0x4bae8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x4bae8c` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x4bae8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4bae90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4bae94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 138 | `0x4bae98` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 139 | `0x4bae98` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004ea, 8), (unique, 0x100004f2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x4bae98` | **COPY** | `(unique, 0x100004ea, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 141 | `0x4bae98` | **COPY** | `(unique, 0x100004f2, 8)` | `(unique, 0x1000057e, 8)` | Direct copy/assignment of a value |
| 142 | `0x4bae98` | **CAST** | `(unique, 0x1000057e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 143 | `0x4bae9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 144 | `0x4bae9c` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x4bae9c` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x10000182, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4bae9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x4baea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 148 | `0x4baea0` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x4baea0` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x10000192, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x4baea0` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(unique, 0x100002ca, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x4baea0` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(unique, 0x1000038a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x4baea0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4baea4` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4baea4` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(unique, 0x10000472, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4baea4` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0x1000047a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4baea4` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x4baea4` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(unique, 0x1000048a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4baea4` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(unique, 0x10000492, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x4baea4` | **LOAD** | `(unique, 0x100004a2, 4)` | `(const, 0x1b1, 4), (unique, 0x10000482, 8)` | Load value from memory address |
| 160 | `0x4baea4` | **LOAD** | `(unique, 0x100004a6, 4)` | `(const, 0x1b1, 4), (unique, 0x1000049a, 8)` | Load value from memory address |
| 161 | `0x4baea8` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x4baeac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c2, 8), (unique, 0x100004a2, 4)` | Store value to memory address |
| 163 | `0x4baeac` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(unique, 0x100001aa, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x4baeac` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(unique, 0x100004aa, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x4baeac` | **PTRSUB** | `(unique, 0x100004ba, 8)` | `(unique, 0x100004b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x4baeac` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(unique, 0x100004ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x4baeac` | **PTRSUB** | `(unique, 0x100004ca, 8)` | `(unique, 0x100001aa, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x4baeac` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(unique, 0x100004ca, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x4baeac` | **PTRSUB** | `(unique, 0x100004da, 8)` | `(unique, 0x100004d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x4baeac` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(unique, 0x100004da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x4baeac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e2, 8), (unique, 0x100004a6, 4)` | Store value to memory address |
| 172 | `0x4baeb0` | **CALL** | `` | `(ram, 0x4bde78, 8), (unique, 0x10000586, 8), (register, 0x5000, 4), (...` | Direct function call |
| 173 | `0x4baeb0` | **CAST** | `(unique, 0x10000586, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 174 | `0x4baeb8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 175 | `0x4baeb8` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x4baeb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c2, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x4baec0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x43660000, 4)` | Floating-point less-than |
| 178 | `0x4baec4` | **CBRANCH** | `` | `(ram, 0x4baed0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 179 | `0x4baecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2a, 1)` | Store value to memory address |
| 180 | `0x4baecc` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x4baecc` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(unique, 0x100001d2, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4baecc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002fa, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x4baed8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar11 | (register, 0x5080, 4) | ? | — | 703 | 740 | 37 |
| uVar12 | (register, 0x5084, 4) | ? | — | 704 | 742 | 38 |
| fVar13 | (unique, 0x1000053a, 4) | ? | — | 445 | 732 | 287 |
| fVar13 | (unique, 0x1000053e, 4) | ? | — | 445 | 733 | 288 |
| fVar13 | (unique, 0x10000542, 4) | ? | — | 506 | 734 | 228 |
| fVar13 | (register, 0x5040, 4) | ? | — | 280 | 445 | 165 |
| fVar13 | (register, 0x50a0, 4) | ? | — | 506 | 732 | 226 |
| fVar13 | (register, 0x50a0, 4) | ? | — | 232 | 506 | 274 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 376 | 583 | 207 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 375 | 690 | 315 |
| pCVar1 | (unique, 0x1000050a, 8) | ? | — | 375 | 726 | 351 |
| pCVar1 | (unique, 0x10000512, 8) | ? | — | 375 | 727 | 352 |
| pCVar1 | (unique, 0x1000051a, 8) | ? | — | 376 | 728 | 352 |
| pCVar1 | (unique, 0x10000522, 8) | ? | — | 376 | 729 | 353 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 684 | 728 | 44 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 374 | 699 | 325 |
| pCVar2 | (unique, 0x100004fa, 8) | ? | — | 374 | 724 | 350 |
| pCVar2 | (unique, 0x10000502, 8) | ? | — | 374 | 725 | 351 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 636 | 726 | 90 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 377 | 580 | 203 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 373 | 708 | 335 |
| pCVar3 | (unique, 0x100004ea, 8) | ? | — | 373 | 722 | 349 |
| pCVar3 | (unique, 0x100004f2, 8) | ? | — | 373 | 723 | 350 |
| pCVar3 | (unique, 0x1000052a, 8) | ? | — | 377 | 730 | 353 |
| pCVar3 | (unique, 0x10000532, 8) | ? | — | 377 | 731 | 354 |
| RVar4 | (unique, 0x100004a6, 4) | ? | — | 712 | 721 | 9 |
| Distance | (register, 0x5020, 4) | ? | — | 247 | 321 | 74 |
| pVeh | (register, 0x4000, 8) | ? | — | 567 | 745 | 178 |
| fVar8 | (register, 0x5040, 4) | ? | — | 230 | 734 | 504 |
| fVar8 | (register, 0x5040, 4) | ? | — | 181 | 446 | 265 |
| fVar8 | (register, 0x5040, 4) | ? | — | 204 | 446 | 242 |
| uVar9 | (register, 0x5060, 4) | ? | — | 694 | 739 | 45 |
| uVar10 | (register, 0x5064, 4) | ? | — | 695 | 741 | 46 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 21 | 575 | 554 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 119 | 602 | 483 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 282 | 604 | 322 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 32 | 577 | 545 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 121 | 593 | 472 |
| pCVar7 | (register, 0x4050, 8) | ? | — | 23 | 578 | 555 |
| pCVar7 | (register, 0x4050, 8) | ? | — | 129 | 594 | 465 |
| Orientation | (register, 0x5000, 4) | ? | — | 117 | 321 | 204 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVeh | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar13 | (register, 0x5040, 4) | 0x4bae88 | STORE@0x4bae88 |
| fVar13 | (register, 0x50a0, 4) | 0x4bae74 | COPY@0x4bae84 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4bae04 | PTRSUB@0x4bae0c, PTRSUB@0x4bae0c |
| pCVar1 | (unique, 0x3b500, 8) | 0x4bae44 | PTRSUB@0x4bae50, PTRSUB@0x4bae54, PTRSUB@0x4bae54 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4bae4c | PTRSUB@0x4bae58, PTRSUB@0x4bae58 |
| pCVar3 | (unique, 0x3b500, 8) | 0x4badf8 | PTRSUB@0x4bae08, PTRSUB@0x4bae08 |
| pCVar3 | (unique, 0x3b500, 8) | 0x4bae98 | PTRSUB@0x4bae9c, PTRSUB@0x4baea4, PTRSUB@0x4baea4 |
| fVar8 | (register, 0x5040, 4) | 0x4bae64 | FLOAT_LESSEQUAL@0x4bae70, COPY@0x4bae70, COPY@0x4bae84 |

### SSA Def-Use Graph

Nodes: 41 | Edges: 112

## Decompiler AST

Nodes: 388 | Edges: 387

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4badcc | — |
| block_1 | BlockNode | B1 | 0x4badf8 | — |
| block_2 | BlockNode | B2 | 0x4badf8 | — |
| block_3 | BlockNode | B3 | 0x4bae04 | — |
| block_4 | BlockNode | B4 | 0x4bae04 | — |
| block_5 | BlockNode | B5 | 0x4bae44 | — |
| block_6 | BlockNode | B6 | 0x4bae44 | — |
| block_7 | BlockNode | B7 | 0x4bae4c | — |
| block_8 | BlockNode | B8 | 0x4bae4c | — |
| block_9 | BlockNode | B9 | 0x4bae60 | — |
| block_10 | BlockNode | B10 | 0x4bae64 | — |
| block_11 | BlockNode | B11 | 0x4bae70 | — |
| block_12 | BlockNode | B12 | 0x4bae74 | — |
| block_13 | BlockNode | B13 | 0x4bae84 | — |
| block_14 | BlockNode | B14 | 0x4bae88 | — |
| block_15 | BlockNode | B15 | 0x4bae98 | — |
| block_16 | BlockNode | B16 | 0x4bae98 | — |
| block_17 | BlockNode | B17 | 0x4baec8 | — |
| block_18 | BlockNode | B18 | 0x4baed0 | — |
| stmt_0 | StmtNode | load | 0x4baddc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4baddc | 1 |
| expr_3 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4baddc | 2 |
| expr_5 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x10000052, 8), (const, 0x4c0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4baddc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e2, 8), (const, 0x90, 8) | — | — |
| stmt_8 | StmtNode | load | 0x4bade0 | 4 |
| expr_9 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4bade0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4bade0 | 6 |
| expr_13 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4bade0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000312, 8) (unique, 0x100001f2, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4bade0 | 8 |
| expr_17 | ExprNode | (unique, 0x100003aa, 8) (unique, 0x10000312, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4bade0 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003aa, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4bade4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4bade4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000202, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4bade4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000322, 8) (unique, 0x10000202, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4bade4 | 13 |
| expr_27 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x10000322, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4bade4 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003ba, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x4bade8 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4bade8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000082, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4bade8 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000082, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4badec | 18 |
| expr_37 | ExprNode | (unique, 0x10000092, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4badec | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000092, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4badf0 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4badf4 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x4badf8 | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4badf8 | 23 |
| expr_47 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000052a, 8), (unique, 0x10000532, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4badf8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000052a, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4badf8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000532, 8) (unique, 0x10000546, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4badf8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000546, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4badfc | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4bae00 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x4bae04 | 29 |
| expr_59 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4bae04 | 30 |
| expr_61 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000051a, 8), (unique, 0x10000522, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4bae04 | 31 |
| expr_63 | ExprNode | (unique, 0x1000051a, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4bae04 | 32 |
| expr_65 | ExprNode | (unique, 0x10000522, 8) (unique, 0x1000054e, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4bae04 | 33 |
| expr_67 | ExprNode | (unique, 0x1000054e, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4bae08 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000332, 8) | — | — |
| stmt_70 | StmtNode | load | 0x4bae08 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4bae08 | 36 |
| expr_73 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4bae08 | 37 |
| expr_75 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4bae08 | 38 |
| expr_77 | ExprNode | (unique, 0x10000222, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4bae08 | 39 |
| expr_79 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4bae08 | 40 |
| expr_81 | ExprNode | (unique, 0x10000332, 8) (unique, 0x10000222, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4bae08 | 41 |
| expr_83 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000022a, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | load | 0x4bae0c | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000342, 8) | — | — |
| stmt_86 | StmtNode | load | 0x4bae0c | 43 |
| expr_87 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4bae0c | 44 |
| expr_89 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4bae0c | 45 |
| expr_91 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4bae0c | 46 |
| expr_93 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4bae0c | 47 |
| expr_95 | ExprNode | (unique, 0x10000242, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4bae0c | 48 |
| expr_97 | ExprNode | (unique, 0x10000342, 8) (unique, 0x1000023a, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4bae0c | 49 |
| expr_99 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000242, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4bae10 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4bae14 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_104 | StmtNode | call | 0x4bae18 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_106 | StmtNode | load | 0x4bae1c | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4bae1c | 54 |
| expr_109 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4bae1c | 55 |
| expr_111 | ExprNode | (unique, 0x10000252, 8) (unique, 0x100000e2, 8), (const, 0x4c0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4bae1c | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000252, 8), (const, 0x90, 8) | — | — |
| stmt_114 | StmtNode | load | 0x4bae20 | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4bae20 | 58 |
| expr_117 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4bae20 | 59 |
| expr_119 | ExprNode | (unique, 0x10000262, 8) (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4bae20 | 60 |
| expr_121 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x10000262, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4bae20 | 61 |
| expr_123 | ExprNode | (unique, 0x100003ca, 8) (unique, 0x1000035a, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4bae20 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003ca, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | load | 0x4bae2c | 63 |
| expr_127 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4bae2c | 64 |
| expr_129 | ExprNode | (unique, 0x10000102, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4bae2c | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000102, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4bae30 | 66 |
| expr_133 | ExprNode | (unique, 0x10000112, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4bae30 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000112, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4bae34 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4bae3c | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4bae40 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x4bae44 | 71 |
| expr_143 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x4bae44 | 72 |
| expr_145 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000050a, 8), (unique, 0x10000512, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4bae44 | 73 |
| expr_147 | ExprNode | (unique, 0x1000050a, 8) (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4bae44 | 74 |
| expr_149 | ExprNode | (unique, 0x10000512, 8) (unique, 0x10000556, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4bae44 | 75 |
| expr_151 | ExprNode | (unique, 0x10000556, 8) (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4bae48 | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x4bae4c | 77 |
| expr_155 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x4bae4c | 78 |
| expr_157 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004fa, 8), (unique, 0x10000502, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4bae4c | 79 |
| expr_159 | ExprNode | (unique, 0x100004fa, 8) (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4bae4c | 80 |
| expr_161 | ExprNode | (unique, 0x10000502, 8) (unique, 0x1000055e, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4bae4c | 81 |
| expr_163 | ExprNode | (unique, 0x1000055e, 8) (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | load | 0x4bae50 | 82 |
| expr_165 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4bae50 | 83 |
| expr_167 | ExprNode | (unique, 0x10000132, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4bae50 | 84 |
| expr_169 | ExprNode | (unique, 0x10000282, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4bae50 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000282, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4bae54 | 86 |
| expr_173 | ExprNode | (unique, 0x10000412, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4bae54 | 87 |
| expr_175 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x10000412, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4bae54 | 88 |
| expr_177 | ExprNode | (unique, 0x10000422, 8) (unique, 0x1000041a, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4bae54 | 89 |
| expr_179 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4bae54 | 90 |
| expr_181 | ExprNode | (unique, 0x10000432, 8) (unique, 0x1000042a, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4bae54 | 91 |
| expr_183 | ExprNode | (unique, 0x1000043a, 8) (unique, 0x10000432, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | load | 0x4bae54 | 92 |
| expr_185 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000422, 8) | — | — |
| stmt_186 | StmtNode | load | 0x4bae54 | 93 |
| expr_187 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x1000043a, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4bae58 | 94 |
| expr_189 | ExprNode | (unique, 0x10000442, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4bae58 | 95 |
| expr_191 | ExprNode | (unique, 0x1000044a, 8) (unique, 0x10000442, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4bae58 | 96 |
| expr_193 | ExprNode | (unique, 0x10000452, 8) (unique, 0x1000044a, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4bae58 | 97 |
| expr_195 | ExprNode | (unique, 0x1000045a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4bae58 | 98 |
| expr_197 | ExprNode | (unique, 0x10000462, 8) (unique, 0x1000045a, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4bae58 | 99 |
| expr_199 | ExprNode | (unique, 0x1000046a, 8) (unique, 0x10000462, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | load | 0x4bae58 | 100 |
| expr_201 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000452, 8) | — | — |
| stmt_202 | StmtNode | load | 0x4bae58 | 101 |
| expr_203 | ExprNode | (register, 0x5084, 4) (const, 0x1b1, 4), (unique, 0x1000046a, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4bae60 | 102 |
| expr_205 | ExprNode | (unique, 0x177b00, 1) (register, 0x5040, 4), (const, 0x40c00000, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x4bae60 | 103 |
| expr_207 | ExprNode | None (ram, 0x4bae64, 1), (unique, 0x177b00, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x4bae60 | 104 |
| expr_209 | ExprNode | (register, 0x5040, 4) (const, 0x40c00000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4bae64 | 105 |
| expr_211 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4bae68 | 106 |
| expr_213 | ExprNode | (register, 0x5060, 4) (unique, 0x10000566, 4), (unique, 0x1000056a, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4bae68 | 107 |
| expr_215 | ExprNode | (register, 0x5064, 4) (unique, 0x1000056e, 4), (unique, 0x10000572, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4bae68 | 108 |
| expr_217 | ExprNode | (unique, 0x10000566, 4) (register, 0x5060, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4bae68 | 109 |
| expr_219 | ExprNode | (unique, 0x1000056a, 4) (register, 0x5080, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4bae68 | 110 |
| expr_221 | ExprNode | (unique, 0x1000056e, 4) (register, 0x5064, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4bae68 | 111 |
| expr_223 | ExprNode | (unique, 0x10000572, 4) (register, 0x5084, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4bae70 | 112 |
| expr_225 | ExprNode | (unique, 0x177b00, 1) (register, 0x5040, 4), (const, 0x41c80000, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x4bae70 | 113 |
| expr_227 | ExprNode | None (ram, 0x4bae74, 1), (unique, 0x177b00, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x4bae70 | 114 |
| expr_229 | ExprNode | (register, 0x50a0, 4) (const, 0x41c80000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4bae70 | 115 |
| expr_231 | ExprNode | (unique, 0x10000542, 4) (register, 0x5040, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4bae74 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4bae74 | 117 |
| expr_235 | ExprNode | (register, 0x5024, 4) (register, 0x5064, 4), (register, 0x5064, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4bae74 | 118 |
| expr_237 | ExprNode | (register, 0x50a0, 4) (unique, 0x10000542, 4), (register, 0x50a0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4bae78 | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5024, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4bae7c | 120 |
| expr_241 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4bae84 | 121 |
| expr_243 | ExprNode | (unique, 0x4100, 1) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x4bae84 | 122 |
| expr_245 | ExprNode | None (ram, 0x4bae88, 1), (unique, 0x4100, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x4bae84 | 123 |
| expr_247 | ExprNode | (unique, 0x1000053a, 4) (register, 0x50a0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4bae84 | 124 |
| expr_249 | ExprNode | (unique, 0x1000053e, 4) (register, 0x5040, 4) | — | — |
| stmt_250 | StmtNode | store | 0x4bae88 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000576, 8), (register, 0x5040, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4bae88 | 126 |
| expr_253 | ExprNode | (register, 0x5040, 4) (unique, 0x1000053a, 4), (unique, 0x1000053e, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4bae88 | 127 |
| expr_255 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8... | — | — |
| stmt_256 | StmtNode | assignment | 0x4bae88 | 128 |
| expr_257 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000152, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4bae88 | 129 |
| expr_259 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4bae88 | 130 |
| expr_261 | ExprNode | (unique, 0x10000372, 8) (unique, 0x100002a2, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4bae88 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000372, 8), (const, 0x20, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4bae88 | 132 |
| expr_265 | ExprNode | (unique, 0x10000576, 8) (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | load | 0x4bae8c | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4bae8c | 134 |
| expr_269 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4bae8c | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016a, 8), (const, 0x18, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4bae90 | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4bae94 | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x4bae98 | 138 |
| expr_277 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x4bae98 | 139 |
| expr_279 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004ea, 8), (unique, 0x100004f2, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4bae98 | 140 |
| expr_281 | ExprNode | (unique, 0x100004ea, 8) (unique, 0x23700, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4bae98 | 141 |
| expr_283 | ExprNode | (unique, 0x100004f2, 8) (unique, 0x1000057e, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4bae98 | 142 |
| expr_285 | ExprNode | (unique, 0x1000057e, 8) (unique, 0x23700, 8) | — | — |
| stmt_286 | StmtNode | load | 0x4bae9c | 143 |
| expr_287 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4bae9c | 144 |
| expr_289 | ExprNode | (unique, 0x10000182, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4bae9c | 145 |
| expr_291 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x10000182, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4bae9c | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ba, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | store | 0x4baea0 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4baea0 | 148 |
| expr_297 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4baea0 | 149 |
| expr_299 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x10000192, 8), (const, 0x4c0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4baea0 | 150 |
| expr_301 | ExprNode | (unique, 0x1000038a, 8) (unique, 0x100002ca, 8), (const, 0x5c, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4baea0 | 151 |
| expr_303 | ExprNode | (unique, 0x100003e2, 8) (unique, 0x1000038a, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4baea0 | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003e2, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4baea4 | 153 |
| expr_307 | ExprNode | (unique, 0x10000472, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4baea4 | 154 |
| expr_309 | ExprNode | (unique, 0x1000047a, 8) (unique, 0x10000472, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4baea4 | 155 |
| expr_311 | ExprNode | (unique, 0x10000482, 8) (unique, 0x1000047a, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4baea4 | 156 |
| expr_313 | ExprNode | (unique, 0x1000048a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4baea4 | 157 |
| expr_315 | ExprNode | (unique, 0x10000492, 8) (unique, 0x1000048a, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4baea4 | 158 |
| expr_317 | ExprNode | (unique, 0x1000049a, 8) (unique, 0x10000492, 8), (const, 0x4, 8) | — | — |
| stmt_318 | StmtNode | load | 0x4baea4 | 159 |
| expr_319 | ExprNode | (unique, 0x100004a2, 4) (const, 0x1b1, 4), (unique, 0x10000482, 8) | — | — |
| stmt_320 | StmtNode | load | 0x4baea4 | 160 |
| expr_321 | ExprNode | (unique, 0x100004a6, 4) (const, 0x1b1, 4), (unique, 0x1000049a, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4baea8 | 161 |
| expr_323 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | store | 0x4baeac | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004c2, 8), (unique, 0x100004a2, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4baeac | 163 |
| expr_327 | ExprNode | (unique, 0x100004aa, 8) (unique, 0x100001aa, 8), (const, 0x4c0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4baeac | 164 |
| expr_329 | ExprNode | (unique, 0x100004b2, 8) (unique, 0x100004aa, 8), (const, 0x5c, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4baeac | 165 |
| expr_331 | ExprNode | (unique, 0x100004ba, 8) (unique, 0x100004b2, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4baeac | 166 |
| expr_333 | ExprNode | (unique, 0x100004c2, 8) (unique, 0x100004ba, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4baeac | 167 |
| expr_335 | ExprNode | (unique, 0x100004ca, 8) (unique, 0x100001aa, 8), (const, 0x4c0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4baeac | 168 |
| expr_337 | ExprNode | (unique, 0x100004d2, 8) (unique, 0x100004ca, 8), (const, 0x5c, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4baeac | 169 |
| expr_339 | ExprNode | (unique, 0x100004da, 8) (unique, 0x100004d2, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4baeac | 170 |
| expr_341 | ExprNode | (unique, 0x100004e2, 8) (unique, 0x100004da, 8), (const, 0x4, 8) | — | — |
| stmt_342 | StmtNode | store | 0x4baeac | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004e2, 8), (unique, 0x100004a6, 4) | — | — |
| stmt_344 | StmtNode | call | 0x4baeb0 | 172 |
| expr_345 | ExprNode | None (ram, 0x4bde78, 8), (unique, 0x10000586, 8), (register, 0x5000, 4), (reg... | — | — |
| stmt_346 | StmtNode | assignment | 0x4baeb0 | 173 |
| expr_347 | ExprNode | (unique, 0x10000586, 8) (register, 0x4000, 8) | — | — |
| stmt_348 | StmtNode | load | 0x4baeb8 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4baeb8 | 175 |
| expr_351 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4baeb8 | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c2, 8), (const, 0x634, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4baec0 | 177 |
| expr_355 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x43660000, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x4baec4 | 178 |
| expr_357 | ExprNode | None (ram, 0x4baed0, 1), (register, 0x100, 1) | — | — |
| stmt_358 | StmtNode | store | 0x4baecc | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2a, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x4baecc | 180 |
| expr_361 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4baecc | 181 |
| expr_363 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x100001d2, 8), (const, 0x4c0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4baecc | 182 |
| expr_365 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002fa, 8), (const, 0x2a, 8) | — | — |
| stmt_366 | StmtNode | return | 0x4baed8 | 183 |
| expr_367 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4baddc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4baddc | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4baddc | (unique, 0x100001e2, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x4c0, 8)) | (unique, 0x100001e2, 8) | (unique, 0x10000052, 8), (const, 0x4c0, 8) | inferred |
| 3 | 0x4baddc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e2, 8), (const, 0x90, 8) | inferred |
| 4 | 0x4bade0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x4bade0 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4bade0 | (unique, 0x100001f2, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4bade0 | (unique, 0x10000312, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4bade0 | (unique, 0x100003aa, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (unique, 0x10000312, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4bade0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003aa, 8), (const, 0x18, 8) | inferred |
| 10 | 0x4bade4 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4bade4 | (unique, 0x10000202, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4bade4 | (unique, 0x10000322, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (unique, 0x10000202, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4bade4 | (unique, 0x100003ba, 8) = ptrsub((unique, 0x10000322, 8), (const, 0x0, 8)) | (unique, 0x100003ba, 8) | (unique, 0x10000322, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4bade4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003ba, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003ba, 8), (const, 0x8, 8) | inferred |
| 15 | 0x4bade8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x4bade8 | (unique, 0x10000082, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4bade8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000082, 8), (const, 0x18, 8) | inferred |
| 18 | 0x4badec | (unique, 0x10000092, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4badec | (unique, 0x23700, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000092, 8), (const, 0x8, 8) | inferred |
| 20 | 0x4badf0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4badf4 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 22 | 0x4badf8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 23 | 0x4badf8 | (unique, 0x3b500, 8) = phi((unique, 0x1000052a, 8), (unique, 0x10000532, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000052a, 8), (unique, 0x10000532, 8) | inferred |
| 24 | 0x4badf8 | (unique, 0x1000052a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000052a, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x4badf8 | (unique, 0x10000532, 8) = copy((unique, 0x10000546, 8)) | (unique, 0x10000532, 8) | (unique, 0x10000546, 8) | inferred |
| 26 | 0x4badf8 | (unique, 0x10000546, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000546, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x4badfc | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 28 | 0x4bae00 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4bae04 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 30 | 0x4bae04 | (unique, 0x3b500, 8) = phi((unique, 0x1000051a, 8), (unique, 0x10000522, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000051a, 8), (unique, 0x10000522, 8) | inferred |
| 31 | 0x4bae04 | (unique, 0x1000051a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000051a, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x4bae04 | (unique, 0x10000522, 8) = copy((unique, 0x1000054e, 8)) | (unique, 0x10000522, 8) | (unique, 0x1000054e, 8) | inferred |
| 33 | 0x4bae04 | (unique, 0x1000054e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000054e, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x4bae08 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000332, 8) | exact |
| 35 | 0x4bae08 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 36 | 0x4bae08 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4bae08 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4bae08 | (unique, 0x10000222, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4bae08 | (unique, 0x1000022a, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4bae08 | (unique, 0x10000332, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (unique, 0x10000222, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4bae08 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000022a, 8), (const, 0x4, 8) | inferred |
| 42 | 0x4bae0c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000342, 8) | exact |
| 43 | 0x4bae0c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 44 | 0x4bae0c | (unique, 0x100000ca, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4bae0c | (unique, 0x100000d2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4bae0c | (unique, 0x1000023a, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4bae0c | (unique, 0x10000242, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4bae0c | (unique, 0x10000342, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (unique, 0x1000023a, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4bae0c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000242, 8), (const, 0x4, 8) | inferred |
| 50 | 0x4bae10 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 51 | 0x4bae14 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 52 | 0x4bae18 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 53 | 0x4bae1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x4bae1c | (unique, 0x100000e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4bae1c | (unique, 0x10000252, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x4c0, 8)) | (unique, 0x10000252, 8) | (unique, 0x100000e2, 8), (const, 0x4c0, 8) | inferred |
| 56 | 0x4bae1c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (unique, 0x10000252, 8), (const, 0x90, 8) | inferred |
| 57 | 0x4bae20 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x4bae20 | (unique, 0x100000f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4bae20 | (unique, 0x10000262, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4bae20 | (unique, 0x1000035a, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (unique, 0x10000262, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4bae20 | (unique, 0x100003ca, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x0, 8)) | (unique, 0x100003ca, 8) | (unique, 0x1000035a, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4bae20 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ca, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ca, 8), (const, 0x18, 8) | inferred |
| 63 | 0x4bae2c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x4bae2c | (unique, 0x10000102, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4bae2c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000102, 8), (const, 0x18, 8) | inferred |
| 66 | 0x4bae30 | (unique, 0x10000112, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 67 | 0x4bae30 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000112, 8), (const, 0x8, 8) | inferred |
| 68 | 0x4bae34 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 69 | 0x4bae3c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 70 | 0x4bae40 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 71 | 0x4bae44 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 72 | 0x4bae44 | (unique, 0x3b500, 8) = phi((unique, 0x1000050a, 8), (unique, 0x10000512, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000050a, 8), (unique, 0x10000512, 8) | inferred |
| 73 | 0x4bae44 | (unique, 0x1000050a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000050a, 8) | (unique, 0x23700, 8) | inferred |
| 74 | 0x4bae44 | (unique, 0x10000512, 8) = copy((unique, 0x10000556, 8)) | (unique, 0x10000512, 8) | (unique, 0x10000556, 8) | inferred |
| 75 | 0x4bae44 | (unique, 0x10000556, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000556, 8) | (unique, 0x23700, 8) | inferred |
| 76 | 0x4bae48 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 77 | 0x4bae4c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 78 | 0x4bae4c | (unique, 0x3b500, 8) = phi((unique, 0x100004fa, 8), (unique, 0x10000502, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004fa, 8), (unique, 0x10000502, 8) | inferred |
| 79 | 0x4bae4c | (unique, 0x100004fa, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004fa, 8) | (unique, 0x23700, 8) | inferred |
| 80 | 0x4bae4c | (unique, 0x10000502, 8) = copy((unique, 0x1000055e, 8)) | (unique, 0x10000502, 8) | (unique, 0x1000055e, 8) | inferred |
| 81 | 0x4bae4c | (unique, 0x1000055e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000055e, 8) | (unique, 0x23700, 8) | inferred |
| 82 | 0x4bae50 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x4bae50 | (unique, 0x10000132, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 84 | 0x4bae50 | (unique, 0x10000282, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 85 | 0x4bae50 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000282, 8), (const, 0x8, 8) | inferred |
| 86 | 0x4bae54 | (unique, 0x10000412, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000412, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 87 | 0x4bae54 | (unique, 0x1000041a, 8) = ptrsub((unique, 0x10000412, 8), (const, 0x0, 8)) | (unique, 0x1000041a, 8) | (unique, 0x10000412, 8), (const, 0x0, 8) | inferred |
| 88 | 0x4bae54 | (unique, 0x10000422, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x0, 8)) | (unique, 0x10000422, 8) | (unique, 0x1000041a, 8), (const, 0x0, 8) | inferred |
| 89 | 0x4bae54 | (unique, 0x1000042a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000042a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4bae54 | (unique, 0x10000432, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0x0, 8)) | (unique, 0x10000432, 8) | (unique, 0x1000042a, 8), (const, 0x0, 8) | inferred |
| 91 | 0x4bae54 | (unique, 0x1000043a, 8) = ptrsub((unique, 0x10000432, 8), (const, 0x4, 8)) | (unique, 0x1000043a, 8) | (unique, 0x10000432, 8), (const, 0x4, 8) | inferred |
| 92 | 0x4bae54 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000422, 8) | exact |
| 93 | 0x4bae54 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x1000043a, 8) | exact |
| 94 | 0x4bae58 | (unique, 0x10000442, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000442, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 95 | 0x4bae58 | (unique, 0x1000044a, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x0, 8)) | (unique, 0x1000044a, 8) | (unique, 0x10000442, 8), (const, 0x0, 8) | inferred |
| 96 | 0x4bae58 | (unique, 0x10000452, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x0, 8)) | (unique, 0x10000452, 8) | (unique, 0x1000044a, 8), (const, 0x0, 8) | inferred |
| 97 | 0x4bae58 | (unique, 0x1000045a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000045a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4bae58 | (unique, 0x10000462, 8) = ptrsub((unique, 0x1000045a, 8), (const, 0x0, 8)) | (unique, 0x10000462, 8) | (unique, 0x1000045a, 8), (const, 0x0, 8) | inferred |
| 99 | 0x4bae58 | (unique, 0x1000046a, 8) = ptrsub((unique, 0x10000462, 8), (const, 0x4, 8)) | (unique, 0x1000046a, 8) | (unique, 0x10000462, 8), (const, 0x4, 8) | inferred |
| 100 | 0x4bae58 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000452, 8) | exact |
| 101 | 0x4bae58 | (register, 0x5084, 4) = *((const, 0x1b1, 4)) | (register, 0x5084, 4) | (const, 0x1b1, 4), (unique, 0x1000046a, 8) | exact |
| 102 | 0x4bae60 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x40c00000, 4)) | (unique, 0x177b00, 1) | (register, 0x5040, 4), (const, 0x40c00000, 4) | inferred |
| 103 | 0x4bae60 | if ((unique, 0x177b00, 1)) goto (ram, 0x4bae64, 1) |  | (ram, 0x4bae64, 1), (unique, 0x177b00, 1) | inferred |
| 104 | 0x4bae60 | (register, 0x5040, 4) = copy((const, 0x40c00000, 4)) | (register, 0x5040, 4) | (const, 0x40c00000, 4) | inferred |
| 105 | 0x4bae64 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 106 | 0x4bae68 | (register, 0x5060, 4) = float_sub((unique, 0x10000566, 4), (unique, 0x1000056a, 4)) | (register, 0x5060, 4) | (unique, 0x10000566, 4), (unique, 0x1000056a, 4) | inferred |
| 107 | 0x4bae68 | (register, 0x5064, 4) = float_sub((unique, 0x1000056e, 4), (unique, 0x10000572, 4)) | (register, 0x5064, 4) | (unique, 0x1000056e, 4), (unique, 0x10000572, 4) | inferred |
| 108 | 0x4bae68 | (unique, 0x10000566, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000566, 4) | (register, 0x5060, 4) | inferred |
| 109 | 0x4bae68 | (unique, 0x1000056a, 4) = cast((register, 0x5080, 4)) | (unique, 0x1000056a, 4) | (register, 0x5080, 4) | inferred |
| 110 | 0x4bae68 | (unique, 0x1000056e, 4) = cast((register, 0x5064, 4)) | (unique, 0x1000056e, 4) | (register, 0x5064, 4) | inferred |
| 111 | 0x4bae68 | (unique, 0x10000572, 4) = cast((register, 0x5084, 4)) | (unique, 0x10000572, 4) | (register, 0x5084, 4) | inferred |
| 112 | 0x4bae70 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x41c80000, 4)) | (unique, 0x177b00, 1) | (register, 0x5040, 4), (const, 0x41c80000, 4) | inferred |
| 113 | 0x4bae70 | if ((unique, 0x177b00, 1)) goto (ram, 0x4bae74, 1) |  | (ram, 0x4bae74, 1), (unique, 0x177b00, 1) | inferred |
| 114 | 0x4bae70 | (register, 0x50a0, 4) = copy((const, 0x41c80000, 4)) | (register, 0x50a0, 4) | (const, 0x41c80000, 4) | inferred |
| 115 | 0x4bae70 | (unique, 0x10000542, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000542, 4) | (register, 0x5040, 4) | inferred |
| 116 | 0x4bae74 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 117 | 0x4bae74 | (register, 0x5024, 4) = float_mult((register, 0x5064, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5064, 4), (register, 0x5064, 4) | inferred |
| 118 | 0x4bae74 | (register, 0x50a0, 4) = phi((unique, 0x10000542, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (unique, 0x10000542, 4), (register, 0x50a0, 4) | inferred |
| 119 | 0x4bae78 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5024, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5024, 4) | inferred |
| 120 | 0x4bae7c | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 121 | 0x4bae84 | (unique, 0x4100, 1) = float_lessequal((register, 0x5020, 4), (const, 0x42480000, 4)) | (unique, 0x4100, 1) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 122 | 0x4bae84 | if ((unique, 0x4100, 1)) goto (ram, 0x4bae88, 1) |  | (ram, 0x4bae88, 1), (unique, 0x4100, 1) | inferred |
| 123 | 0x4bae84 | (unique, 0x1000053a, 4) = copy((register, 0x50a0, 4)) | (unique, 0x1000053a, 4) | (register, 0x50a0, 4) | inferred |
| 124 | 0x4bae84 | (unique, 0x1000053e, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000053e, 4) | (register, 0x5040, 4) | inferred |
| 125 | 0x4bae88 | *((unique, 0x10000576, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000576, 8), (register, 0x5040, 4) | exact |
| 126 | 0x4bae88 | (register, 0x5040, 4) = phi((unique, 0x1000053a, 4), (unique, 0x1000053e, 4)) | (register, 0x5040, 4) | (unique, 0x1000053a, 4), (unique, 0x1000053e, 4) | inferred |
| 127 | 0x4bae88 | (unique, 0x10000152, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0xbc8, 8) | inferred |
| 128 | 0x4bae88 | (unique, 0x1000015a, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 129 | 0x4bae88 | (unique, 0x100002a2, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 130 | 0x4bae88 | (unique, 0x10000372, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x0, 8)) | (unique, 0x10000372, 8) | (unique, 0x100002a2, 8), (const, 0x0, 8) | inferred |
| 131 | 0x4bae88 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000372, 8), (const, 0x20, 8) | inferred |
| 132 | 0x4bae88 | (unique, 0x10000576, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000576, 8) | (unique, 0xc000, 8) | inferred |
| 133 | 0x4bae8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x4bae8c | (unique, 0x1000016a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 135 | 0x4bae8c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016a, 8), (const, 0x18, 8) | inferred |
| 136 | 0x4bae90 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 137 | 0x4bae94 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 138 | 0x4bae98 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 139 | 0x4bae98 | (unique, 0x3b500, 8) = phi((unique, 0x100004ea, 8), (unique, 0x100004f2, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004ea, 8), (unique, 0x100004f2, 8) | inferred |
| 140 | 0x4bae98 | (unique, 0x100004ea, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004ea, 8) | (unique, 0x23700, 8) | inferred |
| 141 | 0x4bae98 | (unique, 0x100004f2, 8) = copy((unique, 0x1000057e, 8)) | (unique, 0x100004f2, 8) | (unique, 0x1000057e, 8) | inferred |
| 142 | 0x4bae98 | (unique, 0x1000057e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000057e, 8) | (unique, 0x23700, 8) | inferred |
| 143 | 0x4bae9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 144 | 0x4bae9c | (unique, 0x10000182, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 145 | 0x4bae9c | (unique, 0x100002ba, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (unique, 0x10000182, 8), (const, 0x0, 8) | inferred |
| 146 | 0x4bae9c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ba, 8), (const, 0x8, 8) | inferred |
| 147 | 0x4baea0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 148 | 0x4baea0 | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 149 | 0x4baea0 | (unique, 0x100002ca, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x4c0, 8)) | (unique, 0x100002ca, 8) | (unique, 0x10000192, 8), (const, 0x4c0, 8) | inferred |
| 150 | 0x4baea0 | (unique, 0x1000038a, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x5c, 8)) | (unique, 0x1000038a, 8) | (unique, 0x100002ca, 8), (const, 0x5c, 8) | inferred |
| 151 | 0x4baea0 | (unique, 0x100003e2, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0x0, 8)) | (unique, 0x100003e2, 8) | (unique, 0x1000038a, 8), (const, 0x0, 8) | inferred |
| 152 | 0x4baea0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e2, 8), (const, 0x8, 8) | inferred |
| 153 | 0x4baea4 | (unique, 0x10000472, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000472, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 154 | 0x4baea4 | (unique, 0x1000047a, 8) = ptrsub((unique, 0x10000472, 8), (const, 0x0, 8)) | (unique, 0x1000047a, 8) | (unique, 0x10000472, 8), (const, 0x0, 8) | inferred |
| 155 | 0x4baea4 | (unique, 0x10000482, 8) = ptrsub((unique, 0x1000047a, 8), (const, 0x0, 8)) | (unique, 0x10000482, 8) | (unique, 0x1000047a, 8), (const, 0x0, 8) | inferred |
| 156 | 0x4baea4 | (unique, 0x1000048a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000048a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 157 | 0x4baea4 | (unique, 0x10000492, 8) = ptrsub((unique, 0x1000048a, 8), (const, 0x0, 8)) | (unique, 0x10000492, 8) | (unique, 0x1000048a, 8), (const, 0x0, 8) | inferred |
| 158 | 0x4baea4 | (unique, 0x1000049a, 8) = ptrsub((unique, 0x10000492, 8), (const, 0x4, 8)) | (unique, 0x1000049a, 8) | (unique, 0x10000492, 8), (const, 0x4, 8) | inferred |
| 159 | 0x4baea4 | (unique, 0x100004a2, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004a2, 4) | (const, 0x1b1, 4), (unique, 0x10000482, 8) | exact |
| 160 | 0x4baea4 | (unique, 0x100004a6, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004a6, 4) | (const, 0x1b1, 4), (unique, 0x1000049a, 8) | exact |
| 161 | 0x4baea8 | (unique, 0x100001aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 162 | 0x4baeac | *((unique, 0x100004c2, 8)) = (unique, 0x100004a2, 4) |  | (const, 0x1b1, 4), (unique, 0x100004c2, 8), (unique, 0x100004a2, 4) | exact |
| 163 | 0x4baeac | (unique, 0x100004aa, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x4c0, 8)) | (unique, 0x100004aa, 8) | (unique, 0x100001aa, 8), (const, 0x4c0, 8) | inferred |
| 164 | 0x4baeac | (unique, 0x100004b2, 8) = ptrsub((unique, 0x100004aa, 8), (const, 0x5c, 8)) | (unique, 0x100004b2, 8) | (unique, 0x100004aa, 8), (const, 0x5c, 8) | inferred |
| 165 | 0x4baeac | (unique, 0x100004ba, 8) = ptrsub((unique, 0x100004b2, 8), (const, 0x0, 8)) | (unique, 0x100004ba, 8) | (unique, 0x100004b2, 8), (const, 0x0, 8) | inferred |
| 166 | 0x4baeac | (unique, 0x100004c2, 8) = ptrsub((unique, 0x100004ba, 8), (const, 0x0, 8)) | (unique, 0x100004c2, 8) | (unique, 0x100004ba, 8), (const, 0x0, 8) | inferred |
| 167 | 0x4baeac | (unique, 0x100004ca, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x4c0, 8)) | (unique, 0x100004ca, 8) | (unique, 0x100001aa, 8), (const, 0x4c0, 8) | inferred |
| 168 | 0x4baeac | (unique, 0x100004d2, 8) = ptrsub((unique, 0x100004ca, 8), (const, 0x5c, 8)) | (unique, 0x100004d2, 8) | (unique, 0x100004ca, 8), (const, 0x5c, 8) | inferred |
| 169 | 0x4baeac | (unique, 0x100004da, 8) = ptrsub((unique, 0x100004d2, 8), (const, 0x0, 8)) | (unique, 0x100004da, 8) | (unique, 0x100004d2, 8), (const, 0x0, 8) | inferred |
| 170 | 0x4baeac | (unique, 0x100004e2, 8) = ptrsub((unique, 0x100004da, 8), (const, 0x4, 8)) | (unique, 0x100004e2, 8) | (unique, 0x100004da, 8), (const, 0x4, 8) | inferred |
| 171 | 0x4baeac | *((unique, 0x100004e2, 8)) = (unique, 0x100004a6, 4) |  | (const, 0x1b1, 4), (unique, 0x100004e2, 8), (unique, 0x100004a6, 4) | exact |
| 172 | 0x4baeb0 | (ram, 0x4bde78, 8)((unique, 0x10000586, 8), (register, 0x5000, 4), (register, 0x5020, 4), (const, 0x1, 1)) |  | (ram, 0x4bde78, 8), (unique, 0x10000586, 8), (register, 0x5000, 4),... | inferred |
| 173 | 0x4baeb0 | (unique, 0x10000586, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000586, 8) | (register, 0x4000, 8) | inferred |
| 174 | 0x4baeb8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 175 | 0x4baeb8 | (unique, 0x100001c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 176 | 0x4baeb8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c2, 8), (const, 0x634, 8) | inferred |
| 177 | 0x4baec0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x43660000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x43660000, 4) | inferred |
| 178 | 0x4baec4 | if ((register, 0x100, 1)) goto (ram, 0x4baed0, 1) |  | (ram, 0x4baed0, 1), (register, 0x100, 1) | inferred |
| 179 | 0x4baecc | *((unique, 0xbc00, 8)) = (const, 0x2a, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2a, 1) | exact |
| 180 | 0x4baecc | (unique, 0x100001d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 181 | 0x4baecc | (unique, 0x100002fa, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x4c0, 8)) | (unique, 0x100002fa, 8) | (unique, 0x100001d2, 8), (const, 0x4c0, 8) | inferred |
| 182 | 0x4baecc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002fa, 8), (const, 0x2a, 8) | inferred |
| 183 | 0x4baed8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4badcc\n0x4badf8"]
    BB1["Block 1\n0x4badf8\n0x4badf8"]
    BB2["Block 2\n0x4badf8\n0x4bae04"]
    BB3["Block 3\n0x4bae04\n0x4bae04"]
    BB4["Block 4\n0x4bae04\n0x4bae44"]
    BB5["Block 5\n0x4bae44\n0x4bae44"]
    BB6["Block 6\n0x4bae44\n0x4bae4c"]
    BB7["Block 7\n0x4bae4c\n0x4bae4c"]
    BB8["Block 8\n0x4bae4c\n0x4bae60"]
    BB9["Block 9\n0x4bae60\n0x4bae60"]
    BB10["Block 10\n0x4bae64\n0x4bae70"]
    BB11["Block 11\n0x4bae70\n0x4bae70"]
    BB12["Block 12\n0x4bae74\n0x4bae84"]
    BB13["Block 13\n0x4bae84\n0x4bae84"]
    BB14["Block 14\n0x4bae88\n0x4bae98"]
    BB15["Block 15\n0x4bae98\n0x4bae98"]
    BB16["Block 16\n0x4bae98\n0x4baec4"]
    BB17["Block 17\n0x4baec8\n0x4baecc"]
    BB18["Block 18\n0x4baed0\n0x4baed8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4badcc | 0x4badf8 | 0 | 2 |
| 1 | 0x4badf8 | 0x4badf8 | 1 | 1 |
| 2 | 0x4badf8 | 0x4bae04 | 2 | 2 |
| 3 | 0x4bae04 | 0x4bae04 | 1 | 1 |
| 4 | 0x4bae04 | 0x4bae44 | 2 | 2 |
| 5 | 0x4bae44 | 0x4bae44 | 1 | 1 |
| 6 | 0x4bae44 | 0x4bae4c | 2 | 2 |
| 7 | 0x4bae4c | 0x4bae4c | 1 | 1 |
| 8 | 0x4bae4c | 0x4bae60 | 2 | 2 |
| 9 | 0x4bae60 | 0x4bae60 | 1 | 1 |
| 10 | 0x4bae64 | 0x4bae70 | 2 | 2 |
| 11 | 0x4bae70 | 0x4bae70 | 1 | 1 |
| 12 | 0x4bae74 | 0x4bae84 | 2 | 2 |
| 13 | 0x4bae84 | 0x4bae84 | 1 | 1 |
| 14 | 0x4bae88 | 0x4bae98 | 2 | 2 |
| 15 | 0x4bae98 | 0x4bae98 | 1 | 1 |
| 16 | 0x4bae98 | 0x4baec4 | 2 | 2 |
| 17 | 0x4baec8 | 0x4baecc | 1 | 1 |
| 18 | 0x4baed0 | 0x4baed8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4badcc\n0x4baec7"]
    BB1["Block 1\n0x4baec8\n0x4baecf"]
    BB2["Block 2\n0x4baed0\n0x4baedb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4badcc | 0x4baec7 | 63 |
| 1 | 0x4baec8 | 0x4baecf | 2 |
| 2 | 0x4baed0 | 0x4baedb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 16 | 17 |
| 16 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVeh | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| global_write | addr: (unique, 0x10000576, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100004c2, 8) |
| global_write | addr: (unique, 0x100004e2, 8) |
| call_arg | callee: (ram, 0x4bde78, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SteerAIHeliAsPoliceHeli["SteerAIHeliAsPoliceHeli"]
    SteerAICarWithPhysics_OnlyMission_caller["SteerAICarWithPhysics_OnlyMission"]
    SteerAICarWithPhysics_OnlyMission_caller --> SteerAIHeliAsPoliceHeli
    GetATanOfXY_callee["GetATanOfXY"]
    SteerAIHeliAsPoliceHeli -->|"call"| GetATanOfXY_callee
    FlyAIHeliInCertainDirection_callee["FlyAIHeliInCertainDirection"]
    SteerAIHeliAsPoliceHeli -->|"call"| FlyAIHeliInCertainDirection_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SteerAICarWithPhysics_OnlyMission` | `CCarCtrl` | `0x4b67d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4bae18` | No | Yes | GetATanOfXY |
| `FlyAIHeliInCertainDirection` | `CCarCtrl` | `0x4bde78` | `0x4baeb0` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8714e8` | — | — | INDIRECTION | No | Yes |
| `0x8b31f8` | — | — | DATA | No | Yes |
| `0x4b70a4` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCarCtrl::SteerAIHeliAsPoliceHeli | CCarCtrl | WRITE | Yes | Yes |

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

