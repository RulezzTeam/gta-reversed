# Function: `SteerAICarWithPhysicsTryingToBlockTarget_Stop`

> **Qualified Name:** `CCarCtrl::SteerAICarWithPhysicsTryingToBlockTarget_Stop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b7c7c` |
| **Signature** | `void SteerAICarWithPhysicsTryingToBlockTarget_Stop(CVehicle * pVehicle, float TargetX, float TargetY, float TargetVelX, float TargetVelY, float * pSteerAngle, float * pGasPedal, float * pBrakePedal, bool * pHandBrake)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 133 |
| **Body Range** | `0x4b7c7c` .. `0x4b7e8f` |

## Function Metadata

**Comment:**

carctrl.cpp:9284
DWARF DIE: 4fbdf6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b7c7c
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void SteerAICarWithPhysicsTryingToBlockTarget_Stop(CVehicle * pVehicle, float TargetX, float TargetY, float TargetVelX, float TargetVelY, float * pSteerAngle, float * pGasPedal, float * pBrakePedal, bool * pHandBrake)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: IsUpsideDown @ 0x32d260 | CVehicle
 * CALLEE: TellOccupantsToLeaveCar @ 0x31f770 | CCarAI
 * TYPE: char | char
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: float | float
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: CMatrix * | CMatrix
 * TYPE: bool * | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:9284
   DWARF DIE: 4fbdf6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::SteerAICarWithPhysicsTryingToBlockTarget_Stop
               (CVehicle *pVehicle,float TargetX,float TargetY,float TargetVelX,float TargetVelY,
               float *pSteerAngle,float *pGasPedal,float *pBrakePedal,bool *pHandBrake)

{
  CSimpleTransform *pCVar1;
  char cVar2;
  Bool8 BVar3;
  int iVar4;
  CTask *pCVar5;
  CVehicle *pCVar6;
  CMatrix *pCVar7;
  Int8 IVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
                    /* Unresolved local var: float DistSqr@[???]
                       Unresolved local var: float SqrSpeedUs@[???]
                       Unresolved local var: float SqrSpeedPlayer@[???] */
  *pSteerAngle = 0.0;
  *pGasPedal = 0.0;
  *pBrakePedal = 1.0;
  *pHandBrake = true;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar7 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
  pCVar1 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar7 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar7->tx;
  }
  cVar2 = (pVehicle->AutoPilot).Mission;
  fVar9 = (pCVar1->m_translate).super_RwV3d.y - TargetY;
  fVar12 = (pCVar1->m_translate).super_RwV3d.x - TargetX;
  fVar12 = fVar9 * fVar9 + fVar12 * fVar12;
  if (100.0 < fVar12) {
    IVar8 = '\x12';
    if (cVar2 != '\x13') {
      IVar8 = '\x05';
    }
    (pVehicle->AutoPilot).Mission = IVar8;
  }
  else {
    if (cVar2 == '\x13') {
                    /* Begin: lexical_block_1
                       Unresolved local var: CTask * pActiveTask@[???] */
      if (((pVehicle->pDriver != (CPed *)0x0) &&
          (pCVar5 = CTaskManager::GetActiveTask
                              (&pVehicle->pDriver->m_pPedIntelligence->m_taskManager),
          pCVar5 != (CTask *)0x0)) && (iVar4 = (*pCVar5->_vptr_CTask[5])(), iVar4 == 0x451)) {
        return;
      }
      fVar12 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
      fVar9 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
      if (0.0001 <= fVar9 * fVar9 + fVar12 * fVar12) {
        return;
      }
      if (0.0004 <= TargetVelY * TargetVelY + TargetVelX * TargetVelX) {
        return;
      }
      if (((ulong)pVehicle->m_nVehicleFlags & 1) == 0) {
        return;
      }
    }
    else {
      pCVar6 = FindPlayerVehicle(-1,false);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      if ((pCVar6 == (CVehicle *)0x0) ||
         (pCVar6 = FindPlayerVehicle(-1,false),
         fVar10 = (pCVar6->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
         fVar9 = (pCVar6->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
         fVar11 = (pCVar6->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z,
         0.05 <= SQRT(fVar9 * fVar9 + fVar10 * fVar10 + fVar11 * fVar11))) {
        pVehicle->GetOutOfCarTimer = 0;
      }
      else {
                    /* Begin: inline float GetTimeStep(void) */
        fVar9 = (float)NEON_ucvtf((uint)pVehicle->GetOutOfCarTimer);
        pVehicle->GetOutOfCarTimer = (UInt16)(int)(fVar9 + CTimer::ms_fTimeStep * 16.666666);
      }
      pCVar6 = FindPlayerVehicle(-1,false);
      if (pCVar6 != (CVehicle *)0x0) {
        pCVar6 = FindPlayerVehicle(-1,false);
        BVar3 = CVehicle::IsUpsideDown(pCVar6);
        if (BVar3 == '\0') {
          pCVar6 = FindPlayerVehicle(-1,false);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
          fVar10 = (pCVar6->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
          fVar9 = (pCVar6->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
          fVar11 = (pCVar6->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
          if (0.05 <= SQRT(fVar9 * fVar9 + fVar10 * fVar10 + fVar11 * fVar11)) {
            return;
          }
          if (pVehicle->GetOutOfCarTimer < 0x9c5) {
            return;
          }
        }
      }
      if (100.0 <= fVar12) {
        return;
      }
                    /* Begin: inline bool GetIsLawEnforcer(CVehicle * this) */
      if (((ulong)pVehicle->m_nVehicleFlags & 1) == 0) {
        return;
      }
    }
    CCarAI::TellOccupantsToLeaveCar(pVehicle);
    (pVehicle->AutoPilot).CruiseSpeed = '\0';
    (pVehicle->AutoPilot).Mission = '\0';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b7c9c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x4b7c9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4b7ca0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x4b7ca0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4b7ca4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 5 | `0x4b7ca4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4b7ca8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x1, 1)` | Store value to memory address |
| 7 | `0x4b7ca8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4b7cac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x4b7cac` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4b7cac` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4b7cac` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(unique, 0x100002eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4b7cac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003cb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4b7cb0` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4b7cb0` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4b7cb0` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(unique, 0x100002fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4b7cb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4b7cbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4b7cc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x4b7cc4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4b7cc4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000048b, 8), (unique, 0x10000493, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x4b7cc4` | **COPY** | `(unique, 0x1000048b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 22 | `0x4b7cc4` | **COPY** | `(unique, 0x10000493, 8)` | `(unique, 0x1000049b, 8)` | Direct copy/assignment of a value |
| 23 | `0x4b7cc4` | **CAST** | `(unique, 0x1000049b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 24 | `0x4b7cc8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100003eb, 8)` | Load value from memory address |
| 25 | `0x4b7cc8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 26 | `0x4b7cc8` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4b7cc8` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4b7cc8` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(unique, 0x100001ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4b7cc8` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(unique, 0x100001b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4b7cc8` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(unique, 0x1000030b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4b7cc8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000313, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4b7cd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x4b7cd4` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4b7cd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c3, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4b7cd8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 36 | `0x4b7cdc` | **FLOAT_SUB** | `(unique, 0x100000d9, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 37 | `0x4b7ce0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 38 | `0x4b7ce4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100000d9, 4), (unique, 0x100000d9, 4)` | Floating-point multiplication |
| 39 | `0x4b7ce4` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 40 | `0x4b7cec` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x42c80000, 4), (register, 0x5160, 4)` | Floating-point less-than |
| 41 | `0x4b7cec` | **CBRANCH** | `` | `(ram, 0x4b7d08, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x4b7cf0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x13, 1)` | Integer inequality comparison (!=) |
| 43 | `0x4b7cfc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x4b7cfc` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x12, 1)` | Direct copy/assignment of a value |
| 45 | `0x4b7cfc` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 46 | `0x4b7cfc` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(register, 0x4048, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4b7d00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 48 | `0x4b7d00` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4b7d00` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4b7d00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001d3, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4b7d04` | **BRANCH** | `` | `(ram, 0x4b7e7c, 1)` | Unconditional jump to target address |
| 52 | `0x4b7d08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x13, 1)` | Integer equality comparison (==) |
| 53 | `0x4b7d0c` | **CBRANCH** | `` | `(ram, 0x4b7d7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x4b7d10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x4b7d10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4b7d14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x4b7d14` | **CBRANCH** | `` | `(ram, 0x4b7d3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x4b7d18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x4b7d18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4b7d1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4b7d20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 62 | `0x4b7d20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4b7d24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x4b7d24` | **CBRANCH** | `` | `(ram, 0x4b7d3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 65 | `0x4b7d28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001fb, 8)` | Load value from memory address |
| 66 | `0x4b7d28` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4b7d2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x4b7d2c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x4b7d30` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 70 | `0x4b7d30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4b7d34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x451, 4)` | Integer equality comparison (==) |
| 72 | `0x4b7d38` | **CBRANCH** | `` | `(ram, 0x4b7e7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x4b7d3c` | **LOAD** | `(unique, 0x100000dd, 4)` | `(const, 0x1b1, 4), (unique, 0x1000033b, 8)` | Load value from memory address |
| 74 | `0x4b7d3c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 75 | `0x4b7d3c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x4b7d3c` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4b7d3c` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4b7d3c` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4b7d3c` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(unique, 0x10000213, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4b7d3c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000203, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4b7d3c` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(unique, 0x1000021b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4b7d3c` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(unique, 0x1000034b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4b7d3c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003fb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4b7d48` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 85 | `0x4b7d4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100000dd, 4), (unique, 0x100000dd, 4)` | Floating-point multiplication |
| 86 | `0x4b7d4c` | **FLOAT_ADD** | `(unique, 0x100000e1, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 87 | `0x4b7d50` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x38d1b717, 4), (unique, 0x100000e1, 4)` | Floating-point less-than-or-equal |
| 88 | `0x4b7d54` | **CBRANCH** | `` | `(ram, 0x4b7e7c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 89 | `0x4b7d60` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 90 | `0x4b7d64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 91 | `0x4b7d64` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 92 | `0x4b7d68` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x39d1b717, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 93 | `0x4b7d6c` | **CBRANCH** | `` | `(ram, 0x4b7e7c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 94 | `0x4b7d70` | **LOAD** | `(unique, 0x10000483, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 95 | `0x4b7d70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4b7d74` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000168, 1), (const, 0x0, 8)` | Integer equality comparison (==) |
| 97 | `0x4b7d74` | **CBRANCH** | `` | `(ram, 0x4b7e28, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 98 | `0x4b7d74` | **INT_AND** | `(unique, 0x10000168, 1)` | `(unique, 0x100004af, 8), (const, 0x1, 8)` | Bitwise AND |
| 99 | `0x4b7d74` | **CAST** | `(unique, 0x100004af, 8)` | `(unique, 0x10000483, 8)` | Type cast without changing bit representation |
| 100 | `0x4b7d84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 101 | `0x4b7d84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4b7d88` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 103 | `0x4b7d88` | **CBRANCH** | `` | `(ram, 0x4b7dec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 104 | `0x4b7d94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 105 | `0x4b7d94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4b7d98` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000035b, 8)` | Load value from memory address |
| 107 | `0x4b7d98` | **LOAD** | `(unique, 0x100000e9, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 108 | `0x4b7d98` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4b7d98` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4b7d98` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4b7d98` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(unique, 0x10000243, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4b7d98` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000233, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4b7d98` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(unique, 0x1000024b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4b7d98` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(unique, 0x1000036b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4b7d98` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000040b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4b7d9c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 117 | `0x4b7d9c` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4b7d9c` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(unique, 0x1000025b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4b7d9c` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(unique, 0x1000037b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4b7d9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000041b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4b7da8` | **FLOAT_MULT** | `(unique, 0x100000ed, 4)` | `(unique, 0x100000e9, 4), (unique, 0x100000e9, 4)` | Floating-point multiplication |
| 122 | `0x4b7dac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 123 | `0x4b7dac` | **FLOAT_ADD** | `(unique, 0x100000f1, 4)` | `(unique, 0x100000ed, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 124 | `0x4b7db0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 125 | `0x4b7db0` | **FLOAT_ADD** | `(unique, 0x100000f5, 4)` | `(unique, 0x100000f1, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 126 | `0x4b7db4` | **FLOAT_SQRT** | `(unique, 0x100000f9, 4)` | `(unique, 0x100000f5, 4)` | Floating-point square root |
| 127 | `0x4b7db8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3d4ccccd, 4), (unique, 0x100000f9, 4)` | Floating-point less-than-or-equal |
| 128 | `0x4b7dbc` | **CBRANCH** | `` | `(ram, 0x4b7dec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 129 | `0x4b7dc8` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 130 | `0x4b7dc8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x664, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4b7dd8` | **CALLOTHER** | `(unique, 0x100004a3, 4)` | `(const, 0x10a, 4), (unique, 0x100000a9, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 132 | `0x4b7dd8` | **INT_ZEXT** | `(unique, 0x100000a9, 4)` | `(register, 0x5000, 2)` | Zero-extend integer to a larger bit-width |
| 133 | `0x4b7dd8` | **CAST** | `(unique, 0x100000fd, 4)` | `(unique, 0x100004a3, 4)` | Type cast without changing bit representation |
| 134 | `0x4b7ddc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0x41855555, 4)` | Floating-point multiplication |
| 135 | `0x4b7ddc` | **FLOAT_ADD** | `(unique, 0x10000101, 4)` | `(unique, 0x100000fd, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 136 | `0x4b7de0` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x10000101, 4)` | P-code operation |
| 137 | `0x4b7de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 138 | `0x4b7de4` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 139 | `0x4b7de4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4b7de4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x664, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4b7de8` | **BRANCH** | `` | `(ram, 0x4b7df0, 1)` | Unconditional jump to target address |
| 142 | `0x4b7dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 143 | `0x4b7dec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4b7dec` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x4b7dec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x664, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4b7df0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x4b7df8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 148 | `0x4b7df8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4b7dfc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 150 | `0x4b7dfc` | **CBRANCH** | `` | `(ram, 0x4b7e18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 151 | `0x4b7e08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 152 | `0x4b7e08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4b7e0c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d260, 8), (register, 0x4000, 8)` | Direct function call |
| 154 | `0x4b7e0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4b7e14` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 156 | `0x4b7e14` | **CBRANCH** | `` | `(ram, 0x4b7e3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 157 | `0x4b7e18` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x42c80000, 4), (register, 0x5160, 4)` | Floating-point less-than-or-equal |
| 158 | `0x4b7e18` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x4b7e1c` | **CBRANCH** | `` | `(ram, 0x4b7e7c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 160 | `0x4b7e20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 161 | `0x4b7e20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x4b7e24` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 163 | `0x4b7e24` | **CBRANCH** | `` | `(ram, 0x4b7e7c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 164 | `0x4b7e24` | **INT_AND** | `(unique, 0x1000015d, 8)` | `(unique, 0x100004a7, 8), (const, 0x1, 8)` | Bitwise AND |
| 165 | `0x4b7e24` | **CAST** | `(unique, 0x100004a7, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 166 | `0x4b7e28` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x4b7e2c` | **CALL** | `` | `(ram, 0x31f770, 8), (register, 0x4000, 8)` | Direct function call |
| 168 | `0x4b7e2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4b7e30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 170 | `0x4b7e30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4b7e30` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x4b7e30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000028b, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x4b7e34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 174 | `0x4b7e34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4b7e34` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x4b7e34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000029b, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x4b7e38` | **BRANCH** | `` | `(ram, 0x4b7e7c, 1)` | Unconditional jump to target address |
| 178 | `0x4b7e44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 179 | `0x4b7e44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4b7e48` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000039b, 8)` | Load value from memory address |
| 181 | `0x4b7e48` | **LOAD** | `(unique, 0x10000105, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 182 | `0x4b7e48` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x4b7e48` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x4b7e48` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4b7e48` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(unique, 0x100002bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x4b7e48` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002ab, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x4b7e48` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(unique, 0x100002c3, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x4b7e48` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(unique, 0x100003ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x4b7e48` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000042b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x4b7e4c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 191 | `0x4b7e4c` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x4b7e4c` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(unique, 0x100002d3, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x4b7e4c` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(unique, 0x100003bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x4b7e4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000043b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x4b7e58` | **FLOAT_MULT** | `(unique, 0x10000109, 4)` | `(unique, 0x10000105, 4), (unique, 0x10000105, 4)` | Floating-point multiplication |
| 196 | `0x4b7e5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 197 | `0x4b7e5c` | **FLOAT_ADD** | `(unique, 0x1000010d, 4)` | `(unique, 0x10000109, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 198 | `0x4b7e60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 199 | `0x4b7e60` | **FLOAT_ADD** | `(unique, 0x10000111, 4)` | `(unique, 0x1000010d, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 200 | `0x4b7e64` | **FLOAT_SQRT** | `(unique, 0x10000115, 4)` | `(unique, 0x10000111, 4)` | Floating-point square root |
| 201 | `0x4b7e68` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3d4ccccd, 4), (unique, 0x10000115, 4)` | Floating-point less-than-or-equal |
| 202 | `0x4b7e6c` | **CBRANCH** | `` | `(ram, 0x4b7e7c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 203 | `0x4b7e70` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 204 | `0x4b7e70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x664, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x4b7e74` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a500, 2), (const, 0x9c5, 2)` | Unsigned integer less-than (<) |
| 206 | `0x4b7e78` | **CBRANCH** | `` | `(ram, 0x4b7e18, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 207 | `0x4b7e7c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x4b7e8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 209 | `0x4b7e8c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 210 | `0x4b7e8c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 211 | `0x4b7e8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 212 | `0x4b7e8c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 213 | `0x4b7e8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 214 | `0x4b7e8c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 215 | `0x4b7e8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 216 | `0x4b7e8c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 217 | `0x4b7e8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 218 | `0x4b7e8c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 219 | `0x4b7e8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 220 | `0x4b7e8c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 221 | `0x4b7e8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 222 | `0x4b7e8c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 223 | `0x4b7e8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 224 | `0x4b7e8c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 225 | `0x4b7e8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_AND | Bitwise AND |
| FLOAT_SQRT | Floating-point square root |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar2 | (unique, 0x4a100, 1) | ? | — | 95 | 185 | 90 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 637 | 1880 | 1243 |
| pCVar1 | (unique, 0x1000048b, 8) | ? | — | 637 | 1994 | 1357 |
| pCVar1 | (unique, 0x10000493, 8) | ? | — | 637 | 1995 | 1358 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 320 | 321 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 327 | 1901 | 1574 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 416 | 417 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 423 | 425 | 2 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 455 | 1916 | 1461 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 206 | 1889 | 1683 |
| iVar4 | (register, 0x4000, 4) | ? | — | 215 | 221 | 6 |
| BVar3 | (register, 0x4000, 1) | ? | — | 425 | 428 | 3 |
| fVar10 | (register, 0x5020, 4) | ? | — | 329 | 358 | 29 |
| fVar10 | (register, 0x5020, 4) | ? | — | 457 | 486 | 29 |
| fVar9 | (unique, 0x100000e9, 4) | ? | — | 335 | 353 | 18 |
| fVar9 | (unique, 0x100000fd, 4) | ? | — | 405 | 1997 | 1592 |
| fVar9 | (unique, 0x10000105, 4) | ? | — | 463 | 481 | 18 |
| fVar9 | (register, 0x5020, 4) | ? | — | 97 | 107 | 10 |
| fVar9 | (register, 0x5020, 4) | ? | — | 234 | 246 | 12 |
| IVar8 | (unique, 0x3b200, 1) | ? | — | 147 | 1716 | 1569 |
| IVar8 | (register, 0x4040, 1) | ? | — | 1715 | 1716 | 1 |
| IVar8 | (register, 0x4048, 1) | ? | — | 1714 | 1716 | 2 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 40 | 1878 | 1838 |
| TargetX | (register, 0x5000, 4) | ? | — | 102 | 102 | 0 |
| pVehicle | (register, 0x4000, 8) | ? | — | 306 | 1918 | 1612 |
| TargetVelX | (register, 0x5040, 4) | ? | — | 279 | 279 | 0 |
| fVar12 | (unique, 0x100000d9, 4) | ? | — | 102 | 112 | 10 |
| fVar12 | (unique, 0x100000dd, 4) | ? | — | 228 | 251 | 23 |
| fVar12 | (register, 0x5160, 4) | ? | — | 113 | 1703 | 1590 |
| TargetY | (register, 0x5020, 4) | ? | — | 97 | 97 | 0 |
| fVar11 | (register, 0x5040, 4) | ? | — | 341 | 360 | 19 |
| fVar11 | (register, 0x5040, 4) | ? | — | 469 | 488 | 19 |
| pSteerAngle | (register, 0x4008, 8) | ? | — | 30 | 30 | 0 |
| TargetVelY | (register, 0x5060, 4) | ? | — | 274 | 274 | 0 |
| pBrakePedal | (register, 0x4018, 8) | ? | — | 35 | 35 | 0 |
| pGasPedal | (register, 0x4010, 8) | ? | — | 33 | 33 | 0 |
| pHandBrake | (register, 0x4020, 8) | ? | — | 38 | 38 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TargetX | float | 1 |
| pVehicle | CVehicle * | 1 |
| TargetVelX | float | 1 |
| TargetY | float | 1 |
| pSteerAngle | float * | 1 |
| TargetVelY | float | 1 |
| pBrakePedal | float * | 1 |
| pGasPedal | float * | 1 |
| pHandBrake | bool * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x4b7cc4 | PTRSUB@0x4b7cc8, PTRSUB@0x4b7cc8 |
| IVar8 | (unique, 0x3b200, 1) | 0x4b7cfc | STORE@0x4b7d00 |

### SSA Def-Use Graph

Nodes: 37 | Edges: 101

## Decompiler AST

Nodes: 486 | Edges: 485

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b7c7c | — |
| block_1 | BlockNode | B1 | 0x4b7cc4 | — |
| block_2 | BlockNode | B2 | 0x4b7cc4 | — |
| block_3 | BlockNode | B3 | 0x4b7cf0 | — |
| block_4 | BlockNode | B4 | 0x4b7cfc | — |
| block_5 | BlockNode | B5 | 0x4b7cfc | — |
| block_6 | BlockNode | B6 | 0x4b7d08 | — |
| block_7 | BlockNode | B7 | 0x4b7d7c | — |
| block_8 | BlockNode | B8 | 0x4b7d8c | — |
| block_9 | BlockNode | B9 | 0x4b7dec | — |
| block_10 | BlockNode | B10 | 0x4b7dc0 | — |
| block_11 | BlockNode | B11 | 0x4b7df0 | — |
| block_12 | BlockNode | B12 | 0x4b7e00 | — |
| block_13 | BlockNode | B13 | 0x4b7e3c | — |
| block_14 | BlockNode | B14 | 0x4b7e7c | — |
| block_15 | BlockNode | B15 | 0x4b7e70 | — |
| block_16 | BlockNode | B16 | 0x4b7e7c | — |
| block_17 | BlockNode | B17 | 0x4b7e18 | — |
| block_18 | BlockNode | B18 | 0x4b7e7c | — |
| block_19 | BlockNode | B19 | 0x4b7e20 | — |
| block_20 | BlockNode | B20 | 0x4b7e7c | — |
| block_21 | BlockNode | B21 | 0x4b7d10 | — |
| block_22 | BlockNode | B22 | 0x4b7d18 | — |
| block_23 | BlockNode | B23 | 0x4b7d28 | — |
| block_24 | BlockNode | B24 | 0x4b7e7c | — |
| block_25 | BlockNode | B25 | 0x4b7d3c | — |
| block_26 | BlockNode | B26 | 0x4b7e7c | — |
| block_27 | BlockNode | B27 | 0x4b7d58 | — |
| block_28 | BlockNode | B28 | 0x4b7e7c | — |
| block_29 | BlockNode | B29 | 0x4b7d70 | — |
| block_30 | BlockNode | B30 | 0x4b7e7c | — |
| block_31 | BlockNode | B31 | 0x4b7e28 | — |
| block_32 | BlockNode | B32 | 0x4b7e7c | — |
| stmt_0 | StmtNode | store | 0x4b7c9c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4b7c9c | 1 |
| expr_3 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1e, 4) | — | — |
| stmt_4 | StmtNode | store | 0x4b7ca0 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4b7ca0 | 3 |
| expr_7 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x21, 4) | — | — |
| stmt_8 | StmtNode | store | 0x4b7ca4 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x3f800000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4b7ca4 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x23, 4) | — | — |
| stmt_12 | StmtNode | store | 0x4b7ca8 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4b7ca8 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x26, 4) | — | — |
| stmt_16 | StmtNode | load | 0x4b7cac | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4b7cac | 9 |
| expr_19 | ExprNode | (unique, 0x10000183, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4b7cac | 10 |
| expr_21 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4b7cac | 11 |
| expr_23 | ExprNode | (unique, 0x100003cb, 8) (unique, 0x100002eb, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4b7cac | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003cb, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4b7cb0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000193, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4b7cb0 | 14 |
| expr_29 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4b7cb0 | 15 |
| expr_31 | ExprNode | (unique, 0x100003db, 8) (unique, 0x100002fb, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4b7cb0 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003db, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4b7cbc | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4b7cc0 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x4b7cc4 | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4b7cc4 | 20 |
| expr_41 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000048b, 8), (unique, 0x10000493, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4b7cc4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000048b, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4b7cc4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000493, 8) (unique, 0x1000049b, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4b7cc4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000049b, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | load | 0x4b7cc8 | 24 |
| expr_49 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100003eb, 8) | — | — |
| stmt_50 | StmtNode | load | 0x4b7cc8 | 25 |
| expr_51 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4b7cc8 | 26 |
| expr_53 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4b7cc8 | 27 |
| expr_55 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4b7cc8 | 28 |
| expr_57 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x100001ab, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4b7cc8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000313, 8) (unique, 0x100001b3, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4b7cc8 | 30 |
| expr_61 | ExprNode | (unique, 0x100003eb, 8) (unique, 0x1000030b, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4b7cc8 | 31 |
| expr_63 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000313, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | load | 0x4b7cd4 | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4b7cd4 | 33 |
| expr_67 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4b7cd4 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c3, 8), (const, 0x2a, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4b7cd8 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4b7cdc | 36 |
| expr_73 | ExprNode | (unique, 0x100000d9, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4b7ce0 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4b7ce4 | 38 |
| expr_77 | ExprNode | (unique, 0x176400, 4) (unique, 0x100000d9, 4), (unique, 0x100000d9, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4b7ce4 | 39 |
| expr_79 | ExprNode | (register, 0x5160, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4b7cec | 40 |
| expr_81 | ExprNode | (unique, 0x2b00, 1) (const, 0x42c80000, 4), (register, 0x5160, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x4b7cec | 41 |
| expr_83 | ExprNode | None (ram, 0x4b7d08, 1), (unique, 0x2b00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4b7cf0 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x13, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x4b7cfc | 43 |
| expr_87 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4b7cfc | 44 |
| expr_89 | ExprNode | (register, 0x4048, 1) (const, 0x12, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4b7cfc | 45 |
| expr_91 | ExprNode | (register, 0x4040, 1) (const, 0x5, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4b7cfc | 46 |
| expr_93 | ExprNode | (unique, 0x3b200, 1) (register, 0x4048, 1), (register, 0x4040, 1) | — | — |
| stmt_94 | StmtNode | store | 0x4b7d00 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4b7d00 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x93, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4b7d00 | 49 |
| expr_99 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4b7d00 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001d3, 8), (const, 0x2a, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x4b7d04 | 51 |
| expr_103 | ExprNode | None (ram, 0x4b7e7c, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4b7d08 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x13, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x4b7d0c | 53 |
| expr_107 | ExprNode | None (ram, 0x4b7d7c, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | load | 0x4b7d10 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4b7d10 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4b7d14 | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x4b7d14 | 57 |
| expr_115 | ExprNode | None (ram, 0x4b7d3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | load | 0x4b7d18 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4b7d18 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4b7d1c | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | call | 0x4b7d20 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4b7d20 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xce, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4b7d24 | 63 |
| expr_127 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x4b7d24 | 64 |
| expr_129 | ExprNode | None (ram, 0x4b7d3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_130 | StmtNode | load | 0x4b7d28 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001fb, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4b7d28 | 66 |
| expr_133 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | load | 0x4b7d2c | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4b7d2c | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | call | 0x4b7d30 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4b7d30 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xd7, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4b7d34 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x451, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x4b7d38 | 72 |
| expr_145 | ExprNode | None (ram, 0x4b7e7c, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | load | 0x4b7d3c | 73 |
| expr_147 | ExprNode | (unique, 0x100000dd, 4) (const, 0x1b1, 4), (unique, 0x1000033b, 8) | — | — |
| stmt_148 | StmtNode | load | 0x4b7d3c | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4b7d3c | 75 |
| expr_151 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4b7d3c | 76 |
| expr_153 | ExprNode | (unique, 0x10000203, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4b7d3c | 77 |
| expr_155 | ExprNode | (unique, 0x10000213, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4b7d3c | 78 |
| expr_157 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4b7d3c | 79 |
| expr_159 | ExprNode | (unique, 0x1000033b, 8) (unique, 0x10000213, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4b7d3c | 80 |
| expr_161 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000203, 8), (const, 0x68, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4b7d3c | 81 |
| expr_163 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x1000021b, 8), (const, 0x68, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4b7d3c | 82 |
| expr_165 | ExprNode | (unique, 0x100003fb, 8) (unique, 0x1000034b, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4b7d3c | 83 |
| expr_167 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003fb, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4b7d48 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4b7d4c | 85 |
| expr_171 | ExprNode | (unique, 0x176400, 4) (unique, 0x100000dd, 4), (unique, 0x100000dd, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4b7d4c | 86 |
| expr_173 | ExprNode | (unique, 0x100000e1, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4b7d50 | 87 |
| expr_175 | ExprNode | (register, 0x100, 1) (const, 0x38d1b717, 4), (unique, 0x100000e1, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x4b7d54 | 88 |
| expr_177 | ExprNode | None (ram, 0x4b7e7c, 1), (register, 0x100, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x4b7d60 | 89 |
| expr_179 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4b7d64 | 90 |
| expr_181 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4b7d64 | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4b7d68 | 92 |
| expr_185 | ExprNode | (register, 0x100, 1) (const, 0x39d1b717, 4), (register, 0x5020, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x4b7d6c | 93 |
| expr_187 | ExprNode | None (ram, 0x4b7e7c, 1), (register, 0x100, 1) | — | — |
| stmt_188 | StmtNode | load | 0x4b7d70 | 94 |
| expr_189 | ExprNode | (unique, 0x10000483, 8) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4b7d70 | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4b7d74 | 96 |
| expr_193 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000168, 1), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x4b7d74 | 97 |
| expr_195 | ExprNode | None (ram, 0x4b7e28, 1), (unique, 0x30c00, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x4b7d74 | 98 |
| expr_197 | ExprNode | (unique, 0x10000168, 1) (unique, 0x100004af, 8), (const, 0x1, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4b7d74 | 99 |
| expr_199 | ExprNode | (unique, 0x100004af, 8) (unique, 0x10000483, 8) | — | — |
| stmt_200 | StmtNode | call | 0x4b7d84 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_202 | StmtNode | assignment | 0x4b7d84 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x140, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4b7d88 | 102 |
| expr_205 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x4b7d88 | 103 |
| expr_207 | ExprNode | None (ram, 0x4b7dec, 1), (unique, 0x31600, 1) | — | — |
| stmt_208 | StmtNode | call | 0x4b7d94 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_210 | StmtNode | assignment | 0x4b7d94 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x147, 4) | — | — |
| stmt_212 | StmtNode | load | 0x4b7d98 | 106 |
| expr_213 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000035b, 8) | — | — |
| stmt_214 | StmtNode | load | 0x4b7d98 | 107 |
| expr_215 | ExprNode | (unique, 0x100000e9, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4b7d98 | 108 |
| expr_217 | ExprNode | (unique, 0x10000233, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4b7d98 | 109 |
| expr_219 | ExprNode | (unique, 0x10000243, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4b7d98 | 110 |
| expr_221 | ExprNode | (unique, 0x1000024b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4b7d98 | 111 |
| expr_223 | ExprNode | (unique, 0x1000035b, 8) (unique, 0x10000243, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4b7d98 | 112 |
| expr_225 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000233, 8), (const, 0x68, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4b7d98 | 113 |
| expr_227 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x1000024b, 8), (const, 0x68, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4b7d98 | 114 |
| expr_229 | ExprNode | (unique, 0x1000040b, 8) (unique, 0x1000036b, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4b7d98 | 115 |
| expr_231 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000040b, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | load | 0x4b7d9c | 116 |
| expr_233 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4b7d9c | 117 |
| expr_235 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4b7d9c | 118 |
| expr_237 | ExprNode | (unique, 0x1000037b, 8) (unique, 0x1000025b, 8), (const, 0x68, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4b7d9c | 119 |
| expr_239 | ExprNode | (unique, 0x1000041b, 8) (unique, 0x1000037b, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4b7d9c | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000041b, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4b7da8 | 121 |
| expr_243 | ExprNode | (unique, 0x100000ed, 4) (unique, 0x100000e9, 4), (unique, 0x100000e9, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4b7dac | 122 |
| expr_245 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4b7dac | 123 |
| expr_247 | ExprNode | (unique, 0x100000f1, 4) (unique, 0x100000ed, 4), (unique, 0x176400, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4b7db0 | 124 |
| expr_249 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4b7db0 | 125 |
| expr_251 | ExprNode | (unique, 0x100000f5, 4) (unique, 0x100000f1, 4), (unique, 0x176400, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4b7db4 | 126 |
| expr_253 | ExprNode | (unique, 0x100000f9, 4) (unique, 0x100000f5, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4b7db8 | 127 |
| expr_255 | ExprNode | (register, 0x100, 1) (const, 0x3d4ccccd, 4), (unique, 0x100000f9, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x4b7dbc | 128 |
| expr_257 | ExprNode | None (ram, 0x4b7dec, 1), (register, 0x100, 1) | — | — |
| stmt_258 | StmtNode | load | 0x4b7dc8 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4b7dc8 | 130 |
| expr_261 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x664, 8) | — | — |
| stmt_262 | StmtNode | call | 0x4b7dd8 | 131 |
| expr_263 | ExprNode | (unique, 0x100004a3, 4) (const, 0x10a, 4), (unique, 0x100000a9, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4b7dd8 | 132 |
| expr_265 | ExprNode | (unique, 0x100000a9, 4) (register, 0x5000, 2) | — | — |
| stmt_266 | StmtNode | assignment | 0x4b7dd8 | 133 |
| expr_267 | ExprNode | (unique, 0x100000fd, 4) (unique, 0x100004a3, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4b7ddc | 134 |
| expr_269 | ExprNode | (unique, 0x176400, 4) (ram, 0xcdc580, 4), (const, 0x41855555, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4b7ddc | 135 |
| expr_271 | ExprNode | (unique, 0x10000101, 4) (unique, 0x100000fd, 4), (unique, 0x176400, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4b7de0 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 4) (unique, 0x10000101, 4) | — | — |
| stmt_274 | StmtNode | store | 0x4b7de4 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_276 | StmtNode | assignment | 0x4b7de4 | 138 |
| expr_277 | ExprNode | (unique, 0x74a00, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4b7de4 | 139 |
| expr_279 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x19a, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4b7de4 | 140 |
| expr_281 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x664, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x4b7de8 | 141 |
| expr_283 | ExprNode | None (ram, 0x4b7df0, 1) | — | — |
| stmt_284 | StmtNode | store | 0x4b7dec | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_286 | StmtNode | assignment | 0x4b7dec | 143 |
| expr_287 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x20e, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4b7dec | 144 |
| expr_289 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4b7dec | 145 |
| expr_291 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x664, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4b7df0 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_294 | StmtNode | call | 0x4b7df8 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_296 | StmtNode | assignment | 0x4b7df8 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1a0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4b7dfc | 149 |
| expr_299 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x4b7dfc | 150 |
| expr_301 | ExprNode | None (ram, 0x4b7e18, 1), (unique, 0x31600, 1) | — | — |
| stmt_302 | StmtNode | call | 0x4b7e08 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_304 | StmtNode | assignment | 0x4b7e08 | 152 |
| expr_305 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1a7, 4) | — | — |
| stmt_306 | StmtNode | call | 0x4b7e0c | 153 |
| expr_307 | ExprNode | (register, 0x4000, 1) (ram, 0x32d260, 8), (register, 0x4000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4b7e0c | 154 |
| expr_309 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1a9, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4b7e14 | 155 |
| expr_311 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_312 | StmtNode | branch | 0x4b7e14 | 156 |
| expr_313 | ExprNode | None (ram, 0x4b7e3c, 1), (unique, 0x31500, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x4b7e18 | 157 |
| expr_315 | ExprNode | (register, 0x100, 1) (const, 0x42c80000, 4), (register, 0x5160, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4b7e18 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x4b7e1c | 159 |
| expr_319 | ExprNode | None (ram, 0x4b7e7c, 1), (register, 0x100, 1) | — | — |
| stmt_320 | StmtNode | load | 0x4b7e20 | 160 |
| expr_321 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4b7e20 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4b7e24 | 162 |
| expr_325 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x4b7e24 | 163 |
| expr_327 | ExprNode | None (ram, 0x4b7e7c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x4b7e24 | 164 |
| expr_329 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x100004a7, 8), (const, 0x1, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4b7e24 | 165 |
| expr_331 | ExprNode | (unique, 0x100004a7, 8) (register, 0x4040, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4b7e28 | 166 |
| expr_333 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_334 | StmtNode | call | 0x4b7e2c | 167 |
| expr_335 | ExprNode | None (ram, 0x31f770, 8), (register, 0x4000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4b7e2c | 168 |
| expr_337 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x132, 4) | — | — |
| stmt_338 | StmtNode | store | 0x4b7e30 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x4b7e30 | 170 |
| expr_341 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x136, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4b7e30 | 171 |
| expr_343 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4b7e30 | 172 |
| expr_345 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000028b, 8), (const, 0x40, 8) | — | — |
| stmt_346 | StmtNode | store | 0x4b7e34 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x4b7e34 | 174 |
| expr_349 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x13a, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4b7e34 | 175 |
| expr_351 | ExprNode | (unique, 0x1000029b, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4b7e34 | 176 |
| expr_353 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000029b, 8), (const, 0x2a, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x4b7e38 | 177 |
| expr_355 | ExprNode | None (ram, 0x4b7e7c, 1) | — | — |
| stmt_356 | StmtNode | call | 0x4b7e44 | 178 |
| expr_357 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_358 | StmtNode | assignment | 0x4b7e44 | 179 |
| expr_359 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1c7, 4) | — | — |
| stmt_360 | StmtNode | load | 0x4b7e48 | 180 |
| expr_361 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000039b, 8) | — | — |
| stmt_362 | StmtNode | load | 0x4b7e48 | 181 |
| expr_363 | ExprNode | (unique, 0x10000105, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4b7e48 | 182 |
| expr_365 | ExprNode | (unique, 0x100002ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4b7e48 | 183 |
| expr_367 | ExprNode | (unique, 0x100002bb, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4b7e48 | 184 |
| expr_369 | ExprNode | (unique, 0x100002c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4b7e48 | 185 |
| expr_371 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x100002bb, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4b7e48 | 186 |
| expr_373 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002ab, 8), (const, 0x68, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4b7e48 | 187 |
| expr_375 | ExprNode | (unique, 0x100003ab, 8) (unique, 0x100002c3, 8), (const, 0x68, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4b7e48 | 188 |
| expr_377 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x100003ab, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4b7e48 | 189 |
| expr_379 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000042b, 8), (const, 0x4, 8) | — | — |
| stmt_380 | StmtNode | load | 0x4b7e4c | 190 |
| expr_381 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4b7e4c | 191 |
| expr_383 | ExprNode | (unique, 0x100002d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4b7e4c | 192 |
| expr_385 | ExprNode | (unique, 0x100003bb, 8) (unique, 0x100002d3, 8), (const, 0x68, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4b7e4c | 193 |
| expr_387 | ExprNode | (unique, 0x1000043b, 8) (unique, 0x100003bb, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4b7e4c | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000043b, 8), (const, 0x8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4b7e58 | 195 |
| expr_391 | ExprNode | (unique, 0x10000109, 4) (unique, 0x10000105, 4), (unique, 0x10000105, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4b7e5c | 196 |
| expr_393 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4b7e5c | 197 |
| expr_395 | ExprNode | (unique, 0x1000010d, 4) (unique, 0x10000109, 4), (unique, 0x176400, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4b7e60 | 198 |
| expr_397 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4b7e60 | 199 |
| expr_399 | ExprNode | (unique, 0x10000111, 4) (unique, 0x1000010d, 4), (unique, 0x176400, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4b7e64 | 200 |
| expr_401 | ExprNode | (unique, 0x10000115, 4) (unique, 0x10000111, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4b7e68 | 201 |
| expr_403 | ExprNode | (register, 0x100, 1) (const, 0x3d4ccccd, 4), (unique, 0x10000115, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x4b7e6c | 202 |
| expr_405 | ExprNode | None (ram, 0x4b7e7c, 1), (register, 0x100, 1) | — | — |
| stmt_406 | StmtNode | load | 0x4b7e70 | 203 |
| expr_407 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4b7e70 | 204 |
| expr_409 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x664, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4b7e74 | 205 |
| expr_411 | ExprNode | (register, 0x105, 1) (unique, 0x4a500, 2), (const, 0x9c5, 2) | — | — |
| stmt_412 | StmtNode | branch | 0x4b7e78 | 206 |
| expr_413 | ExprNode | None (ram, 0x4b7e18, 1), (register, 0x105, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x4b7e7c | 207 |
| expr_415 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_416 | StmtNode | return | 0x4b7e8c | 208 |
| expr_417 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4b7e8c | 209 |
| expr_419 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4b7e8c | 210 |
| expr_421 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_422 | StmtNode | return | 0x4b7e8c | 211 |
| expr_423 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x4b7e8c | 212 |
| expr_425 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_426 | StmtNode | return | 0x4b7e8c | 213 |
| expr_427 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4b7e8c | 214 |
| expr_429 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_430 | StmtNode | return | 0x4b7e8c | 215 |
| expr_431 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x4b7e8c | 216 |
| expr_433 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_434 | StmtNode | return | 0x4b7e8c | 217 |
| expr_435 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x4b7e8c | 218 |
| expr_437 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_438 | StmtNode | return | 0x4b7e8c | 219 |
| expr_439 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x4b7e8c | 220 |
| expr_441 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_442 | StmtNode | return | 0x4b7e8c | 221 |
| expr_443 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x4b7e8c | 222 |
| expr_445 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_446 | StmtNode | return | 0x4b7e8c | 223 |
| expr_447 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x4b7e8c | 224 |
| expr_449 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_450 | StmtNode | return | 0x4b7e8c | 225 |
| expr_451 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b7c9c | *((register, 0x4008, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 4) | exact |
| 1 | 0x4b7c9c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1e, 4) | inferred |
| 2 | 0x4b7ca0 | *((register, 0x4010, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4) | exact |
| 3 | 0x4b7ca0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x21, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x21, 4) | inferred |
| 4 | 0x4b7ca4 | *((register, 0x4018, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x3f800000, 4) | exact |
| 5 | 0x4b7ca4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x23, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x23, 4) | inferred |
| 6 | 0x4b7ca8 | *((register, 0x4020, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x1, 1) | exact |
| 7 | 0x4b7ca8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x26, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x26, 4) | inferred |
| 8 | 0x4b7cac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x4b7cac | (unique, 0x10000183, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4b7cac | (unique, 0x100002eb, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x100002eb, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4b7cac | (unique, 0x100003cb, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x0, 8)) | (unique, 0x100003cb, 8) | (unique, 0x100002eb, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4b7cac | (unique, 0xc200, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003cb, 8), (const, 0x18, 8) | inferred |
| 13 | 0x4b7cb0 | (unique, 0x10000193, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4b7cb0 | (unique, 0x100002fb, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x100002fb, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4b7cb0 | (unique, 0x100003db, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x0, 8)) | (unique, 0x100003db, 8) | (unique, 0x100002fb, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4b7cb0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003db, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003db, 8), (const, 0x8, 8) | inferred |
| 17 | 0x4b7cbc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 18 | 0x4b7cc0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4b7cc4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 20 | 0x4b7cc4 | (unique, 0x3b500, 8) = phi((unique, 0x1000048b, 8), (unique, 0x10000493, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000048b, 8), (unique, 0x10000493, 8) | inferred |
| 21 | 0x4b7cc4 | (unique, 0x1000048b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000048b, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x4b7cc4 | (unique, 0x10000493, 8) = copy((unique, 0x1000049b, 8)) | (unique, 0x10000493, 8) | (unique, 0x1000049b, 8) | inferred |
| 23 | 0x4b7cc4 | (unique, 0x1000049b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000049b, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x4b7cc8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100003eb, 8) | exact |
| 25 | 0x4b7cc8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 26 | 0x4b7cc8 | (unique, 0x100001ab, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4b7cc8 | (unique, 0x100001b3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4b7cc8 | (unique, 0x1000030b, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x0, 8)) | (unique, 0x1000030b, 8) | (unique, 0x100001ab, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4b7cc8 | (unique, 0x10000313, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x0, 8)) | (unique, 0x10000313, 8) | (unique, 0x100001b3, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4b7cc8 | (unique, 0x100003eb, 8) = ptrsub((unique, 0x1000030b, 8), (const, 0x0, 8)) | (unique, 0x100003eb, 8) | (unique, 0x1000030b, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4b7cc8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000313, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000313, 8), (const, 0x4, 8) | inferred |
| 32 | 0x4b7cd4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x4b7cd4 | (unique, 0x100001c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100001c3, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 34 | 0x4b7cd4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c3, 8), (const, 0x2a, 8) | inferred |
| 35 | 0x4b7cd8 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 36 | 0x4b7cdc | (unique, 0x100000d9, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x100000d9, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 37 | 0x4b7ce0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 38 | 0x4b7ce4 | (unique, 0x176400, 4) = float_mult((unique, 0x100000d9, 4), (unique, 0x100000d9, 4)) | (unique, 0x176400, 4) | (unique, 0x100000d9, 4), (unique, 0x100000d9, 4) | inferred |
| 39 | 0x4b7ce4 | (register, 0x5160, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5160, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 40 | 0x4b7cec | (unique, 0x2b00, 1) = float_less((const, 0x42c80000, 4), (register, 0x5160, 4)) | (unique, 0x2b00, 1) | (const, 0x42c80000, 4), (register, 0x5160, 4) | inferred |
| 41 | 0x4b7cec | if ((unique, 0x2b00, 1)) goto (ram, 0x4b7d08, 1) |  | (ram, 0x4b7d08, 1), (unique, 0x2b00, 1) | inferred |
| 42 | 0x4b7cf0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x13, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x13, 1) | inferred |
| 43 | 0x4b7cfc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 44 | 0x4b7cfc | (register, 0x4048, 1) = copy((const, 0x12, 1)) | (register, 0x4048, 1) | (const, 0x12, 1) | inferred |
| 45 | 0x4b7cfc | (register, 0x4040, 1) = copy((const, 0x5, 1)) | (register, 0x4040, 1) | (const, 0x5, 1) | inferred |
| 46 | 0x4b7cfc | (unique, 0x3b200, 1) = phi((register, 0x4048, 1), (register, 0x4040, 1)) | (unique, 0x3b200, 1) | (register, 0x4048, 1), (register, 0x4040, 1) | inferred |
| 47 | 0x4b7d00 | *((unique, 0xbc00, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | exact |
| 48 | 0x4b7d00 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x93, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x93, 4) | inferred |
| 49 | 0x4b7d00 | (unique, 0x100001d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100001d3, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 50 | 0x4b7d00 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001d3, 8), (const, 0x2a, 8) | inferred |
| 51 | 0x4b7d04 | branch((ram, 0x4b7e7c, 1)) |  | (ram, 0x4b7e7c, 1) | inferred |
| 52 | 0x4b7d08 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x13, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x13, 1) | inferred |
| 53 | 0x4b7d0c | if ((register, 0x108, 1)) goto (ram, 0x4b7d7c, 1) |  | (ram, 0x4b7d7c, 1), (register, 0x108, 1) | inferred |
| 54 | 0x4b7d10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x4b7d10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 56 | 0x4b7d14 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4b7d14 | if ((unique, 0x31600, 1)) goto (ram, 0x4b7d3c, 1) |  | (ram, 0x4b7d3c, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x4b7d18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x4b7d18 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 60 | 0x4b7d1c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 61 | 0x4b7d20 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 62 | 0x4b7d20 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xce, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xce, 4) | inferred |
| 63 | 0x4b7d24 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x4b7d24 | if ((unique, 0x31600, 1)) goto (ram, 0x4b7d3c, 1) |  | (ram, 0x4b7d3c, 1), (unique, 0x31600, 1) | inferred |
| 65 | 0x4b7d28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001fb, 8) | exact |
| 66 | 0x4b7d28 | (unique, 0x100001fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x4b7d2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x4b7d2c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 69 | 0x4b7d30 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 70 | 0x4b7d30 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd7, 4) | inferred |
| 71 | 0x4b7d34 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x451, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x451, 4) | inferred |
| 72 | 0x4b7d38 | if ((register, 0x108, 1)) goto (ram, 0x4b7e7c, 1) |  | (ram, 0x4b7e7c, 1), (register, 0x108, 1) | inferred |
| 73 | 0x4b7d3c | (unique, 0x100000dd, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000dd, 4) | (const, 0x1b1, 4), (unique, 0x1000033b, 8) | exact |
| 74 | 0x4b7d3c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 75 | 0x4b7d3c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 76 | 0x4b7d3c | (unique, 0x10000203, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x4b7d3c | (unique, 0x10000213, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 78 | 0x4b7d3c | (unique, 0x1000021b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x4b7d3c | (unique, 0x1000033b, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x0, 8)) | (unique, 0x1000033b, 8) | (unique, 0x10000213, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4b7d3c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000203, 8), (const, 0x68, 8) | inferred |
| 81 | 0x4b7d3c | (unique, 0x1000034b, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x68, 8)) | (unique, 0x1000034b, 8) | (unique, 0x1000021b, 8), (const, 0x68, 8) | inferred |
| 82 | 0x4b7d3c | (unique, 0x100003fb, 8) = ptrsub((unique, 0x1000034b, 8), (const, 0x0, 8)) | (unique, 0x100003fb, 8) | (unique, 0x1000034b, 8), (const, 0x0, 8) | inferred |
| 83 | 0x4b7d3c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003fb, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003fb, 8), (const, 0x4, 8) | inferred |
| 84 | 0x4b7d48 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 85 | 0x4b7d4c | (unique, 0x176400, 4) = float_mult((unique, 0x100000dd, 4), (unique, 0x100000dd, 4)) | (unique, 0x176400, 4) | (unique, 0x100000dd, 4), (unique, 0x100000dd, 4) | inferred |
| 86 | 0x4b7d4c | (unique, 0x100000e1, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (unique, 0x100000e1, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 87 | 0x4b7d50 | (register, 0x100, 1) = float_lessequal((const, 0x38d1b717, 4), (unique, 0x100000e1, 4)) | (register, 0x100, 1) | (const, 0x38d1b717, 4), (unique, 0x100000e1, 4) | inferred |
| 88 | 0x4b7d54 | if ((register, 0x100, 1)) goto (ram, 0x4b7e7c, 1) |  | (ram, 0x4b7e7c, 1), (register, 0x100, 1) | inferred |
| 89 | 0x4b7d60 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 90 | 0x4b7d64 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 91 | 0x4b7d64 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 92 | 0x4b7d68 | (register, 0x100, 1) = float_lessequal((const, 0x39d1b717, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x39d1b717, 4), (register, 0x5020, 4) | inferred |
| 93 | 0x4b7d6c | if ((register, 0x100, 1)) goto (ram, 0x4b7e7c, 1) |  | (ram, 0x4b7e7c, 1), (register, 0x100, 1) | inferred |
| 94 | 0x4b7d70 | (unique, 0x10000483, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000483, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 95 | 0x4b7d70 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 96 | 0x4b7d74 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000168, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000168, 1), (const, 0x0, 8) | inferred |
| 97 | 0x4b7d74 | if ((unique, 0x30c00, 1)) goto (ram, 0x4b7e28, 1) |  | (ram, 0x4b7e28, 1), (unique, 0x30c00, 1) | inferred |
| 98 | 0x4b7d74 | (unique, 0x10000168, 1) = int_and((unique, 0x100004af, 8), (const, 0x1, 8)) | (unique, 0x10000168, 1) | (unique, 0x100004af, 8), (const, 0x1, 8) | inferred |
| 99 | 0x4b7d74 | (unique, 0x100004af, 8) = cast((unique, 0x10000483, 8)) | (unique, 0x100004af, 8) | (unique, 0x10000483, 8) | inferred |
| 100 | 0x4b7d84 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 101 | 0x4b7d84 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x140, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x140, 4) | inferred |
| 102 | 0x4b7d88 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x4b7d88 | if ((unique, 0x31600, 1)) goto (ram, 0x4b7dec, 1) |  | (ram, 0x4b7dec, 1), (unique, 0x31600, 1) | inferred |
| 104 | 0x4b7d94 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 105 | 0x4b7d94 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x147, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x147, 4) | inferred |
| 106 | 0x4b7d98 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000035b, 8) | exact |
| 107 | 0x4b7d98 | (unique, 0x100000e9, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000e9, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 108 | 0x4b7d98 | (unique, 0x10000233, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x4b7d98 | (unique, 0x10000243, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 110 | 0x4b7d98 | (unique, 0x1000024b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x4b7d98 | (unique, 0x1000035b, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x0, 8)) | (unique, 0x1000035b, 8) | (unique, 0x10000243, 8), (const, 0x0, 8) | inferred |
| 112 | 0x4b7d98 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000233, 8), (const, 0x68, 8) | inferred |
| 113 | 0x4b7d98 | (unique, 0x1000036b, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x68, 8)) | (unique, 0x1000036b, 8) | (unique, 0x1000024b, 8), (const, 0x68, 8) | inferred |
| 114 | 0x4b7d98 | (unique, 0x1000040b, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0x0, 8)) | (unique, 0x1000040b, 8) | (unique, 0x1000036b, 8), (const, 0x0, 8) | inferred |
| 115 | 0x4b7d98 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000040b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000040b, 8), (const, 0x4, 8) | inferred |
| 116 | 0x4b7d9c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 117 | 0x4b7d9c | (unique, 0x1000025b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x4b7d9c | (unique, 0x1000037b, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x68, 8)) | (unique, 0x1000037b, 8) | (unique, 0x1000025b, 8), (const, 0x68, 8) | inferred |
| 119 | 0x4b7d9c | (unique, 0x1000041b, 8) = ptrsub((unique, 0x1000037b, 8), (const, 0x0, 8)) | (unique, 0x1000041b, 8) | (unique, 0x1000037b, 8), (const, 0x0, 8) | inferred |
| 120 | 0x4b7d9c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000041b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000041b, 8), (const, 0x8, 8) | inferred |
| 121 | 0x4b7da8 | (unique, 0x100000ed, 4) = float_mult((unique, 0x100000e9, 4), (unique, 0x100000e9, 4)) | (unique, 0x100000ed, 4) | (unique, 0x100000e9, 4), (unique, 0x100000e9, 4) | inferred |
| 122 | 0x4b7dac | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 123 | 0x4b7dac | (unique, 0x100000f1, 4) = float_add((unique, 0x100000ed, 4), (unique, 0x176400, 4)) | (unique, 0x100000f1, 4) | (unique, 0x100000ed, 4), (unique, 0x176400, 4) | inferred |
| 124 | 0x4b7db0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 125 | 0x4b7db0 | (unique, 0x100000f5, 4) = float_add((unique, 0x100000f1, 4), (unique, 0x176400, 4)) | (unique, 0x100000f5, 4) | (unique, 0x100000f1, 4), (unique, 0x176400, 4) | inferred |
| 126 | 0x4b7db4 | (unique, 0x100000f9, 4) = float_sqrt((unique, 0x100000f5, 4)) | (unique, 0x100000f9, 4) | (unique, 0x100000f5, 4) | inferred |
| 127 | 0x4b7db8 | (register, 0x100, 1) = float_lessequal((const, 0x3d4ccccd, 4), (unique, 0x100000f9, 4)) | (register, 0x100, 1) | (const, 0x3d4ccccd, 4), (unique, 0x100000f9, 4) | inferred |
| 128 | 0x4b7dbc | if ((register, 0x100, 1)) goto (ram, 0x4b7dec, 1) |  | (ram, 0x4b7dec, 1), (register, 0x100, 1) | inferred |
| 129 | 0x4b7dc8 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 130 | 0x4b7dc8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x664, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x664, 8) | inferred |
| 131 | 0x4b7dd8 | (unique, 0x100004a3, 4) = (const, 0x10a, 4)((unique, 0x100000a9, 4)) | (unique, 0x100004a3, 4) | (const, 0x10a, 4), (unique, 0x100000a9, 4) | inferred |
| 132 | 0x4b7dd8 | (unique, 0x100000a9, 4) = int_zext((register, 0x5000, 2)) | (unique, 0x100000a9, 4) | (register, 0x5000, 2) | inferred |
| 133 | 0x4b7dd8 | (unique, 0x100000fd, 4) = cast((unique, 0x100004a3, 4)) | (unique, 0x100000fd, 4) | (unique, 0x100004a3, 4) | inferred |
| 134 | 0x4b7ddc | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x41855555, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (const, 0x41855555, 4) | inferred |
| 135 | 0x4b7ddc | (unique, 0x10000101, 4) = float_add((unique, 0x100000fd, 4), (unique, 0x176400, 4)) | (unique, 0x10000101, 4) | (unique, 0x100000fd, 4), (unique, 0x176400, 4) | inferred |
| 136 | 0x4b7de0 | (register, 0x4040, 4) = trunc((unique, 0x10000101, 4)) | (register, 0x4040, 4) | (unique, 0x10000101, 4) | inferred |
| 137 | 0x4b7de4 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 138 | 0x4b7de4 | (unique, 0x74a00, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 139 | 0x4b7de4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x19a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x19a, 4) | inferred |
| 140 | 0x4b7de4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x664, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x664, 8) | inferred |
| 141 | 0x4b7de8 | branch((ram, 0x4b7df0, 1)) |  | (ram, 0x4b7df0, 1) | inferred |
| 142 | 0x4b7dec | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 143 | 0x4b7dec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x20e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x20e, 4) | inferred |
| 144 | 0x4b7dec | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 145 | 0x4b7dec | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x664, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x664, 8) | inferred |
| 146 | 0x4b7df0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 147 | 0x4b7df8 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 148 | 0x4b7df8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a0, 4) | inferred |
| 149 | 0x4b7dfc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 150 | 0x4b7dfc | if ((unique, 0x31600, 1)) goto (ram, 0x4b7e18, 1) |  | (ram, 0x4b7e18, 1), (unique, 0x31600, 1) | inferred |
| 151 | 0x4b7e08 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 152 | 0x4b7e08 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a7, 4) | inferred |
| 153 | 0x4b7e0c | (register, 0x4000, 1) = (ram, 0x32d260, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x32d260, 8), (register, 0x4000, 8) | inferred |
| 154 | 0x4b7e0c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a9, 4) | inferred |
| 155 | 0x4b7e14 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 156 | 0x4b7e14 | if ((unique, 0x31500, 1)) goto (ram, 0x4b7e3c, 1) |  | (ram, 0x4b7e3c, 1), (unique, 0x31500, 1) | inferred |
| 157 | 0x4b7e18 | (register, 0x100, 1) = float_lessequal((const, 0x42c80000, 4), (register, 0x5160, 4)) | (register, 0x100, 1) | (const, 0x42c80000, 4), (register, 0x5160, 4) | inferred |
| 158 | 0x4b7e18 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 159 | 0x4b7e1c | if ((register, 0x100, 1)) goto (ram, 0x4b7e7c, 1) |  | (ram, 0x4b7e7c, 1), (register, 0x100, 1) | inferred |
| 160 | 0x4b7e20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 161 | 0x4b7e20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 162 | 0x4b7e24 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 163 | 0x4b7e24 | if ((unique, 0x30c00, 1)) goto (ram, 0x4b7e7c, 1) |  | (ram, 0x4b7e7c, 1), (unique, 0x30c00, 1) | inferred |
| 164 | 0x4b7e24 | (unique, 0x1000015d, 8) = int_and((unique, 0x100004a7, 8), (const, 0x1, 8)) | (unique, 0x1000015d, 8) | (unique, 0x100004a7, 8), (const, 0x1, 8) | inferred |
| 165 | 0x4b7e24 | (unique, 0x100004a7, 8) = cast((register, 0x4040, 8)) | (unique, 0x100004a7, 8) | (register, 0x4040, 8) | inferred |
| 166 | 0x4b7e28 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 167 | 0x4b7e2c | (ram, 0x31f770, 8)((register, 0x4000, 8)) |  | (ram, 0x31f770, 8), (register, 0x4000, 8) | inferred |
| 168 | 0x4b7e2c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x132, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x132, 4) | inferred |
| 169 | 0x4b7e30 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 170 | 0x4b7e30 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x136, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x136, 4) | inferred |
| 171 | 0x4b7e30 | (unique, 0x1000028b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000028b, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 172 | 0x4b7e30 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000028b, 8), (const, 0x40, 8) | inferred |
| 173 | 0x4b7e34 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 174 | 0x4b7e34 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x13a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x13a, 4) | inferred |
| 175 | 0x4b7e34 | (unique, 0x1000029b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000029b, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 176 | 0x4b7e34 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000029b, 8), (const, 0x2a, 8) | inferred |
| 177 | 0x4b7e38 | branch((ram, 0x4b7e7c, 1)) |  | (ram, 0x4b7e7c, 1) | inferred |
| 178 | 0x4b7e44 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 179 | 0x4b7e44 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1c7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1c7, 4) | inferred |
| 180 | 0x4b7e48 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000039b, 8) | exact |
| 181 | 0x4b7e48 | (unique, 0x10000105, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000105, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 182 | 0x4b7e48 | (unique, 0x100002ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 183 | 0x4b7e48 | (unique, 0x100002bb, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 184 | 0x4b7e48 | (unique, 0x100002c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 185 | 0x4b7e48 | (unique, 0x1000039b, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x0, 8)) | (unique, 0x1000039b, 8) | (unique, 0x100002bb, 8), (const, 0x0, 8) | inferred |
| 186 | 0x4b7e48 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100002ab, 8), (const, 0x68, 8) | inferred |
| 187 | 0x4b7e48 | (unique, 0x100003ab, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x68, 8)) | (unique, 0x100003ab, 8) | (unique, 0x100002c3, 8), (const, 0x68, 8) | inferred |
| 188 | 0x4b7e48 | (unique, 0x1000042b, 8) = ptrsub((unique, 0x100003ab, 8), (const, 0x0, 8)) | (unique, 0x1000042b, 8) | (unique, 0x100003ab, 8), (const, 0x0, 8) | inferred |
| 189 | 0x4b7e48 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000042b, 8), (const, 0x4, 8) | inferred |
| 190 | 0x4b7e4c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 191 | 0x4b7e4c | (unique, 0x100002d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 192 | 0x4b7e4c | (unique, 0x100003bb, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x68, 8)) | (unique, 0x100003bb, 8) | (unique, 0x100002d3, 8), (const, 0x68, 8) | inferred |
| 193 | 0x4b7e4c | (unique, 0x1000043b, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0x0, 8)) | (unique, 0x1000043b, 8) | (unique, 0x100003bb, 8), (const, 0x0, 8) | inferred |
| 194 | 0x4b7e4c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000043b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000043b, 8), (const, 0x8, 8) | inferred |
| 195 | 0x4b7e58 | (unique, 0x10000109, 4) = float_mult((unique, 0x10000105, 4), (unique, 0x10000105, 4)) | (unique, 0x10000109, 4) | (unique, 0x10000105, 4), (unique, 0x10000105, 4) | inferred |
| 196 | 0x4b7e5c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 197 | 0x4b7e5c | (unique, 0x1000010d, 4) = float_add((unique, 0x10000109, 4), (unique, 0x176400, 4)) | (unique, 0x1000010d, 4) | (unique, 0x10000109, 4), (unique, 0x176400, 4) | inferred |
| 198 | 0x4b7e60 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 199 | 0x4b7e60 | (unique, 0x10000111, 4) = float_add((unique, 0x1000010d, 4), (unique, 0x176400, 4)) | (unique, 0x10000111, 4) | (unique, 0x1000010d, 4), (unique, 0x176400, 4) | inferred |
| 200 | 0x4b7e64 | (unique, 0x10000115, 4) = float_sqrt((unique, 0x10000111, 4)) | (unique, 0x10000115, 4) | (unique, 0x10000111, 4) | inferred |
| 201 | 0x4b7e68 | (register, 0x100, 1) = float_lessequal((const, 0x3d4ccccd, 4), (unique, 0x10000115, 4)) | (register, 0x100, 1) | (const, 0x3d4ccccd, 4), (unique, 0x10000115, 4) | inferred |
| 202 | 0x4b7e6c | if ((register, 0x100, 1)) goto (ram, 0x4b7e7c, 1) |  | (ram, 0x4b7e7c, 1), (register, 0x100, 1) | inferred |
| 203 | 0x4b7e70 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 204 | 0x4b7e70 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x664, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x664, 8) | inferred |
| 205 | 0x4b7e74 | (register, 0x105, 1) = int_less((unique, 0x4a500, 2), (const, 0x9c5, 2)) | (register, 0x105, 1) | (unique, 0x4a500, 2), (const, 0x9c5, 2) | inferred |
| 206 | 0x4b7e78 | if ((register, 0x105, 1)) goto (ram, 0x4b7e18, 1) |  | (ram, 0x4b7e18, 1), (register, 0x105, 1) | inferred |
| 207 | 0x4b7e7c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 208 | 0x4b7e8c | return  |  | (const, 0x0, 8) | inferred |
| 209 | 0x4b7e8c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 210 | 0x4b7e8c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 211 | 0x4b7e8c | return  |  | (const, 0x0, 8) | inferred |
| 212 | 0x4b7e8c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 213 | 0x4b7e8c | return  |  | (const, 0x0, 8) | inferred |
| 214 | 0x4b7e8c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 215 | 0x4b7e8c | return  |  | (const, 0x0, 8) | inferred |
| 216 | 0x4b7e8c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 217 | 0x4b7e8c | return  |  | (const, 0x0, 8) | inferred |
| 218 | 0x4b7e8c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 219 | 0x4b7e8c | return  |  | (const, 0x0, 8) | inferred |
| 220 | 0x4b7e8c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 221 | 0x4b7e8c | return  |  | (const, 0x0, 8) | inferred |
| 222 | 0x4b7e8c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 223 | 0x4b7e8c | return  |  | (const, 0x0, 8) | inferred |
| 224 | 0x4b7e8c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 225 | 0x4b7e8c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x4b7c7c\n0x4b7cc4"]
    BB1["Block 1\n0x4b7cc4\n0x4b7cc4"]
    BB2["Block 2\n0x4b7cc4\n0x4b7cec"]
    BB3["Block 3\n0x4b7cf0\n0x4b7cfc"]
    BB4["Block 4\n0x4b7cfc\n0x4b7cfc"]
    BB5["Block 5\n0x4b7cfc\n0x4b7d04"]
    BB6["Block 6\n0x4b7d08\n0x4b7d0c"]
    BB7["Block 7\n0x4b7d7c\n0x4b7d88"]
    BB8["Block 8\n0x4b7d8c\n0x4b7dbc"]
    BB9["Block 9\n0x4b7dec\n0x4b7dec"]
    BB10["Block 10\n0x4b7dc0\n0x4b7de8"]
    BB11["Block 11\n0x4b7df0\n0x4b7dfc"]
    BB12["Block 12\n0x4b7e00\n0x4b7e14"]
    BB13["Block 13\n0x4b7e3c\n0x4b7e6c"]
    BB14["Block 14\n0x4b7e7c\n0x4b7e8c"]
    BB15["Block 15\n0x4b7e70\n0x4b7e78"]
    BB16["Block 16\n0x4b7e7c\n0x4b7e8c"]
    BB17["Block 17\n0x4b7e18\n0x4b7e1c"]
    BB18["Block 18\n0x4b7e7c\n0x4b7e8c"]
    BB19["Block 19\n0x4b7e20\n0x4b7e24"]
    BB20["Block 20\n0x4b7e7c\n0x4b7e8c"]
    BB21["Block 21\n0x4b7d10\n0x4b7d14"]
    BB22["Block 22\n0x4b7d18\n0x4b7d24"]
    BB23["Block 23\n0x4b7d28\n0x4b7d38"]
    BB24["Block 24\n0x4b7e7c\n0x4b7e8c"]
    BB25["Block 25\n0x4b7d3c\n0x4b7d54"]
    BB26["Block 26\n0x4b7e7c\n0x4b7e8c"]
    BB27["Block 27\n0x4b7d58\n0x4b7d6c"]
    BB28["Block 28\n0x4b7e7c\n0x4b7e8c"]
    BB29["Block 29\n0x4b7d70\n0x4b7d74"]
    BB30["Block 30\n0x4b7e7c\n0x4b7e8c"]
    BB31["Block 31\n0x4b7e28\n0x4b7e38"]
    BB32["Block 32\n0x4b7e7c\n0x4b7e8c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB32
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB21
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB32
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB32
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB32
    BB19 -->|"branch false"| BB31
    BB19 -->|"branch true"| BB32
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB32
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB32
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB32
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b7c7c | 0x4b7cc4 | 0 | 2 |
| 1 | 0x4b7cc4 | 0x4b7cc4 | 1 | 1 |
| 2 | 0x4b7cc4 | 0x4b7cec | 2 | 2 |
| 3 | 0x4b7cf0 | 0x4b7cfc | 1 | 2 |
| 4 | 0x4b7cfc | 0x4b7cfc | 1 | 1 |
| 5 | 0x4b7cfc | 0x4b7d04 | 2 | 1 |
| 6 | 0x4b7d08 | 0x4b7d0c | 1 | 2 |
| 7 | 0x4b7d7c | 0x4b7d88 | 1 | 2 |
| 8 | 0x4b7d8c | 0x4b7dbc | 1 | 2 |
| 9 | 0x4b7dec | 0x4b7dec | 2 | 1 |
| 10 | 0x4b7dc0 | 0x4b7de8 | 1 | 1 |
| 11 | 0x4b7df0 | 0x4b7dfc | 2 | 2 |
| 12 | 0x4b7e00 | 0x4b7e14 | 1 | 2 |
| 13 | 0x4b7e3c | 0x4b7e6c | 1 | 2 |
| 14 | 0x4b7e7c | 0x4b7e8c | 1 | 0 |
| 15 | 0x4b7e70 | 0x4b7e78 | 1 | 2 |
| 16 | 0x4b7e7c | 0x4b7e8c | 1 | 0 |
| 17 | 0x4b7e18 | 0x4b7e1c | 3 | 2 |
| 18 | 0x4b7e7c | 0x4b7e8c | 1 | 0 |
| 19 | 0x4b7e20 | 0x4b7e24 | 1 | 2 |
| 20 | 0x4b7e7c | 0x4b7e8c | 1 | 0 |
| 21 | 0x4b7d10 | 0x4b7d14 | 1 | 2 |
| 22 | 0x4b7d18 | 0x4b7d24 | 1 | 2 |
| 23 | 0x4b7d28 | 0x4b7d38 | 1 | 2 |
| 24 | 0x4b7e7c | 0x4b7e8c | 1 | 0 |
| 25 | 0x4b7d3c | 0x4b7d54 | 3 | 2 |
| 26 | 0x4b7e7c | 0x4b7e8c | 1 | 0 |
| 27 | 0x4b7d58 | 0x4b7d6c | 1 | 2 |
| 28 | 0x4b7e7c | 0x4b7e8c | 1 | 0 |
| 29 | 0x4b7d70 | 0x4b7d74 | 1 | 2 |
| 30 | 0x4b7e7c | 0x4b7e8c | 1 | 0 |
| 31 | 0x4b7e28 | 0x4b7e38 | 2 | 1 |
| 32 | 0x4b7e7c | 0x4b7e8c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x4b7c7c\n0x4b7cef"]
    BB1["Block 1\n0x4b7cf0\n0x4b7d07"]
    BB2["Block 2\n0x4b7d08\n0x4b7d0f"]
    BB3["Block 3\n0x4b7d10\n0x4b7d17"]
    BB4["Block 4\n0x4b7d18\n0x4b7d27"]
    BB5["Block 5\n0x4b7d28\n0x4b7d3b"]
    BB6["Block 6\n0x4b7d3c\n0x4b7d57"]
    BB7["Block 7\n0x4b7d58\n0x4b7d6f"]
    BB8["Block 8\n0x4b7d70\n0x4b7d77"]
    BB9["Block 9\n0x4b7d78\n0x4b7d7b"]
    BB10["Block 10\n0x4b7d7c\n0x4b7d8b"]
    BB11["Block 11\n0x4b7d8c\n0x4b7dbf"]
    BB12["Block 12\n0x4b7dc0\n0x4b7deb"]
    BB13["Block 13\n0x4b7dec\n0x4b7def"]
    BB14["Block 14\n0x4b7df0\n0x4b7dff"]
    BB15["Block 15\n0x4b7e00\n0x4b7e17"]
    BB16["Block 16\n0x4b7e18\n0x4b7e1f"]
    BB17["Block 17\n0x4b7e20\n0x4b7e27"]
    BB18["Block 18\n0x4b7e28\n0x4b7e3b"]
    BB19["Block 19\n0x4b7e3c\n0x4b7e6f"]
    BB20["Block 20\n0x4b7e70\n0x4b7e7b"]
    BB21["Block 21\n0x4b7e7c\n0x4b7e8f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB21
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB21
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB21
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB21
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB21
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB16
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b7c7c | 0x4b7cef | 29 |
| 1 | 0x4b7cf0 | 0x4b7d07 | 6 |
| 2 | 0x4b7d08 | 0x4b7d0f | 2 |
| 3 | 0x4b7d10 | 0x4b7d17 | 2 |
| 4 | 0x4b7d18 | 0x4b7d27 | 4 |
| 5 | 0x4b7d28 | 0x4b7d3b | 5 |
| 6 | 0x4b7d3c | 0x4b7d57 | 7 |
| 7 | 0x4b7d58 | 0x4b7d6f | 6 |
| 8 | 0x4b7d70 | 0x4b7d77 | 2 |
| 9 | 0x4b7d78 | 0x4b7d7b | 1 |
| 10 | 0x4b7d7c | 0x4b7d8b | 4 |
| 11 | 0x4b7d8c | 0x4b7dbf | 13 |
| 12 | 0x4b7dc0 | 0x4b7deb | 11 |
| 13 | 0x4b7dec | 0x4b7def | 1 |
| 14 | 0x4b7df0 | 0x4b7dff | 4 |
| 15 | 0x4b7e00 | 0x4b7e17 | 6 |
| 16 | 0x4b7e18 | 0x4b7e1f | 2 |
| 17 | 0x4b7e20 | 0x4b7e27 | 2 |
| 18 | 0x4b7e28 | 0x4b7e3b | 5 |
| 19 | 0x4b7e3c | 0x4b7e6f | 13 |
| 20 | 0x4b7e70 | 0x4b7e7b | 3 |
| 21 | 0x4b7e7c | 0x4b7e8f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 8 | 10 |
| 7 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 15 |
| 11 | 17 |
| 17 | 19 |
| 6 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 25 |
| 25 | 27 |
| 27 | 29 |
| 6 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TargetX | float |
| parameter | pVehicle | CVehicle * |
| parameter | TargetVelX | float |
| parameter | TargetY | float |
| parameter | pSteerAngle | float * |
| parameter | TargetVelY | float |
| parameter | pBrakePedal | float * |
| parameter | pGasPedal | float * |
| parameter | pHandBrake | bool * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x32d260, 8) |
| call_arg | callee: (ram, 0x31f770, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SteerAICarWithPhysicsTryingToBlockTarget_Stop["SteerAICarWithPhysicsTryingToBlockTarget_Stop"]
    SteerAICarWithPhysics_OnlyMission_caller["SteerAICarWithPhysics_OnlyMission"]
    SteerAICarWithPhysics_OnlyMission_caller --> SteerAICarWithPhysicsTryingToBlockTarget_Stop
    GetActiveTask_callee["GetActiveTask"]
    SteerAICarWithPhysicsTryingToBlockTarget_Stop -->|"call"| GetActiveTask_callee
    None_callee[""]
    SteerAICarWithPhysicsTryingToBlockTarget_Stop --->|"indirect"| None_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    SteerAICarWithPhysicsTryingToBlockTarget_Stop -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    SteerAICarWithPhysicsTryingToBlockTarget_Stop -->|"call"| FindPlayerVehicle_callee
    None_callee[""]
    SteerAICarWithPhysicsTryingToBlockTarget_Stop -->|"call"| None_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    SteerAICarWithPhysicsTryingToBlockTarget_Stop -->|"call"| FindPlayerVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    SteerAICarWithPhysicsTryingToBlockTarget_Stop -->|"call"| FindPlayerVehicle_callee
    IsUpsideDown_callee["IsUpsideDown"]
    SteerAICarWithPhysicsTryingToBlockTarget_Stop -->|"call"| IsUpsideDown_callee
    TellOccupantsToLeaveCar_callee["TellOccupantsToLeaveCar"]
    SteerAICarWithPhysicsTryingToBlockTarget_Stop -->|"call"| TellOccupantsToLeaveCar_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    SteerAICarWithPhysicsTryingToBlockTarget_Stop -->|"call"| FindPlayerVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SteerAICarWithPhysics_OnlyMission` | `CCarCtrl` | `0x4b67d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x4b7d20` | No | Yes | GetActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4b7d30` | Yes | No |  |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4b7d84` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4b7d94` | No | Yes | FindPlayerVehicle |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4b7dd8` | No | No |  |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4b7df8` | No | Yes | FindPlayerVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4b7e08` | No | Yes | FindPlayerVehicle |
| `IsUpsideDown` | `CVehicle` | `0x32d260` | `0x4b7e0c` | No | Yes | IsUpsideDown |
| `TellOccupantsToLeaveCar` | `CCarAI` | `0x31f770` | `0x4b7e2c` | No | Yes | TellOccupantsToLeaveCar |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4b7e44` | No | Yes | FindPlayerVehicle |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871450` | — | — | INDIRECTION | No | Yes |
| `0x8b2eb0` | — | — | DATA | No | Yes |
| `0x4b6d28` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CCarCtrl::SteerAICarWithPhysicsTryingToBlockTarget_Stop | CCarCtrl | WRITE | Yes | Yes |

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

