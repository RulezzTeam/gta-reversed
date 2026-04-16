# Function: `SteerAICarWithPhysicsFollowPreRecordedPath`

> **Qualified Name:** `CCarCtrl::SteerAICarWithPhysicsFollowPreRecordedPath`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b972c` |
| **Signature** | `void SteerAICarWithPhysicsFollowPreRecordedPath(CVehicle * pVehicle, float * pSteerAngle, float * pGasPedal, float * pBrakePedal, bool * pHandBrake)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 232 |
| **Body Range** | `0x4b972c` .. `0x4b9acb` |

## Function Metadata

**Comment:**

carctrl.cpp:8985
DWARF DIE: 4fd768
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b972c
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void SteerAICarWithPhysicsFollowPreRecordedPath(CVehicle * pVehicle, float * pSteerAngle, float * pGasPedal, float * pBrakePedal, bool * pHandBrake)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: FindAngleToWeaveThroughTraffic @ 0x4b2e3c | CCarCtrl
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: StopPlaybackWithIndex @ 0x32a5c0 | CVehicleRecording
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: char | char
 * TYPE: CVehicle * | CVehicle
 * TYPE: float * | float
 * TYPE: bool * | bool
 * TYPE: undefined8 | undefined8
 * TYPE: UInt8 * | UInt8
 * TYPE: CMatrix * | CMatrix
 * TYPE: int | int
 * TYPE: ulong | ulong
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:8985
   DWARF DIE: 4fd768
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::SteerAICarWithPhysicsFollowPreRecordedPath
               (CVehicle *pVehicle,float *pSteerAngle,float *pGasPedal,float *pBrakePedal,
               bool *pHandBrake)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  char cVar3;
  int iVar4;
  int C;
  UInt8 *pUVar5;
  CMatrix *pCVar6;
  ulong uVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar15;
  undefined8 uVar14;
  
                    /* Unresolved local var: Int32 Recording@[???]
                       Unresolved local var: CVehicleStateEachFrame * pVehState@[???]
                       Unresolved local var: float CarOrientation@[???]
                       Unresolved local var: float TargetOrientation@[???]
                       Unresolved local var: float AngleDiff@[???]
                       Unresolved local var: float MaxSteerAngle@[???]
                       Unresolved local var: float RecordingSpeed@[???]
                       Unresolved local var: float Speed@[???]
                       Unresolved local var: float SpeedDiff@[???]
                       Unresolved local var: float Dist@[???]
                       Unresolved local var: float NextDist@[???] */
  cVar3 = (pVehicle->AutoPilot).RecordingNumber;
  if ((cVar3 < 0) ||
     (pUVar5 = CVehicleRecording::pPlaybackBuffer[(int)cVar3], pUVar5 == (UInt8 *)0x0)) {
    *pBrakePedal = 0.0;
    *pGasPedal = 0.0;
    *pSteerAngle = 0.0;
    *pHandBrake = false;
    (pVehicle->AutoPilot).Mission = '\v';
  }
  else {
    C = (int)cVar3;
    if (CVehicleRecording::bPlaybackPaused[C] == false) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar6 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar2 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      iVar4 = CVehicleRecording::PlaybackIndex[C];
      pCVar1 = pCVar2;
      if (pCVar6 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar6->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar10 = (pCVar1->m_translate).super_RwV3d.x;
      fVar12 = (pCVar1->m_translate).super_RwV3d.y;
      fVar15 = (pCVar1->m_translate).super_RwV3d.z;
      fVar11 = fVar12 - *(float *)(pUVar5 + (long)iVar4 + 0x38);
      fVar12 = fVar12 - *(float *)(pUVar5 + (long)iVar4 + 0x18);
      fVar9 = fVar10 - *(float *)(pUVar5 + (long)iVar4 + 0x34);
      fVar10 = fVar10 - *(float *)(pUVar5 + (long)iVar4 + 0x14);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar13 = fVar15 - *(float *)(pUVar5 + (long)iVar4 + 0x3c);
      fVar15 = fVar15 - *(float *)(pUVar5 + (long)iVar4 + 0x1c);
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: CVehicleStateEachFrame * pVehState@[???]
                       Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float Sqrt(float f) */
      fVar10 = SQRT(fVar12 * fVar12 + fVar10 * fVar10 + fVar15 * fVar15);
      if ((fVar10 < 10.0) || (SQRT(fVar11 * fVar11 + fVar9 * fVar9 + fVar13 * fVar13) < fVar10)) {
        iVar8 = iVar4 + 0x20;
        do {
          uVar7 = (ulong)iVar8;
          CVehicleRecording::PlaybackIndex[C] = iVar8;
          if ((long)CVehicleRecording::PlaybackBufferSize[C] - 0x20U <= uVar7) {
            CVehicleRecording::StopPlaybackWithIndex(C);
            (pVehicle->AutoPilot).RecordingNumber = -1;
            *pBrakePedal = 0.0;
            *pGasPedal = 0.0;
            *pSteerAngle = 0.0;
            *pHandBrake = false;
            (pVehicle->AutoPilot).Mission = '\v';
            return;
          }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar6 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pCVar1 = pCVar2;
          if (pCVar6 != (CMatrix *)0x0) {
            pCVar1 = (CSimpleTransform *)&pCVar6->tx;
          }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar10 = (pCVar1->m_translate).super_RwV3d.x;
          fVar12 = (pCVar1->m_translate).super_RwV3d.y;
          fVar15 = (pCVar1->m_translate).super_RwV3d.z;
          fVar9 = fVar10 - *(float *)(pUVar5 + uVar7 + 0x34);
          fVar10 = fVar10 - *(float *)(pUVar5 + uVar7 + 0x14);
          iVar8 = iVar8 + 0x20;
          fVar11 = fVar12 - *(float *)(pUVar5 + uVar7 + 0x38);
          fVar12 = fVar12 - *(float *)(pUVar5 + uVar7 + 0x18);
          fVar13 = fVar15 - *(float *)(pUVar5 + uVar7 + 0x3c);
          fVar15 = fVar15 - *(float *)(pUVar5 + uVar7 + 0x1c);
          fVar10 = SQRT(fVar12 * fVar12 + fVar10 * fVar10 + fVar15 * fVar15);
        } while ((fVar10 < 10.0) ||
                (SQRT(fVar11 * fVar11 + fVar9 * fVar9 + fVar13 * fVar13) < fVar10));
      }
      fVar10 = CGeneral::GetATanOfXY(pCVar6->xy,pCVar6->yy);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar6 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar6 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar6->tx;
      }
      fVar12 = CGeneral::GetATanOfXY
                         (*(float *)(pUVar5 + (long)iVar4 + 0x14) -
                          (pCVar2->m_translate).super_RwV3d.x,
                          *(float *)(pUVar5 + (long)iVar4 + 0x18) -
                          (pCVar2->m_translate).super_RwV3d.y);
      fVar12 = FindAngleToWeaveThroughTraffic(pVehicle,(CPhysical *)0x0,fVar12,fVar10,2.0);
      for (fVar12 = fVar12 - fVar10; fVar12 < -3.1415927; fVar12 = fVar12 + 6.2831855) {
      }
      for (; 3.1415927 < fVar12; fVar12 = fVar12 + -6.2831855) {
      }
                    /* Begin: inline float FindMaxSteerAngle(CVehicle * pVehicle)
                       Unresolved local var: float Speed@[???]
                       Unresolved local var: float MaxForSpeed@[???]
                       Unresolved local var: float BaseVal@[???] */
                    /* Begin: inline float GetSpeedX(CVehicleStateEachFrame * this) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar10 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
      fVar15 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
      fVar9 = (pVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
      fVar15 = fVar15 * fVar15 + fVar10 * fVar10;
      uVar14 = NEON_scvtf(CONCAT44((int)*(short *)(pUVar5 + (long)iVar4 + 6),
                                   (int)*(short *)(pUVar5 + (long)iVar4 + 4)),4);
      fVar13 = SQRT(fVar15 + fVar9 * fVar9);
      fVar9 = (float)uVar14 / 16383.5;
      fVar11 = (float)((ulong)uVar14 >> 0x20) / 16383.5;
      fVar10 = 0.2;
      if (fVar13 <= 0.7) {
        fVar10 = 0.9 - fVar13;
      }
      fVar10 = (float)NEON_fminnm(fVar10,0x3f333333);
      if (fVar12 <= -fVar10) {
        fVar12 = -fVar10;
      }
      fVar10 = (float)NEON_fminnm(fVar12,fVar10);
      fVar15 = SQRT(fVar15) * 60.0;
      fVar12 = CVehicleRecording::PlaybackSpeed[C] * 60.0 * SQRT(fVar9 * fVar9 + fVar11 * fVar11) -
               fVar15;
      *pBrakePedal = 0.0;
      if (fVar12 <= 0.0) {
        *pGasPedal = 0.0;
        fVar12 = (float)NEON_fminnm(fVar12 / -20.0,0x3f000000);
        pGasPedal = pBrakePedal;
      }
      else {
        if (2.0 <= fVar15) {
          fVar15 = 0.125;
        }
        else {
          fVar15 = 0.25;
        }
        fVar12 = (float)NEON_fminnm(fVar12 * fVar15,0x3f800000);
      }
      *pGasPedal = fVar12;
      *pSteerAngle = fVar10;
    }
    else {
      *pGasPedal = 0.0;
      *pSteerAngle = 0.0;
      *pBrakePedal = 0.5;
    }
    *pHandBrake = false;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b9750` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4b9750` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4b9750` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e4, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4b9764` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 4 | `0x4b9764` | **CBRANCH** | `` | `(ram, 0x4b97a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4b9764` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 6 | `0x4b9770` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x4b9770` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x4b9770` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(const, 0x0, 8), (const, 0xa97560, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4b9770` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ac, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x4b9774` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x4b9774` | **CBRANCH** | `` | `(ram, 0x4b97a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4b9780` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 13 | `0x4b9780` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x4b9780` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x4b9780` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x4b9780` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x4b9780` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x4b9784` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000dc, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x4b9784` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x4b9784` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(const, 0x0, 8), (const, 0xa97700, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4b9788` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 22 | `0x4b9788` | **CBRANCH** | `` | `(ram, 0x4b97bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4b9790` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x4b9794` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x4b9798` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 26 | `0x4b979c` | **BRANCH** | `` | `(ram, 0x4b9aa8, 1)` | Unconditional jump to target address |
| 27 | `0x4b97a4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x4b97a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x4b97ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x4b97b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x4b97b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xb, 1)` | Store value to memory address |
| 32 | `0x4b97b4` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4b97b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000fc, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4b97b8` | **BRANCH** | `` | `(ram, 0x4b9aac, 1)` | Unconditional jump to target address |
| 35 | `0x4b97c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x4b97c0` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4b97c0` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4b97c0` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(unique, 0x1000027a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4b97c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003e2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4b97c8` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4b97c8` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x1000011c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4b97c8` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(unique, 0x1000028a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4b97c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4b97cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4b97d0` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 46 | `0x4b97d0` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(const, 0x0, 8), (const, 0xa975e0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4b97d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b4, 8), (register, 0x40c8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x4b97d0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 49 | `0x4b97d0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 50 | `0x4b97d0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 51 | `0x4b97d0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 52 | `0x4b97d0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 53 | `0x4b97d0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 54 | `0x4b97d0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 55 | `0x4b97d0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x4b97d0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 57 | `0x4b97d0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 58 | `0x4b97d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 59 | `0x4b97d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x4b97d8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004da, 8), (unique, 0x100004e2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x4b97d8` | **COPY** | `(unique, 0x100004da, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 62 | `0x4b97d8` | **COPY** | `(unique, 0x100004e2, 8)` | `(unique, 0x10000502, 8)` | Direct copy/assignment of a value |
| 63 | `0x4b97d8` | **CAST** | `(unique, 0x10000502, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 64 | `0x4b97dc` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4b97dc` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4b97dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000029a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4b97e4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (unique, 0x100002aa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x4b97e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000050a, 8)` | Load value from memory address |
| 69 | `0x4b97e4` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (unique, 0x100002b2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x4b97e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000512, 8)` | Load value from memory address |
| 71 | `0x4b97e4` | **INT_ADD** | `(unique, 0x100002aa, 8)` | `(register, 0x4058, 8), (const, 0x34, 8)` | Integer addition |
| 72 | `0x4b97e4` | **INT_ADD** | `(unique, 0x100002b2, 8)` | `(register, 0x4058, 8), (const, 0x38, 8)` | Integer addition |
| 73 | `0x4b97e4` | **CAST** | `(unique, 0x1000050a, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 74 | `0x4b97e4` | **CAST** | `(unique, 0x10000512, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 75 | `0x4b97e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (unique, 0x100002ba, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x4b97e8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000051a, 8)` | Load value from memory address |
| 77 | `0x4b97e8` | **INT_ADD** | `(unique, 0x100002ba, 8)` | `(register, 0x4058, 8), (const, 0x3c, 8)` | Integer addition |
| 78 | `0x4b97e8` | **CAST** | `(unique, 0x1000051a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 79 | `0x4b97ec` | **LOAD** | `(unique, 0x33de00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000040a, 8)` | Load value from memory address |
| 80 | `0x4b97ec` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4b97ec` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4b97ec` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4b97ec` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0x10000154, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4b97ec` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(unique, 0x100002fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4b97ec` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000302, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4b97f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (unique, 0x100002c2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x4b97f0` | **INT_ADD** | `(unique, 0x100002c2, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Integer addition |
| 88 | `0x4b97f4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (unique, 0x100002ca, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x4b97f4` | **INT_ADD** | `(unique, 0x100002ca, 8)` | `(register, 0x4058, 8), (const, 0x14, 8)` | Integer addition |
| 90 | `0x4b97f8` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000522, 8)` | Load value from memory address |
| 91 | `0x4b97f8` | **CAST** | `(unique, 0x10000522, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 92 | `0x4b97fc` | **LOAD** | `(unique, 0x33de00, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 93 | `0x4b9800` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (unique, 0x100002d2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x4b9800` | **INT_ADD** | `(unique, 0x100002d2, 8)` | `(register, 0x4058, 8), (const, 0x1c, 8)` | Integer addition |
| 95 | `0x4b9804` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000052a, 8)` | Load value from memory address |
| 96 | `0x4b9804` | **CAST** | `(unique, 0x1000052a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 97 | `0x4b9808` | **LOAD** | `(unique, 0x33de00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 98 | `0x4b980c` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000532, 8)` | Load value from memory address |
| 99 | `0x4b980c` | **CAST** | `(unique, 0x10000532, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 100 | `0x4b9810` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x33de00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 101 | `0x4b9810` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x33de00, 4), (register, 0x5024, 4)` | Floating-point subtraction |
| 102 | `0x4b9814` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x33de00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 103 | `0x4b9814` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x33de00, 4), (register, 0x5004, 4)` | Floating-point subtraction |
| 104 | `0x4b9818` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 105 | `0x4b9818` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 106 | `0x4b981c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x33de00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 107 | `0x4b981c` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(unique, 0x33de00, 4), (register, 0x5044, 4)` | Floating-point subtraction |
| 108 | `0x4b9820` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 109 | `0x4b9820` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 110 | `0x4b9820` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x4800, 4)` | Floating-point addition |
| 111 | `0x4b9820` | **FLOAT_ADD** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x4804, 4)` | Floating-point addition |
| 112 | `0x4b9824` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 113 | `0x4b9824` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 114 | `0x4b9824` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x4800, 4)` | Floating-point addition |
| 115 | `0x4b9824` | **FLOAT_ADD** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x4804, 4)` | Floating-point addition |
| 116 | `0x4b9828` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 117 | `0x4b9828` | **FLOAT_SQRT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4)` | Floating-point square root |
| 118 | `0x4b9834` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5024, 4), (const, 0x41200000, 4)` | Floating-point less-than |
| 119 | `0x4b9838` | **CBRANCH** | `` | `(ram, 0x4b9844, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 120 | `0x4b983c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5024, 4)` | Floating-point less-than |
| 121 | `0x4b9840` | **CBRANCH** | `` | `(ram, 0x4b98e0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 122 | `0x4b984c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4d100, 4), (const, 0x20, 4)` | Integer addition |
| 123 | `0x4b9850` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 124 | `0x4b9850` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 125 | `0x4b9850` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(const, 0x0, 8), (const, 0xa97620, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4b9850` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000cc, 8), (register, 0x40c8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x4b9854` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer subtraction |
| 128 | `0x4b9858` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4060, 4)` | Sign-extend integer to a larger bit-width |
| 129 | `0x4b9858` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x4b9860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4060, 4)` | Store value to memory address |
| 131 | `0x4b9860` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(const, 0x0, 8), (const, 0xa975e0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4b9860` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000bc, 8), (register, 0x40c8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x4b9864` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Unsigned integer less-than-or-equal (<=) |
| 134 | `0x4b9864` | **CBRANCH** | `` | `(ram, 0x4b9a68, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 135 | `0x4b9868` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x4b9868` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4b9868` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4b9868` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(unique, 0x10000312, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4b9868` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000041a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4b9870` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (unique, 0x10000322, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x4b9870` | **INT_ADD** | `(unique, 0x10000322, 8)` | `(register, 0x4058, 8), (const, 0x14, 8)` | Integer addition |
| 142 | `0x4b9874` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (unique, 0x1000032a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x4b9874` | **INT_ADD** | `(unique, 0x1000032a, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Integer addition |
| 144 | `0x4b9878` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (unique, 0x10000332, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x4b9878` | **INT_ADD** | `(unique, 0x10000332, 8)` | `(register, 0x4058, 8), (const, 0x1c, 8)` | Integer addition |
| 146 | `0x4b987c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (unique, 0x1000033a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x4b987c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000053a, 8)` | Load value from memory address |
| 148 | `0x4b987c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (unique, 0x10000342, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x4b987c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000542, 8)` | Load value from memory address |
| 150 | `0x4b987c` | **INT_ADD** | `(unique, 0x1000033a, 8)` | `(register, 0x4058, 8), (const, 0x34, 8)` | Integer addition |
| 151 | `0x4b987c` | **INT_ADD** | `(unique, 0x10000342, 8)` | `(register, 0x4058, 8), (const, 0x38, 8)` | Integer addition |
| 152 | `0x4b987c` | **CAST** | `(unique, 0x1000053a, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 153 | `0x4b987c` | **CAST** | `(unique, 0x10000542, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 154 | `0x4b9880` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (unique, 0x1000034a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x4b9880` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000054a, 8)` | Load value from memory address |
| 156 | `0x4b9880` | **INT_ADD** | `(unique, 0x1000034a, 8)` | `(register, 0x4058, 8), (const, 0x3c, 8)` | Integer addition |
| 157 | `0x4b9880` | **CAST** | `(unique, 0x1000054a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 158 | `0x4b9884` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x4b9888` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 160 | `0x4b988c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 161 | `0x4b988c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004ba, 8), (unique, 0x100004c2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x4b988c` | **COPY** | `(unique, 0x100004ba, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 163 | `0x4b988c` | **COPY** | `(unique, 0x100004c2, 8)` | `(unique, 0x10000552, 8)` | Direct copy/assignment of a value |
| 164 | `0x4b988c` | **CAST** | `(unique, 0x10000552, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 165 | `0x4b9890` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x4b9890` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(unique, 0x1000018c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x4b9890` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000352, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x4b9894` | **LOAD** | `(unique, 0x33de00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000432, 8)` | Load value from memory address |
| 169 | `0x4b9894` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x4b9894` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x4b9894` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(unique, 0x1000019c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x4b9894` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(unique, 0x100001a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x4b9894` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(unique, 0x10000362, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x4b9894` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x1000036a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x4b9898` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000055a, 8)` | Load value from memory address |
| 176 | `0x4b9898` | **CAST** | `(unique, 0x1000055a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 177 | `0x4b989c` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000562, 8)` | Load value from memory address |
| 178 | `0x4b989c` | **CAST** | `(unique, 0x10000562, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 179 | `0x4b98a0` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x1000056a, 8)` | Load value from memory address |
| 180 | `0x4b98a0` | **CAST** | `(unique, 0x1000056a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 181 | `0x4b98a4` | **LOAD** | `(unique, 0x33de00, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 182 | `0x4b98a8` | **LOAD** | `(unique, 0x33de00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 183 | `0x4b98ac` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x33de00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 184 | `0x4b98ac` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x33de00, 4), (register, 0x5024, 4)` | Floating-point subtraction |
| 185 | `0x4b98b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x20, 4)` | Integer addition |
| 186 | `0x4b98b4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x33de00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 187 | `0x4b98b4` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(unique, 0x33de00, 4), (register, 0x5044, 4)` | Floating-point subtraction |
| 188 | `0x4b98b8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 189 | `0x4b98b8` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 190 | `0x4b98bc` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x33de00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 191 | `0x4b98bc` | **FLOAT_SUB** | `(register, 0x5064, 4)` | `(unique, 0x33de00, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 192 | `0x4b98c0` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 193 | `0x4b98c0` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 194 | `0x4b98c0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x4800, 4)` | Floating-point addition |
| 195 | `0x4b98c0` | **FLOAT_ADD** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x4804, 4)` | Floating-point addition |
| 196 | `0x4b98c4` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 197 | `0x4b98c4` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5064, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 198 | `0x4b98c4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x4800, 4)` | Floating-point addition |
| 199 | `0x4b98c4` | **FLOAT_ADD** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x4804, 4)` | Floating-point addition |
| 200 | `0x4b98c8` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 201 | `0x4b98c8` | **FLOAT_SQRT** | `(register, 0x5024, 4)` | `(register, 0x5044, 4)` | Floating-point square root |
| 202 | `0x4b98d0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5024, 4), (const, 0x41200000, 4)` | Floating-point less-than |
| 203 | `0x4b98d4` | **CBRANCH** | `` | `(ram, 0x4b9858, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 204 | `0x4b98d8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5024, 4)` | Floating-point less-than |
| 205 | `0x4b98dc` | **CBRANCH** | `` | `(ram, 0x4b9858, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 206 | `0x4b98e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 207 | `0x4b98e0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 208 | `0x4b98e0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x4b98e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x4b98e0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x4b98e4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 212 | `0x4b98e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 213 | `0x4b98e8` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x4b98e8` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0x100001c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x4b98e8` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(unique, 0x1000037a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x4b98e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000442, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x4b98f0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (unique, 0x100002da, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x4b98f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000572, 8)` | Load value from memory address |
| 219 | `0x4b98f0` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (unique, 0x100002e2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x4b98f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000057a, 8)` | Load value from memory address |
| 221 | `0x4b98f0` | **INT_ADD** | `(unique, 0x100002da, 8)` | `(register, 0x4058, 8), (const, 0x14, 8)` | Integer addition |
| 222 | `0x4b98f0` | **INT_ADD** | `(unique, 0x100002e2, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Integer addition |
| 223 | `0x4b98f0` | **CAST** | `(unique, 0x10000572, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 224 | `0x4b98f0` | **CAST** | `(unique, 0x1000057a, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 225 | `0x4b98f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x4b98f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 227 | `0x4b98fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 228 | `0x4b98fc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004ca, 8), (unique, 0x100004d2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x4b98fc` | **COPY** | `(unique, 0x100004ca, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 230 | `0x4b98fc` | **COPY** | `(unique, 0x100004d2, 8)` | `(unique, 0x10000582, 8)` | Direct copy/assignment of a value |
| 231 | `0x4b98fc` | **CAST** | `(unique, 0x10000582, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 232 | `0x4b9900` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000452, 8)` | Load value from memory address |
| 233 | `0x4b9900` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 234 | `0x4b9900` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x4b9900` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x4b9900` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(unique, 0x100001dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x4b9900` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(unique, 0x100001e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x4b9900` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(unique, 0x1000038a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x4b9900` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000392, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x4b9904` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 241 | `0x4b9908` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 242 | `0x4b990c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 243 | `0x4b9924` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x4b2e3c, 8), (register, 0x4000, 8), (const, 0x0, 8), (register...` | Direct function call |
| 244 | `0x4b9930` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 245 | `0x4b9934` | **FLOAT_LESS** | `(unique, 0x10000260, 1)` | `(unique, 0x1000025c, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 246 | `0x4b9938` | **CBRANCH** | `` | `(ram, 0x4b9950, 1), (unique, 0x10000260, 1)` | Conditional branch based on boolean condition |
| 247 | `0x4b9938` | **MULTIEQUAL** | `(unique, 0x1000025c, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x4b9944` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000025c, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 249 | `0x4b995c` | **FLOAT_LESS** | `(unique, 0x10000261, 1)` | `(const, 0x40490fdb, 4), (unique, 0x10000266, 4)` | Floating-point less-than |
| 250 | `0x4b995c` | **CBRANCH** | `` | `(ram, 0x4b9974, 1), (unique, 0x10000261, 1)` | Conditional branch based on boolean condition |
| 251 | `0x4b995c` | **MULTIEQUAL** | `(unique, 0x10000266, 4)` | `(register, 0x5000, 4), (unique, 0x1000025c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x4b9968` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000266, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 253 | `0x4b9988` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 254 | `0x4b9990` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a2, 8)` | Load value from memory address |
| 255 | `0x4b9990` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 256 | `0x4b9990` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x4b9990` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x4b9990` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x4b9990` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(unique, 0x10000204, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x4b9990` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001f4, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x4b9990` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(unique, 0x1000020c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x4b9990` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(unique, 0x100003b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x4b9990` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000462, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x4b999c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (unique, 0x100002ea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x4b999c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000058a, 8)` | Load value from memory address |
| 266 | `0x4b999c` | **INT_ADD** | `(unique, 0x100002ea, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer addition |
| 267 | `0x4b999c` | **CAST** | `(unique, 0x1000058a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 268 | `0x4b99a0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 269 | `0x4b99a0` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x4b99a0` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(unique, 0x1000021c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x4b99a0` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(unique, 0x100003c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x4b99a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000472, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x4b99a4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (unique, 0x100002f2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x4b99a4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000592, 8)` | Load value from memory address |
| 275 | `0x4b99a4` | **INT_ADD** | `(unique, 0x100002f2, 8)` | `(register, 0x4058, 8), (const, 0x6, 8)` | Integer addition |
| 276 | `0x4b99a4` | **CAST** | `(unique, 0x10000592, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 277 | `0x4b99a8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 278 | `0x4b99ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 279 | `0x4b99ac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 280 | `0x4b99b0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 281 | `0x4b99bc` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 282 | `0x4b99bc` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x4050, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 283 | `0x4b99c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 284 | `0x4b99c0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 285 | `0x4b99cc` | **CALLOTHER** | `(register, 0x5040, 8)` | `(const, 0xc8, 4), (register, 0x5040, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 286 | `0x4b99d0` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 287 | `0x4b99d4` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x467ffe00, 4)` | Floating-point division |
| 288 | `0x4b99d4` | **FLOAT_DIV** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (const, 0x467ffe00, 4)` | Floating-point division |
| 289 | `0x4b99d4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 290 | `0x4b99d4` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x100004b2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 291 | `0x4b99d4` | **INT_RIGHT** | `(unique, 0x100004b2, 8)` | `(unique, 0x1000059a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 292 | `0x4b99d4` | **CAST** | `(unique, 0x1000059a, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 293 | `0x4b99d8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 294 | `0x4b99d8` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(const, 0x0, 8), (const, 0xa976a0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x4b99d8` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100000d4, 8), (register, 0x40c8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x4b99dc` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0x3f666666, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 297 | `0x4b99e8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 298 | `0x4b99e8` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 299 | `0x4b99ec` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5060, 4), (const, 0x3f333333, 4)` | Floating-point less-than-or-equal |
| 300 | `0x4b99ec` | **CBRANCH** | `` | `(ram, 0x4b99f0, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 301 | `0x4b99ec` | **COPY** | `(unique, 0x100004fa, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 302 | `0x4b99ec` | **COPY** | `(unique, 0x100004fe, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 303 | `0x4b99f0` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x100004fa, 4), (unique, 0x100004fe, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x4b99f4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5044, 4)` | Floating-point addition |
| 305 | `0x4b99f8` | **CALLOTHER** | `(unique, 0x100005a2, 4)` | `(const, 0xa9, 4), (register, 0x5080, 4), (const, 0x3f333333, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 306 | `0x4b99f8` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x100005a2, 4)` | Type cast without changing bit representation |
| 307 | `0x4b99fc` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50e0, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 308 | `0x4b9a00` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 309 | `0x4b9a04` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 310 | `0x4b9a08` | **FLOAT_NEG** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4)` | Floating-point negation (unary minus) |
| 311 | `0x4b9a0c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x10000266, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 312 | `0x4b9a0c` | **CBRANCH** | `` | `(ram, 0x4b9a10, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 313 | `0x4b9a0c` | **COPY** | `(unique, 0x100004f2, 4)` | `(unique, 0x10000266, 4)` | Direct copy/assignment of a value |
| 314 | `0x4b9a0c` | **COPY** | `(unique, 0x100004f6, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 315 | `0x4b9a10` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100004f2, 4), (unique, 0x100004f6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x4b9a14` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 317 | `0x4b9a20` | **CALLOTHER** | `(unique, 0x100005a6, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 318 | `0x4b9a20` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100005a6, 4)` | Type cast without changing bit representation |
| 319 | `0x4b9a28` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| 320 | `0x4b9a2c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 321 | `0x4b9a34` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4)` | Store value to memory address |
| 322 | `0x4b9a38` | **CBRANCH** | `` | `(ram, 0x4b9a4c, 1), (unique, 0x10000089, 1)` | Conditional branch based on boolean condition |
| 323 | `0x4b9a38` | **FLOAT_LESSEQUAL** | `(unique, 0x10000089, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 324 | `0x4b9a3c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40000000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 325 | `0x4b9a40` | **CBRANCH** | `` | `(ram, 0x4b9a90, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 326 | `0x4b9a44` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| 327 | `0x4b9a48` | **BRANCH** | `` | `(ram, 0x4b9a94, 1)` | Unconditional jump to target address |
| 328 | `0x4b9a50` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc1a00000, 4)` | Floating-point division |
| 329 | `0x4b9a58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4)` | Store value to memory address |
| 330 | `0x4b9a5c` | **CALLOTHER** | `(unique, 0x100005aa, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f000000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 331 | `0x4b9a5c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100005aa, 4)` | Type cast without changing bit representation |
| 332 | `0x4b9a64` | **BRANCH** | `` | `(ram, 0x4b9aa0, 1)` | Unconditional jump to target address |
| 333 | `0x4b9a64` | **COPY** | `(unique, 0x100004ea, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 334 | `0x4b9a68` | **CALL** | `` | `(ram, 0x32a5c0, 8), (register, 0x4000, 4)` | Direct function call |
| 335 | `0x4b9a74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 336 | `0x4b9a74` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x4b9a74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000023c, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x4b9a78` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4)` | Store value to memory address |
| 339 | `0x4b9a7c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4)` | Store value to memory address |
| 340 | `0x4b9a80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 4)` | Store value to memory address |
| 341 | `0x4b9a84` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 1)` | Store value to memory address |
| 342 | `0x4b9a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xb, 1)` | Store value to memory address |
| 343 | `0x4b9a88` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x4b9a88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000024c, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x4b9a90` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3e000000, 4)` | Direct copy/assignment of a value |
| 346 | `0x4b9a94` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 347 | `0x4b9a94` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x4b9a9c` | **CALLOTHER** | `(unique, 0x100005ae, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 349 | `0x4b9a9c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100005ae, 4)` | Type cast without changing bit representation |
| 350 | `0x4b9aa0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x5020, 4)` | Store value to memory address |
| 351 | `0x4b9aa0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4010, 8), (unique, 0x100004ea, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x4b9aa0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x4b9aa4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4)` | Store value to memory address |
| 354 | `0x4b9aa8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 1)` | Store value to memory address |
| 355 | `0x4b9ac8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 356 | `0x4b9ac8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| INT_SUB | Integer subtraction |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CALL | Direct function call |
| PIECE | Concatenate two values into a larger one |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_DIV | Floating-point division |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 2732 | 2748 | 16 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1291 | 2634 | 1343 |
| pCVar2 | (unique, 0x100004ca, 8) | ? | — | 1291 | 2746 | 1455 |
| pCVar2 | (unique, 0x100004d2, 8) | ? | — | 1291 | 2747 | 1456 |
| cVar3 | (unique, 0x4ab00, 1) | ? | — | 45 | 1483 | 1438 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1293 | 2616 | 1323 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1287 | 2626 | 1339 |
| pCVar1 | (unique, 0x100004ba, 8) | ? | — | 1287 | 2744 | 1457 |
| pCVar1 | (unique, 0x100004c2, 8) | ? | — | 1287 | 2745 | 1458 |
| pCVar1 | (unique, 0x100004da, 8) | ? | — | 1293 | 2748 | 1455 |
| pCVar1 | (unique, 0x100004e2, 8) | ? | — | 1293 | 2749 | 1456 |
| pVehicle | (register, 0x4000, 8) | ? | — | 645 | 2647 | 2002 |
| pGasPedal | (unique, 0x100004ea, 8) | ? | — | 1608 | 2750 | 1142 |
| pGasPedal | (register, 0x4010, 8) | ? | — | 83 | 1608 | 1525 |
| pGasPedal | (register, 0x40a8, 8) | ? | — | 1036 | 1608 | 572 |
| pSteerAngle | (register, 0x4008, 8) | ? | — | 86 | 1100 | 1014 |
| fVar13 | (register, 0x5040, 4) | ? | — | 274 | 286 | 12 |
| fVar13 | (register, 0x5060, 4) | ? | — | 498 | 510 | 12 |
| fVar13 | (register, 0x5060, 4) | ? | — | 825 | 872 | 47 |
| pHandBrake | (register, 0x4020, 8) | ? | — | 93 | 1104 | 1011 |
| pBrakePedal | (register, 0x4018, 8) | ? | — | 88 | 2750 | 2662 |
| uVar14 | (register, 0x5040, 8) | ? | — | 824 | 2774 | 1950 |
| fVar11 | (register, 0x5020, 4) | ? | — | 259 | 269 | 10 |
| fVar11 | (register, 0x5040, 4) | ? | — | 488 | 493 | 5 |
| fVar11 | (register, 0x5044, 4) | ? | — | 831 | 866 | 35 |
| fVar12 | (unique, 0x33de00, 4) | ? | — | 236 | 260 | 24 |
| fVar12 | (unique, 0x33de00, 4) | ? | — | 466 | 489 | 23 |
| fVar12 | (unique, 0x1000025c, 4) | ? | — | 679 | 2653 | 1974 |
| fVar12 | (unique, 0x10000266, 4) | ? | — | 718 | 2751 | 2033 |
| fVar12 | (unique, 0x100004f2, 4) | ? | — | 1639 | 2751 | 1112 |
| fVar12 | (unique, 0x100004f6, 4) | ? | — | 1639 | 2752 | 1113 |
| fVar12 | (register, 0x5000, 4) | ? | — | 961 | 1639 | 678 |
| fVar12 | (register, 0x5000, 4) | ? | — | 727 | 2653 | 1926 |
| fVar12 | (register, 0x5000, 4) | ? | — | 653 | 2649 | 1996 |
| fVar12 | (register, 0x5000, 4) | ? | — | 679 | 2649 | 1970 |
| fVar12 | (register, 0x5000, 4) | ? | — | 645 | 653 | 8 |
| fVar12 | (register, 0x5000, 4) | ? | — | 630 | 645 | 15 |
| fVar12 | (register, 0x5020, 4) | ? | — | 980 | 2482 | 1502 |
| fVar12 | (register, 0x5020, 4) | ? | — | 1036 | 2472 | 1436 |
| fVar12 | (register, 0x5020, 4) | ? | — | 2472 | 2778 | 306 |
| fVar12 | (register, 0x5020, 4) | ? | — | 2472 | 2777 | 305 |
| fVar12 | (register, 0x5024, 4) | ? | — | 260 | 270 | 10 |
| fVar12 | (register, 0x5044, 4) | ? | — | 489 | 494 | 5 |
| fVar15 | (unique, 0x33de00, 4) | ? | — | 252 | 275 | 23 |
| fVar15 | (unique, 0x33de00, 4) | ? | — | 472 | 499 | 27 |
| fVar15 | (register, 0x5020, 4) | ? | — | 808 | 934 | 126 |
| fVar15 | (register, 0x5040, 4) | ? | — | 777 | 802 | 25 |
| fVar15 | (register, 0x5040, 4) | ? | — | 975 | 2461 | 1486 |
| fVar15 | (register, 0x5040, 4) | ? | — | 1024 | 2465 | 1441 |
| fVar15 | (register, 0x5040, 4) | ? | — | 2036 | 2465 | 429 |
| fVar15 | (register, 0x5040, 4) | ? | — | 2465 | 2466 | 1 |
| fVar15 | (register, 0x5044, 4) | ? | — | 275 | 287 | 12 |
| fVar15 | (register, 0x5064, 4) | ? | — | 499 | 511 | 12 |
| pUVar5 | (register, 0x4040, 8) | ? | — | 63 | 799 | 736 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 570 | 2632 | 2062 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 1542 | 2629 | 1087 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 141 | 2611 | 2470 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 373 | 2622 | 2249 |
| iVar4 | (unique, 0x4d100, 4) | ? | — | 162 | 2681 | 2519 |
| C | (register, 0x4000, 4) | ? | — | 1066 | 2742 | 1676 |
| fVar9 | (register, 0x5000, 4) | ? | — | 264 | 279 | 15 |
| fVar9 | (register, 0x5020, 4) | ? | — | 476 | 503 | 27 |
| fVar9 | (register, 0x5040, 4) | ? | — | 830 | 865 | 35 |
| fVar9 | (register, 0x5060, 4) | ? | — | 794 | 820 | 26 |
| fVar10 | (unique, 0x33de00, 4) | ? | — | 212 | 265 | 53 |
| fVar10 | (unique, 0x33de00, 4) | ? | — | 450 | 477 | 27 |
| fVar10 | (unique, 0x100004fa, 4) | ? | — | 2140 | 2753 | 613 |
| fVar10 | (unique, 0x100004fe, 4) | ? | — | 2140 | 2754 | 614 |
| fVar10 | (register, 0x5000, 4) | ? | — | 568 | 653 | 85 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1038 | 2776 | 1738 |
| fVar10 | (register, 0x5004, 4) | ? | — | 265 | 280 | 15 |
| fVar10 | (register, 0x5020, 4) | ? | — | 771 | 807 | 36 |
| fVar10 | (register, 0x5024, 4) | ? | — | 294 | 2346 | 2052 |
| fVar10 | (register, 0x5024, 4) | ? | — | 477 | 504 | 27 |
| fVar10 | (register, 0x5024, 4) | ? | — | 518 | 2367 | 1849 |
| fVar10 | (register, 0x5080, 4) | ? | — | 896 | 2140 | 1244 |
| fVar10 | (register, 0x5080, 4) | ? | — | 912 | 2775 | 1863 |
| uVar7 | (register, 0x4058, 8) | ? | — | 353 | 2692 | 2339 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 342 | 2350 | 2008 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 484 | 2350 | 1866 |
| iVar8 | (register, 0x4060, 4) | ? | — | 353 | 2350 | 1997 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| pGasPedal | float * | 3 |
| pSteerAngle | float * | 1 |
| pHandBrake | bool * | 1 |
| pBrakePedal | float * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x4b98fc | PTRSUB@0x4b9900, PTRSUB@0x4b9900 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4b97d8 | PTRSUB@0x4b97dc, PTRSUB@0x4b97ec, PTRSUB@0x4b97ec |
| pCVar1 | (unique, 0x3b500, 8) | 0x4b988c | PTRSUB@0x4b9890, PTRSUB@0x4b9894, PTRSUB@0x4b9894 |
| pGasPedal | (register, 0x40a8, 8) | 0x4b9aa0 | STORE@0x4b9aa0 |
| fVar12 | (unique, 0x1000025c, 4) | 0x4b9938 | FLOAT_LESS@0x4b9934, FLOAT_ADD@0x4b9944, MULTIEQUAL@0x4b995c |
| fVar12 | (unique, 0x10000266, 4) | 0x4b995c | FLOAT_LESS@0x4b995c, FLOAT_ADD@0x4b9968, FLOAT_LESSEQUAL@0x4b9a0c, COPY@0x4b9a0c |
| fVar12 | (register, 0x5000, 4) | 0x4b9a10 | CALLOTHER@0x4b9a20 |
| fVar12 | (register, 0x5020, 4) | 0x4b9aa0 | STORE@0x4b9aa0 |
| fVar15 | (register, 0x5040, 4) | 0x4b9a94 | FLOAT_MULT@0x4b9a94 |
| pCVar6 | (register, 0x4048, 8) | 0x4b98e0 | PTRSUB@0x4b98e0, PTRSUB@0x4b98e0 |
| fVar10 | (register, 0x5080, 4) | 0x4b99f0 | CALLOTHER@0x4b99f8 |
| iVar8 | (register, 0x4060, 4) | 0x4b9858 | INT_SEXT@0x4b9858, STORE@0x4b9860, INT_ADD@0x4b98b0 |

### SSA Def-Use Graph

Nodes: 81 | Edges: 273

## Decompiler AST

Nodes: 751 | Edges: 750

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b972c | — |
| block_1 | BlockNode | B1 | 0x4b9768 | — |
| block_2 | BlockNode | B2 | 0x4b97a0 | — |
| block_3 | BlockNode | B3 | 0x4b9778 | — |
| block_4 | BlockNode | B4 | 0x4b97bc | — |
| block_5 | BlockNode | B5 | 0x4b97d8 | — |
| block_6 | BlockNode | B6 | 0x4b97d8 | — |
| block_7 | BlockNode | B7 | 0x4b983c | — |
| block_8 | BlockNode | B8 | 0x4b9844 | — |
| block_9 | BlockNode | B9 | 0x4b9858 | — |
| block_10 | BlockNode | B10 | 0x4b9a68 | — |
| block_11 | BlockNode | B11 | 0x4b9868 | — |
| block_12 | BlockNode | B12 | 0x4b988c | — |
| block_13 | BlockNode | B13 | 0x4b988c | — |
| block_14 | BlockNode | B14 | 0x4b98d8 | — |
| block_15 | BlockNode | B15 | 0x4b98e0 | — |
| block_16 | BlockNode | B16 | 0x4b98fc | — |
| block_17 | BlockNode | B17 | 0x4b98fc | — |
| block_18 | BlockNode | B18 | 0x4b9938 | — |
| block_19 | BlockNode | B19 | 0x4b9944 | — |
| block_20 | BlockNode | B20 | 0x4b995c | — |
| block_21 | BlockNode | B21 | 0x4b9968 | — |
| block_22 | BlockNode | B22 | 0x4b9974 | — |
| block_23 | BlockNode | B23 | 0x4b99ec | — |
| block_24 | BlockNode | B24 | 0x4b99f0 | — |
| block_25 | BlockNode | B25 | 0x4b9a0c | — |
| block_26 | BlockNode | B26 | 0x4b9a10 | — |
| block_27 | BlockNode | B27 | 0x4b9a4c | — |
| block_28 | BlockNode | B28 | 0x4b9a3c | — |
| block_29 | BlockNode | B29 | 0x4b9a90 | — |
| block_30 | BlockNode | B30 | 0x4b9a44 | — |
| block_31 | BlockNode | B31 | 0x4b9a94 | — |
| block_32 | BlockNode | B32 | 0x4b9aa0 | — |
| block_33 | BlockNode | B33 | 0x4b978c | — |
| block_34 | BlockNode | B34 | 0x4b9aa8 | — |
| block_35 | BlockNode | B35 | 0x4b9aac | — |
| stmt_0 | StmtNode | load | 0x4b9750 | 0 |
| expr_1 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4b9750 | 1 |
| expr_3 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4b9750 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e4, 8), (const, 0xa0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4b9764 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4b9764 | 4 |
| expr_9 | ExprNode | None (ram, 0x4b97a0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4b9764 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4b9770 | 6 |
| expr_13 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | load | 0x4b9770 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4b9770 | 8 |
| expr_17 | ExprNode | (unique, 0x100000ac, 8) (const, 0x0, 8), (const, 0xa97560, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4b9770 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ac, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_20 | StmtNode | assignment | 0x4b9774 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x4b9774 | 11 |
| expr_23 | ExprNode | None (ram, 0x4b97a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4b9780 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4b9780 | 13 |
| expr_27 | ExprNode | (register, 0x40c8, 8) (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4b9780 | 14 |
| expr_29 | ExprNode | (register, 0x40c8, 8) (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4b9780 | 15 |
| expr_31 | ExprNode | (register, 0x40c8, 8) (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4b9780 | 16 |
| expr_33 | ExprNode | (register, 0x40c8, 8) (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4b9780 | 17 |
| expr_35 | ExprNode | (register, 0x40c8, 8) (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4b9784 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000dc, 8), (register, 0x40c8, 8), (const, 0... | — | — |
| stmt_38 | StmtNode | load | 0x4b9784 | 19 |
| expr_39 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4b9784 | 20 |
| expr_41 | ExprNode | (unique, 0x100000dc, 8) (const, 0x0, 8), (const, 0xa97700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4b9788 | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x4b9788 | 22 |
| expr_45 | ExprNode | None (ram, 0x4b97bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | store | 0x4b9790 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | store | 0x4b9794 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | store | 0x4b9798 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x3f000000, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x4b979c | 26 |
| expr_53 | ExprNode | None (ram, 0x4b9aa8, 1) | — | — |
| stmt_54 | StmtNode | store | 0x4b97a4 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | store | 0x4b97a8 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | store | 0x4b97ac | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | store | 0x4b97b0 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | store | 0x4b97b4 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xb, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4b97b4 | 32 |
| expr_65 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4b97b4 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000fc, 8), (const, 0x2a, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x4b97b8 | 34 |
| expr_69 | ExprNode | None (ram, 0x4b9aac, 1) | — | — |
| stmt_70 | StmtNode | load | 0x4b97c0 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4b97c0 | 36 |
| expr_73 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4b97c0 | 37 |
| expr_75 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4b97c0 | 38 |
| expr_77 | ExprNode | (unique, 0x100003e2, 8) (unique, 0x1000027a, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4b97c0 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003e2, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4b97c8 | 40 |
| expr_81 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4b97c8 | 41 |
| expr_83 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x1000011c, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4b97c8 | 42 |
| expr_85 | ExprNode | (unique, 0x100003f2, 8) (unique, 0x1000028a, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4b97c8 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003f2, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4b97cc | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_90 | StmtNode | load | 0x4b97d0 | 45 |
| expr_91 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4b97d0 | 46 |
| expr_93 | ExprNode | (unique, 0x100000b4, 8) (const, 0x0, 8), (const, 0xa975e0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4b97d0 | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b4, 8), (register, 0x40c8, 8), (const, 0... | — | — |
| stmt_96 | StmtNode | assignment | 0x4b97d0 | 48 |
| expr_97 | ExprNode | (register, 0x4058, 8) (unique, 0x4d100, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4b97d0 | 49 |
| expr_99 | ExprNode | (register, 0x4058, 8) (unique, 0x4d100, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4b97d0 | 50 |
| expr_101 | ExprNode | (register, 0x4058, 8) (unique, 0x4d100, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4b97d0 | 51 |
| expr_103 | ExprNode | (register, 0x4058, 8) (unique, 0x4d100, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4b97d0 | 52 |
| expr_105 | ExprNode | (register, 0x4058, 8) (unique, 0x4d100, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4b97d0 | 53 |
| expr_107 | ExprNode | (register, 0x4058, 8) (unique, 0x4d100, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4b97d0 | 54 |
| expr_109 | ExprNode | (register, 0x4058, 8) (unique, 0x4d100, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4b97d0 | 55 |
| expr_111 | ExprNode | (register, 0x4058, 8) (unique, 0x4d100, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4b97d0 | 56 |
| expr_113 | ExprNode | (register, 0x4058, 8) (unique, 0x4d100, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4b97d0 | 57 |
| expr_115 | ExprNode | (register, 0x4058, 8) (unique, 0x4d100, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4b97d4 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x4b97d8 | 59 |
| expr_119 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4b97d8 | 60 |
| expr_121 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004da, 8), (unique, 0x100004e2, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4b97d8 | 61 |
| expr_123 | ExprNode | (unique, 0x100004da, 8) (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4b97d8 | 62 |
| expr_125 | ExprNode | (unique, 0x100004e2, 8) (unique, 0x10000502, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4b97d8 | 63 |
| expr_127 | ExprNode | (unique, 0x10000502, 8) (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4b97dc | 64 |
| expr_129 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4b97dc | 65 |
| expr_131 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4b97dc | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000029a, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4b97e4 | 67 |
| expr_135 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (unique, 0x100002aa, 8), (const, 0... | — | — |
| stmt_136 | StmtNode | load | 0x4b97e4 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000050a, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4b97e4 | 69 |
| expr_139 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (unique, 0x100002b2, 8), (const,... | — | — |
| stmt_140 | StmtNode | load | 0x4b97e4 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000512, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4b97e4 | 71 |
| expr_143 | ExprNode | (unique, 0x100002aa, 8) (register, 0x4058, 8), (const, 0x34, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4b97e4 | 72 |
| expr_145 | ExprNode | (unique, 0x100002b2, 8) (register, 0x4058, 8), (const, 0x38, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4b97e4 | 73 |
| expr_147 | ExprNode | (unique, 0x1000050a, 8) (unique, 0xef00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4b97e4 | 74 |
| expr_149 | ExprNode | (unique, 0x10000512, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4b97e8 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (unique, 0x100002ba, 8), (const, 0... | — | — |
| stmt_152 | StmtNode | load | 0x4b97e8 | 76 |
| expr_153 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000051a, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4b97e8 | 77 |
| expr_155 | ExprNode | (unique, 0x100002ba, 8) (register, 0x4058, 8), (const, 0x3c, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4b97e8 | 78 |
| expr_157 | ExprNode | (unique, 0x1000051a, 8) (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | load | 0x4b97ec | 79 |
| expr_159 | ExprNode | (unique, 0x33de00, 4) (const, 0x1b1, 4), (unique, 0x1000040a, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4b97ec | 80 |
| expr_161 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4b97ec | 81 |
| expr_163 | ExprNode | (unique, 0x10000154, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4b97ec | 82 |
| expr_165 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4b97ec | 83 |
| expr_167 | ExprNode | (unique, 0x10000302, 8) (unique, 0x10000154, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4b97ec | 84 |
| expr_169 | ExprNode | (unique, 0x1000040a, 8) (unique, 0x100002fa, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4b97ec | 85 |
| expr_171 | ExprNode | (register, 0x3104, 8) (unique, 0x10000302, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4b97f0 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (unique, 0x100002c2, 8), (const, ... | — | — |
| stmt_174 | StmtNode | assignment | 0x4b97f0 | 87 |
| expr_175 | ExprNode | (unique, 0x100002c2, 8) (register, 0x4058, 8), (const, 0x18, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4b97f4 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (unique, 0x100002ca, 8), (const, ... | — | — |
| stmt_178 | StmtNode | assignment | 0x4b97f4 | 89 |
| expr_179 | ExprNode | (unique, 0x100002ca, 8) (register, 0x4058, 8), (const, 0x14, 8) | — | — |
| stmt_180 | StmtNode | load | 0x4b97f8 | 90 |
| expr_181 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000522, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4b97f8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000522, 8) (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | load | 0x4b97fc | 92 |
| expr_185 | ExprNode | (unique, 0x33de00, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4b9800 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (unique, 0x100002d2, 8), (const, ... | — | — |
| stmt_188 | StmtNode | assignment | 0x4b9800 | 94 |
| expr_189 | ExprNode | (unique, 0x100002d2, 8) (register, 0x4058, 8), (const, 0x1c, 8) | — | — |
| stmt_190 | StmtNode | load | 0x4b9804 | 95 |
| expr_191 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x1000052a, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4b9804 | 96 |
| expr_193 | ExprNode | (unique, 0x1000052a, 8) (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | load | 0x4b9808 | 97 |
| expr_195 | ExprNode | (unique, 0x33de00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | load | 0x4b980c | 98 |
| expr_197 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000532, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4b980c | 99 |
| expr_199 | ExprNode | (unique, 0x10000532, 8) (unique, 0x23700, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4b9810 | 100 |
| expr_201 | ExprNode | (register, 0x5020, 4) (unique, 0x33de00, 4), (register, 0x5020, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4b9810 | 101 |
| expr_203 | ExprNode | (register, 0x5024, 4) (unique, 0x33de00, 4), (register, 0x5024, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4b9814 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (unique, 0x33de00, 4), (register, 0x5000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4b9814 | 103 |
| expr_207 | ExprNode | (register, 0x5004, 4) (unique, 0x33de00, 4), (register, 0x5004, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4b9818 | 104 |
| expr_209 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4b9818 | 105 |
| expr_211 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4b981c | 106 |
| expr_213 | ExprNode | (register, 0x5040, 4) (unique, 0x33de00, 4), (register, 0x5040, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4b981c | 107 |
| expr_215 | ExprNode | (register, 0x5044, 4) (unique, 0x33de00, 4), (register, 0x5044, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4b9820 | 108 |
| expr_217 | ExprNode | (register, 0x4800, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4b9820 | 109 |
| expr_219 | ExprNode | (register, 0x4804, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4b9820 | 110 |
| expr_221 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x4800, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4b9820 | 111 |
| expr_223 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x4804, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4b9824 | 112 |
| expr_225 | ExprNode | (register, 0x4800, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4b9824 | 113 |
| expr_227 | ExprNode | (register, 0x4804, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4b9824 | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x4800, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4b9824 | 115 |
| expr_231 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x4804, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4b9828 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4b9828 | 117 |
| expr_235 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4b9834 | 118 |
| expr_237 | ExprNode | (register, 0x100, 1) (register, 0x5024, 4), (const, 0x41200000, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x4b9838 | 119 |
| expr_239 | ExprNode | None (ram, 0x4b9844, 1), (register, 0x100, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x4b983c | 120 |
| expr_241 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5024, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x4b9840 | 121 |
| expr_243 | ExprNode | None (ram, 0x4b98e0, 1), (register, 0x100, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x4b984c | 122 |
| expr_245 | ExprNode | (unique, 0x22f00, 4) (unique, 0x4d100, 4), (const, 0x20, 4) | — | — |
| stmt_246 | StmtNode | load | 0x4b9850 | 123 |
| expr_247 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4b9850 | 124 |
| expr_249 | ExprNode | (register, 0x4048, 8) (unique, 0x4d100, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4b9850 | 125 |
| expr_251 | ExprNode | (unique, 0x100000cc, 8) (const, 0x0, 8), (const, 0xa97620, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4b9850 | 126 |
| expr_253 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000cc, 8), (register, 0x40c8, 8), (const, 0... | — | — |
| stmt_254 | StmtNode | assignment | 0x4b9854 | 127 |
| expr_255 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4b9858 | 128 |
| expr_257 | ExprNode | (register, 0x4058, 8) (register, 0x4060, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4b9858 | 129 |
| expr_259 | ExprNode | (register, 0x4060, 4) (unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x... | — | — |
| stmt_260 | StmtNode | store | 0x4b9860 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4060, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4b9860 | 131 |
| expr_263 | ExprNode | (unique, 0x100000bc, 8) (const, 0x0, 8), (const, 0xa975e0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4b9860 | 132 |
| expr_265 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000bc, 8), (register, 0x40c8, 8), (const, 0... | — | — |
| stmt_266 | StmtNode | assignment | 0x4b9864 | 133 |
| expr_267 | ExprNode | (unique, 0x2000, 1) (register, 0x4050, 8), (register, 0x4058, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x4b9864 | 134 |
| expr_269 | ExprNode | None (ram, 0x4b9a68, 1), (unique, 0x2000, 1) | — | — |
| stmt_270 | StmtNode | load | 0x4b9868 | 135 |
| expr_271 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4b9868 | 136 |
| expr_273 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4b9868 | 137 |
| expr_275 | ExprNode | (unique, 0x10000312, 8) (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4b9868 | 138 |
| expr_277 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x10000312, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4b9868 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000041a, 8), (const, 0x18, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4b9870 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (unique, 0x10000322, 8), (const, ... | — | — |
| stmt_282 | StmtNode | assignment | 0x4b9870 | 141 |
| expr_283 | ExprNode | (unique, 0x10000322, 8) (register, 0x4058, 8), (const, 0x14, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4b9874 | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (unique, 0x1000032a, 8), (const, ... | — | — |
| stmt_286 | StmtNode | assignment | 0x4b9874 | 143 |
| expr_287 | ExprNode | (unique, 0x1000032a, 8) (register, 0x4058, 8), (const, 0x18, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4b9878 | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (unique, 0x10000332, 8), (const, ... | — | — |
| stmt_290 | StmtNode | assignment | 0x4b9878 | 145 |
| expr_291 | ExprNode | (unique, 0x10000332, 8) (register, 0x4058, 8), (const, 0x1c, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4b987c | 146 |
| expr_293 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (unique, 0x1000033a, 8), (const, 0... | — | — |
| stmt_294 | StmtNode | load | 0x4b987c | 147 |
| expr_295 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000053a, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4b987c | 148 |
| expr_297 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (unique, 0x10000342, 8), (const,... | — | — |
| stmt_298 | StmtNode | load | 0x4b987c | 149 |
| expr_299 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000542, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4b987c | 150 |
| expr_301 | ExprNode | (unique, 0x1000033a, 8) (register, 0x4058, 8), (const, 0x34, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4b987c | 151 |
| expr_303 | ExprNode | (unique, 0x10000342, 8) (register, 0x4058, 8), (const, 0x38, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4b987c | 152 |
| expr_305 | ExprNode | (unique, 0x1000053a, 8) (unique, 0xef00, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4b987c | 153 |
| expr_307 | ExprNode | (unique, 0x10000542, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4b9880 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (unique, 0x1000034a, 8), (const, 0... | — | — |
| stmt_310 | StmtNode | load | 0x4b9880 | 155 |
| expr_311 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000054a, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4b9880 | 156 |
| expr_313 | ExprNode | (unique, 0x1000034a, 8) (register, 0x4058, 8), (const, 0x3c, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4b9880 | 157 |
| expr_315 | ExprNode | (unique, 0x1000054a, 8) (unique, 0xc000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4b9884 | 158 |
| expr_317 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4b9888 | 159 |
| expr_319 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x4b988c | 160 |
| expr_321 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x4b988c | 161 |
| expr_323 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004ba, 8), (unique, 0x100004c2, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4b988c | 162 |
| expr_325 | ExprNode | (unique, 0x100004ba, 8) (unique, 0x23700, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4b988c | 163 |
| expr_327 | ExprNode | (unique, 0x100004c2, 8) (unique, 0x10000552, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4b988c | 164 |
| expr_329 | ExprNode | (unique, 0x10000552, 8) (unique, 0x23700, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4b9890 | 165 |
| expr_331 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4b9890 | 166 |
| expr_333 | ExprNode | (unique, 0x10000352, 8) (unique, 0x1000018c, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4b9890 | 167 |
| expr_335 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000352, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | load | 0x4b9894 | 168 |
| expr_337 | ExprNode | (unique, 0x33de00, 4) (const, 0x1b1, 4), (unique, 0x10000432, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4b9894 | 169 |
| expr_339 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4b9894 | 170 |
| expr_341 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4b9894 | 171 |
| expr_343 | ExprNode | (unique, 0x10000362, 8) (unique, 0x1000019c, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4b9894 | 172 |
| expr_345 | ExprNode | (unique, 0x1000036a, 8) (unique, 0x100001a4, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4b9894 | 173 |
| expr_347 | ExprNode | (unique, 0x10000432, 8) (unique, 0x10000362, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4b9894 | 174 |
| expr_349 | ExprNode | (register, 0x3104, 8) (unique, 0x1000036a, 8), (const, 0x4, 8) | — | — |
| stmt_350 | StmtNode | load | 0x4b9898 | 175 |
| expr_351 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x1000055a, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4b9898 | 176 |
| expr_353 | ExprNode | (unique, 0x1000055a, 8) (unique, 0x23700, 8) | — | — |
| stmt_354 | StmtNode | load | 0x4b989c | 177 |
| expr_355 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000562, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4b989c | 178 |
| expr_357 | ExprNode | (unique, 0x10000562, 8) (unique, 0x23700, 8) | — | — |
| stmt_358 | StmtNode | load | 0x4b98a0 | 179 |
| expr_359 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x1000056a, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4b98a0 | 180 |
| expr_361 | ExprNode | (unique, 0x1000056a, 8) (unique, 0x23700, 8) | — | — |
| stmt_362 | StmtNode | load | 0x4b98a4 | 181 |
| expr_363 | ExprNode | (unique, 0x33de00, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_364 | StmtNode | load | 0x4b98a8 | 182 |
| expr_365 | ExprNode | (unique, 0x33de00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4b98ac | 183 |
| expr_367 | ExprNode | (register, 0x5020, 4) (unique, 0x33de00, 4), (register, 0x5020, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4b98ac | 184 |
| expr_369 | ExprNode | (register, 0x5024, 4) (unique, 0x33de00, 4), (register, 0x5024, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4b98b0 | 185 |
| expr_371 | ExprNode | (unique, 0x22f00, 4) (register, 0x4060, 4), (const, 0x20, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4b98b4 | 186 |
| expr_373 | ExprNode | (register, 0x5040, 4) (unique, 0x33de00, 4), (register, 0x5040, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4b98b4 | 187 |
| expr_375 | ExprNode | (register, 0x5044, 4) (unique, 0x33de00, 4), (register, 0x5044, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4b98b8 | 188 |
| expr_377 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4b98b8 | 189 |
| expr_379 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4b98bc | 190 |
| expr_381 | ExprNode | (register, 0x5060, 4) (unique, 0x33de00, 4), (register, 0x5060, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4b98bc | 191 |
| expr_383 | ExprNode | (register, 0x5064, 4) (unique, 0x33de00, 4), (register, 0x5064, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4b98c0 | 192 |
| expr_385 | ExprNode | (register, 0x4800, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4b98c0 | 193 |
| expr_387 | ExprNode | (register, 0x4804, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4b98c0 | 194 |
| expr_389 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x4800, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4b98c0 | 195 |
| expr_391 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x4804, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4b98c4 | 196 |
| expr_393 | ExprNode | (register, 0x4800, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4b98c4 | 197 |
| expr_395 | ExprNode | (register, 0x4804, 4) (register, 0x5064, 4), (register, 0x5064, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4b98c4 | 198 |
| expr_397 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x4800, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4b98c4 | 199 |
| expr_399 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x4804, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4b98c8 | 200 |
| expr_401 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4b98c8 | 201 |
| expr_403 | ExprNode | (register, 0x5024, 4) (register, 0x5044, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4b98d0 | 202 |
| expr_405 | ExprNode | (register, 0x100, 1) (register, 0x5024, 4), (const, 0x41200000, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x4b98d4 | 203 |
| expr_407 | ExprNode | None (ram, 0x4b9858, 1), (register, 0x100, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x4b98d8 | 204 |
| expr_409 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5024, 4) | — | — |
| stmt_410 | StmtNode | branch | 0x4b98dc | 205 |
| expr_411 | ExprNode | None (ram, 0x4b9858, 1), (register, 0x100, 1) | — | — |
| stmt_412 | StmtNode | load | 0x4b98e0 | 206 |
| expr_413 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_414 | StmtNode | load | 0x4b98e0 | 207 |
| expr_415 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4b98e0 | 208 |
| expr_417 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4b98e0 | 209 |
| expr_419 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4b98e0 | 210 |
| expr_421 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_422 | StmtNode | call | 0x4b98e4 | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_424 | StmtNode | load | 0x4b98e8 | 212 |
| expr_425 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4b98e8 | 213 |
| expr_427 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4b98e8 | 214 |
| expr_429 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x100001c4, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x4b98e8 | 215 |
| expr_431 | ExprNode | (unique, 0x10000442, 8) (unique, 0x1000037a, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x4b98e8 | 216 |
| expr_433 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000442, 8), (const, 0x18, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x4b98f0 | 217 |
| expr_435 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (unique, 0x100002da, 8), (const, 0... | — | — |
| stmt_436 | StmtNode | load | 0x4b98f0 | 218 |
| expr_437 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000572, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x4b98f0 | 219 |
| expr_439 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (unique, 0x100002e2, 8), (const,... | — | — |
| stmt_440 | StmtNode | load | 0x4b98f0 | 220 |
| expr_441 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000057a, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x4b98f0 | 221 |
| expr_443 | ExprNode | (unique, 0x100002da, 8) (register, 0x4058, 8), (const, 0x14, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x4b98f0 | 222 |
| expr_445 | ExprNode | (unique, 0x100002e2, 8) (register, 0x4058, 8), (const, 0x18, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4b98f0 | 223 |
| expr_447 | ExprNode | (unique, 0x10000572, 8) (unique, 0xef00, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x4b98f0 | 224 |
| expr_449 | ExprNode | (unique, 0x1000057a, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x4b98f4 | 225 |
| expr_451 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x4b98f8 | 226 |
| expr_453 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | branch | 0x4b98fc | 227 |
| expr_455 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x4b98fc | 228 |
| expr_457 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004ca, 8), (unique, 0x100004d2, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x4b98fc | 229 |
| expr_459 | ExprNode | (unique, 0x100004ca, 8) (unique, 0x23700, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x4b98fc | 230 |
| expr_461 | ExprNode | (unique, 0x100004d2, 8) (unique, 0x10000582, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x4b98fc | 231 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b9750 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4b9750 | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 2 | 0x4b9750 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0xa0, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e4, 8), (const, 0xa0, 8) | inferred |
| 3 | 0x4b9764 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 4 | 0x4b9764 | if ((unique, 0x30c00, 1)) goto (ram, 0x4b97a0, 1) |  | (ram, 0x4b97a0, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x4b9764 | (register, 0x4000, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4000, 4) | (unique, 0x4ab00, 1) | inferred |
| 6 | 0x4b9770 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 7 | 0x4b9770 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x4b9770 | (unique, 0x100000ac, 8) = ptrsub((const, 0x0, 8), (const, 0xa97560, 8)) | (unique, 0x100000ac, 8) | (const, 0x0, 8), (const, 0xa97560, 8) | inferred |
| 9 | 0x4b9770 | (unique, 0xe300, 8) = ptradd((unique, 0x100000ac, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ac, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 10 | 0x4b9774 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4b9774 | if ((unique, 0x31600, 1)) goto (ram, 0x4b97a0, 1) |  | (ram, 0x4b97a0, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x4b9780 | (register, 0x4000, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4000, 4) | (unique, 0x4ab00, 1) | inferred |
| 13 | 0x4b9780 | (register, 0x40c8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c8, 8) | (register, 0x4000, 4) | inferred |
| 14 | 0x4b9780 | (register, 0x40c8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c8, 8) | (register, 0x4000, 4) | inferred |
| 15 | 0x4b9780 | (register, 0x40c8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c8, 8) | (register, 0x4000, 4) | inferred |
| 16 | 0x4b9780 | (register, 0x40c8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c8, 8) | (register, 0x4000, 4) | inferred |
| 17 | 0x4b9780 | (register, 0x40c8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c8, 8) | (register, 0x4000, 4) | inferred |
| 18 | 0x4b9784 | (unique, 0xe300, 8) = ptradd((unique, 0x100000dc, 8), (register, 0x40c8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000dc, 8), (register, 0x40c8, 8), (const, 0x1, 8) | inferred |
| 19 | 0x4b9784 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x4b9784 | (unique, 0x100000dc, 8) = ptrsub((const, 0x0, 8), (const, 0xa97700, 8)) | (unique, 0x100000dc, 8) | (const, 0x0, 8), (const, 0xa97700, 8) | inferred |
| 21 | 0x4b9788 | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 22 | 0x4b9788 | if ((unique, 0x31500, 1)) goto (ram, 0x4b97bc, 1) |  | (ram, 0x4b97bc, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x4b9790 | *((register, 0x4010, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4) | exact |
| 24 | 0x4b9794 | *((register, 0x4008, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 4) | exact |
| 25 | 0x4b9798 | *((register, 0x4018, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x3f000000, 4) | exact |
| 26 | 0x4b979c | branch((ram, 0x4b9aa8, 1)) |  | (ram, 0x4b9aa8, 1) | inferred |
| 27 | 0x4b97a4 | *((register, 0x4018, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4) | exact |
| 28 | 0x4b97a8 | *((register, 0x4010, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4) | exact |
| 29 | 0x4b97ac | *((register, 0x4008, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 4) | exact |
| 30 | 0x4b97b0 | *((register, 0x4020, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 1) | exact |
| 31 | 0x4b97b4 | *((unique, 0xbc00, 8)) = (const, 0xb, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xb, 1) | exact |
| 32 | 0x4b97b4 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 33 | 0x4b97b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000fc, 8), (const, 0x2a, 8) | inferred |
| 34 | 0x4b97b8 | branch((ram, 0x4b9aac, 1)) |  | (ram, 0x4b9aac, 1) | inferred |
| 35 | 0x4b97c0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x4b97c0 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4b97c0 | (unique, 0x1000027a, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4b97c0 | (unique, 0x100003e2, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x0, 8)) | (unique, 0x100003e2, 8) | (unique, 0x1000027a, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4b97c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e2, 8), (const, 0x18, 8) | inferred |
| 40 | 0x4b97c8 | (unique, 0x1000011c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4b97c8 | (unique, 0x1000028a, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (unique, 0x1000011c, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4b97c8 | (unique, 0x100003f2, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x0, 8)) | (unique, 0x100003f2, 8) | (unique, 0x1000028a, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4b97c8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003f2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003f2, 8), (const, 0x8, 8) | inferred |
| 44 | 0x4b97cc | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 45 | 0x4b97d0 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 46 | 0x4b97d0 | (unique, 0x100000b4, 8) = ptrsub((const, 0x0, 8), (const, 0xa975e0, 8)) | (unique, 0x100000b4, 8) | (const, 0x0, 8), (const, 0xa975e0, 8) | inferred |
| 47 | 0x4b97d0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000b4, 8), (register, 0x40c8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b4, 8), (register, 0x40c8, 8), (const, 0x4, 8) | inferred |
| 48 | 0x4b97d0 | (register, 0x4058, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4058, 8) | (unique, 0x4d100, 4) | inferred |
| 49 | 0x4b97d0 | (register, 0x4058, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4058, 8) | (unique, 0x4d100, 4) | inferred |
| 50 | 0x4b97d0 | (register, 0x4058, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4058, 8) | (unique, 0x4d100, 4) | inferred |
| 51 | 0x4b97d0 | (register, 0x4058, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4058, 8) | (unique, 0x4d100, 4) | inferred |
| 52 | 0x4b97d0 | (register, 0x4058, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4058, 8) | (unique, 0x4d100, 4) | inferred |
| 53 | 0x4b97d0 | (register, 0x4058, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4058, 8) | (unique, 0x4d100, 4) | inferred |
| 54 | 0x4b97d0 | (register, 0x4058, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4058, 8) | (unique, 0x4d100, 4) | inferred |
| 55 | 0x4b97d0 | (register, 0x4058, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4058, 8) | (unique, 0x4d100, 4) | inferred |
| 56 | 0x4b97d0 | (register, 0x4058, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4058, 8) | (unique, 0x4d100, 4) | inferred |
| 57 | 0x4b97d0 | (register, 0x4058, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4058, 8) | (unique, 0x4d100, 4) | inferred |
| 58 | 0x4b97d4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4b97d8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 60 | 0x4b97d8 | (unique, 0x3b500, 8) = phi((unique, 0x100004da, 8), (unique, 0x100004e2, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004da, 8), (unique, 0x100004e2, 8) | inferred |
| 61 | 0x4b97d8 | (unique, 0x100004da, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004da, 8) | (unique, 0x23700, 8) | inferred |
| 62 | 0x4b97d8 | (unique, 0x100004e2, 8) = copy((unique, 0x10000502, 8)) | (unique, 0x100004e2, 8) | (unique, 0x10000502, 8) | inferred |
| 63 | 0x4b97d8 | (unique, 0x10000502, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000502, 8) | (unique, 0x23700, 8) | inferred |
| 64 | 0x4b97dc | (unique, 0x1000013c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4b97dc | (unique, 0x1000029a, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (unique, 0x1000013c, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4b97dc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000029a, 8), (const, 0x8, 8) | inferred |
| 67 | 0x4b97e4 | (unique, 0xef00, 8) = ptradd((register, 0x4040, 8), (unique, 0x100002aa, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (unique, 0x100002aa, 8), (const, 0x1, 8) | inferred |
| 68 | 0x4b97e4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000050a, 8) | exact |
| 69 | 0x4b97e4 | (unique, 0x1a2300, 8) = ptradd((register, 0x4040, 8), (unique, 0x100002b2, 8), (const, 0x1, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (unique, 0x100002b2, 8), (const, 0x1, 8) | inferred |
| 70 | 0x4b97e4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000512, 8) | exact |
| 71 | 0x4b97e4 | (unique, 0x100002aa, 8) = (register, 0x4058, 8) + (const, 0x34, 8) | (unique, 0x100002aa, 8) | (register, 0x4058, 8), (const, 0x34, 8) | exact |
| 72 | 0x4b97e4 | (unique, 0x100002b2, 8) = (register, 0x4058, 8) + (const, 0x38, 8) | (unique, 0x100002b2, 8) | (register, 0x4058, 8), (const, 0x38, 8) | exact |
| 73 | 0x4b97e4 | (unique, 0x1000050a, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000050a, 8) | (unique, 0xef00, 8) | inferred |
| 74 | 0x4b97e4 | (unique, 0x10000512, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x10000512, 8) | (unique, 0x1a2300, 8) | inferred |
| 75 | 0x4b97e8 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (unique, 0x100002ba, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (unique, 0x100002ba, 8), (const, 0x1, 8) | inferred |
| 76 | 0x4b97e8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000051a, 8) | exact |
| 77 | 0x4b97e8 | (unique, 0x100002ba, 8) = (register, 0x4058, 8) + (const, 0x3c, 8) | (unique, 0x100002ba, 8) | (register, 0x4058, 8), (const, 0x3c, 8) | exact |
| 78 | 0x4b97e8 | (unique, 0x1000051a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000051a, 8) | (unique, 0xc000, 8) | inferred |
| 79 | 0x4b97ec | (unique, 0x33de00, 4) = *((const, 0x1b1, 4)) | (unique, 0x33de00, 4) | (const, 0x1b1, 4), (unique, 0x1000040a, 8) | exact |
| 80 | 0x4b97ec | (unique, 0x1000014c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 81 | 0x4b97ec | (unique, 0x10000154, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 82 | 0x4b97ec | (unique, 0x100002fa, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x100002fa, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 83 | 0x4b97ec | (unique, 0x10000302, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (unique, 0x10000154, 8), (const, 0x0, 8) | inferred |
| 84 | 0x4b97ec | (unique, 0x1000040a, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x0, 8)) | (unique, 0x1000040a, 8) | (unique, 0x100002fa, 8), (const, 0x0, 8) | inferred |
| 85 | 0x4b97ec | (register, 0x3104, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x10000302, 8), (const, 0x4, 8) | inferred |
| 86 | 0x4b97f0 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (unique, 0x100002c2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (unique, 0x100002c2, 8), (const, 0x1, 8) | inferred |
| 87 | 0x4b97f0 | (unique, 0x100002c2, 8) = (register, 0x4058, 8) + (const, 0x18, 8) | (unique, 0x100002c2, 8) | (register, 0x4058, 8), (const, 0x18, 8) | exact |
| 88 | 0x4b97f4 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (unique, 0x100002ca, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (unique, 0x100002ca, 8), (const, 0x1, 8) | inferred |
| 89 | 0x4b97f4 | (unique, 0x100002ca, 8) = (register, 0x4058, 8) + (const, 0x14, 8) | (unique, 0x100002ca, 8) | (register, 0x4058, 8), (const, 0x14, 8) | exact |
| 90 | 0x4b97f8 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000522, 8) | exact |
| 91 | 0x4b97f8 | (unique, 0x10000522, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000522, 8) | (unique, 0x23700, 8) | inferred |
| 92 | 0x4b97fc | (unique, 0x33de00, 4) = *((const, 0x1b1, 4)) | (unique, 0x33de00, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 93 | 0x4b9800 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (unique, 0x100002d2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (unique, 0x100002d2, 8), (const, 0x1, 8) | inferred |
| 94 | 0x4b9800 | (unique, 0x100002d2, 8) = (register, 0x4058, 8) + (const, 0x1c, 8) | (unique, 0x100002d2, 8) | (register, 0x4058, 8), (const, 0x1c, 8) | exact |
| 95 | 0x4b9804 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x1000052a, 8) | exact |
| 96 | 0x4b9804 | (unique, 0x1000052a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000052a, 8) | (unique, 0x23700, 8) | inferred |
| 97 | 0x4b9808 | (unique, 0x33de00, 4) = *((const, 0x1b1, 4)) | (unique, 0x33de00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 98 | 0x4b980c | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000532, 8) | exact |
| 99 | 0x4b980c | (unique, 0x10000532, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000532, 8) | (unique, 0x23700, 8) | inferred |
| 100 | 0x4b9810 | (register, 0x5020, 4) = float_sub((unique, 0x33de00, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x33de00, 4), (register, 0x5020, 4) | inferred |
| 101 | 0x4b9810 | (register, 0x5024, 4) = float_sub((unique, 0x33de00, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (unique, 0x33de00, 4), (register, 0x5024, 4) | inferred |
| 102 | 0x4b9814 | (register, 0x5000, 4) = float_sub((unique, 0x33de00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x33de00, 4), (register, 0x5000, 4) | inferred |
| 103 | 0x4b9814 | (register, 0x5004, 4) = float_sub((unique, 0x33de00, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (unique, 0x33de00, 4), (register, 0x5004, 4) | inferred |
| 104 | 0x4b9818 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 105 | 0x4b9818 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 106 | 0x4b981c | (register, 0x5040, 4) = float_sub((unique, 0x33de00, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x33de00, 4), (register, 0x5040, 4) | inferred |
| 107 | 0x4b981c | (register, 0x5044, 4) = float_sub((unique, 0x33de00, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (unique, 0x33de00, 4), (register, 0x5044, 4) | inferred |
| 108 | 0x4b9820 | (register, 0x4800, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x4800, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 109 | 0x4b9820 | (register, 0x4804, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x4804, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 110 | 0x4b9820 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x4800, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x4800, 4) | inferred |
| 111 | 0x4b9820 | (register, 0x5024, 4) = float_add((register, 0x5024, 4), (register, 0x4804, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x4804, 4) | inferred |
| 112 | 0x4b9824 | (register, 0x4800, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x4800, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 113 | 0x4b9824 | (register, 0x4804, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x4804, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 114 | 0x4b9824 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x4800, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x4800, 4) | inferred |
| 115 | 0x4b9824 | (register, 0x5024, 4) = float_add((register, 0x5024, 4), (register, 0x4804, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x4804, 4) | inferred |
| 116 | 0x4b9828 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 117 | 0x4b9828 | (register, 0x5024, 4) = float_sqrt((register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4) | inferred |
| 118 | 0x4b9834 | (register, 0x100, 1) = float_less((register, 0x5024, 4), (const, 0x41200000, 4)) | (register, 0x100, 1) | (register, 0x5024, 4), (const, 0x41200000, 4) | inferred |
| 119 | 0x4b9838 | if ((register, 0x100, 1)) goto (ram, 0x4b9844, 1) |  | (ram, 0x4b9844, 1), (register, 0x100, 1) | inferred |
| 120 | 0x4b983c | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5024, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5024, 4) | inferred |
| 121 | 0x4b9840 | if ((register, 0x100, 1)) goto (ram, 0x4b98e0, 1) |  | (ram, 0x4b98e0, 1), (register, 0x100, 1) | inferred |
| 122 | 0x4b984c | (unique, 0x22f00, 4) = (unique, 0x4d100, 4) + (const, 0x20, 4) | (unique, 0x22f00, 4) | (unique, 0x4d100, 4), (const, 0x20, 4) | exact |
| 123 | 0x4b9850 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 124 | 0x4b9850 | (register, 0x4048, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4048, 8) | (unique, 0x4d100, 4) | inferred |
| 125 | 0x4b9850 | (unique, 0x100000cc, 8) = ptrsub((const, 0x0, 8), (const, 0xa97620, 8)) | (unique, 0x100000cc, 8) | (const, 0x0, 8), (const, 0xa97620, 8) | inferred |
| 126 | 0x4b9850 | (unique, 0xe300, 8) = ptradd((unique, 0x100000cc, 8), (register, 0x40c8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000cc, 8), (register, 0x40c8, 8), (const, 0x4, 8) | inferred |
| 127 | 0x4b9854 | (register, 0x4050, 8) = (register, 0x4048, 8) - (const, 0x20, 8) | (register, 0x4050, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 128 | 0x4b9858 | (register, 0x4058, 8) = int_sext((register, 0x4060, 4)) | (register, 0x4058, 8) | (register, 0x4060, 4) | inferred |
| 129 | 0x4b9858 | (register, 0x4060, 4) = phi((unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (register, 0x4060, 4) | (unique, 0x22f00, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4) | inferred |
| 130 | 0x4b9860 | *((unique, 0xe300, 8)) = (register, 0x4060, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4060, 4) | exact |
| 131 | 0x4b9860 | (unique, 0x100000bc, 8) = ptrsub((const, 0x0, 8), (const, 0xa975e0, 8)) | (unique, 0x100000bc, 8) | (const, 0x0, 8), (const, 0xa975e0, 8) | inferred |
| 132 | 0x4b9860 | (unique, 0xe300, 8) = ptradd((unique, 0x100000bc, 8), (register, 0x40c8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000bc, 8), (register, 0x40c8, 8), (const, 0x4, 8) | inferred |
| 133 | 0x4b9864 | (unique, 0x2000, 1) = int_lessequal((register, 0x4050, 8), (register, 0x4058, 8)) | (unique, 0x2000, 1) | (register, 0x4050, 8), (register, 0x4058, 8) | inferred |
| 134 | 0x4b9864 | if ((unique, 0x2000, 1)) goto (ram, 0x4b9a68, 1) |  | (ram, 0x4b9a68, 1), (unique, 0x2000, 1) | inferred |
| 135 | 0x4b9868 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x4b9868 | (unique, 0x10000174, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x4b9868 | (unique, 0x10000312, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 138 | 0x4b9868 | (unique, 0x1000041a, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x0, 8)) | (unique, 0x1000041a, 8) | (unique, 0x10000312, 8), (const, 0x0, 8) | inferred |
| 139 | 0x4b9868 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000041a, 8), (const, 0x18, 8) | inferred |
| 140 | 0x4b9870 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000322, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (unique, 0x10000322, 8), (const, 0x1, 8) | inferred |
| 141 | 0x4b9870 | (unique, 0x10000322, 8) = (register, 0x4058, 8) + (const, 0x14, 8) | (unique, 0x10000322, 8) | (register, 0x4058, 8), (const, 0x14, 8) | exact |
| 142 | 0x4b9874 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (unique, 0x1000032a, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (unique, 0x1000032a, 8), (const, 0x1, 8) | inferred |
| 143 | 0x4b9874 | (unique, 0x1000032a, 8) = (register, 0x4058, 8) + (const, 0x18, 8) | (unique, 0x1000032a, 8) | (register, 0x4058, 8), (const, 0x18, 8) | exact |
| 144 | 0x4b9878 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000332, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (unique, 0x10000332, 8), (const, 0x1, 8) | inferred |
| 145 | 0x4b9878 | (unique, 0x10000332, 8) = (register, 0x4058, 8) + (const, 0x1c, 8) | (unique, 0x10000332, 8) | (register, 0x4058, 8), (const, 0x1c, 8) | exact |
| 146 | 0x4b987c | (unique, 0xef00, 8) = ptradd((register, 0x4040, 8), (unique, 0x1000033a, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (unique, 0x1000033a, 8), (const, 0x1, 8) | inferred |
| 147 | 0x4b987c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000053a, 8) | exact |
| 148 | 0x4b987c | (unique, 0x1a2300, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000342, 8), (const, 0x1, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (unique, 0x10000342, 8), (const, 0x1, 8) | inferred |
| 149 | 0x4b987c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000542, 8) | exact |
| 150 | 0x4b987c | (unique, 0x1000033a, 8) = (register, 0x4058, 8) + (const, 0x34, 8) | (unique, 0x1000033a, 8) | (register, 0x4058, 8), (const, 0x34, 8) | exact |
| 151 | 0x4b987c | (unique, 0x10000342, 8) = (register, 0x4058, 8) + (const, 0x38, 8) | (unique, 0x10000342, 8) | (register, 0x4058, 8), (const, 0x38, 8) | exact |
| 152 | 0x4b987c | (unique, 0x1000053a, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000053a, 8) | (unique, 0xef00, 8) | inferred |
| 153 | 0x4b987c | (unique, 0x10000542, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x10000542, 8) | (unique, 0x1a2300, 8) | inferred |
| 154 | 0x4b9880 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (unique, 0x1000034a, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (unique, 0x1000034a, 8), (const, 0x1, 8) | inferred |
| 155 | 0x4b9880 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000054a, 8) | exact |
| 156 | 0x4b9880 | (unique, 0x1000034a, 8) = (register, 0x4058, 8) + (const, 0x3c, 8) | (unique, 0x1000034a, 8) | (register, 0x4058, 8), (const, 0x3c, 8) | exact |
| 157 | 0x4b9880 | (unique, 0x1000054a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000054a, 8) | (unique, 0xc000, 8) | inferred |
| 158 | 0x4b9884 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 159 | 0x4b9888 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 160 | 0x4b988c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 161 | 0x4b988c | (unique, 0x3b500, 8) = phi((unique, 0x100004ba, 8), (unique, 0x100004c2, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004ba, 8), (unique, 0x100004c2, 8) | inferred |
| 162 | 0x4b988c | (unique, 0x100004ba, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004ba, 8) | (unique, 0x23700, 8) | inferred |
| 163 | 0x4b988c | (unique, 0x100004c2, 8) = copy((unique, 0x10000552, 8)) | (unique, 0x100004c2, 8) | (unique, 0x10000552, 8) | inferred |
| 164 | 0x4b988c | (unique, 0x10000552, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000552, 8) | (unique, 0x23700, 8) | inferred |
| 165 | 0x4b9890 | (unique, 0x1000018c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 166 | 0x4b9890 | (unique, 0x10000352, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x0, 8)) | (unique, 0x10000352, 8) | (unique, 0x1000018c, 8), (const, 0x0, 8) | inferred |
| 167 | 0x4b9890 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000352, 8), (const, 0x8, 8) | inferred |
| 168 | 0x4b9894 | (unique, 0x33de00, 4) = *((const, 0x1b1, 4)) | (unique, 0x33de00, 4) | (const, 0x1b1, 4), (unique, 0x10000432, 8) | exact |
| 169 | 0x4b9894 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 170 | 0x4b9894 | (unique, 0x100001a4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 171 | 0x4b9894 | (unique, 0x10000362, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x0, 8)) | (unique, 0x10000362, 8) | (unique, 0x1000019c, 8), (const, 0x0, 8) | inferred |
| 172 | 0x4b9894 | (unique, 0x1000036a, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (unique, 0x100001a4, 8), (const, 0x0, 8) | inferred |
| 173 | 0x4b9894 | (unique, 0x10000432, 8) = ptrsub((unique, 0x10000362, 8), (const, 0x0, 8)) | (unique, 0x10000432, 8) | (unique, 0x10000362, 8), (const, 0x0, 8) | inferred |
| 174 | 0x4b9894 | (register, 0x3104, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (unique, 0x1000036a, 8), (const, 0x4, 8) | inferred |
| 175 | 0x4b9898 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x1000055a, 8) | exact |
| 176 | 0x4b9898 | (unique, 0x1000055a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000055a, 8) | (unique, 0x23700, 8) | inferred |
| 177 | 0x4b989c | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000562, 8) | exact |
| 178 | 0x4b989c | (unique, 0x10000562, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000562, 8) | (unique, 0x23700, 8) | inferred |
| 179 | 0x4b98a0 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x1000056a, 8) | exact |
| 180 | 0x4b98a0 | (unique, 0x1000056a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000056a, 8) | (unique, 0x23700, 8) | inferred |
| 181 | 0x4b98a4 | (unique, 0x33de00, 4) = *((const, 0x1b1, 4)) | (unique, 0x33de00, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 182 | 0x4b98a8 | (unique, 0x33de00, 4) = *((const, 0x1b1, 4)) | (unique, 0x33de00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 183 | 0x4b98ac | (register, 0x5020, 4) = float_sub((unique, 0x33de00, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x33de00, 4), (register, 0x5020, 4) | inferred |
| 184 | 0x4b98ac | (register, 0x5024, 4) = float_sub((unique, 0x33de00, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (unique, 0x33de00, 4), (register, 0x5024, 4) | inferred |
| 185 | 0x4b98b0 | (unique, 0x22f00, 4) = (register, 0x4060, 4) + (const, 0x20, 4) | (unique, 0x22f00, 4) | (register, 0x4060, 4), (const, 0x20, 4) | exact |
| 186 | 0x4b98b4 | (register, 0x5040, 4) = float_sub((unique, 0x33de00, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x33de00, 4), (register, 0x5040, 4) | inferred |
| 187 | 0x4b98b4 | (register, 0x5044, 4) = float_sub((unique, 0x33de00, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (unique, 0x33de00, 4), (register, 0x5044, 4) | inferred |
| 188 | 0x4b98b8 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 189 | 0x4b98b8 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 190 | 0x4b98bc | (register, 0x5060, 4) = float_sub((unique, 0x33de00, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (unique, 0x33de00, 4), (register, 0x5060, 4) | inferred |
| 191 | 0x4b98bc | (register, 0x5064, 4) = float_sub((unique, 0x33de00, 4), (register, 0x5064, 4)) | (register, 0x5064, 4) | (unique, 0x33de00, 4), (register, 0x5064, 4) | inferred |
| 192 | 0x4b98c0 | (register, 0x4800, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x4800, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 193 | 0x4b98c0 | (register, 0x4804, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x4804, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 194 | 0x4b98c0 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x4800, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x4800, 4) | inferred |
| 195 | 0x4b98c0 | (register, 0x5044, 4) = float_add((register, 0x5044, 4), (register, 0x4804, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x4804, 4) | inferred |
| 196 | 0x4b98c4 | (register, 0x4800, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x4800, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 197 | 0x4b98c4 | (register, 0x4804, 4) = float_mult((register, 0x5064, 4), (register, 0x5064, 4)) | (register, 0x4804, 4) | (register, 0x5064, 4), (register, 0x5064, 4) | inferred |
| 198 | 0x4b98c4 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x4800, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x4800, 4) | inferred |
| 199 | 0x4b98c4 | (register, 0x5044, 4) = float_add((register, 0x5044, 4), (register, 0x4804, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x4804, 4) | inferred |
| 200 | 0x4b98c8 | (register, 0x5020, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4) | inferred |
| 201 | 0x4b98c8 | (register, 0x5024, 4) = float_sqrt((register, 0x5044, 4)) | (register, 0x5024, 4) | (register, 0x5044, 4) | inferred |
| 202 | 0x4b98d0 | (register, 0x100, 1) = float_less((register, 0x5024, 4), (const, 0x41200000, 4)) | (register, 0x100, 1) | (register, 0x5024, 4), (const, 0x41200000, 4) | inferred |
| 203 | 0x4b98d4 | if ((register, 0x100, 1)) goto (ram, 0x4b9858, 1) |  | (ram, 0x4b9858, 1), (register, 0x100, 1) | inferred |
| 204 | 0x4b98d8 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5024, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5024, 4) | inferred |
| 205 | 0x4b98dc | if ((register, 0x100, 1)) goto (ram, 0x4b9858, 1) |  | (ram, 0x4b9858, 1), (register, 0x100, 1) | inferred |
| 206 | 0x4b98e0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 207 | 0x4b98e0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 208 | 0x4b98e0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 209 | 0x4b98e0 | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 210 | 0x4b98e0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 211 | 0x4b98e4 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 212 | 0x4b98e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 213 | 0x4b98e8 | (unique, 0x100001c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 214 | 0x4b98e8 | (unique, 0x1000037a, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (unique, 0x100001c4, 8), (const, 0x0, 8) | inferred |
| 215 | 0x4b98e8 | (unique, 0x10000442, 8) = ptrsub((unique, 0x1000037a, 8), (const, 0x0, 8)) | (unique, 0x10000442, 8) | (unique, 0x1000037a, 8), (const, 0x0, 8) | inferred |
| 216 | 0x4b98e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000442, 8), (const, 0x18, 8) | inferred |
| 217 | 0x4b98f0 | (unique, 0xef00, 8) = ptradd((register, 0x4040, 8), (unique, 0x100002da, 8), (const, 0x1, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (unique, 0x100002da, 8), (const, 0x1, 8) | inferred |
| 218 | 0x4b98f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000572, 8) | exact |
| 219 | 0x4b98f0 | (unique, 0x1a2300, 8) = ptradd((register, 0x4040, 8), (unique, 0x100002e2, 8), (const, 0x1, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (unique, 0x100002e2, 8), (const, 0x1, 8) | inferred |
| 220 | 0x4b98f0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000057a, 8) | exact |
| 221 | 0x4b98f0 | (unique, 0x100002da, 8) = (register, 0x4058, 8) + (const, 0x14, 8) | (unique, 0x100002da, 8) | (register, 0x4058, 8), (const, 0x14, 8) | exact |
| 222 | 0x4b98f0 | (unique, 0x100002e2, 8) = (register, 0x4058, 8) + (const, 0x18, 8) | (unique, 0x100002e2, 8) | (register, 0x4058, 8), (const, 0x18, 8) | exact |
| 223 | 0x4b98f0 | (unique, 0x10000572, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000572, 8) | (unique, 0xef00, 8) | inferred |
| 224 | 0x4b98f0 | (unique, 0x1000057a, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x1000057a, 8) | (unique, 0x1a2300, 8) | inferred |
| 225 | 0x4b98f4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 226 | 0x4b98f8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 227 | 0x4b98fc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 228 | 0x4b98fc | (unique, 0x3b500, 8) = phi((unique, 0x100004ca, 8), (unique, 0x100004d2, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004ca, 8), (unique, 0x100004d2, 8) | inferred |
| 229 | 0x4b98fc | (unique, 0x100004ca, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004ca, 8) | (unique, 0x23700, 8) | inferred |
| 230 | 0x4b98fc | (unique, 0x100004d2, 8) = copy((unique, 0x10000582, 8)) | (unique, 0x100004d2, 8) | (unique, 0x10000582, 8) | inferred |
| 231 | 0x4b98fc | (unique, 0x10000582, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000582, 8) | (unique, 0x23700, 8) | inferred |
| 232 | 0x4b9900 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000452, 8) | exact |
| 233 | 0x4b9900 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 234 | 0x4b9900 | (unique, 0x100001dc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 235 | 0x4b9900 | (unique, 0x100001e4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 236 | 0x4b9900 | (unique, 0x1000038a, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x0, 8)) | (unique, 0x1000038a, 8) | (unique, 0x100001dc, 8), (const, 0x0, 8) | inferred |
| 237 | 0x4b9900 | (unique, 0x10000392, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x0, 8)) | (unique, 0x10000392, 8) | (unique, 0x100001e4, 8), (const, 0x0, 8) | inferred |
| 238 | 0x4b9900 | (unique, 0x10000452, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0x0, 8)) | (unique, 0x10000452, 8) | (unique, 0x1000038a, 8), (const, 0x0, 8) | inferred |
| 239 | 0x4b9900 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000392, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000392, 8), (const, 0x4, 8) | inferred |
| 240 | 0x4b9904 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 241 | 0x4b9908 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 242 | 0x4b990c | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 243 | 0x4b9924 | (register, 0x5000, 4) = (ram, 0x4b2e3c, 8)((register, 0x4000, 8), (const, 0x0, 8), (register, 0x5000, 4), (register, 0x5000, 4), (const, 0x40000000, 4)) | (register, 0x5000, 4) | (ram, 0x4b2e3c, 8), (register, 0x4000, 8), (const, 0x0, 8), (regist... | inferred |
| 244 | 0x4b9930 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 245 | 0x4b9934 | (unique, 0x10000260, 1) = float_less((unique, 0x1000025c, 4), (const, 0xc0490fdb, 4)) | (unique, 0x10000260, 1) | (unique, 0x1000025c, 4), (const, 0xc0490fdb, 4) | inferred |
| 246 | 0x4b9938 | if ((unique, 0x10000260, 1)) goto (ram, 0x4b9950, 1) |  | (ram, 0x4b9950, 1), (unique, 0x10000260, 1) | inferred |
| 247 | 0x4b9938 | (unique, 0x1000025c, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x1000025c, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 248 | 0x4b9944 | (register, 0x5000, 4) = float_add((unique, 0x1000025c, 4), (const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (unique, 0x1000025c, 4), (const, 0x40c90fdb, 4) | inferred |
| 249 | 0x4b995c | (unique, 0x10000261, 1) = float_less((const, 0x40490fdb, 4), (unique, 0x10000266, 4)) | (unique, 0x10000261, 1) | (const, 0x40490fdb, 4), (unique, 0x10000266, 4) | inferred |
| 250 | 0x4b995c | if ((unique, 0x10000261, 1)) goto (ram, 0x4b9974, 1) |  | (ram, 0x4b9974, 1), (unique, 0x10000261, 1) | inferred |
| 251 | 0x4b995c | (unique, 0x10000266, 4) = phi((register, 0x5000, 4), (unique, 0x1000025c, 4)) | (unique, 0x10000266, 4) | (register, 0x5000, 4), (unique, 0x1000025c, 4) | inferred |
| 252 | 0x4b9968 | (register, 0x5000, 4) = float_add((unique, 0x10000266, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5000, 4) | (unique, 0x10000266, 4), (const, 0xc0c90fdb, 4) | inferred |
| 253 | 0x4b9988 | (register, 0x50c0, 4) = copy((const, 0x3e4ccccd, 4)) | (register, 0x50c0, 4) | (const, 0x3e4ccccd, 4) | inferred |
| 254 | 0x4b9990 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100003a2, 8) | exact |
| 255 | 0x4b9990 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 256 | 0x4b9990 | (unique, 0x100001f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 257 | 0x4b9990 | (unique, 0x10000204, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 258 | 0x4b9990 | (unique, 0x1000020c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 259 | 0x4b9990 | (unique, 0x100003a2, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x0, 8)) | (unique, 0x100003a2, 8) | (unique, 0x10000204, 8), (const, 0x0, 8) | inferred |
| 260 | 0x4b9990 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100001f4, 8), (const, 0x68, 8) | inferred |
| 261 | 0x4b9990 | (unique, 0x100003b2, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x68, 8)) | (unique, 0x100003b2, 8) | (unique, 0x1000020c, 8), (const, 0x68, 8) | inferred |
| 262 | 0x4b9990 | (unique, 0x10000462, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x0, 8)) | (unique, 0x10000462, 8) | (unique, 0x100003b2, 8), (const, 0x0, 8) | inferred |
| 263 | 0x4b9990 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000462, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000462, 8), (const, 0x4, 8) | inferred |
| 264 | 0x4b999c | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (unique, 0x100002ea, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (unique, 0x100002ea, 8), (const, 0x1, 8) | inferred |
| 265 | 0x4b999c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000058a, 8) | exact |
| 266 | 0x4b999c | (unique, 0x100002ea, 8) = (register, 0x4058, 8) + (const, 0x4, 8) | (unique, 0x100002ea, 8) | (register, 0x4058, 8), (const, 0x4, 8) | exact |
| 267 | 0x4b999c | (unique, 0x1000058a, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000058a, 8) | (unique, 0xbe00, 8) | inferred |
| 268 | 0x4b99a0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 269 | 0x4b99a0 | (unique, 0x1000021c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 270 | 0x4b99a0 | (unique, 0x100003c2, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x68, 8)) | (unique, 0x100003c2, 8) | (unique, 0x1000021c, 8), (const, 0x68, 8) | inferred |
| 271 | 0x4b99a0 | (unique, 0x10000472, 8) = ptrsub((unique, 0x100003c2, 8), (const, 0x0, 8)) | (unique, 0x10000472, 8) | (unique, 0x100003c2, 8), (const, 0x0, 8) | inferred |
| 272 | 0x4b99a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000472, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000472, 8), (const, 0x8, 8) | inferred |
| 273 | 0x4b99a4 | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (unique, 0x100002f2, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (unique, 0x100002f2, 8), (const, 0x1, 8) | inferred |
| 274 | 0x4b99a4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000592, 8) | exact |
| 275 | 0x4b99a4 | (unique, 0x100002f2, 8) = (register, 0x4058, 8) + (const, 0x6, 8) | (unique, 0x100002f2, 8) | (register, 0x4058, 8), (const, 0x6, 8) | exact |
| 276 | 0x4b99a4 | (unique, 0x10000592, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000592, 8) | (unique, 0xbe00, 8) | inferred |
| 277 | 0x4b99a8 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 278 | 0x4b99ac | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 279 | 0x4b99ac | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 280 | 0x4b99b0 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 281 | 0x4b99bc | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 282 | 0x4b99bc | (register, 0x5040, 8) = piece((register, 0x4050, 4), (register, 0x4040, 4)) | (register, 0x5040, 8) | (register, 0x4050, 4), (register, 0x4040, 4) | inferred |
| 283 | 0x4b99c0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 284 | 0x4b99c0 | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 285 | 0x4b99cc | (register, 0x5040, 8) = (const, 0xc8, 4)((register, 0x5040, 8), (const, 0x4, 1)) | (register, 0x5040, 8) | (const, 0xc8, 4), (register, 0x5040, 8), (const, 0x4, 1) | inferred |
| 286 | 0x4b99d0 | (register, 0x5060, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 287 | 0x4b99d4 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x467ffe00, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x467ffe00, 4) | inferred |
| 288 | 0x4b99d4 | (register, 0x5044, 4) = float_div((register, 0x5044, 4), (const, 0x467ffe00, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (const, 0x467ffe00, 4) | inferred |
| 289 | 0x4b99d4 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 290 | 0x4b99d4 | (register, 0x5044, 4) = subpiece((unique, 0x100004b2, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x100004b2, 8), (const, 0x0, 4) | inferred |
| 291 | 0x4b99d4 | (unique, 0x100004b2, 8) = int_right((unique, 0x1000059a, 8), (const, 0x20, 4)) | (unique, 0x100004b2, 8) | (unique, 0x1000059a, 8), (const, 0x20, 4) | inferred |
| 292 | 0x4b99d4 | (unique, 0x1000059a, 8) = cast((register, 0x5040, 8)) | (unique, 0x1000059a, 8) | (register, 0x5040, 8) | inferred |
| 293 | 0x4b99d8 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 294 | 0x4b99d8 | (unique, 0x100000d4, 8) = ptrsub((const, 0x0, 8), (const, 0xa976a0, 8)) | (unique, 0x100000d4, 8) | (const, 0x0, 8), (const, 0xa976a0, 8) | inferred |
| 295 | 0x4b99d8 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100000d4, 8), (register, 0x40c8, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100000d4, 8), (register, 0x40c8, 8), (const, 0x4, 8) | inferred |
| 296 | 0x4b99dc | (register, 0x5080, 4) = float_sub((const, 0x3f666666, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (const, 0x3f666666, 4), (register, 0x5060, 4) | inferred |
| 297 | 0x4b99e8 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 298 | 0x4b99e8 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 299 | 0x4b99ec | (unique, 0x4100, 1) = float_lessequal((register, 0x5060, 4), (const, 0x3f333333, 4)) | (unique, 0x4100, 1) | (register, 0x5060, 4), (const, 0x3f333333, 4) | inferred |
| 300 | 0x4b99ec | if ((unique, 0x4100, 1)) goto (ram, 0x4b99f0, 1) |  | (ram, 0x4b99f0, 1), (unique, 0x4100, 1) | inferred |
| 301 | 0x4b99ec | (unique, 0x100004fa, 4) = copy((register, 0x50c0, 4)) | (unique, 0x100004fa, 4) | (register, 0x50c0, 4) | inferred |
| 302 | 0x4b99ec | (unique, 0x100004fe, 4) = copy((register, 0x5080, 4)) | (unique, 0x100004fe, 4) | (register, 0x5080, 4) | inferred |
| 303 | 0x4b99f0 | (register, 0x5080, 4) = phi((unique, 0x100004fa, 4), (unique, 0x100004fe, 4)) | (register, 0x5080, 4) | (unique, 0x100004fa, 4), (unique, 0x100004fe, 4) | inferred |
| 304 | 0x4b99f4 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5044, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5044, 4) | inferred |
| 305 | 0x4b99f8 | (unique, 0x100005a2, 4) = (const, 0xa9, 4)((register, 0x5080, 4), (const, 0x3f333333, 4)) | (unique, 0x100005a2, 4) | (const, 0xa9, 4), (register, 0x5080, 4), (const, 0x3f333333, 4) | inferred |
| 306 | 0x4b99f8 | (register, 0x5080, 4) = cast((unique, 0x100005a2, 4)) | (register, 0x5080, 4) | (unique, 0x100005a2, 4) | inferred |
| 307 | 0x4b99fc | (register, 0x50a0, 4) = float_mult((register, 0x50e0, 4), (const, 0x42700000, 4)) | (register, 0x50a0, 4) | (register, 0x50e0, 4), (const, 0x42700000, 4) | inferred |
| 308 | 0x4b9a00 | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 309 | 0x4b9a04 | (register, 0x5040, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 310 | 0x4b9a08 | (register, 0x50a0, 4) = float_neg((register, 0x5080, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4) | inferred |
| 311 | 0x4b9a0c | (unique, 0x177b00, 1) = float_lessequal((unique, 0x10000266, 4), (register, 0x50a0, 4)) | (unique, 0x177b00, 1) | (unique, 0x10000266, 4), (register, 0x50a0, 4) | inferred |
| 312 | 0x4b9a0c | if ((unique, 0x177b00, 1)) goto (ram, 0x4b9a10, 1) |  | (ram, 0x4b9a10, 1), (unique, 0x177b00, 1) | inferred |
| 313 | 0x4b9a0c | (unique, 0x100004f2, 4) = copy((unique, 0x10000266, 4)) | (unique, 0x100004f2, 4) | (unique, 0x10000266, 4) | inferred |
| 314 | 0x4b9a0c | (unique, 0x100004f6, 4) = copy((register, 0x50a0, 4)) | (unique, 0x100004f6, 4) | (register, 0x50a0, 4) | inferred |
| 315 | 0x4b9a10 | (register, 0x5000, 4) = phi((unique, 0x100004f2, 4), (unique, 0x100004f6, 4)) | (register, 0x5000, 4) | (unique, 0x100004f2, 4), (unique, 0x100004f6, 4) | inferred |
| 316 | 0x4b9a14 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 317 | 0x4b9a20 | (unique, 0x100005a6, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x100005a6, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 318 | 0x4b9a20 | (register, 0x5000, 4) = cast((unique, 0x100005a6, 4)) | (register, 0x5000, 4) | (unique, 0x100005a6, 4) | inferred |
| 319 | 0x4b9a28 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 320 | 0x4b9a2c | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 321 | 0x4b9a34 | *((register, 0x4018, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4) | exact |
| 322 | 0x4b9a38 | if ((unique, 0x10000089, 1)) goto (ram, 0x4b9a4c, 1) |  | (ram, 0x4b9a4c, 1), (unique, 0x10000089, 1) | inferred |
| 323 | 0x4b9a38 | (unique, 0x10000089, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x10000089, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 324 | 0x4b9a3c | (register, 0x100, 1) = float_lessequal((const, 0x40000000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (const, 0x40000000, 4), (register, 0x5040, 4) | inferred |
| 325 | 0x4b9a40 | if ((register, 0x100, 1)) goto (ram, 0x4b9a90, 1) |  | (ram, 0x4b9a90, 1), (register, 0x100, 1) | inferred |
| 326 | 0x4b9a44 | (register, 0x5040, 4) = copy((const, 0x3e800000, 4)) | (register, 0x5040, 4) | (const, 0x3e800000, 4) | inferred |
| 327 | 0x4b9a48 | branch((ram, 0x4b9a94, 1)) |  | (ram, 0x4b9a94, 1) | inferred |
| 328 | 0x4b9a50 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0xc1a00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xc1a00000, 4) | inferred |
| 329 | 0x4b9a58 | *((register, 0x4010, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4) | exact |
| 330 | 0x4b9a5c | (unique, 0x100005aa, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x100005aa, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 331 | 0x4b9a5c | (register, 0x5020, 4) = cast((unique, 0x100005aa, 4)) | (register, 0x5020, 4) | (unique, 0x100005aa, 4) | inferred |
| 332 | 0x4b9a64 | branch((ram, 0x4b9aa0, 1)) |  | (ram, 0x4b9aa0, 1) | inferred |
| 333 | 0x4b9a64 | (unique, 0x100004ea, 8) = copy((register, 0x4018, 8)) | (unique, 0x100004ea, 8) | (register, 0x4018, 8) | inferred |
| 334 | 0x4b9a68 | (ram, 0x32a5c0, 8)((register, 0x4000, 4)) |  | (ram, 0x32a5c0, 8), (register, 0x4000, 4) | inferred |
| 335 | 0x4b9a74 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 336 | 0x4b9a74 | (unique, 0x1000023c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000023c, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 337 | 0x4b9a74 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0xa0, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000023c, 8), (const, 0xa0, 8) | inferred |
| 338 | 0x4b9a78 | *((register, 0x4018, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4) | exact |
| 339 | 0x4b9a7c | *((register, 0x4010, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4) | exact |
| 340 | 0x4b9a80 | *((register, 0x4008, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x0, 4) | exact |
| 341 | 0x4b9a84 | *((register, 0x4020, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 1) | exact |
| 342 | 0x4b9a88 | *((unique, 0xbc00, 8)) = (const, 0xb, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xb, 1) | exact |
| 343 | 0x4b9a88 | (unique, 0x1000024c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000024c, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 344 | 0x4b9a88 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000024c, 8), (const, 0x2a, 8) | inferred |
| 345 | 0x4b9a90 | (register, 0x5040, 4) = copy((const, 0x3e000000, 4)) | (register, 0x5040, 4) | (const, 0x3e000000, 4) | inferred |
| 346 | 0x4b9a94 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 347 | 0x4b9a94 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 348 | 0x4b9a9c | (unique, 0x100005ae, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x3f800000, 4)) | (unique, 0x100005ae, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 349 | 0x4b9a9c | (register, 0x5020, 4) = cast((unique, 0x100005ae, 4)) | (register, 0x5020, 4) | (unique, 0x100005ae, 4) | inferred |
| 350 | 0x4b9aa0 | *((register, 0x40a8, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x5020, 4) | exact |
| 351 | 0x4b9aa0 | (register, 0x40a8, 8) = phi((register, 0x4010, 8), (unique, 0x100004ea, 8)) | (register, 0x40a8, 8) | (register, 0x4010, 8), (unique, 0x100004ea, 8) | inferred |
| 352 | 0x4b9aa0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 353 | 0x4b9aa4 | *((register, 0x4008, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | exact |
| 354 | 0x4b9aa8 | *((register, 0x4020, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 1) | exact |
| 355 | 0x4b9ac8 | return  |  | (const, 0x0, 8) | inferred |
| 356 | 0x4b9ac8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x4b972c\n0x4b9764"]
    BB1["Block 1\n0x4b9768\n0x4b9774"]
    BB2["Block 2\n0x4b97a0\n0x4b97b8"]
    BB3["Block 3\n0x4b9778\n0x4b9788"]
    BB4["Block 4\n0x4b97bc\n0x4b97d8"]
    BB5["Block 5\n0x4b97d8\n0x4b97d8"]
    BB6["Block 6\n0x4b97d8\n0x4b9838"]
    BB7["Block 7\n0x4b983c\n0x4b9840"]
    BB8["Block 8\n0x4b9844\n0x4b9854"]
    BB9["Block 9\n0x4b9858\n0x4b9864"]
    BB10["Block 10\n0x4b9a68\n0x4b9ac8"]
    BB11["Block 11\n0x4b9868\n0x4b988c"]
    BB12["Block 12\n0x4b988c\n0x4b988c"]
    BB13["Block 13\n0x4b988c\n0x4b98d4"]
    BB14["Block 14\n0x4b98d8\n0x4b98dc"]
    BB15["Block 15\n0x4b98e0\n0x4b98fc"]
    BB16["Block 16\n0x4b98fc\n0x4b98fc"]
    BB17["Block 17\n0x4b98fc\n0x4b9938"]
    BB18["Block 18\n0x4b9938\n0x4b9938"]
    BB19["Block 19\n0x4b9944\n0x4b994c"]
    BB20["Block 20\n0x4b995c\n0x4b995c"]
    BB21["Block 21\n0x4b9968\n0x4b9970"]
    BB22["Block 22\n0x4b9974\n0x4b99ec"]
    BB23["Block 23\n0x4b99ec\n0x4b99ec"]
    BB24["Block 24\n0x4b99f0\n0x4b9a0c"]
    BB25["Block 25\n0x4b9a0c\n0x4b9a0c"]
    BB26["Block 26\n0x4b9a10\n0x4b9a38"]
    BB27["Block 27\n0x4b9a4c\n0x4b9a64"]
    BB28["Block 28\n0x4b9a3c\n0x4b9a40"]
    BB29["Block 29\n0x4b9a90\n0x4b9a90"]
    BB30["Block 30\n0x4b9a44\n0x4b9a48"]
    BB31["Block 31\n0x4b9a94\n0x4b9a9c"]
    BB32["Block 32\n0x4b9aa0\n0x4b9aa4"]
    BB33["Block 33\n0x4b978c\n0x4b979c"]
    BB34["Block 34\n0x4b9aa8\n0x4b9aa8"]
    BB35["Block 35\n0x4b9aac\n0x4b9ac8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB35
    BB3 -->|"branch false"| BB33
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB9
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB9
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB18
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB20
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB32
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b972c | 0x4b9764 | 0 | 2 |
| 1 | 0x4b9768 | 0x4b9774 | 1 | 2 |
| 2 | 0x4b97a0 | 0x4b97b8 | 2 | 1 |
| 3 | 0x4b9778 | 0x4b9788 | 1 | 2 |
| 4 | 0x4b97bc | 0x4b97d8 | 1 | 2 |
| 5 | 0x4b97d8 | 0x4b97d8 | 1 | 1 |
| 6 | 0x4b97d8 | 0x4b9838 | 2 | 2 |
| 7 | 0x4b983c | 0x4b9840 | 1 | 2 |
| 8 | 0x4b9844 | 0x4b9854 | 2 | 1 |
| 9 | 0x4b9858 | 0x4b9864 | 3 | 2 |
| 10 | 0x4b9a68 | 0x4b9ac8 | 1 | 0 |
| 11 | 0x4b9868 | 0x4b988c | 1 | 2 |
| 12 | 0x4b988c | 0x4b988c | 1 | 1 |
| 13 | 0x4b988c | 0x4b98d4 | 2 | 2 |
| 14 | 0x4b98d8 | 0x4b98dc | 1 | 2 |
| 15 | 0x4b98e0 | 0x4b98fc | 2 | 2 |
| 16 | 0x4b98fc | 0x4b98fc | 1 | 1 |
| 17 | 0x4b98fc | 0x4b9938 | 2 | 1 |
| 18 | 0x4b9938 | 0x4b9938 | 2 | 2 |
| 19 | 0x4b9944 | 0x4b994c | 1 | 1 |
| 20 | 0x4b995c | 0x4b995c | 2 | 2 |
| 21 | 0x4b9968 | 0x4b9970 | 1 | 1 |
| 22 | 0x4b9974 | 0x4b99ec | 1 | 2 |
| 23 | 0x4b99ec | 0x4b99ec | 1 | 1 |
| 24 | 0x4b99f0 | 0x4b9a0c | 2 | 2 |
| 25 | 0x4b9a0c | 0x4b9a0c | 1 | 1 |
| 26 | 0x4b9a10 | 0x4b9a38 | 2 | 2 |
| 27 | 0x4b9a4c | 0x4b9a64 | 1 | 1 |
| 28 | 0x4b9a3c | 0x4b9a40 | 1 | 2 |
| 29 | 0x4b9a90 | 0x4b9a90 | 1 | 1 |
| 30 | 0x4b9a44 | 0x4b9a48 | 1 | 1 |
| 31 | 0x4b9a94 | 0x4b9a9c | 2 | 1 |
| 32 | 0x4b9aa0 | 0x4b9aa4 | 2 | 1 |
| 33 | 0x4b978c | 0x4b979c | 1 | 1 |
| 34 | 0x4b9aa8 | 0x4b9aa8 | 2 | 1 |
| 35 | 0x4b9aac | 0x4b9ac8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x4b972c\n0x4b9767"]
    BB1["Block 1\n0x4b9768\n0x4b9777"]
    BB2["Block 2\n0x4b9778\n0x4b978b"]
    BB3["Block 3\n0x4b978c\n0x4b979f"]
    BB4["Block 4\n0x4b97a0\n0x4b97bb"]
    BB5["Block 5\n0x4b97bc\n0x4b983b"]
    BB6["Block 6\n0x4b983c\n0x4b9843"]
    BB7["Block 7\n0x4b9844\n0x4b9857"]
    BB8["Block 8\n0x4b9858\n0x4b9867"]
    BB9["Block 9\n0x4b9868\n0x4b98d7"]
    BB10["Block 10\n0x4b98d8\n0x4b98df"]
    BB11["Block 11\n0x4b98e0\n0x4b993b"]
    BB12["Block 12\n0x4b993c\n0x4b9943"]
    BB13["Block 13\n0x4b9944\n0x4b994f"]
    BB14["Block 14\n0x4b9950\n0x4b995f"]
    BB15["Block 15\n0x4b9960\n0x4b9967"]
    BB16["Block 16\n0x4b9968\n0x4b9973"]
    BB17["Block 17\n0x4b9974\n0x4b9a3b"]
    BB18["Block 18\n0x4b9a3c\n0x4b9a43"]
    BB19["Block 19\n0x4b9a44\n0x4b9a4b"]
    BB20["Block 20\n0x4b9a4c\n0x4b9a67"]
    BB21["Block 21\n0x4b9a68\n0x4b9a8f"]
    BB22["Block 22\n0x4b9a90\n0x4b9a93"]
    BB23["Block 23\n0x4b9a94\n0x4b9a9f"]
    BB24["Block 24\n0x4b9aa0\n0x4b9aa7"]
    BB25["Block 25\n0x4b9aa8\n0x4b9aab"]
    BB26["Block 26\n0x4b9aac\n0x4b9acb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB25
    BB4 -->|"UNCONDITIONAL JUMP"| BB26
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB21
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB8
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB23
    BB20 -->|"UNCONDITIONAL JUMP"| BB24
    BB21 -->|"UNCONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b972c | 0x4b9767 | 15 |
| 1 | 0x4b9768 | 0x4b9777 | 4 |
| 2 | 0x4b9778 | 0x4b978b | 5 |
| 3 | 0x4b978c | 0x4b979f | 5 |
| 4 | 0x4b97a0 | 0x4b97bb | 7 |
| 5 | 0x4b97bc | 0x4b983b | 32 |
| 6 | 0x4b983c | 0x4b9843 | 2 |
| 7 | 0x4b9844 | 0x4b9857 | 5 |
| 8 | 0x4b9858 | 0x4b9867 | 4 |
| 9 | 0x4b9868 | 0x4b98d7 | 28 |
| 10 | 0x4b98d8 | 0x4b98df | 2 |
| 11 | 0x4b98e0 | 0x4b993b | 23 |
| 12 | 0x4b993c | 0x4b9943 | 2 |
| 13 | 0x4b9944 | 0x4b994f | 3 |
| 14 | 0x4b9950 | 0x4b995f | 4 |
| 15 | 0x4b9960 | 0x4b9967 | 2 |
| 16 | 0x4b9968 | 0x4b9973 | 3 |
| 17 | 0x4b9974 | 0x4b9a3b | 50 |
| 18 | 0x4b9a3c | 0x4b9a43 | 2 |
| 19 | 0x4b9a44 | 0x4b9a4b | 2 |
| 20 | 0x4b9a4c | 0x4b9a67 | 7 |
| 21 | 0x4b9a68 | 0x4b9a8f | 10 |
| 22 | 0x4b9a90 | 0x4b9a93 | 1 |
| 23 | 0x4b9a94 | 0x4b9a9f | 3 |
| 24 | 0x4b9aa0 | 0x4b9aa7 | 2 |
| 25 | 0x4b9aa8 | 0x4b9aab | 1 |
| 26 | 0x4b9aac | 0x4b9acb | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 6 | 7 |
| 6 | 8 |
| 9 | 10 |
| 9 | 11 |
| 13 | 14 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 28 | 31 |
| 26 | 32 |
| 3 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | pGasPedal | float * |
| parameter | pSteerAngle | float * |
| parameter | pHandBrake | bool * |
| parameter | pBrakePedal | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| call_arg | callee: (ram, 0x4b2e3c, 8) |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x32a5c0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (register, 0x40a8, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4020, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SteerAICarWithPhysicsFollowPreRecordedPath["SteerAICarWithPhysicsFollowPreRecordedPath"]
    SteerAICarWithPhysics_OnlyMission_caller["SteerAICarWithPhysics_OnlyMission"]
    SteerAICarWithPhysics_OnlyMission_caller --> SteerAICarWithPhysicsFollowPreRecordedPath
    GetATanOfXY_callee["GetATanOfXY"]
    SteerAICarWithPhysicsFollowPreRecordedPath -->|"call"| GetATanOfXY_callee
    GetATanOfXY_callee["GetATanOfXY"]
    SteerAICarWithPhysicsFollowPreRecordedPath -->|"call"| GetATanOfXY_callee
    FindAngleToWeaveThroughTraffic_callee["FindAngleToWeaveThroughTraffic"]
    SteerAICarWithPhysicsFollowPreRecordedPath -->|"call"| FindAngleToWeaveThroughTraffic_callee
    None_callee[""]
    SteerAICarWithPhysicsFollowPreRecordedPath -->|"call"| None_callee
    None_callee[""]
    SteerAICarWithPhysicsFollowPreRecordedPath -->|"call"| None_callee
    None_callee[""]
    SteerAICarWithPhysicsFollowPreRecordedPath -->|"call"| None_callee
    None_callee[""]
    SteerAICarWithPhysicsFollowPreRecordedPath -->|"call"| None_callee
    StopPlaybackWithIndex_callee["StopPlaybackWithIndex"]
    SteerAICarWithPhysicsFollowPreRecordedPath -->|"call"| StopPlaybackWithIndex_callee
    None_callee[""]
    SteerAICarWithPhysicsFollowPreRecordedPath -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SteerAICarWithPhysics_OnlyMission` | `CCarCtrl` | `0x4b67d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4b98e4` | No | Yes | GetATanOfXY |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4b990c` | No | Yes | GetATanOfXY |
| `FindAngleToWeaveThroughTraffic` | `CCarCtrl` | `0x4b2e3c` | `0x4b9924` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x4b99cc` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4b99f8` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4b9a20` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4b9a5c` | No | No |  |
| `StopPlaybackWithIndex` | `CVehicleRecording` | `0x32a5c0` | `0x4b9a68` | No | Yes | StopPlaybackWithIndex |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4b9a9c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871468` | — | — | INDIRECTION | No | Yes |
| `0x8b2f68` | — | — | DATA | No | Yes |
| `0x4b6fd8` | CCarCtrl::SteerAICarWithPhysics_OnlyMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CCarCtrl::SteerAICarWithPhysicsFollowPreRecordedPath | CCarCtrl | WRITE | Yes | Yes |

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

