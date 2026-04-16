# Function: `SaveOrRetrieveDataForThisFrame`

> **Qualified Name:** `CVehicleRecording::SaveOrRetrieveDataForThisFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ebd14` |
| **Signature** | `void SaveOrRetrieveDataForThisFrame(void)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleRecording` |
| **Class** | `CVehicleRecording` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 217 |
| **Body Range** | `0x4ebd14` .. `0x4ec077` |

## Function Metadata

**Comment:**

record.cpp:726
DWARF DIE: 5ca35a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ebd14
 * Qualified namespace: CVehicleRecording
 * Class / struct (namespace): CVehicleRecording
 * Signature: void SaveOrRetrieveDataForThisFrame(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: RestoreInfoForCar @ 0x4ebb78 | CVehicleRecording
 * CALLEE: InterpolateInfoForCar @ 0x4ec078 | CVehicleRecording
 * CALLEE: FindPositionOnTrackFromCoors @ 0x324760 | CTrain
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RemoveAndAdd @ 0x31c230 | CPhysical
 * CALLEE: UpdateRwMatrix @ 0x323af0 | CMatrix
 * CALLEE: StopPlaybackRecordedCar @ 0x4eae7c | CVehicleRecording
 * CALLEE: UpdateRwMatrix @ 0x326c20 | CSimpleTransform
 * CALLEE: UpdateRwFrame @ 0x329750 | CEntity
 * CALLEE: MarkSurroundingEntitiesForCollisionWithTrain @ 0x32ecf0 | (global)
 * CALLEE: Free @ 0x323480 | CMemoryMgr
 * CALLEE: RemoveModel @ 0x31c0b0 | CStreaming
 * TYPE: RwV3d * | RwV3d
 * TYPE: CVehicleStateEachFrame * | CVehicleStateEachFrame
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: long | long
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTrain * | CTrain
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: RwObject * | RwObject
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* record.cpp:726
   DWARF DIE: 5ca35a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CVehicleRecording::SaveOrRetrieveDataForThisFrame(void)

{
  RwMatrix *pMatrix;
  CVehicleStateEachFrame *pCVar1;
  RwV3d *pRVar2;
  UInt8 UVar3;
  long lVar4;
  CTrain *this;
  CMatrix *pCVar5;
  CVehicle *pCVar6;
  CVehicleStateEachFrame *pCVar7;
  int iVar8;
  RwObject *pRVar9;
  long lVar10;
  CVehicleStateEachFrame *pCarState;
  CVehicleStateEachFrame *pCarState_00;
  long lVar11;
  float fVar12;
  float fVar13;
  
  lVar11 = 0;
  do {
    if (bPlaybackGoingOn[lVar11] != false) {
      pCVar6 = pVehicleForPlayback[lVar11];
      if (pCVar6 != (CVehicle *)0x0) {
        if (((byte)(pCVar6->super_CPhysical).m_nPhysicalFlags.field_0x3 >> 5 & 1) == 0) {
          if (bUseCarAI[lVar11] == false) {
            if (bPlaybackPaused[lVar11] == false) {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???]
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: CVehicleStateEachFrame * pVehNextState@[???]
                       Unresolved local var: CVehicleStateEachFrame * pVehState@[???]
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline uint32 GetPPPPreviousTimeInMilliseconds(void) */
              fVar12 = PlaybackRunningTime[lVar11] +
                       PlaybackSpeed[lVar11] *
                       (float)(CTimer::m_snTimeInMilliseconds -
                              CTimer::m_snPPPPreviousTimeInMilliseconds) * 0.25;
              PlaybackRunningTime[lVar11] = fVar12;
            }
            else {
              fVar12 = PlaybackRunningTime[lVar11];
            }
            pCVar7 = (CVehicleStateEachFrame *)pPlaybackBuffer[lVar11];
            iVar8 = PlaybackIndex[lVar11];
            pCVar1 = (CVehicleStateEachFrame *)((long)&pCVar7->TimeInRecording + (long)iVar8);
            pCarState_00 = pCVar1 + 1;
            fVar13 = (float)NEON_ucvtf(pCarState_00->TimeInRecording);
            pCarState = pCVar1;
            if (fVar13 < fVar12) {
              lVar4 = 0;
              do {
                lVar10 = lVar4;
                pCarState = (CVehicleStateEachFrame *)((long)&pCVar1->TimeInRecording + lVar10);
                pCarState_00 = pCarState + 1;
                if ((CVehicleStateEachFrame *)
                    ((long)&pCVar7->TimeInRecording + (long)PlaybackBufferSize[lVar11]) <=
                    pCarState_00) {
                  iVar8 = iVar8 + (int)lVar10;
                  goto LAB_004ebe40;
                }
                PlaybackIndex[lVar11] = iVar8 + (int)lVar10 + 0x20;
                fVar13 = (float)NEON_ucvtf(pCarState[2].TimeInRecording);
                lVar4 = lVar10 + 0x20;
              } while (fVar13 < fVar12);
              pCarState = (CVehicleStateEachFrame *)((long)&pCVar1[1].TimeInRecording + lVar10);
              iVar8 = iVar8 + (int)(lVar10 + 0x20);
              pCarState_00 = pCarState + 1;
            }
LAB_004ebe40:
            fVar13 = (float)NEON_ucvtf(pCarState->TimeInRecording);
            while ((fVar12 < fVar13 && (iVar8 = iVar8 + -0x20, pCVar7 < pCarState))) {
              PlaybackIndex[lVar11] = iVar8;
              pCarState = pCarState + -1;
              pCarState_00 = pCarState_00 + -1;
              fVar13 = (float)NEON_ucvtf(pCarState->TimeInRecording);
            }
            if (pCarState_00 <
                (CVehicleStateEachFrame *)
                ((long)&pCVar7->TimeInRecording + (long)PlaybackBufferSize[lVar11])) {
                    /* Begin: lexical_block_0_0_2 - Disjoint
                       Unresolved local var: float Interpolation@[???] */
              RestoreInfoForCar(pCVar6,pCarState,false);
              InterpolateInfoForCar
                        (pVehicleForPlayback[lVar11],pCarState_00,
                         (PlaybackRunningTime[lVar11] - (float)pCarState->TimeInRecording) /
                         (float)(pCarState_00->TimeInRecording - pCarState->TimeInRecording));
              this = (CTrain *)pVehicleForPlayback[lVar11];
              if ((this->super_CVehicle).m_vehicleType == 6) {
                CTrain::FindPositionOnTrackFromCoors(this);
                this = (CTrain *)pVehicleForPlayback[lVar11];
              }
              (*(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                _vptr_CPlaceable[0x18])(this,0);
              CPhysical::RemoveAndAdd(&pVehicleForPlayback[lVar11]->super_CPhysical);
              pCVar6 = pVehicleForPlayback[lVar11];
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
              pRVar9 = (pCVar6->super_CPhysical).super_CEntity.m_pRwObject;
              if (pRVar9 != (RwObject *)0x0) {
                    /* Begin: lexical_block_0_0_2_1_0 - Disjoint
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
                pCVar5 = (pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                pMatrix = (RwMatrix *)((long)pRVar9->parent + 0x20);
                if (pCVar5 == (CMatrix *)0x0) {
                  CSimpleTransform::UpdateRwMatrix
                            (&(pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_transform,
                             pMatrix);
                }
                else {
                  CMatrix::UpdateRwMatrix(pCVar5,pMatrix);
                }
              }
              CEntity::UpdateRwFrame((CEntity *)pVehicleForPlayback[lVar11]);
              pCVar6 = pVehicleForPlayback[lVar11];
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar5 = (pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
              pRVar2 = (RwV3d *)&(pCVar6->super_CPhysical).super_CEntity.super_CPlaceable.
                                 m_transform;
              if (pCVar5 != (CMatrix *)0x0) {
                pRVar2 = (RwV3d *)&pCVar5->tx;
              }
              MarkSurroundingEntitiesForCollisionWithTrain
                        ((CVector)*pRVar2,5.0,(CEntity *)pCVar6,true);
            }
            else if (bPlaybackLooped[lVar11] == false) {
              StopPlaybackRecordedCar(pCVar6);
            }
            else {
              PlaybackIndex[lVar11] = 0;
              PlaybackRunningTime[lVar11] = 0.0;
            }
          }
          goto LAB_004ec04c;
        }
                    /* Begin: inline void StopPlaybackWithIndex(Int32 C) */
        (pCVar6->AutoPilot).RecordingNumber = -1;
        (pVehicleForPlayback[lVar11]->super_CPhysical).m_nPhysicalFlags =
             (CPhysicalFlags)
             ((uint)(pVehicleForPlayback[lVar11]->super_CPhysical).m_nPhysicalFlags & 0xfffffffb);
      }
      iVar8 = PlayBackStreamingIndex[lVar11];
      PlaybackBufferSize[lVar11] = 0;
      pVehicleForPlayback[lVar11] = (CVehicle *)0x0;
      UVar3 = StreamingArray[iVar8].NumTimesUsed;
      pPlaybackBuffer[lVar11] = (UInt8 *)0x0;
      bPlaybackGoingOn[lVar11] = false;
      UVar3 = UVar3 + 0xff;
      StreamingArray[iVar8].NumTimesUsed = UVar3;
      if (UVar3 == '\0') {
        CMemoryMgr::Free(StreamingArray[iVar8].pRecordingData);
        StreamingArray[iVar8].pRecordingData = (UInt8 *)0x0;
        CStreaming::RemoveModel(iVar8 + 0x649b);
      }
    }
LAB_004ec04c:
    lVar11 = lVar11 + 1;
    if (lVar11 == 0x10) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ebd6c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4ebd7c` | **BRANCH** | `` | `(ram, 0x4ebf90, 1)` | Unconditional jump to target address |
| 2 | `0x4ebda4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc570, 4)` | Integer subtraction |
| 3 | `0x4ebda8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 4 | `0x4ebda8` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(const, 0x0, 8), (const, 0xa976a0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4ebda8` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100001b1, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x4ebdb4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x4ebdb4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 8 | `0x4ebdb8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 9 | `0x4ebdbc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 10 | `0x4ebdbc` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(const, 0x0, 8), (const, 0xa97660, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4ebdbc` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000189, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4ebdc0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 13 | `0x4ebdc0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 14 | `0x4ebdc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 15 | `0x4ebdc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4ebdc4` | **INDIRECT** | `(ram, 0xcdc570, 4)` | `(ram, 0xcdc570, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4ebdc4` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(const, 0x0, 8), (const, 0xa97660, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4ebdc4` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000191, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x4ebdc8` | **LOAD** | `(unique, 0x10000633, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x4ebdc8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x4ebdc8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4ebdc8` | **MULTIEQUAL** | `(ram, 0xcdc570, 4)` | `(ram, 0xcdc570, 4), (ram, 0xcdc570, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4ebdc8` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(const, 0x0, 8), (const, 0xa97560, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4ebdc8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000141, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4ebdc8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000633, 8)` | Type cast without changing bit representation |
| 26 | `0x4ebdcc` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 27 | `0x4ebdcc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x4ebdcc` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(const, 0x0, 8), (const, 0xa975e0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4ebdcc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000151, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x4ebdd0` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4ebdd0` | **INT_ADD** | `(unique, 0x10000643, 8)` | `(unique, 0x1000063b, 8), (register, 0x4048, 8)` | Integer addition |
| 32 | `0x4ebdd0` | **CAST** | `(unique, 0x1000063b, 8)` | `(unique, 0x10000251, 8)` | Type cast without changing bit representation |
| 33 | `0x4ebdd0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000643, 8)` | Type cast without changing bit representation |
| 34 | `0x4ebdd8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000269, 8)` | Load value from memory address |
| 35 | `0x4ebdd8` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x4ebdd8` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4ebddc` | **CALLOTHER** | `(unique, 0x1000064b, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 38 | `0x4ebddc` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000064b, 4)` | Type cast without changing bit representation |
| 39 | `0x4ebde4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 40 | `0x4ebde4` | **CBRANCH** | `` | `(ram, 0x4ebe40, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4ebde4` | **COPY** | `(unique, 0x1000062a, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 42 | `0x4ebde8` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 43 | `0x4ebde8` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 44 | `0x4ebde8` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(const, 0x0, 8), (const, 0xa97620, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4ebde8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000171, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x4ebdec` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 47 | `0x4ebdf4` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4ebdf4` | **INT_ADD** | `(unique, 0x10000657, 8)` | `(unique, 0x1000064f, 8), (register, 0x4058, 8)` | Integer addition |
| 49 | `0x4ebdf4` | **COPY** | `(unique, 0x10000612, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 50 | `0x4ebdf4` | **CAST** | `(unique, 0x1000064f, 8)` | `(unique, 0x10000279, 8)` | Type cast without changing bit representation |
| 51 | `0x4ebdf4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000657, 8)` | Type cast without changing bit representation |
| 52 | `0x4ebdf8` | **MULTIEQUAL** | `(unique, 0x10000622, 8)` | `(unique, 0x10000612, 8), (unique, 0x1000061a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x4ebdf8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x4ebdf8` | **MULTIEQUAL** | `(ram, 0xcdc570, 4)` | `(ram, 0xcdc570, 4), (ram, 0xcdc570, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x4ebdf8` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4ebdf8` | **INT_ADD** | `(unique, 0x10000667, 8)` | `(unique, 0x1000065f, 8), (register, 0x4050, 8)` | Integer addition |
| 57 | `0x4ebdf8` | **COPY** | `(register, 0x4050, 8)` | `(unique, 0x10000622, 8)` | Direct copy/assignment of a value |
| 58 | `0x4ebdf8` | **CAST** | `(unique, 0x1000065f, 8)` | `(unique, 0x10000289, 8)` | Type cast without changing bit representation |
| 59 | `0x4ebdf8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000667, 8)` | Type cast without changing bit representation |
| 60 | `0x4ebdfc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x4ebe00` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Unsigned integer less-than-or-equal (<=) |
| 62 | `0x4ebe04` | **CBRANCH** | `` | `(ram, 0x4ebe38, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 63 | `0x4ebe04` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x4ebe08` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x4d100, 4), (register, 0x4050, 4)` | Integer addition |
| 65 | `0x4ebe0c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x20, 4)` | Integer addition |
| 66 | `0x4ebe10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 67 | `0x4ebe10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4ebe10` | **INDIRECT** | `(ram, 0xcdc570, 4)` | `(ram, 0xcdc570, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4ebe10` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(const, 0x0, 8), (const, 0xa975e0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4ebe10` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000159, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x4ebe14` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b1, 8)` | Load value from memory address |
| 72 | `0x4ebe14` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x4ebe14` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4ebe18` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Integer addition |
| 75 | `0x4ebe1c` | **CALLOTHER** | `(unique, 0x1000066f, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 76 | `0x4ebe1c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000066f, 4)` | Type cast without changing bit representation |
| 77 | `0x4ebe24` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 78 | `0x4ebe24` | **CBRANCH** | `` | `(ram, 0x4ebdf8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 79 | `0x4ebe24` | **COPY** | `(unique, 0x1000061a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 80 | `0x4ebe28` | **PTRADD** | `(unique, 0x100002b9, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x4ebe28` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0x100002b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4ebe28` | **INT_ADD** | `(unique, 0x1000067b, 8)` | `(unique, 0x10000673, 8), (register, 0x4050, 8)` | Integer addition |
| 83 | `0x4ebe28` | **CAST** | `(unique, 0x10000673, 8)` | `(unique, 0x100002c1, 8)` | Type cast without changing bit representation |
| 84 | `0x4ebe28` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000067b, 8)` | Type cast without changing bit representation |
| 85 | `0x4ebe2c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x4d100, 4), (register, 0x4050, 4)` | Integer addition |
| 86 | `0x4ebe2c` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x4ebe30` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x4ebe34` | **BRANCH** | `` | `(ram, 0x4ebe40, 1)` | Unconditional jump to target address |
| 89 | `0x4ebe38` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x4d100, 4), (register, 0x4050, 4)` | Integer addition |
| 90 | `0x4ebe40` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d9, 8)` | Load value from memory address |
| 91 | `0x4ebe40` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x1000062a, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x4ebe40` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x4ebe40` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x4d100, 4), (unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x4ebe40` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x4ebe40` | **MULTIEQUAL** | `(ram, 0xcdc570, 4)` | `(ram, 0xcdc570, 4), (ram, 0xcdc570, 4), (ram, 0xcdc570, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x4ebe40` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4ebe44` | **CALLOTHER** | `(unique, 0x10000683, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 98 | `0x4ebe44` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000683, 4)` | Type cast without changing bit representation |
| 99 | `0x4ebe48` | **FLOAT_LESS** | `(unique, 0x10000481, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 100 | `0x4ebe4c` | **CBRANCH** | `` | `(ram, 0x4ebe78, 1), (unique, 0x10000481, 1)` | Conditional branch based on boolean condition |
| 101 | `0x4ebe4c` | **MULTIEQUAL** | `(unique, 0x10000471, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x4ebe4c` | **MULTIEQUAL** | `(unique, 0x10000479, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x4ebe4c` | **MULTIEQUAL** | `(unique, 0x10000482, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x4ebe4c` | **MULTIEQUAL** | `(unique, 0x10000486, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x4ebe4c` | **MULTIEQUAL** | `(unique, 0x1000048a, 4)` | `(ram, 0xcdc570, 4), (ram, 0xcdc570, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x4ebe4c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x4ebe50` | **INT_ADD** | `(register, 0x4048, 4)` | `(unique, 0x10000482, 4), (const, 0xffffffe0, 4)` | Integer addition |
| 108 | `0x4ebe58` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4040, 8), (unique, 0x10000471, 8)` | Unsigned integer less-than (<) |
| 109 | `0x4ebe58` | **CBRANCH** | `` | `(ram, 0x4ebe78, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 110 | `0x4ebe5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 4)` | Store value to memory address |
| 111 | `0x4ebe5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000486, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4ebe5c` | **INDIRECT** | `(ram, 0xcdc570, 4)` | `(unique, 0x1000048a, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4ebe5c` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(const, 0x0, 8), (const, 0xa975e0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4ebe5c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000161, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x4ebe60` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f1, 8)` | Load value from memory address |
| 116 | `0x4ebe60` | **PTRADD** | `(register, 0x4098, 8)` | `(unique, 0x10000471, 8), (const, 0xffffffffffffffff, 8), (const, 0x20...` | Pointer arithmetic with element-size scaling |
| 117 | `0x4ebe60` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4ebe64` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x10000479, 8), (const, 0xffffffffffffffff, 8), (const, 0x20...` | Pointer arithmetic with element-size scaling |
| 119 | `0x4ebe6c` | **CALLOTHER** | `(unique, 0x10000687, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 120 | `0x4ebe6c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000687, 4)` | Type cast without changing bit representation |
| 121 | `0x4ebe78` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 122 | `0x4ebe78` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 123 | `0x4ebe78` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(const, 0x0, 8), (const, 0xa97620, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4ebe78` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000179, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x4ebe7c` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4ebe7c` | **INT_ADD** | `(unique, 0x10000693, 8)` | `(unique, 0x1000068b, 8), (register, 0x4048, 8)` | Integer addition |
| 127 | `0x4ebe7c` | **CAST** | `(unique, 0x1000068b, 8)` | `(unique, 0x10000309, 8)` | Type cast without changing bit representation |
| 128 | `0x4ebe7c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000693, 8)` | Type cast without changing bit representation |
| 129 | `0x4ebe80` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000479, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 130 | `0x4ebe84` | **CBRANCH** | `` | `(ram, 0x4ebf20, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 131 | `0x4ebe90` | **CALL** | `` | `(ram, 0x4ebb78, 8), (register, 0x4000, 8), (unique, 0x10000471, 8), (...` | Direct function call |
| 132 | `0x4ebe90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000486, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4ebe90` | **INDIRECT** | `(ram, 0xcdc570, 4)` | `(unique, 0x1000048a, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4ebe9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000319, 8)` | Load value from memory address |
| 135 | `0x4ebe9c` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(unique, 0x10000479, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4ebea4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 137 | `0x4ebea4` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(const, 0x0, 8), (const, 0xa97660, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4ebea4` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000199, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x4ebea8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000329, 8)` | Load value from memory address |
| 140 | `0x4ebea8` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(unique, 0x10000471, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4ebeb0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 142 | `0x4ebeb0` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4ebeb0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f1, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x4ebeb4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 145 | `0x4ebeb4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 146 | `0x4ebeb8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 147 | `0x4ebebc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 148 | `0x4ebec0` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 149 | `0x4ebec0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 150 | `0x4ebec4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 151 | `0x4ebec8` | **CALL** | `` | `(ram, 0x4ec078, 8), (register, 0x4000, 8), (unique, 0x10000479, 8), (...` | Direct function call |
| 152 | `0x4ebec8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4ebec8` | **INDIRECT** | `(ram, 0xcdc570, 4)` | `(ram, 0xcdc570, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4ebecc` | **LOAD** | `(unique, 0x1000069b, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 155 | `0x4ebecc` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4ebecc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f9, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x4ebecc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000069b, 8)` | Type cast without changing bit representation |
| 158 | `0x4ebed0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 159 | `0x4ebed0` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x4ebed0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000341, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x4ebed4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 162 | `0x4ebed8` | **CBRANCH** | `` | `(ram, 0x4ebee4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 163 | `0x4ebedc` | **CALL** | `` | `(ram, 0x324760, 8), (register, 0x4000, 8)` | Direct function call |
| 164 | `0x4ebedc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4ebedc` | **INDIRECT** | `(ram, 0xcdc570, 4)` | `(ram, 0xcdc570, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4ebee0` | **LOAD** | `(unique, 0x100006a3, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 167 | `0x4ebee0` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x4ebee0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000101, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x4ebee0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006a3, 8)` | Type cast without changing bit representation |
| 170 | `0x4ebee4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005e2, 8)` | Load value from memory address |
| 171 | `0x4ebee4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x4ebee4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x4ebee4` | **MULTIEQUAL** | `(ram, 0xcdc570, 4)` | `(ram, 0xcdc570, 4), (ram, 0xcdc570, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x4ebee4` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x4ebee4` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(unique, 0x10000359, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x4ebee4` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(unique, 0x10000499, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x4ebee4` | **PTRSUB** | `(unique, 0x100005a2, 8)` | `(unique, 0x10000532, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4ebee4` | **PTRSUB** | `(unique, 0x100005e2, 8)` | `(unique, 0x100005a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x4ebeec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 180 | `0x4ebeec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x4ebef0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 182 | `0x4ebef0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4ebef0` | **INDIRECT** | `(ram, 0xcdc570, 4)` | `(ram, 0xcdc570, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4ebef4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 185 | `0x4ebef4` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x4ebef4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000109, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x4ebef8` | **CALL** | `` | `(ram, 0x31c230, 8), (unique, 0x100006ab, 8)` | Direct function call |
| 188 | `0x4ebef8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4ebef8` | **INDIRECT** | `(ram, 0xcdc570, 4)` | `(ram, 0xcdc570, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4ebef8` | **PTRSUB** | `(unique, 0x100006ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 191 | `0x4ebefc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 192 | `0x4ebefc` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x4ebefc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000111, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x4ebf00` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 195 | `0x4ebf00` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4ebf00` | **PTRSUB** | `(unique, 0x1000053a, 8)` | `(unique, 0x100004a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x4ebf00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000053a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x4ebf04` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 199 | `0x4ebf04` | **CBRANCH** | `` | `(ram, 0x4ebf58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 200 | `0x4ebf08` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 201 | `0x4ebf08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x4ebf0c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 203 | `0x4ebf0c` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x4ebf0c` | **PTRSUB** | `(unique, 0x1000054a, 8)` | `(unique, 0x100004b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x4ebf0c` | **PTRSUB** | `(unique, 0x100005b2, 8)` | `(unique, 0x1000054a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x4ebf0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005b2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x4ebf10` | **INT_ADD** | `(unique, 0x100006bb, 8)` | `(unique, 0x100006b3, 8), (const, 0x20, 8)` | Integer addition |
| 208 | `0x4ebf10` | **CAST** | `(unique, 0x100006b3, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 209 | `0x4ebf10` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100006bb, 8)` | Type cast without changing bit representation |
| 210 | `0x4ebf14` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 211 | `0x4ebf14` | **CBRANCH** | `` | `(ram, 0x4ebf50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 212 | `0x4ebf18` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 213 | `0x4ebf18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4ebf18` | **INDIRECT** | `(ram, 0xcdc570, 4)` | `(ram, 0xcdc570, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4ebf1c` | **BRANCH** | `` | `(ram, 0x4ebf58, 1)` | Unconditional jump to target address |
| 216 | `0x4ebf28` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001c9, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x4ebf28` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 218 | `0x4ebf28` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(const, 0x0, 8), (const, 0xa976f0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x4ebf2c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 220 | `0x4ebf2c` | **CBRANCH** | `` | `(ram, 0x4ebf48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 221 | `0x4ebf3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 222 | `0x4ebf3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000486, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4ebf3c` | **INDIRECT** | `(ram, 0xcdc570, 4)` | `(unique, 0x1000048a, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x4ebf3c` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(const, 0x0, 8), (const, 0xa975e0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x4ebf3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000169, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x4ebf40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 227 | `0x4ebf40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4ebf40` | **INDIRECT** | `(ram, 0xcdc570, 4)` | `(ram, 0xcdc570, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4ebf40` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(const, 0x0, 8), (const, 0xa97660, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x4ebf40` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001a1, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x4ebf44` | **BRANCH** | `` | `(ram, 0x4ec04c, 1)` | Unconditional jump to target address |
| 232 | `0x4ebf48` | **CALL** | `` | `(ram, 0x4eae7c, 8), (register, 0x4000, 8)` | Direct function call |
| 233 | `0x4ebf48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000486, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x4ebf48` | **INDIRECT** | `(ram, 0xcdc570, 4)` | `(unique, 0x1000048a, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4ebf4c` | **BRANCH** | `` | `(ram, 0x4ec044, 1)` | Unconditional jump to target address |
| 236 | `0x4ebf50` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x4ebf50` | **PTRSUB** | `(unique, 0x1000055a, 8)` | `(unique, 0x100004c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x4ebf50` | **PTRSUB** | `(unique, 0x100005c2, 8)` | `(unique, 0x1000055a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x4ebf50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x4ebf54` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 241 | `0x4ebf54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4ebf54` | **INDIRECT** | `(ram, 0xcdc570, 4)` | `(ram, 0xcdc570, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4ebf58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 244 | `0x4ebf58` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x4ebf58` | **MULTIEQUAL** | `(ram, 0xcdc570, 4)` | `(ram, 0xcdc570, 4), (ram, 0xcdc570, 4), (ram, 0xcdc570, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x4ebf58` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x4ebf58` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000119, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x4ebf5c` | **CALL** | `` | `(ram, 0x329750, 8), (unique, 0x100006c3, 8)` | Direct function call |
| 249 | `0x4ebf5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4ebf5c` | **INDIRECT** | `(ram, 0xcdc570, 4)` | `(ram, 0xcdc570, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4ebf5c` | **CAST** | `(unique, 0x100006c3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 252 | `0x4ebf60` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 253 | `0x4ebf60` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x4ebf60` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000121, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x4ebf6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 256 | `0x4ebf6c` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x4ebf6c` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(unique, 0x10000391, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x4ebf6c` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(unique, 0x100004d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x4ebf6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000056a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x4ebf70` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x4ebf70` | **PTRSUB** | `(unique, 0x100004e9, 8)` | `(unique, 0x100003a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x4ebf70` | **PTRSUB** | `(unique, 0x1000057a, 8)` | `(unique, 0x100004e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x4ebf70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000057a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x4ebf74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x4ebf78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 266 | `0x4ebf7c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 267 | `0x4ebf7c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000602, 8), (unique, 0x1000060a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x4ebf7c` | **COPY** | `(unique, 0x10000602, 8)` | `(unique, 0x100006cb, 8)` | Direct copy/assignment of a value |
| 269 | `0x4ebf7c` | **COPY** | `(unique, 0x1000060a, 8)` | `(unique, 0x100006d3, 8)` | Direct copy/assignment of a value |
| 270 | `0x4ebf7c` | **CAST** | `(unique, 0x100006cb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 271 | `0x4ebf7c` | **CAST** | `(unique, 0x100006d3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 272 | `0x4ebf84` | **LOAD** | `(unique, 0x100000ce, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 273 | `0x4ebf88` | **CALL** | `` | `(ram, 0x32ecf0, 8), (unique, 0x100006db, 12), (const, 0x40a00000, 4),...` | Direct function call |
| 274 | `0x4ebf88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4ebf88` | **INDIRECT** | `(ram, 0xcdc570, 4)` | `(ram, 0xcdc570, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4ebf88` | **CAST** | `(unique, 0x100006db, 12)` | `(unique, 0x100000ce, 12)` | Type cast without changing bit representation |
| 277 | `0x4ebf88` | **CAST** | `(unique, 0x100006e7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 278 | `0x4ebf8c` | **BRANCH** | `` | `(ram, 0x4ec044, 1)` | Unconditional jump to target address |
| 279 | `0x4ebf90` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001b9, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x4ebf90` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 281 | `0x4ebf90` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x4ebf90` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x4ebf90` | **MULTIEQUAL** | `(ram, 0xcdc570, 4)` | `(ram, 0xcdc570, 4), (ram, 0xcdc570, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x4ebf90` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(const, 0x0, 8), (const, 0xa976e0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x4ebf94` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 286 | `0x4ebf94` | **CBRANCH** | `` | `(ram, 0x4ec04c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 287 | `0x4ebf98` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 288 | `0x4ebf98` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x4ebf98` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000129, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x4ebf9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 291 | `0x4ebf9c` | **CBRANCH** | `` | `(ram, 0x4ebff0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 292 | `0x4ebfa0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 293 | `0x4ebfa0` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x4ebfa0` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(unique, 0x100003c1, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x4ebfa0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004f9, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x4ebfa4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000db, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 297 | `0x4ebfa4` | **CBRANCH** | `` | `(ram, 0x4ebfd8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 298 | `0x4ebfa4` | **INT_RIGHT** | `(unique, 0x100000da, 1)` | `(unique, 0x10000632, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 299 | `0x4ebfa4` | **INT_AND** | `(unique, 0x100000db, 1)` | `(unique, 0x100000da, 1), (const, 0x1, 1)` | Bitwise AND |
| 300 | `0x4ebfa4` | **CAST** | `(unique, 0x10000632, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 301 | `0x4ebfb0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001d9, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x4ebfb0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 303 | `0x4ebfb0` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(const, 0x0, 8), (const, 0xa97710, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x4ebfb4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 305 | `0x4ebfb4` | **CBRANCH** | `` | `(ram, 0x4ec04c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 306 | `0x4ebfc0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001d1, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x4ebfc0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 308 | `0x4ebfc0` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(const, 0x0, 8), (const, 0xa97700, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x4ebfc4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 310 | `0x4ebfc4` | **CBRANCH** | `` | `(ram, 0x4ebd80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 311 | `0x4ebfd0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 312 | `0x4ebfd0` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(const, 0x0, 8), (const, 0xa97660, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x4ebfd0` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100001a9, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x4ebfd4` | **BRANCH** | `` | `(ram, 0x4ebdc8, 1)` | Unconditional jump to target address |
| 315 | `0x4ebfdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 316 | `0x4ebfdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4ebfdc` | **INDIRECT** | `(ram, 0xcdc570, 4)` | `(ram, 0xcdc570, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4ebfdc` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x4ebfdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003d9, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x4ebfe0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 321 | `0x4ebfe0` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x4ebfe0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000131, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 323 | `0x4ebfe4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 324 | `0x4ebfe4` | **PTRSUB** | `(unique, 0x10000511, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x4ebfe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000511, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x4ebfe8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100006ef, 4), (const, 0xfffffffb, 4)` | Bitwise AND |
| 327 | `0x4ebfe8` | **CAST** | `(unique, 0x100006ef, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 328 | `0x4ebfec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100006f3, 4)` | Store value to memory address |
| 329 | `0x4ebfec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4ebfec` | **INDIRECT** | `(ram, 0xcdc570, 4)` | `(ram, 0xcdc570, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4ebfec` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x4ebfec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000521, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x4ebfec` | **CAST** | `(unique, 0x100006f3, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 334 | `0x4ebff0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x4ebff0` | **MULTIEQUAL** | `(ram, 0xcdc570, 4)` | `(ram, 0xcdc570, 4), (ram, 0xcdc570, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x4ebff4` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 337 | `0x4ebff4` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(const, 0x0, 8), (const, 0xa97730, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x4ebff4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001e1, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x4ebff4` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 340 | `0x4ebff4` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 341 | `0x4ebff4` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 342 | `0x4ebff4` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 343 | `0x4ebffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 344 | `0x4ebffc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4ebffc` | **INDIRECT** | `(ram, 0xcdc570, 4)` | `(ram, 0xcdc570, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x4ebffc` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(const, 0x0, 8), (const, 0xa97620, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x4ebffc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000181, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x4ec000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 349 | `0x4ec000` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x4ec000` | **INDIRECT** | `(ram, 0xcdc570, 4)` | `(ram, 0xcdc570, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x4ec000` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x4ec000` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000139, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x4ec00c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 354 | `0x4ec00c` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(const, 0x0, 8), (const, 0xa97770, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x4ec00c` | **PTRADD** | `(unique, 0x10000431, 8)` | `(unique, 0x10000209, 8), (register, 0x4098, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x4ec00c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000431, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x4ec010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 358 | `0x4ec010` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x4ec010` | **INDIRECT** | `(ram, 0xcdc570, 4)` | `(ram, 0xcdc570, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x4ec010` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(const, 0x0, 8), (const, 0xa97560, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x4ec010` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000149, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 362 | `0x4ec014` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001c1, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x4ec014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 364 | `0x4ec014` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4ec014` | **INDIRECT** | `(ram, 0xcdc570, 4)` | `(ram, 0xcdc570, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4ec014` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(const, 0x0, 8), (const, 0xa976e0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x4ec018` | **INT_ADD** | `(unique, 0x78c00, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer addition |
| 368 | `0x4ec020` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x78c00, 1)` | Store value to memory address |
| 369 | `0x4ec020` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x4ec020` | **INDIRECT** | `(ram, 0xcdc570, 4)` | `(ram, 0xcdc570, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x4ec020` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(const, 0x0, 8), (const, 0xa97770, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x4ec020` | **PTRADD** | `(unique, 0x10000441, 8)` | `(unique, 0x10000219, 8), (register, 0x4098, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 373 | `0x4ec020` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000441, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x4ec024` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 375 | `0x4ec024` | **CBRANCH** | `` | `(ram, 0x4ec04c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 376 | `0x4ec02c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 377 | `0x4ec02c` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(const, 0x0, 8), (const, 0xa97770, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x4ec02c` | **PTRADD** | `(unique, 0x10000451, 8)` | `(unique, 0x100001e9, 8), (register, 0x4098, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x4ec02c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000451, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x4ec030` | **CALL** | `` | `(ram, 0x323480, 8), (register, 0x4000, 8)` | Direct function call |
| 381 | `0x4ec030` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x4ec030` | **INDIRECT** | `(ram, 0xcdc570, 4)` | `(ram, 0xcdc570, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4ec038` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x4d100, 4), (const, 0x649b, 4)` | Integer addition |
| 384 | `0x4ec03c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 385 | `0x4ec03c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x4ec03c` | **INDIRECT** | `(ram, 0xcdc570, 4)` | `(ram, 0xcdc570, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4ec03c` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(const, 0x0, 8), (const, 0xa97770, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x4ec03c` | **PTRADD** | `(unique, 0x10000461, 8)` | `(unique, 0x100001f9, 8), (register, 0x4098, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 389 | `0x4ec03c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000461, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x4ec040` | **CALL** | `` | `(ram, 0x31c0b0, 8), (unique, 0x23d00, 4)` | Direct function call |
| 391 | `0x4ec040` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x4ec040` | **INDIRECT** | `(ram, 0xcdc570, 4)` | `(ram, 0xcdc570, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x4ec04c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 394 | `0x4ec04c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x4ec04c` | **MULTIEQUAL** | `(ram, 0xcdc570, 4)` | `(ram, 0xcdc570, 4), (ram, 0xcdc570, 4), (ram, 0xcdc570, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x4ec050` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x10, 8)` | Integer equality comparison (==) |
| 397 | `0x4ec054` | **CBRANCH** | `` | `(ram, 0x4ebf90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 398 | `0x4ec074` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 399 | `0x4ec074` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 400 | `0x4ec074` | **COPY** | `(ram, 0xcdc570, 4)` | `(ram, 0xcdc570, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| INT_EQUAL | Integer equality comparison (==) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 1075 | 2152 | 1077 |
| pRVar2 | (unique, 0x10000602, 8) | ? | — | 1075 | 2664 | 1589 |
| pRVar2 | (unique, 0x1000060a, 8) | ? | — | 1075 | 2665 | 1590 |
| pCVar1 | (unique, 0x24100, 8) | ? | — | 2537 | 2673 | 136 |
| pMatrix | (unique, 0x23700, 8) | ? | — | 499 | 2690 | 2191 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 574 | 1613 | 1039 |
| lVar11 | (register, 0x40a8, 8) | ? | — | 86 | 2591 | 2505 |
| lVar11 | (register, 0x40a8, 8) | ? | — | 68 | 1613 | 1545 |
| pCarState_00 | (unique, 0x23700, 8) | ? | — | 1608 | 2551 | 943 |
| pCarState_00 | (unique, 0x23700, 8) | ? | — | 209 | 2544 | 2335 |
| pCarState_00 | (unique, 0x10000479, 8) | ? | — | 369 | 2604 | 2235 |
| pCarState_00 | (register, 0x40a0, 8) | ? | — | 1608 | 2604 | 996 |
| pCarState_00 | (register, 0x40a0, 8) | ? | — | 1608 | 2538 | 930 |
| pCarState_00 | (register, 0x40a0, 8) | ? | — | 2556 | 2604 | 48 |
| pCarState | (unique, 0x24100, 8) | ? | — | 1602 | 2681 | 1079 |
| pCarState | (unique, 0x24100, 8) | ? | — | 1602 | 2678 | 1076 |
| pCarState | (unique, 0x10000471, 8) | ? | — | 324 | 2603 | 2279 |
| pCarState | (unique, 0x1000062a, 8) | ? | — | 1602 | 2669 | 1067 |
| pCarState | (register, 0x4098, 8) | ? | — | 1602 | 2603 | 1001 |
| pCarState | (register, 0x4098, 8) | ? | — | 2554 | 2603 | 49 |
| lVar10 | (register, 0x4050, 8) | ? | — | 248 | 2668 | 2420 |
| fVar13 | (register, 0x5020, 4) | ? | — | 178 | 2674 | 2496 |
| fVar13 | (register, 0x5020, 4) | ? | — | 267 | 2679 | 2412 |
| fVar13 | (register, 0x5020, 4) | ? | — | 2117 | 2609 | 492 |
| fVar13 | (register, 0x5020, 4) | ? | — | 2609 | 2682 | 73 |
| fVar13 | (register, 0x5020, 4) | ? | — | 2609 | 2683 | 74 |
| fVar12 | (register, 0x5000, 4) | ? | — | 178 | 2117 | 1939 |
| fVar12 | (register, 0x5000, 4) | ? | — | 133 | 1634 | 1501 |
| fVar12 | (register, 0x5000, 4) | ? | — | 736 | 1634 | 898 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 488 | 499 | 11 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 518 | 2579 | 2061 |
| this | (register, 0x4000, 8) | ? | — | 468 | 2568 | 2100 |
| this | (register, 0x4000, 8) | ? | — | 454 | 2686 | 2232 |
| this | (register, 0x4000, 8) | ? | — | 1381 | 2687 | 1306 |
| lVar4 | (unique, 0x10000612, 8) | ? | — | 1514 | 2666 | 1152 |
| lVar4 | (unique, 0x1000061a, 8) | ? | — | 1514 | 2667 | 1153 |
| lVar4 | (unique, 0x10000622, 8) | ? | — | 1514 | 2668 | 1154 |
| UVar3 | (unique, 0x4a100, 1) | ? | — | 783 | 2156 | 1373 |
| UVar3 | (unique, 0x78c00, 1) | ? | — | 805 | 2156 | 1351 |
| pRVar9 | (register, 0x4048, 8) | ? | — | 482 | 2617 | 2135 |
| iVar8 | (unique, 0x23d00, 4) | ? | — | 279 | 2127 | 1848 |
| iVar8 | (unique, 0x23d00, 4) | ? | — | 684 | 2127 | 1443 |
| iVar8 | (unique, 0x4d100, 4) | ? | — | 148 | 2127 | 1979 |
| iVar8 | (unique, 0x4d100, 4) | ? | — | 763 | 2663 | 1900 |
| iVar8 | (unique, 0x10000482, 4) | ? | — | 312 | 2606 | 2294 |
| iVar8 | (register, 0x4048, 4) | ? | — | 2127 | 2606 | 479 |
| iVar8 | (register, 0x4048, 4) | ? | — | 312 | 2606 | 2294 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 324 | 2671 | 2347 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 95 | 2584 | 2489 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 512 | 2695 | 2183 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 480 | 2620 | 2140 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (unique, 0x3b500, 8) | 0x4ebf7c | LOAD@0x4ebf84 |
| lVar11 | (register, 0x40a8, 8) | 0x4ebf90 | PTRADD@0x4ebf90, PTRADD@0x4ebf98, PTRADD@0x4ebfb0, PTRADD@0x4ebfc0, PTRADD@0x4ebda8, PT... |
| pCarState_00 | (unique, 0x10000479, 8) | 0x4ebe4c | PTRADD@0x4ebe64, INT_LESS@0x4ebe80, PTRSUB@0x4ebe9c, CALL@0x4ebec8 |
| pCarState_00 | (register, 0x40a0, 8) | 0x4ebe40 | MULTIEQUAL@0x4ebe4c |
| pCarState | (unique, 0x10000471, 8) | 0x4ebe4c | INT_LESS@0x4ebe58, PTRADD@0x4ebe60, CALL@0x4ebe90, PTRSUB@0x4ebea8 |
| pCarState | (register, 0x4098, 8) | 0x4ebe40 | PTRSUB@0x4ebe40, MULTIEQUAL@0x4ebe4c |
| fVar13 | (register, 0x5020, 4) | 0x4ebe4c | FLOAT_LESS@0x4ebe48 |
| fVar12 | (register, 0x5000, 4) | 0x4ebdc8 | FLOAT_LESS@0x4ebde4, FLOAT_LESS@0x4ebe24, FLOAT_LESS@0x4ebe48 |
| this | (register, 0x4000, 8) | 0x4ebee4 | PTRSUB@0x4ebee4, CALLIND@0x4ebef0 |
| lVar4 | (unique, 0x10000622, 8) | 0x4ebdf8 | COPY@0x4ebdf8 |
| iVar8 | (unique, 0x10000482, 4) | 0x4ebe4c | INT_ADD@0x4ebe50 |
| iVar8 | (register, 0x4048, 4) | 0x4ebe40 | MULTIEQUAL@0x4ebe4c |

### SSA Def-Use Graph

Nodes: 51 | Edges: 184

## Decompiler AST

Nodes: 839 | Edges: 838

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ebd14 | — |
| block_1 | BlockNode | B1 | 0x4ebf90 | — |
| block_2 | BlockNode | B2 | 0x4ebf98 | — |
| block_3 | BlockNode | B3 | 0x4ebfa0 | — |
| block_4 | BlockNode | B4 | 0x4ebfa8 | — |
| block_5 | BlockNode | B5 | 0x4ebfb8 | — |
| block_6 | BlockNode | B6 | 0x4ebd80 | — |
| block_7 | BlockNode | B7 | 0x4ebfc8 | — |
| block_8 | BlockNode | B8 | 0x4ebdc8 | — |
| block_9 | BlockNode | B9 | 0x4ebde8 | — |
| block_10 | BlockNode | B10 | 0x4ebdf8 | — |
| block_11 | BlockNode | B11 | 0x4ebe38 | — |
| block_12 | BlockNode | B12 | 0x4ebe08 | — |
| block_13 | BlockNode | B13 | 0x4ebe28 | — |
| block_14 | BlockNode | B14 | 0x4ebe40 | — |
| block_15 | BlockNode | B15 | 0x4ebe4c | — |
| block_16 | BlockNode | B16 | 0x4ebe54 | — |
| block_17 | BlockNode | B17 | 0x4ebe5c | — |
| block_18 | BlockNode | B18 | 0x4ebe78 | — |
| block_19 | BlockNode | B19 | 0x4ebf20 | — |
| block_20 | BlockNode | B20 | 0x4ebf30 | — |
| block_21 | BlockNode | B21 | 0x4ebf48 | — |
| block_22 | BlockNode | B22 | 0x4ebe88 | — |
| block_23 | BlockNode | B23 | 0x4ebedc | — |
| block_24 | BlockNode | B24 | 0x4ebee4 | — |
| block_25 | BlockNode | B25 | 0x4ebf08 | — |
| block_26 | BlockNode | B26 | 0x4ebf50 | — |
| block_27 | BlockNode | B27 | 0x4ebf18 | — |
| block_28 | BlockNode | B28 | 0x4ebf58 | — |
| block_29 | BlockNode | B29 | 0x4ebf7c | — |
| block_30 | BlockNode | B30 | 0x4ebf7c | — |
| block_31 | BlockNode | B31 | 0x4ebfd8 | — |
| block_32 | BlockNode | B32 | 0x4ebff0 | — |
| block_33 | BlockNode | B33 | 0x4ec028 | — |
| block_34 | BlockNode | B34 | 0x4ec04c | — |
| block_35 | BlockNode | B35 | 0x4ec058 | — |
| stmt_0 | StmtNode | assignment | 0x4ebd6c | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x4ebd7c | 1 |
| expr_3 | ExprNode | None (ram, 0x4ebf90, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ebda4 | 2 |
| expr_5 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc558, 4), (ram, 0xcdc570, 4) | — | — |
| stmt_6 | StmtNode | load | 0x4ebda8 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ebda8 | 4 |
| expr_9 | ExprNode | (unique, 0x100001b1, 8) (const, 0x0, 8), (const, 0xa976a0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ebda8 | 5 |
| expr_11 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100001b1, 8), (register, 0x40a8, 8), (const,... | — | — |
| stmt_12 | StmtNode | assignment | 0x4ebdb4 | 6 |
| expr_13 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x79a00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ebdb4 | 7 |
| expr_15 | ExprNode | (register, 0x5040, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ebdb8 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_18 | StmtNode | load | 0x4ebdbc | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ebdbc | 10 |
| expr_21 | ExprNode | (unique, 0x10000189, 8) (const, 0x0, 8), (const, 0xa97660, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ebdbc | 11 |
| expr_23 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000189, 8), (register, 0x40a8, 8), (const,... | — | — |
| stmt_24 | StmtNode | assignment | 0x4ebdc0 | 12 |
| expr_25 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3e800000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ebdc0 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_28 | StmtNode | store | 0x4ebdc4 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ebdc4 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2e3, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ebdc4 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc570, 4) (ram, 0xcdc570, 4), (const, 0x2e3, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4ebdc4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000191, 8) (const, 0x0, 8), (const, 0xa97660, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ebdc4 | 18 |
| expr_37 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000191, 8), (register, 0x40a8, 8), (const,... | — | — |
| stmt_38 | StmtNode | load | 0x4ebdc8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000633, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4ebdc8 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4ebdc8 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ebdc8 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc570, 4) (ram, 0xcdc570, 4), (ram, 0xcdc570, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ebdc8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000141, 8) (const, 0x0, 8), (const, 0xa97560, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ebdc8 | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000141, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_50 | StmtNode | assignment | 0x4ebdc8 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (unique, 0x10000633, 8) | — | — |
| stmt_52 | StmtNode | load | 0x4ebdcc | 26 |
| expr_53 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4ebdcc | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (unique, 0x4d100, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ebdcc | 28 |
| expr_57 | ExprNode | (unique, 0x10000151, 8) (const, 0x0, 8), (const, 0xa975e0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4ebdcc | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000151, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_60 | StmtNode | assignment | 0x4ebdd0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000251, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4ebdd0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000643, 8) (unique, 0x1000063b, 8), (register, 0x4048, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4ebdd0 | 32 |
| expr_65 | ExprNode | (unique, 0x1000063b, 8) (unique, 0x10000251, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4ebdd0 | 33 |
| expr_67 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000643, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4ebdd8 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000269, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4ebdd8 | 35 |
| expr_71 | ExprNode | (register, 0x40a0, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4ebdd8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000269, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | call | 0x4ebddc | 37 |
| expr_75 | ExprNode | (unique, 0x1000064b, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4ebddc | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (unique, 0x1000064b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4ebde4 | 39 |
| expr_79 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x4ebde4 | 40 |
| expr_81 | ExprNode | None (ram, 0x4ebe40, 1), (unique, 0x2b00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4ebde4 | 41 |
| expr_83 | ExprNode | (unique, 0x1000062a, 8) (unique, 0x24100, 8) | — | — |
| stmt_84 | StmtNode | load | 0x4ebde8 | 42 |
| expr_85 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4ebde8 | 43 |
| expr_87 | ExprNode | (register, 0x4058, 8) (unique, 0x4d100, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4ebde8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000171, 8) (const, 0x0, 8), (const, 0xa97620, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4ebde8 | 45 |
| expr_91 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000171, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_92 | StmtNode | assignment | 0x4ebdec | 46 |
| expr_93 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4ebdf4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000279, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4ebdf4 | 48 |
| expr_97 | ExprNode | (unique, 0x10000657, 8) (unique, 0x1000064f, 8), (register, 0x4058, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4ebdf4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000612, 8) (register, 0x4050, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4ebdf4 | 50 |
| expr_101 | ExprNode | (unique, 0x1000064f, 8) (unique, 0x10000279, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4ebdf4 | 51 |
| expr_103 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000657, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4ebdf8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000622, 8) (unique, 0x10000612, 8), (unique, 0x1000061a, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4ebdf8 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4ebdf8 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc570, 4) (ram, 0xcdc570, 4), (ram, 0xcdc570, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4ebdf8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000289, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4ebdf8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000667, 8) (unique, 0x1000065f, 8), (register, 0x4050, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4ebdf8 | 57 |
| expr_115 | ExprNode | (register, 0x4050, 8) (unique, 0x10000622, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4ebdf8 | 58 |
| expr_117 | ExprNode | (unique, 0x1000065f, 8) (unique, 0x10000289, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4ebdf8 | 59 |
| expr_119 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000667, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4ebdfc | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4ebe00 | 61 |
| expr_123 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x4ebe04 | 62 |
| expr_125 | ExprNode | None (ram, 0x4ebe38, 1), (register, 0x105, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x4ebe04 | 63 |
| expr_127 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4ebe08 | 64 |
| expr_129 | ExprNode | (unique, 0x23d00, 4) (unique, 0x4d100, 4), (register, 0x4050, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4ebe0c | 65 |
| expr_131 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x20, 4) | — | — |
| stmt_132 | StmtNode | store | 0x4ebe10 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4ebe10 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xee, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4ebe10 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc570, 4) (ram, 0xcdc570, 4), (const, 0xee, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4ebe10 | 69 |
| expr_139 | ExprNode | (unique, 0x10000159, 8) (const, 0x0, 8), (const, 0xa975e0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4ebe10 | 70 |
| expr_141 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000159, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_142 | StmtNode | load | 0x4ebe14 | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002b1, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4ebe14 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4ebe14 | 73 |
| expr_147 | ExprNode | (unique, 0x100002b1, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4ebe18 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x20, 8) | — | — |
| stmt_150 | StmtNode | call | 0x4ebe1c | 75 |
| expr_151 | ExprNode | (unique, 0x1000066f, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4ebe1c | 76 |
| expr_153 | ExprNode | (register, 0x5020, 4) (unique, 0x1000066f, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4ebe24 | 77 |
| expr_155 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x4ebe24 | 78 |
| expr_157 | ExprNode | None (ram, 0x4ebdf8, 1), (unique, 0x2800, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x4ebe24 | 79 |
| expr_159 | ExprNode | (unique, 0x1000061a, 8) (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4ebe28 | 80 |
| expr_161 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4ebe28 | 81 |
| expr_163 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x100002b9, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4ebe28 | 82 |
| expr_165 | ExprNode | (unique, 0x1000067b, 8) (unique, 0x10000673, 8), (register, 0x4050, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4ebe28 | 83 |
| expr_167 | ExprNode | (unique, 0x10000673, 8) (unique, 0x100002c1, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4ebe28 | 84 |
| expr_169 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000067b, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4ebe2c | 85 |
| expr_171 | ExprNode | (unique, 0x23d00, 4) (unique, 0x4d100, 4), (register, 0x4050, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4ebe2c | 86 |
| expr_173 | ExprNode | (register, 0x4050, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4ebe30 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x4ebe34 | 88 |
| expr_177 | ExprNode | None (ram, 0x4ebe40, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x4ebe38 | 89 |
| expr_179 | ExprNode | (unique, 0x23d00, 4) (unique, 0x4d100, 4), (register, 0x4050, 4) | — | — |
| stmt_180 | StmtNode | load | 0x4ebe40 | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002d9, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4ebe40 | 91 |
| expr_183 | ExprNode | (register, 0x4098, 8) (unique, 0x1000062a, 8), (unique, 0x24100, 8), (unique,... | — | — |
| stmt_184 | StmtNode | assignment | 0x4ebe40 | 92 |
| expr_185 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8), (unique, 0... | — | — |
| stmt_186 | StmtNode | assignment | 0x4ebe40 | 93 |
| expr_187 | ExprNode | (register, 0x4048, 4) (unique, 0x4d100, 4), (unique, 0x23d00, 4), (unique, 0x... | — | — |
| stmt_188 | StmtNode | assignment | 0x4ebe40 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4ebe40 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc570, 4) (ram, 0xcdc570, 4), (ram, 0xcdc570, 4), (ram, 0xcdc570, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4ebe40 | 96 |
| expr_193 | ExprNode | (unique, 0x100002d9, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | call | 0x4ebe44 | 97 |
| expr_195 | ExprNode | (unique, 0x10000683, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4ebe44 | 98 |
| expr_197 | ExprNode | (register, 0x5020, 4) (unique, 0x10000683, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4ebe48 | 99 |
| expr_199 | ExprNode | (unique, 0x10000481, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x4ebe4c | 100 |
| expr_201 | ExprNode | None (ram, 0x4ebe78, 1), (unique, 0x10000481, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x4ebe4c | 101 |
| expr_203 | ExprNode | (unique, 0x10000471, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4ebe4c | 102 |
| expr_205 | ExprNode | (unique, 0x10000479, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4ebe4c | 103 |
| expr_207 | ExprNode | (unique, 0x10000482, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4ebe4c | 104 |
| expr_209 | ExprNode | (unique, 0x10000486, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4ebe4c | 105 |
| expr_211 | ExprNode | (unique, 0x1000048a, 4) (ram, 0xcdc570, 4), (ram, 0xcdc570, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4ebe4c | 106 |
| expr_213 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4ebe50 | 107 |
| expr_215 | ExprNode | (register, 0x4048, 4) (unique, 0x10000482, 4), (const, 0xffffffe0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4ebe58 | 108 |
| expr_217 | ExprNode | (unique, 0x2000, 1) (register, 0x4040, 8), (unique, 0x10000471, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x4ebe58 | 109 |
| expr_219 | ExprNode | None (ram, 0x4ebe78, 1), (unique, 0x2000, 1) | — | — |
| stmt_220 | StmtNode | store | 0x4ebe5c | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4ebe5c | 111 |
| expr_223 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x10000486, 4), (const, 0x14b, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4ebe5c | 112 |
| expr_225 | ExprNode | (ram, 0xcdc570, 4) (unique, 0x1000048a, 4), (const, 0x14b, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4ebe5c | 113 |
| expr_227 | ExprNode | (unique, 0x10000161, 8) (const, 0x0, 8), (const, 0xa975e0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4ebe5c | 114 |
| expr_229 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000161, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_230 | StmtNode | load | 0x4ebe60 | 115 |
| expr_231 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002f1, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4ebe60 | 116 |
| expr_233 | ExprNode | (register, 0x4098, 8) (unique, 0x10000471, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_234 | StmtNode | assignment | 0x4ebe60 | 117 |
| expr_235 | ExprNode | (unique, 0x100002f1, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4ebe64 | 118 |
| expr_237 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000479, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_238 | StmtNode | call | 0x4ebe6c | 119 |
| expr_239 | ExprNode | (unique, 0x10000687, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4ebe6c | 120 |
| expr_241 | ExprNode | (register, 0x5020, 4) (unique, 0x10000687, 4) | — | — |
| stmt_242 | StmtNode | load | 0x4ebe78 | 121 |
| expr_243 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4ebe78 | 122 |
| expr_245 | ExprNode | (register, 0x4048, 8) (unique, 0x4d100, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4ebe78 | 123 |
| expr_247 | ExprNode | (unique, 0x10000179, 8) (const, 0x0, 8), (const, 0xa97620, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4ebe78 | 124 |
| expr_249 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000179, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_250 | StmtNode | assignment | 0x4ebe7c | 125 |
| expr_251 | ExprNode | (unique, 0x10000309, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4ebe7c | 126 |
| expr_253 | ExprNode | (unique, 0x10000693, 8) (unique, 0x1000068b, 8), (register, 0x4048, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4ebe7c | 127 |
| expr_255 | ExprNode | (unique, 0x1000068b, 8) (unique, 0x10000309, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4ebe7c | 128 |
| expr_257 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000693, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4ebe80 | 129 |
| expr_259 | ExprNode | (register, 0x105, 1) (unique, 0x10000479, 8), (unique, 0x24100, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x4ebe84 | 130 |
| expr_261 | ExprNode | None (ram, 0x4ebf20, 1), (register, 0x105, 1) | — | — |
| stmt_262 | StmtNode | call | 0x4ebe90 | 131 |
| expr_263 | ExprNode | None (ram, 0x4ebb78, 8), (register, 0x4000, 8), (unique, 0x10000471, 8), (con... | — | — |
| stmt_264 | StmtNode | assignment | 0x4ebe90 | 132 |
| expr_265 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x10000486, 4), (const, 0x17f, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4ebe90 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc570, 4) (unique, 0x1000048a, 4), (const, 0x17f, 4) | — | — |
| stmt_268 | StmtNode | load | 0x4ebe9c | 134 |
| expr_269 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000319, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4ebe9c | 135 |
| expr_271 | ExprNode | (unique, 0x10000319, 8) (unique, 0x10000479, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | load | 0x4ebea4 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4ebea4 | 137 |
| expr_275 | ExprNode | (unique, 0x10000199, 8) (const, 0x0, 8), (const, 0xa97660, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4ebea4 | 138 |
| expr_277 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000199, 8), (register, 0x40a8, 8), (const,... | — | — |
| stmt_278 | StmtNode | load | 0x4ebea8 | 139 |
| expr_279 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000329, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4ebea8 | 140 |
| expr_281 | ExprNode | (unique, 0x10000329, 8) (unique, 0x10000471, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | load | 0x4ebeb0 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4ebeb0 | 142 |
| expr_285 | ExprNode | (unique, 0x100000f1, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4ebeb0 | 143 |
| expr_287 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f1, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_288 | StmtNode | assignment | 0x4ebeb4 | 144 |
| expr_289 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x48f00, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4ebeb4 | 145 |
| expr_291 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4ebeb8 | 146 |
| expr_293 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4ebebc | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4ebec0 | 148 |
| expr_297 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x79a00, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4ebec0 | 149 |
| expr_299 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4ebec4 | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_302 | StmtNode | call | 0x4ebec8 | 151 |
| expr_303 | ExprNode | None (ram, 0x4ec078, 8), (register, 0x4000, 8), (unique, 0x10000479, 8), (reg... | — | — |
| stmt_304 | StmtNode | assignment | 0x4ebec8 | 152 |
| expr_305 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4ebec8 | 153 |
| expr_307 | ExprNode | (ram, 0xcdc570, 4) (ram, 0xcdc570, 4), (const, 0x1b0, 4) | — | — |
| stmt_308 | StmtNode | load | 0x4ebecc | 154 |
| expr_309 | ExprNode | (unique, 0x1000069b, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4ebecc | 155 |
| expr_311 | ExprNode | (unique, 0x100000f9, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4ebecc | 156 |
| expr_313 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f9, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_314 | StmtNode | assignment | 0x4ebecc | 157 |
| expr_315 | ExprNode | (register, 0x4000, 8) (unique, 0x1000069b, 8) | — | — |
| stmt_316 | StmtNode | load | 0x4ebed0 | 158 |
| expr_317 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4ebed0 | 159 |
| expr_319 | ExprNode | (unique, 0x10000341, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4ebed0 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000341, 8), (const, 0x738, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4ebed4 | 161 |
| expr_323 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x4ebed8 | 162 |
| expr_325 | ExprNode | None (ram, 0x4ebee4, 1), (register, 0x108, 1) | — | — |
| stmt_326 | StmtNode | call | 0x4ebedc | 163 |
| expr_327 | ExprNode | None (ram, 0x324760, 8), (register, 0x4000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4ebedc | 164 |
| expr_329 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c6, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4ebedc | 165 |
| expr_331 | ExprNode | (ram, 0xcdc570, 4) (ram, 0xcdc570, 4), (const, 0x1c6, 4) | — | — |
| stmt_332 | StmtNode | load | 0x4ebee0 | 166 |
| expr_333 | ExprNode | (unique, 0x100006a3, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4ebee0 | 167 |
| expr_335 | ExprNode | (unique, 0x10000101, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4ebee0 | 168 |
| expr_337 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000101, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_338 | StmtNode | assignment | 0x4ebee0 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 8) (unique, 0x100006a3, 8) | — | — |
| stmt_340 | StmtNode | load | 0x4ebee4 | 170 |
| expr_341 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100005e2, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4ebee4 | 171 |
| expr_343 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4ebee4 | 172 |
| expr_345 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4ebee4 | 173 |
| expr_347 | ExprNode | (ram, 0xcdc570, 4) (ram, 0xcdc570, 4), (ram, 0xcdc570, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4ebee4 | 174 |
| expr_349 | ExprNode | (unique, 0x10000359, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4ebee4 | 175 |
| expr_351 | ExprNode | (unique, 0x10000499, 8) (unique, 0x10000359, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4ebee4 | 176 |
| expr_353 | ExprNode | (unique, 0x10000532, 8) (unique, 0x10000499, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4ebee4 | 177 |
| expr_355 | ExprNode | (unique, 0x100005a2, 8) (unique, 0x10000532, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4ebee4 | 178 |
| expr_357 | ExprNode | (unique, 0x100005e2, 8) (unique, 0x100005a2, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | load | 0x4ebeec | 179 |
| expr_359 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4ebeec | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8) | — | — |
| stmt_362 | StmtNode | call | 0x4ebef0 | 181 |
| expr_363 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4ebef0 | 182 |
| expr_365 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1d4, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4ebef0 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc570, 4) (ram, 0xcdc570, 4), (const, 0x1d4, 4) | — | — |
| stmt_368 | StmtNode | load | 0x4ebef4 | 184 |
| expr_369 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4ebef4 | 185 |
| expr_371 | ExprNode | (unique, 0x10000109, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4ebef4 | 186 |
| expr_373 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000109, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_374 | StmtNode | call | 0x4ebef8 | 187 |
| expr_375 | ExprNode | None (ram, 0x31c230, 8), (unique, 0x100006ab, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4ebef8 | 188 |
| expr_377 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1db, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4ebef8 | 189 |
| expr_379 | ExprNode | (ram, 0xcdc570, 4) (ram, 0xcdc570, 4), (const, 0x1db, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4ebef8 | 190 |
| expr_381 | ExprNode | (unique, 0x100006ab, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | load | 0x4ebefc | 191 |
| expr_383 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4ebefc | 192 |
| expr_385 | ExprNode | (unique, 0x10000111, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4ebefc | 193 |
| expr_387 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000111, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_388 | StmtNode | load | 0x4ebf00 | 194 |
| expr_389 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4ebf00 | 195 |
| expr_391 | ExprNode | (unique, 0x100004a1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4ebf00 | 196 |
| expr_393 | ExprNode | (unique, 0x1000053a, 8) (unique, 0x100004a1, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4ebf00 | 197 |
| expr_395 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000053a, 8), (const, 0x20, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4ebf04 | 198 |
| expr_397 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | branch | 0x4ebf04 | 199 |
| expr_399 | ExprNode | None (ram, 0x4ebf58, 1), (unique, 0x31600, 1) | — | — |
| stmt_400 | StmtNode | load | 0x4ebf08 | 200 |
| expr_401 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x4ebf08 | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | load | 0x4ebf0c | 202 |
| expr_405 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4ebf0c | 203 |
| expr_407 | ExprNode | (unique, 0x100004b9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4ebf0c | 204 |
| expr_409 | ExprNode | (unique, 0x1000054a, 8) (unique, 0x100004b9, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4ebf0c | 205 |
| expr_411 | ExprNode | (unique, 0x100005b2, 8) (unique, 0x1000054a, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4ebf0c | 206 |
| expr_413 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005b2, 8), (const, 0x18, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4ebf10 | 207 |
| expr_415 | ExprNode | (unique, 0x100006bb, 8) (unique, 0x100006b3, 8), (const, 0x20, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4ebf10 | 208 |
| expr_417 | ExprNode | (unique, 0x100006b3, 8) (register, 0x4048, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4ebf10 | 209 |
| expr_419 | ExprNode | (unique, 0x23700, 8) (unique, 0x100006bb, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4ebf14 | 210 |
| expr_421 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | branch | 0x4ebf14 | 211 |
| expr_423 | ExprNode | None (ram, 0x4ebf50, 1), (unique, 0x31600, 1) | — | — |
| stmt_424 | StmtNode | call | 0x4ebf18 | 212 |
| expr_425 | ExprNode | None (ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4ebf18 | 213 |
| expr_427 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f3, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4ebf18 | 214 |
| expr_429 | ExprNode | (ram, 0xcdc570, 4) (ram, 0xcdc570, 4), (const, 0x1f3, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x4ebf1c | 215 |
| expr_431 | ExprNode | None (ram, 0x4ebf58, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x4ebf28 | 216 |
| expr_433 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001c9, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_434 | StmtNode | load | 0x4ebf28 | 217 |
| expr_435 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x4ebf28 | 218 |
| expr_437 | ExprNode | (unique, 0x100001c9, 8) (const, 0x0, 8), (const, 0xa976f0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x4ebf2c | 219 |
| expr_439 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_440 | StmtNode | branch | 0x4ebf2c | 220 |
| expr_441 | ExprNode | None (ram, 0x4ebf48, 1), (unique, 0x31500, 1) | — | — |
| stmt_442 | StmtNode | store | 0x4ebf3c | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4ebf3c | 222 |
| expr_445 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x10000486, 4), (const, 0x29d, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4ebf3c | 223 |
| expr_447 | ExprNode | (ram, 0xcdc570, 4) (unique, 0x1000048a, 4), (const, 0x29d, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4ebf3c | 224 |
| expr_449 | ExprNode | (unique, 0x10000169, 8) (const, 0x0, 8), (const, 0xa975e0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x4ebf3c | 225 |
| expr_451 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000169, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_452 | StmtNode | store | 0x4ebf40 | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x4ebf40 | 227 |
| expr_455 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2a4, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x4ebf40 | 228 |
| expr_457 | ExprNode | (ram, 0xcdc570, 4) (ram, 0xcdc570, 4), (const, 0x2a4, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4ebf40 | 229 |
| expr_459 | ExprNode | (unique, 0x100001a1, 8) (const, 0x0, 8), (const, 0xa97660, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x4ebf40 | 230 |
| expr_461 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001a1, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_462 | StmtNode | branch | 0x4ebf44 | 231 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ebd6c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4ebd7c | branch((ram, 0x4ebf90, 1)) |  | (ram, 0x4ebf90, 1) | inferred |
| 2 | 0x4ebda4 | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (ram, 0xcdc570, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc570, 4) | exact |
| 3 | 0x4ebda8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 4 | 0x4ebda8 | (unique, 0x100001b1, 8) = ptrsub((const, 0x0, 8), (const, 0xa976a0, 8)) | (unique, 0x100001b1, 8) | (const, 0x0, 8), (const, 0xa976a0, 8) | inferred |
| 5 | 0x4ebda8 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100001b1, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100001b1, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 6 | 0x4ebdb4 | (unique, 0x2b9700, 8) = int_zext((unique, 0x79a00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x79a00, 4) | inferred |
| 7 | 0x4ebdb4 | (register, 0x5040, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5040, 4) | (unique, 0x2b9700, 8) | inferred |
| 8 | 0x4ebdb8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 9 | 0x4ebdbc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 10 | 0x4ebdbc | (unique, 0x10000189, 8) = ptrsub((const, 0x0, 8), (const, 0xa97660, 8)) | (unique, 0x10000189, 8) | (const, 0x0, 8), (const, 0xa97660, 8) | inferred |
| 11 | 0x4ebdbc | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000189, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000189, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 12 | 0x4ebdc0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3e800000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 13 | 0x4ebdc0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 14 | 0x4ebdc4 | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 15 | 0x4ebdc4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e3, 4) | inferred |
| 16 | 0x4ebdc4 | (ram, 0xcdc570, 4) = indirect((ram, 0xcdc570, 4), (const, 0x2e3, 4)) | (ram, 0xcdc570, 4) | (ram, 0xcdc570, 4), (const, 0x2e3, 4) | inferred |
| 17 | 0x4ebdc4 | (unique, 0x10000191, 8) = ptrsub((const, 0x0, 8), (const, 0xa97660, 8)) | (unique, 0x10000191, 8) | (const, 0x0, 8), (const, 0xa97660, 8) | inferred |
| 18 | 0x4ebdc4 | (unique, 0x284300, 8) = ptradd((unique, 0x10000191, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000191, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 19 | 0x4ebdc8 | (unique, 0x10000633, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000633, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x4ebdc8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x4ebdc8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 22 | 0x4ebdc8 | (ram, 0xcdc570, 4) = phi((ram, 0xcdc570, 4), (ram, 0xcdc570, 4)) | (ram, 0xcdc570, 4) | (ram, 0xcdc570, 4), (ram, 0xcdc570, 4) | inferred |
| 23 | 0x4ebdc8 | (unique, 0x10000141, 8) = ptrsub((const, 0x0, 8), (const, 0xa97560, 8)) | (unique, 0x10000141, 8) | (const, 0x0, 8), (const, 0xa97560, 8) | inferred |
| 24 | 0x4ebdc8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000141, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000141, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 25 | 0x4ebdc8 | (register, 0x4040, 8) = cast((unique, 0x10000633, 8)) | (register, 0x4040, 8) | (unique, 0x10000633, 8) | inferred |
| 26 | 0x4ebdcc | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 27 | 0x4ebdcc | (register, 0x4048, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4048, 8) | (unique, 0x4d100, 4) | inferred |
| 28 | 0x4ebdcc | (unique, 0x10000151, 8) = ptrsub((const, 0x0, 8), (const, 0xa975e0, 8)) | (unique, 0x10000151, 8) | (const, 0x0, 8), (const, 0xa975e0, 8) | inferred |
| 29 | 0x4ebdcc | (unique, 0xe300, 8) = ptradd((unique, 0x10000151, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000151, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 30 | 0x4ebdd0 | (unique, 0x10000251, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4ebdd0 | (unique, 0x10000643, 8) = (unique, 0x1000063b, 8) + (register, 0x4048, 8) | (unique, 0x10000643, 8) | (unique, 0x1000063b, 8), (register, 0x4048, 8) | exact |
| 32 | 0x4ebdd0 | (unique, 0x1000063b, 8) = cast((unique, 0x10000251, 8)) | (unique, 0x1000063b, 8) | (unique, 0x10000251, 8) | inferred |
| 33 | 0x4ebdd0 | (unique, 0x24100, 8) = cast((unique, 0x10000643, 8)) | (unique, 0x24100, 8) | (unique, 0x10000643, 8) | inferred |
| 34 | 0x4ebdd8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000269, 8) | exact |
| 35 | 0x4ebdd8 | (register, 0x40a0, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x20, 8)) | (register, 0x40a0, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 36 | 0x4ebdd8 | (unique, 0x10000269, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4ebddc | (unique, 0x1000064b, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x1000064b, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 38 | 0x4ebddc | (register, 0x5020, 4) = cast((unique, 0x1000064b, 4)) | (register, 0x5020, 4) | (unique, 0x1000064b, 4) | inferred |
| 39 | 0x4ebde4 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x4ebde4 | if ((unique, 0x2b00, 1)) goto (ram, 0x4ebe40, 1) |  | (ram, 0x4ebe40, 1), (unique, 0x2b00, 1) | inferred |
| 41 | 0x4ebde4 | (unique, 0x1000062a, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000062a, 8) | (unique, 0x24100, 8) | inferred |
| 42 | 0x4ebde8 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 43 | 0x4ebde8 | (register, 0x4058, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4058, 8) | (unique, 0x4d100, 4) | inferred |
| 44 | 0x4ebde8 | (unique, 0x10000171, 8) = ptrsub((const, 0x0, 8), (const, 0xa97620, 8)) | (unique, 0x10000171, 8) | (const, 0x0, 8), (const, 0xa97620, 8) | inferred |
| 45 | 0x4ebde8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000171, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000171, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 46 | 0x4ebdec | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 47 | 0x4ebdf4 | (unique, 0x10000279, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4ebdf4 | (unique, 0x10000657, 8) = (unique, 0x1000064f, 8) + (register, 0x4058, 8) | (unique, 0x10000657, 8) | (unique, 0x1000064f, 8), (register, 0x4058, 8) | exact |
| 49 | 0x4ebdf4 | (unique, 0x10000612, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000612, 8) | (register, 0x4050, 8) | inferred |
| 50 | 0x4ebdf4 | (unique, 0x1000064f, 8) = cast((unique, 0x10000279, 8)) | (unique, 0x1000064f, 8) | (unique, 0x10000279, 8) | inferred |
| 51 | 0x4ebdf4 | (unique, 0x24100, 8) = cast((unique, 0x10000657, 8)) | (unique, 0x24100, 8) | (unique, 0x10000657, 8) | inferred |
| 52 | 0x4ebdf8 | (unique, 0x10000622, 8) = phi((unique, 0x10000612, 8), (unique, 0x1000061a, 8)) | (unique, 0x10000622, 8) | (unique, 0x10000612, 8), (unique, 0x1000061a, 8) | inferred |
| 53 | 0x4ebdf8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 54 | 0x4ebdf8 | (ram, 0xcdc570, 4) = phi((ram, 0xcdc570, 4), (ram, 0xcdc570, 4)) | (ram, 0xcdc570, 4) | (ram, 0xcdc570, 4), (ram, 0xcdc570, 4) | inferred |
| 55 | 0x4ebdf8 | (unique, 0x10000289, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4ebdf8 | (unique, 0x10000667, 8) = (unique, 0x1000065f, 8) + (register, 0x4050, 8) | (unique, 0x10000667, 8) | (unique, 0x1000065f, 8), (register, 0x4050, 8) | exact |
| 57 | 0x4ebdf8 | (register, 0x4050, 8) = copy((unique, 0x10000622, 8)) | (register, 0x4050, 8) | (unique, 0x10000622, 8) | inferred |
| 58 | 0x4ebdf8 | (unique, 0x1000065f, 8) = cast((unique, 0x10000289, 8)) | (unique, 0x1000065f, 8) | (unique, 0x10000289, 8) | inferred |
| 59 | 0x4ebdf8 | (unique, 0x24100, 8) = cast((unique, 0x10000667, 8)) | (unique, 0x24100, 8) | (unique, 0x10000667, 8) | inferred |
| 60 | 0x4ebdfc | (unique, 0x23700, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 61 | 0x4ebe00 | (register, 0x105, 1) = int_lessequal((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 62 | 0x4ebe04 | if ((register, 0x105, 1)) goto (ram, 0x4ebe38, 1) |  | (ram, 0x4ebe38, 1), (register, 0x105, 1) | inferred |
| 63 | 0x4ebe04 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 64 | 0x4ebe08 | (unique, 0x23d00, 4) = (unique, 0x4d100, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x4d100, 4), (register, 0x4050, 4) | exact |
| 65 | 0x4ebe0c | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x20, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x20, 4) | exact |
| 66 | 0x4ebe10 | *((unique, 0xe300, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4) | exact |
| 67 | 0x4ebe10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xee, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xee, 4) | inferred |
| 68 | 0x4ebe10 | (ram, 0xcdc570, 4) = indirect((ram, 0xcdc570, 4), (const, 0xee, 4)) | (ram, 0xcdc570, 4) | (ram, 0xcdc570, 4), (const, 0xee, 4) | inferred |
| 69 | 0x4ebe10 | (unique, 0x10000159, 8) = ptrsub((const, 0x0, 8), (const, 0xa975e0, 8)) | (unique, 0x10000159, 8) | (const, 0x0, 8), (const, 0xa975e0, 8) | inferred |
| 70 | 0x4ebe10 | (unique, 0xe300, 8) = ptradd((unique, 0x10000159, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000159, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 71 | 0x4ebe14 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002b1, 8) | exact |
| 72 | 0x4ebe14 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 73 | 0x4ebe14 | (unique, 0x100002b1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x4ebe18 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x20, 8) | exact |
| 75 | 0x4ebe1c | (unique, 0x1000066f, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x1000066f, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 76 | 0x4ebe1c | (register, 0x5020, 4) = cast((unique, 0x1000066f, 4)) | (register, 0x5020, 4) | (unique, 0x1000066f, 4) | inferred |
| 77 | 0x4ebe24 | (unique, 0x2800, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 78 | 0x4ebe24 | if ((unique, 0x2800, 1)) goto (ram, 0x4ebdf8, 1) |  | (ram, 0x4ebdf8, 1), (unique, 0x2800, 1) | inferred |
| 79 | 0x4ebe24 | (unique, 0x1000061a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000061a, 8) | (unique, 0x23700, 8) | inferred |
| 80 | 0x4ebe28 | (unique, 0x100002b9, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100002b9, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 81 | 0x4ebe28 | (unique, 0x100002c1, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (unique, 0x100002b9, 8), (const, 0x0, 8) | inferred |
| 82 | 0x4ebe28 | (unique, 0x1000067b, 8) = (unique, 0x10000673, 8) + (register, 0x4050, 8) | (unique, 0x1000067b, 8) | (unique, 0x10000673, 8), (register, 0x4050, 8) | exact |
| 83 | 0x4ebe28 | (unique, 0x10000673, 8) = cast((unique, 0x100002c1, 8)) | (unique, 0x10000673, 8) | (unique, 0x100002c1, 8) | inferred |
| 84 | 0x4ebe28 | (unique, 0x24100, 8) = cast((unique, 0x1000067b, 8)) | (unique, 0x24100, 8) | (unique, 0x1000067b, 8) | inferred |
| 85 | 0x4ebe2c | (unique, 0x23d00, 4) = (unique, 0x4d100, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x4d100, 4), (register, 0x4050, 4) | exact |
| 86 | 0x4ebe2c | (register, 0x4050, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 87 | 0x4ebe30 | (unique, 0x23700, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 88 | 0x4ebe34 | branch((ram, 0x4ebe40, 1)) |  | (ram, 0x4ebe40, 1) | inferred |
| 89 | 0x4ebe38 | (unique, 0x23d00, 4) = (unique, 0x4d100, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x4d100, 4), (register, 0x4050, 4) | exact |
| 90 | 0x4ebe40 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002d9, 8) | exact |
| 91 | 0x4ebe40 | (register, 0x4098, 8) = phi((unique, 0x1000062a, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4098, 8) | (unique, 0x1000062a, 8), (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 92 | 0x4ebe40 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 93 | 0x4ebe40 | (register, 0x4048, 4) = phi((unique, 0x4d100, 4), (unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (register, 0x4048, 4) | (unique, 0x4d100, 4), (unique, 0x23d00, 4), (unique, 0x23d00, 4) | inferred |
| 94 | 0x4ebe40 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 95 | 0x4ebe40 | (ram, 0xcdc570, 4) = phi((ram, 0xcdc570, 4), (ram, 0xcdc570, 4), (ram, 0xcdc570, 4)) | (ram, 0xcdc570, 4) | (ram, 0xcdc570, 4), (ram, 0xcdc570, 4), (ram, 0xcdc570, 4) | inferred |
| 96 | 0x4ebe40 | (unique, 0x100002d9, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 97 | 0x4ebe44 | (unique, 0x10000683, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x10000683, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 98 | 0x4ebe44 | (register, 0x5020, 4) = cast((unique, 0x10000683, 4)) | (register, 0x5020, 4) | (unique, 0x10000683, 4) | inferred |
| 99 | 0x4ebe48 | (unique, 0x10000481, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x10000481, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 100 | 0x4ebe4c | if ((unique, 0x10000481, 1)) goto (ram, 0x4ebe78, 1) |  | (ram, 0x4ebe78, 1), (unique, 0x10000481, 1) | inferred |
| 101 | 0x4ebe4c | (unique, 0x10000471, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (unique, 0x10000471, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 102 | 0x4ebe4c | (unique, 0x10000479, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (unique, 0x10000479, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 103 | 0x4ebe4c | (unique, 0x10000482, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (unique, 0x10000482, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 104 | 0x4ebe4c | (unique, 0x10000486, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x10000486, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 105 | 0x4ebe4c | (unique, 0x1000048a, 4) = phi((ram, 0xcdc570, 4), (ram, 0xcdc570, 4)) | (unique, 0x1000048a, 4) | (ram, 0xcdc570, 4), (ram, 0xcdc570, 4) | inferred |
| 106 | 0x4ebe4c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 107 | 0x4ebe50 | (register, 0x4048, 4) = (unique, 0x10000482, 4) + (const, 0xffffffe0, 4) | (register, 0x4048, 4) | (unique, 0x10000482, 4), (const, 0xffffffe0, 4) | exact |
| 108 | 0x4ebe58 | (unique, 0x2000, 1) = int_less((register, 0x4040, 8), (unique, 0x10000471, 8)) | (unique, 0x2000, 1) | (register, 0x4040, 8), (unique, 0x10000471, 8) | inferred |
| 109 | 0x4ebe58 | if ((unique, 0x2000, 1)) goto (ram, 0x4ebe78, 1) |  | (ram, 0x4ebe78, 1), (unique, 0x2000, 1) | inferred |
| 110 | 0x4ebe5c | *((unique, 0xe300, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 4) | exact |
| 111 | 0x4ebe5c | (ram, 0xcdc558, 4) = indirect((unique, 0x10000486, 4), (const, 0x14b, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000486, 4), (const, 0x14b, 4) | inferred |
| 112 | 0x4ebe5c | (ram, 0xcdc570, 4) = indirect((unique, 0x1000048a, 4), (const, 0x14b, 4)) | (ram, 0xcdc570, 4) | (unique, 0x1000048a, 4), (const, 0x14b, 4) | inferred |
| 113 | 0x4ebe5c | (unique, 0x10000161, 8) = ptrsub((const, 0x0, 8), (const, 0xa975e0, 8)) | (unique, 0x10000161, 8) | (const, 0x0, 8), (const, 0xa975e0, 8) | inferred |
| 114 | 0x4ebe5c | (unique, 0xe300, 8) = ptradd((unique, 0x10000161, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000161, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 115 | 0x4ebe60 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002f1, 8) | exact |
| 116 | 0x4ebe60 | (register, 0x4098, 8) = ptradd((unique, 0x10000471, 8), (const, 0xffffffffffffffff, 8), (const, 0x20, 8)) | (register, 0x4098, 8) | (unique, 0x10000471, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 117 | 0x4ebe60 | (unique, 0x100002f1, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 118 | 0x4ebe64 | (register, 0x40a0, 8) = ptradd((unique, 0x10000479, 8), (const, 0xffffffffffffffff, 8), (const, 0x20, 8)) | (register, 0x40a0, 8) | (unique, 0x10000479, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 119 | 0x4ebe6c | (unique, 0x10000687, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x10000687, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 120 | 0x4ebe6c | (register, 0x5020, 4) = cast((unique, 0x10000687, 4)) | (register, 0x5020, 4) | (unique, 0x10000687, 4) | inferred |
| 121 | 0x4ebe78 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 122 | 0x4ebe78 | (register, 0x4048, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4048, 8) | (unique, 0x4d100, 4) | inferred |
| 123 | 0x4ebe78 | (unique, 0x10000179, 8) = ptrsub((const, 0x0, 8), (const, 0xa97620, 8)) | (unique, 0x10000179, 8) | (const, 0x0, 8), (const, 0xa97620, 8) | inferred |
| 124 | 0x4ebe78 | (unique, 0xe300, 8) = ptradd((unique, 0x10000179, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000179, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 125 | 0x4ebe7c | (unique, 0x10000309, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000309, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 126 | 0x4ebe7c | (unique, 0x10000693, 8) = (unique, 0x1000068b, 8) + (register, 0x4048, 8) | (unique, 0x10000693, 8) | (unique, 0x1000068b, 8), (register, 0x4048, 8) | exact |
| 127 | 0x4ebe7c | (unique, 0x1000068b, 8) = cast((unique, 0x10000309, 8)) | (unique, 0x1000068b, 8) | (unique, 0x10000309, 8) | inferred |
| 128 | 0x4ebe7c | (unique, 0x24100, 8) = cast((unique, 0x10000693, 8)) | (unique, 0x24100, 8) | (unique, 0x10000693, 8) | inferred |
| 129 | 0x4ebe80 | (register, 0x105, 1) = int_less((unique, 0x10000479, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x10000479, 8), (unique, 0x24100, 8) | inferred |
| 130 | 0x4ebe84 | if ((register, 0x105, 1)) goto (ram, 0x4ebf20, 1) |  | (ram, 0x4ebf20, 1), (register, 0x105, 1) | inferred |
| 131 | 0x4ebe90 | (ram, 0x4ebb78, 8)((register, 0x4000, 8), (unique, 0x10000471, 8), (const, 0x0, 1)) |  | (ram, 0x4ebb78, 8), (register, 0x4000, 8), (unique, 0x10000471, 8),... | inferred |
| 132 | 0x4ebe90 | (ram, 0xcdc558, 4) = indirect((unique, 0x10000486, 4), (const, 0x17f, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000486, 4), (const, 0x17f, 4) | inferred |
| 133 | 0x4ebe90 | (ram, 0xcdc570, 4) = indirect((unique, 0x1000048a, 4), (const, 0x17f, 4)) | (ram, 0xcdc570, 4) | (unique, 0x1000048a, 4), (const, 0x17f, 4) | inferred |
| 134 | 0x4ebe9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000319, 8) | exact |
| 135 | 0x4ebe9c | (unique, 0x10000319, 8) = ptrsub((unique, 0x10000479, 8), (const, 0x0, 8)) | (unique, 0x10000319, 8) | (unique, 0x10000479, 8), (const, 0x0, 8) | inferred |
| 136 | 0x4ebea4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 137 | 0x4ebea4 | (unique, 0x10000199, 8) = ptrsub((const, 0x0, 8), (const, 0xa97660, 8)) | (unique, 0x10000199, 8) | (const, 0x0, 8), (const, 0xa97660, 8) | inferred |
| 138 | 0x4ebea4 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000199, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000199, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 139 | 0x4ebea8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000329, 8) | exact |
| 140 | 0x4ebea8 | (unique, 0x10000329, 8) = ptrsub((unique, 0x10000471, 8), (const, 0x0, 8)) | (unique, 0x10000329, 8) | (unique, 0x10000471, 8), (const, 0x0, 8) | inferred |
| 141 | 0x4ebeb0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 142 | 0x4ebeb0 | (unique, 0x100000f1, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x100000f1, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 143 | 0x4ebeb0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000f1, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f1, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 144 | 0x4ebeb4 | (unique, 0x2b9700, 8) = int_zext((unique, 0x48f00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x48f00, 4) | inferred |
| 145 | 0x4ebeb4 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 146 | 0x4ebeb8 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 147 | 0x4ebebc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 148 | 0x4ebec0 | (unique, 0x2b9700, 8) = int_zext((unique, 0x79a00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x79a00, 4) | inferred |
| 149 | 0x4ebec0 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 150 | 0x4ebec4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 151 | 0x4ebec8 | (ram, 0x4ec078, 8)((register, 0x4000, 8), (unique, 0x10000479, 8), (register, 0x5000, 4)) |  | (ram, 0x4ec078, 8), (register, 0x4000, 8), (unique, 0x10000479, 8),... | inferred |
| 152 | 0x4ebec8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b0, 4) | inferred |
| 153 | 0x4ebec8 | (ram, 0xcdc570, 4) = indirect((ram, 0xcdc570, 4), (const, 0x1b0, 4)) | (ram, 0xcdc570, 4) | (ram, 0xcdc570, 4), (const, 0x1b0, 4) | inferred |
| 154 | 0x4ebecc | (unique, 0x1000069b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000069b, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 155 | 0x4ebecc | (unique, 0x100000f9, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x100000f9, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 156 | 0x4ebecc | (unique, 0xe300, 8) = ptradd((unique, 0x100000f9, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f9, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 157 | 0x4ebecc | (register, 0x4000, 8) = cast((unique, 0x1000069b, 8)) | (register, 0x4000, 8) | (unique, 0x1000069b, 8) | inferred |
| 158 | 0x4ebed0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 159 | 0x4ebed0 | (unique, 0x10000341, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000341, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 160 | 0x4ebed0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (unique, 0x10000341, 8), (const, 0x738, 8) | inferred |
| 161 | 0x4ebed4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 162 | 0x4ebed8 | if ((register, 0x108, 1)) goto (ram, 0x4ebee4, 1) |  | (ram, 0x4ebee4, 1), (register, 0x108, 1) | inferred |
| 163 | 0x4ebedc | (ram, 0x324760, 8)((register, 0x4000, 8)) |  | (ram, 0x324760, 8), (register, 0x4000, 8) | inferred |
| 164 | 0x4ebedc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c6, 4) | inferred |
| 165 | 0x4ebedc | (ram, 0xcdc570, 4) = indirect((ram, 0xcdc570, 4), (const, 0x1c6, 4)) | (ram, 0xcdc570, 4) | (ram, 0xcdc570, 4), (const, 0x1c6, 4) | inferred |
| 166 | 0x4ebee0 | (unique, 0x100006a3, 8) = *((const, 0x1b1, 4)) | (unique, 0x100006a3, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 167 | 0x4ebee0 | (unique, 0x10000101, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x10000101, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 168 | 0x4ebee0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000101, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000101, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 169 | 0x4ebee0 | (register, 0x4000, 8) = cast((unique, 0x100006a3, 8)) | (register, 0x4000, 8) | (unique, 0x100006a3, 8) | inferred |
| 170 | 0x4ebee4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005e2, 8) | exact |
| 171 | 0x4ebee4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 172 | 0x4ebee4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 173 | 0x4ebee4 | (ram, 0xcdc570, 4) = phi((ram, 0xcdc570, 4), (ram, 0xcdc570, 4)) | (ram, 0xcdc570, 4) | (ram, 0xcdc570, 4), (ram, 0xcdc570, 4) | inferred |
| 174 | 0x4ebee4 | (unique, 0x10000359, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000359, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 175 | 0x4ebee4 | (unique, 0x10000499, 8) = ptrsub((unique, 0x10000359, 8), (const, 0x0, 8)) | (unique, 0x10000499, 8) | (unique, 0x10000359, 8), (const, 0x0, 8) | inferred |
| 176 | 0x4ebee4 | (unique, 0x10000532, 8) = ptrsub((unique, 0x10000499, 8), (const, 0x0, 8)) | (unique, 0x10000532, 8) | (unique, 0x10000499, 8), (const, 0x0, 8) | inferred |
| 177 | 0x4ebee4 | (unique, 0x100005a2, 8) = ptrsub((unique, 0x10000532, 8), (const, 0x0, 8)) | (unique, 0x100005a2, 8) | (unique, 0x10000532, 8), (const, 0x0, 8) | inferred |
| 178 | 0x4ebee4 | (unique, 0x100005e2, 8) = ptrsub((unique, 0x100005a2, 8), (const, 0x0, 8)) | (unique, 0x100005e2, 8) | (unique, 0x100005a2, 8), (const, 0x0, 8) | inferred |
| 179 | 0x4ebeec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 180 | 0x4ebeec | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 181 | 0x4ebef0 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 182 | 0x4ebef0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d4, 4) | inferred |
| 183 | 0x4ebef0 | (ram, 0xcdc570, 4) = indirect((ram, 0xcdc570, 4), (const, 0x1d4, 4)) | (ram, 0xcdc570, 4) | (ram, 0xcdc570, 4), (const, 0x1d4, 4) | inferred |
| 184 | 0x4ebef4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 185 | 0x4ebef4 | (unique, 0x10000109, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x10000109, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 186 | 0x4ebef4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000109, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000109, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 187 | 0x4ebef8 | (ram, 0x31c230, 8)((unique, 0x100006ab, 8)) |  | (ram, 0x31c230, 8), (unique, 0x100006ab, 8) | inferred |
| 188 | 0x4ebef8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1db, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1db, 4) | inferred |
| 189 | 0x4ebef8 | (ram, 0xcdc570, 4) = indirect((ram, 0xcdc570, 4), (const, 0x1db, 4)) | (ram, 0xcdc570, 4) | (ram, 0xcdc570, 4), (const, 0x1db, 4) | inferred |
| 190 | 0x4ebef8 | (unique, 0x100006ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100006ab, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 191 | 0x4ebefc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 192 | 0x4ebefc | (unique, 0x10000111, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x10000111, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 193 | 0x4ebefc | (unique, 0xe300, 8) = ptradd((unique, 0x10000111, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000111, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 194 | 0x4ebf00 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 195 | 0x4ebf00 | (unique, 0x100004a1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004a1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 196 | 0x4ebf00 | (unique, 0x1000053a, 8) = ptrsub((unique, 0x100004a1, 8), (const, 0x0, 8)) | (unique, 0x1000053a, 8) | (unique, 0x100004a1, 8), (const, 0x0, 8) | inferred |
| 197 | 0x4ebf00 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000053a, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000053a, 8), (const, 0x20, 8) | inferred |
| 198 | 0x4ebf04 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 199 | 0x4ebf04 | if ((unique, 0x31600, 1)) goto (ram, 0x4ebf58, 1) |  | (ram, 0x4ebf58, 1), (unique, 0x31600, 1) | inferred |
| 200 | 0x4ebf08 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 201 | 0x4ebf08 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 202 | 0x4ebf0c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 203 | 0x4ebf0c | (unique, 0x100004b9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004b9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 204 | 0x4ebf0c | (unique, 0x1000054a, 8) = ptrsub((unique, 0x100004b9, 8), (const, 0x0, 8)) | (unique, 0x1000054a, 8) | (unique, 0x100004b9, 8), (const, 0x0, 8) | inferred |
| 205 | 0x4ebf0c | (unique, 0x100005b2, 8) = ptrsub((unique, 0x1000054a, 8), (const, 0x0, 8)) | (unique, 0x100005b2, 8) | (unique, 0x1000054a, 8), (const, 0x0, 8) | inferred |
| 206 | 0x4ebf0c | (unique, 0xc200, 8) = ptrsub((unique, 0x100005b2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005b2, 8), (const, 0x18, 8) | inferred |
| 207 | 0x4ebf10 | (unique, 0x100006bb, 8) = (unique, 0x100006b3, 8) + (const, 0x20, 8) | (unique, 0x100006bb, 8) | (unique, 0x100006b3, 8), (const, 0x20, 8) | exact |
| 208 | 0x4ebf10 | (unique, 0x100006b3, 8) = cast((register, 0x4048, 8)) | (unique, 0x100006b3, 8) | (register, 0x4048, 8) | inferred |
| 209 | 0x4ebf10 | (unique, 0x23700, 8) = cast((unique, 0x100006bb, 8)) | (unique, 0x23700, 8) | (unique, 0x100006bb, 8) | inferred |
| 210 | 0x4ebf14 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 211 | 0x4ebf14 | if ((unique, 0x31600, 1)) goto (ram, 0x4ebf50, 1) |  | (ram, 0x4ebf50, 1), (unique, 0x31600, 1) | inferred |
| 212 | 0x4ebf18 | (ram, 0x323af0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 213 | 0x4ebf18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f3, 4) | inferred |
| 214 | 0x4ebf18 | (ram, 0xcdc570, 4) = indirect((ram, 0xcdc570, 4), (const, 0x1f3, 4)) | (ram, 0xcdc570, 4) | (ram, 0xcdc570, 4), (const, 0x1f3, 4) | inferred |
| 215 | 0x4ebf1c | branch((ram, 0x4ebf58, 1)) |  | (ram, 0x4ebf58, 1) | inferred |
| 216 | 0x4ebf28 | (unique, 0xe300, 8) = ptradd((unique, 0x100001c9, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001c9, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 217 | 0x4ebf28 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 218 | 0x4ebf28 | (unique, 0x100001c9, 8) = ptrsub((const, 0x0, 8), (const, 0xa976f0, 8)) | (unique, 0x100001c9, 8) | (const, 0x0, 8), (const, 0xa976f0, 8) | inferred |
| 219 | 0x4ebf2c | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 220 | 0x4ebf2c | if ((unique, 0x31500, 1)) goto (ram, 0x4ebf48, 1) |  | (ram, 0x4ebf48, 1), (unique, 0x31500, 1) | inferred |
| 221 | 0x4ebf3c | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 222 | 0x4ebf3c | (ram, 0xcdc558, 4) = indirect((unique, 0x10000486, 4), (const, 0x29d, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000486, 4), (const, 0x29d, 4) | inferred |
| 223 | 0x4ebf3c | (ram, 0xcdc570, 4) = indirect((unique, 0x1000048a, 4), (const, 0x29d, 4)) | (ram, 0xcdc570, 4) | (unique, 0x1000048a, 4), (const, 0x29d, 4) | inferred |
| 224 | 0x4ebf3c | (unique, 0x10000169, 8) = ptrsub((const, 0x0, 8), (const, 0xa975e0, 8)) | (unique, 0x10000169, 8) | (const, 0x0, 8), (const, 0xa975e0, 8) | inferred |
| 225 | 0x4ebf3c | (unique, 0xe300, 8) = ptradd((unique, 0x10000169, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000169, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 226 | 0x4ebf40 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 227 | 0x4ebf40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a4, 4) | inferred |
| 228 | 0x4ebf40 | (ram, 0xcdc570, 4) = indirect((ram, 0xcdc570, 4), (const, 0x2a4, 4)) | (ram, 0xcdc570, 4) | (ram, 0xcdc570, 4), (const, 0x2a4, 4) | inferred |
| 229 | 0x4ebf40 | (unique, 0x100001a1, 8) = ptrsub((const, 0x0, 8), (const, 0xa97660, 8)) | (unique, 0x100001a1, 8) | (const, 0x0, 8), (const, 0xa97660, 8) | inferred |
| 230 | 0x4ebf40 | (unique, 0xe300, 8) = ptradd((unique, 0x100001a1, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a1, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 231 | 0x4ebf44 | branch((ram, 0x4ec04c, 1)) |  | (ram, 0x4ec04c, 1) | inferred |
| 232 | 0x4ebf48 | (ram, 0x4eae7c, 8)((register, 0x4000, 8)) |  | (ram, 0x4eae7c, 8), (register, 0x4000, 8) | inferred |
| 233 | 0x4ebf48 | (ram, 0xcdc558, 4) = indirect((unique, 0x10000486, 4), (const, 0x2a7, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000486, 4), (const, 0x2a7, 4) | inferred |
| 234 | 0x4ebf48 | (ram, 0xcdc570, 4) = indirect((unique, 0x1000048a, 4), (const, 0x2a7, 4)) | (ram, 0xcdc570, 4) | (unique, 0x1000048a, 4), (const, 0x2a7, 4) | inferred |
| 235 | 0x4ebf4c | branch((ram, 0x4ec044, 1)) |  | (ram, 0x4ec044, 1) | inferred |
| 236 | 0x4ebf50 | (unique, 0x100004c9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004c9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 237 | 0x4ebf50 | (unique, 0x1000055a, 8) = ptrsub((unique, 0x100004c9, 8), (const, 0x0, 8)) | (unique, 0x1000055a, 8) | (unique, 0x100004c9, 8), (const, 0x0, 8) | inferred |
| 238 | 0x4ebf50 | (unique, 0x100005c2, 8) = ptrsub((unique, 0x1000055a, 8), (const, 0x0, 8)) | (unique, 0x100005c2, 8) | (unique, 0x1000055a, 8), (const, 0x0, 8) | inferred |
| 239 | 0x4ebf50 | (unique, 0x23700, 8) = ptrsub((unique, 0x100005c2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100005c2, 8), (const, 0x8, 8) | inferred |
| 240 | 0x4ebf54 | (ram, 0x326c20, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 241 | 0x4ebf54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x287, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x287, 4) | inferred |
| 242 | 0x4ebf54 | (ram, 0xcdc570, 4) = indirect((ram, 0xcdc570, 4), (const, 0x287, 4)) | (ram, 0xcdc570, 4) | (ram, 0xcdc570, 4), (const, 0x287, 4) | inferred |
| 243 | 0x4ebf58 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 244 | 0x4ebf58 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 245 | 0x4ebf58 | (ram, 0xcdc570, 4) = phi((ram, 0xcdc570, 4), (ram, 0xcdc570, 4), (ram, 0xcdc570, 4)) | (ram, 0xcdc570, 4) | (ram, 0xcdc570, 4), (ram, 0xcdc570, 4), (ram, 0xcdc570, 4) | inferred |
| 246 | 0x4ebf58 | (unique, 0x10000119, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x10000119, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 247 | 0x4ebf58 | (unique, 0xe300, 8) = ptradd((unique, 0x10000119, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000119, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 248 | 0x4ebf5c | (ram, 0x329750, 8)((unique, 0x100006c3, 8)) |  | (ram, 0x329750, 8), (unique, 0x100006c3, 8) | inferred |
| 249 | 0x4ebf5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1fb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1fb, 4) | inferred |
| 250 | 0x4ebf5c | (ram, 0xcdc570, 4) = indirect((ram, 0xcdc570, 4), (const, 0x1fb, 4)) | (ram, 0xcdc570, 4) | (ram, 0xcdc570, 4), (const, 0x1fb, 4) | inferred |
| 251 | 0x4ebf5c | (unique, 0x100006c3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006c3, 8) | (register, 0x4000, 8) | inferred |
| 252 | 0x4ebf60 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 253 | 0x4ebf60 | (unique, 0x10000121, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x10000121, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 254 | 0x4ebf60 | (unique, 0xe300, 8) = ptradd((unique, 0x10000121, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000121, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 255 | 0x4ebf6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 256 | 0x4ebf6c | (unique, 0x10000391, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000391, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 257 | 0x4ebf6c | (unique, 0x100004d9, 8) = ptrsub((unique, 0x10000391, 8), (const, 0x0, 8)) | (unique, 0x100004d9, 8) | (unique, 0x10000391, 8), (const, 0x0, 8) | inferred |
| 258 | 0x4ebf6c | (unique, 0x1000056a, 8) = ptrsub((unique, 0x100004d9, 8), (const, 0x0, 8)) | (unique, 0x1000056a, 8) | (unique, 0x100004d9, 8), (const, 0x0, 8) | inferred |
| 259 | 0x4ebf6c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000056a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000056a, 8), (const, 0x18, 8) | inferred |
| 260 | 0x4ebf70 | (unique, 0x100003a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 261 | 0x4ebf70 | (unique, 0x100004e9, 8) = ptrsub((unique, 0x100003a1, 8), (const, 0x0, 8)) | (unique, 0x100004e9, 8) | (unique, 0x100003a1, 8), (const, 0x0, 8) | inferred |
| 262 | 0x4ebf70 | (unique, 0x1000057a, 8) = ptrsub((unique, 0x100004e9, 8), (const, 0x0, 8)) | (unique, 0x1000057a, 8) | (unique, 0x100004e9, 8), (const, 0x0, 8) | inferred |
| 263 | 0x4ebf70 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000057a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000057a, 8), (const, 0x8, 8) | inferred |
| 264 | 0x4ebf74 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 265 | 0x4ebf78 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 266 | 0x4ebf7c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 267 | 0x4ebf7c | (unique, 0x3b500, 8) = phi((unique, 0x10000602, 8), (unique, 0x1000060a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000602, 8), (unique, 0x1000060a, 8) | inferred |
| 268 | 0x4ebf7c | (unique, 0x10000602, 8) = copy((unique, 0x100006cb, 8)) | (unique, 0x10000602, 8) | (unique, 0x100006cb, 8) | inferred |
| 269 | 0x4ebf7c | (unique, 0x1000060a, 8) = copy((unique, 0x100006d3, 8)) | (unique, 0x1000060a, 8) | (unique, 0x100006d3, 8) | inferred |
| 270 | 0x4ebf7c | (unique, 0x100006cb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006cb, 8) | (unique, 0x23700, 8) | inferred |
| 271 | 0x4ebf7c | (unique, 0x100006d3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006d3, 8) | (unique, 0x23700, 8) | inferred |
| 272 | 0x4ebf84 | (unique, 0x100000ce, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000ce, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 273 | 0x4ebf88 | (ram, 0x32ecf0, 8)((unique, 0x100006db, 12), (const, 0x40a00000, 4), (unique, 0x100006e7, 8), (const, 0x1, 1)) |  | (ram, 0x32ecf0, 8), (unique, 0x100006db, 12), (const, 0x40a00000, 4... | inferred |
| 274 | 0x4ebf88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x236, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x236, 4) | inferred |
| 275 | 0x4ebf88 | (ram, 0xcdc570, 4) = indirect((ram, 0xcdc570, 4), (const, 0x236, 4)) | (ram, 0xcdc570, 4) | (ram, 0xcdc570, 4), (const, 0x236, 4) | inferred |
| 276 | 0x4ebf88 | (unique, 0x100006db, 12) = cast((unique, 0x100000ce, 12)) | (unique, 0x100006db, 12) | (unique, 0x100000ce, 12) | inferred |
| 277 | 0x4ebf88 | (unique, 0x100006e7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006e7, 8) | (register, 0x4000, 8) | inferred |
| 278 | 0x4ebf8c | branch((ram, 0x4ec044, 1)) |  | (ram, 0x4ec044, 1) | inferred |
| 279 | 0x4ebf90 | (unique, 0xe300, 8) = ptradd((unique, 0x100001b9, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001b9, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 280 | 0x4ebf90 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 281 | 0x4ebf90 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 282 | 0x4ebf90 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 283 | 0x4ebf90 | (ram, 0xcdc570, 4) = phi((ram, 0xcdc570, 4), (ram, 0xcdc570, 4)) | (ram, 0xcdc570, 4) | (ram, 0xcdc570, 4), (ram, 0xcdc570, 4) | inferred |
| 284 | 0x4ebf90 | (unique, 0x100001b9, 8) = ptrsub((const, 0x0, 8), (const, 0xa976e0, 8)) | (unique, 0x100001b9, 8) | (const, 0x0, 8), (const, 0xa976e0, 8) | inferred |
| 285 | 0x4ebf94 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 286 | 0x4ebf94 | if ((unique, 0x31500, 1)) goto (ram, 0x4ec04c, 1) |  | (ram, 0x4ec04c, 1), (unique, 0x31500, 1) | inferred |
| 287 | 0x4ebf98 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 288 | 0x4ebf98 | (unique, 0x10000129, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x10000129, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 289 | 0x4ebf98 | (unique, 0xe300, 8) = ptradd((unique, 0x10000129, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000129, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 290 | 0x4ebf9c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 291 | 0x4ebf9c | if ((unique, 0x31600, 1)) goto (ram, 0x4ebff0, 1) |  | (ram, 0x4ebff0, 1), (unique, 0x31600, 1) | inferred |
| 292 | 0x4ebfa0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 293 | 0x4ebfa0 | (unique, 0x100003c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 294 | 0x4ebfa0 | (unique, 0x100004f9, 8) = ptrsub((unique, 0x100003c1, 8), (const, 0x64, 8)) | (unique, 0x100004f9, 8) | (unique, 0x100003c1, 8), (const, 0x64, 8) | inferred |
| 295 | 0x4ebfa0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004f9, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004f9, 8), (const, 0x3, 8) | inferred |
| 296 | 0x4ebfa4 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000db, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000db, 1), (const, 0x0, 1) | inferred |
| 297 | 0x4ebfa4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4ebfd8, 1) |  | (ram, 0x4ebfd8, 1), (unique, 0x30c00, 1) | inferred |
| 298 | 0x4ebfa4 | (unique, 0x100000da, 1) = int_right((unique, 0x10000632, 1), (const, 0x5, 4)) | (unique, 0x100000da, 1) | (unique, 0x10000632, 1), (const, 0x5, 4) | inferred |
| 299 | 0x4ebfa4 | (unique, 0x100000db, 1) = int_and((unique, 0x100000da, 1), (const, 0x1, 1)) | (unique, 0x100000db, 1) | (unique, 0x100000da, 1), (const, 0x1, 1) | inferred |
| 300 | 0x4ebfa4 | (unique, 0x10000632, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000632, 1) | (unique, 0x4a100, 1) | inferred |
| 301 | 0x4ebfb0 | (unique, 0xe300, 8) = ptradd((unique, 0x100001d9, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001d9, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 302 | 0x4ebfb0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 303 | 0x4ebfb0 | (unique, 0x100001d9, 8) = ptrsub((const, 0x0, 8), (const, 0xa97710, 8)) | (unique, 0x100001d9, 8) | (const, 0x0, 8), (const, 0xa97710, 8) | inferred |
| 304 | 0x4ebfb4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 305 | 0x4ebfb4 | if ((unique, 0x31300, 1)) goto (ram, 0x4ec04c, 1) |  | (ram, 0x4ec04c, 1), (unique, 0x31300, 1) | inferred |
| 306 | 0x4ebfc0 | (unique, 0xe300, 8) = ptradd((unique, 0x100001d1, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001d1, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 307 | 0x4ebfc0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 308 | 0x4ebfc0 | (unique, 0x100001d1, 8) = ptrsub((const, 0x0, 8), (const, 0xa97700, 8)) | (unique, 0x100001d1, 8) | (const, 0x0, 8), (const, 0xa97700, 8) | inferred |
| 309 | 0x4ebfc4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 310 | 0x4ebfc4 | if ((unique, 0x31500, 1)) goto (ram, 0x4ebd80, 1) |  | (ram, 0x4ebd80, 1), (unique, 0x31500, 1) | inferred |
| 311 | 0x4ebfd0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 312 | 0x4ebfd0 | (unique, 0x100001a9, 8) = ptrsub((const, 0x0, 8), (const, 0xa97660, 8)) | (unique, 0x100001a9, 8) | (const, 0x0, 8), (const, 0xa97660, 8) | inferred |
| 313 | 0x4ebfd0 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100001a9, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100001a9, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 314 | 0x4ebfd4 | branch((ram, 0x4ebdc8, 1)) |  | (ram, 0x4ebdc8, 1) | inferred |
| 315 | 0x4ebfdc | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 316 | 0x4ebfdc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e9, 4) | inferred |
| 317 | 0x4ebfdc | (ram, 0xcdc570, 4) = indirect((ram, 0xcdc570, 4), (const, 0x2e9, 4)) | (ram, 0xcdc570, 4) | (ram, 0xcdc570, 4), (const, 0x2e9, 4) | inferred |
| 318 | 0x4ebfdc | (unique, 0x100003d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100003d9, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 319 | 0x4ebfdc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003d9, 8), (const, 0xa0, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003d9, 8), (const, 0xa0, 8) | inferred |
| 320 | 0x4ebfe0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 321 | 0x4ebfe0 | (unique, 0x10000131, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x10000131, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 322 | 0x4ebfe0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000131, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000131, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 323 | 0x4ebfe4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 324 | 0x4ebfe4 | (unique, 0x10000511, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000511, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 325 | 0x4ebfe4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000511, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000511, 8), (const, 0x64, 8) | inferred |
| 326 | 0x4ebfe8 | (unique, 0x24300, 4) = int_and((unique, 0x100006ef, 4), (const, 0xfffffffb, 4)) | (unique, 0x24300, 4) | (unique, 0x100006ef, 4), (const, 0xfffffffb, 4) | inferred |
| 327 | 0x4ebfe8 | (unique, 0x100006ef, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100006ef, 4) | (unique, 0x48f00, 4) | inferred |
| 328 | 0x4ebfec | *((unique, 0xc000, 8)) = (unique, 0x100006f3, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100006f3, 4) | exact |
| 329 | 0x4ebfec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f5, 4) | inferred |
| 330 | 0x4ebfec | (ram, 0xcdc570, 4) = indirect((ram, 0xcdc570, 4), (const, 0x2f5, 4)) | (ram, 0xcdc570, 4) | (ram, 0xcdc570, 4), (const, 0x2f5, 4) | inferred |
| 331 | 0x4ebfec | (unique, 0x10000521, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000521, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 332 | 0x4ebfec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000521, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000521, 8), (const, 0x64, 8) | inferred |
| 333 | 0x4ebfec | (unique, 0x100006f3, 4) = cast((unique, 0x24300, 4)) | (unique, 0x100006f3, 4) | (unique, 0x24300, 4) | inferred |
| 334 | 0x4ebff0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 335 | 0x4ebff0 | (ram, 0xcdc570, 4) = phi((ram, 0xcdc570, 4), (ram, 0xcdc570, 4)) | (ram, 0xcdc570, 4) | (ram, 0xcdc570, 4), (ram, 0xcdc570, 4) | inferred |
| 336 | 0x4ebff4 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 337 | 0x4ebff4 | (unique, 0x100001e1, 8) = ptrsub((const, 0x0, 8), (const, 0xa97730, 8)) | (unique, 0x100001e1, 8) | (const, 0x0, 8), (const, 0xa97730, 8) | inferred |
| 338 | 0x4ebff4 | (unique, 0xe300, 8) = ptradd((unique, 0x100001e1, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001e1, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 339 | 0x4ebff4 | (register, 0x4098, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4098, 8) | (unique, 0x4d100, 4) | inferred |
| 340 | 0x4ebff4 | (register, 0x4098, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4098, 8) | (unique, 0x4d100, 4) | inferred |
| 341 | 0x4ebff4 | (register, 0x4098, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4098, 8) | (unique, 0x4d100, 4) | inferred |
| 342 | 0x4ebff4 | (register, 0x4098, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4098, 8) | (unique, 0x4d100, 4) | inferred |
| 343 | 0x4ebffc | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 344 | 0x4ebffc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x304, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x304, 4) | inferred |
| 345 | 0x4ebffc | (ram, 0xcdc570, 4) = indirect((ram, 0xcdc570, 4), (const, 0x304, 4)) | (ram, 0xcdc570, 4) | (ram, 0xcdc570, 4), (const, 0x304, 4) | inferred |
| 346 | 0x4ebffc | (unique, 0x10000181, 8) = ptrsub((const, 0x0, 8), (const, 0xa97620, 8)) | (unique, 0x10000181, 8) | (const, 0x0, 8), (const, 0xa97620, 8) | inferred |
| 347 | 0x4ebffc | (unique, 0xe300, 8) = ptradd((unique, 0x10000181, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000181, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 348 | 0x4ec000 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 349 | 0x4ec000 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30b, 4) | inferred |
| 350 | 0x4ec000 | (ram, 0xcdc570, 4) = indirect((ram, 0xcdc570, 4), (const, 0x30b, 4)) | (ram, 0xcdc570, 4) | (ram, 0xcdc570, 4), (const, 0x30b, 4) | inferred |
| 351 | 0x4ec000 | (unique, 0x10000139, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x10000139, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 352 | 0x4ec000 | (unique, 0xe300, 8) = ptradd((unique, 0x10000139, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000139, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 353 | 0x4ec00c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 354 | 0x4ec00c | (unique, 0x10000209, 8) = ptrsub((const, 0x0, 8), (const, 0xa97770, 8)) | (unique, 0x10000209, 8) | (const, 0x0, 8), (const, 0xa97770, 8) | inferred |
| 355 | 0x4ec00c | (unique, 0x10000431, 8) = ptradd((unique, 0x10000209, 8), (register, 0x4098, 8), (const, 0x18, 8)) | (unique, 0x10000431, 8) | (unique, 0x10000209, 8), (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 356 | 0x4ec00c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000431, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000431, 8), (const, 0x14, 8) | inferred |
| 357 | 0x4ec010 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 358 | 0x4ec010 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x317, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x317, 4) | inferred |
| 359 | 0x4ec010 | (ram, 0xcdc570, 4) = indirect((ram, 0xcdc570, 4), (const, 0x317, 4)) | (ram, 0xcdc570, 4) | (ram, 0xcdc570, 4), (const, 0x317, 4) | inferred |
| 360 | 0x4ec010 | (unique, 0x10000149, 8) = ptrsub((const, 0x0, 8), (const, 0xa97560, 8)) | (unique, 0x10000149, 8) | (const, 0x0, 8), (const, 0xa97560, 8) | inferred |
| 361 | 0x4ec010 | (unique, 0xe300, 8) = ptradd((unique, 0x10000149, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000149, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 362 | 0x4ec014 | (unique, 0xe300, 8) = ptradd((unique, 0x100001c1, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001c1, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 363 | 0x4ec014 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 364 | 0x4ec014 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x31e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x31e, 4) | inferred |
| 365 | 0x4ec014 | (ram, 0xcdc570, 4) = indirect((ram, 0xcdc570, 4), (const, 0x31e, 4)) | (ram, 0xcdc570, 4) | (ram, 0xcdc570, 4), (const, 0x31e, 4) | inferred |
| 366 | 0x4ec014 | (unique, 0x100001c1, 8) = ptrsub((const, 0x0, 8), (const, 0xa976e0, 8)) | (unique, 0x100001c1, 8) | (const, 0x0, 8), (const, 0xa976e0, 8) | inferred |
| 367 | 0x4ec018 | (unique, 0x78c00, 1) = (unique, 0x4a100, 1) + (const, 0xff, 1) | (unique, 0x78c00, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | exact |
| 368 | 0x4ec020 | *((unique, 0xbc00, 8)) = (unique, 0x78c00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x78c00, 1) | exact |
| 369 | 0x4ec020 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x325, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x325, 4) | inferred |
| 370 | 0x4ec020 | (ram, 0xcdc570, 4) = indirect((ram, 0xcdc570, 4), (const, 0x325, 4)) | (ram, 0xcdc570, 4) | (ram, 0xcdc570, 4), (const, 0x325, 4) | inferred |
| 371 | 0x4ec020 | (unique, 0x10000219, 8) = ptrsub((const, 0x0, 8), (const, 0xa97770, 8)) | (unique, 0x10000219, 8) | (const, 0x0, 8), (const, 0xa97770, 8) | inferred |
| 372 | 0x4ec020 | (unique, 0x10000441, 8) = ptradd((unique, 0x10000219, 8), (register, 0x4098, 8), (const, 0x18, 8)) | (unique, 0x10000441, 8) | (unique, 0x10000219, 8), (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 373 | 0x4ec020 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000441, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000441, 8), (const, 0x14, 8) | inferred |
| 374 | 0x4ec024 | (unique, 0x31300, 1) = int_equal((unique, 0x78c00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x78c00, 1), (const, 0x0, 1) | inferred |
| 375 | 0x4ec024 | if ((unique, 0x31300, 1)) goto (ram, 0x4ec04c, 1) |  | (ram, 0x4ec04c, 1), (unique, 0x31300, 1) | inferred |
| 376 | 0x4ec02c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 377 | 0x4ec02c | (unique, 0x100001e9, 8) = ptrsub((const, 0x0, 8), (const, 0xa97770, 8)) | (unique, 0x100001e9, 8) | (const, 0x0, 8), (const, 0xa97770, 8) | inferred |
| 378 | 0x4ec02c | (unique, 0x10000451, 8) = ptradd((unique, 0x100001e9, 8), (register, 0x4098, 8), (const, 0x18, 8)) | (unique, 0x10000451, 8) | (unique, 0x100001e9, 8), (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 379 | 0x4ec02c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000451, 8), (const, 0x8, 8) | inferred |
| 380 | 0x4ec030 | (ram, 0x323480, 8)((register, 0x4000, 8)) |  | (ram, 0x323480, 8), (register, 0x4000, 8) | inferred |
| 381 | 0x4ec030 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x32d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x32d, 4) | inferred |
| 382 | 0x4ec030 | (ram, 0xcdc570, 4) = indirect((ram, 0xcdc570, 4), (const, 0x32d, 4)) | (ram, 0xcdc570, 4) | (ram, 0xcdc570, 4), (const, 0x32d, 4) | inferred |
| 383 | 0x4ec038 | (unique, 0x23d00, 4) = (unique, 0x4d100, 4) + (const, 0x649b, 4) | (unique, 0x23d00, 4) | (unique, 0x4d100, 4), (const, 0x649b, 4) | exact |
| 384 | 0x4ec03c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 385 | 0x4ec03c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x338, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x338, 4) | inferred |
| 386 | 0x4ec03c | (ram, 0xcdc570, 4) = indirect((ram, 0xcdc570, 4), (const, 0x338, 4)) | (ram, 0xcdc570, 4) | (ram, 0xcdc570, 4), (const, 0x338, 4) | inferred |
| 387 | 0x4ec03c | (unique, 0x100001f9, 8) = ptrsub((const, 0x0, 8), (const, 0xa97770, 8)) | (unique, 0x100001f9, 8) | (const, 0x0, 8), (const, 0xa97770, 8) | inferred |
| 388 | 0x4ec03c | (unique, 0x10000461, 8) = ptradd((unique, 0x100001f9, 8), (register, 0x4098, 8), (const, 0x18, 8)) | (unique, 0x10000461, 8) | (unique, 0x100001f9, 8), (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 389 | 0x4ec03c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000461, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000461, 8), (const, 0x8, 8) | inferred |
| 390 | 0x4ec040 | (ram, 0x31c0b0, 8)((unique, 0x23d00, 4)) |  | (ram, 0x31c0b0, 8), (unique, 0x23d00, 4) | inferred |
| 391 | 0x4ec040 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x33a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x33a, 4) | inferred |
| 392 | 0x4ec040 | (ram, 0xcdc570, 4) = indirect((ram, 0xcdc570, 4), (const, 0x33a, 4)) | (ram, 0xcdc570, 4) | (ram, 0xcdc570, 4), (const, 0x33a, 4) | inferred |
| 393 | 0x4ec04c | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 394 | 0x4ec04c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 395 | 0x4ec04c | (ram, 0xcdc570, 4) = phi((ram, 0xcdc570, 4), (ram, 0xcdc570, 4), (ram, 0xcdc570, 4), (ram, 0xcdc570, 4), (ram, 0xcdc570, 4), (ram, 0xcdc570, 4), (ram, 0xcdc570, 4)) | (ram, 0xcdc570, 4) | (ram, 0xcdc570, 4), (ram, 0xcdc570, 4), (ram, 0xcdc570, 4), (ram, 0... | inferred |
| 396 | 0x4ec050 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0x10, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x10, 8) | inferred |
| 397 | 0x4ec054 | if ((register, 0x108, 1)) goto (ram, 0x4ebf90, 1) |  | (ram, 0x4ebf90, 1), (register, 0x108, 1) | inferred |
| 398 | 0x4ec074 | return  |  | (const, 0x0, 8) | inferred |
| 399 | 0x4ec074 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 400 | 0x4ec074 | (ram, 0xcdc570, 4) = copy((ram, 0xcdc570, 4)) | (ram, 0xcdc570, 4) | (ram, 0xcdc570, 4) | inferred |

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

**Basic Blocks:** 36 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x4ebd14\n0x4ebd7c"]
    BB1["Block 1\n0x4ebf90\n0x4ebf94"]
    BB2["Block 2\n0x4ebf98\n0x4ebf9c"]
    BB3["Block 3\n0x4ebfa0\n0x4ebfa4"]
    BB4["Block 4\n0x4ebfa8\n0x4ebfb4"]
    BB5["Block 5\n0x4ebfb8\n0x4ebfc4"]
    BB6["Block 6\n0x4ebd80\n0x4ebdc4"]
    BB7["Block 7\n0x4ebfc8\n0x4ebfd4"]
    BB8["Block 8\n0x4ebdc8\n0x4ebde4"]
    BB9["Block 9\n0x4ebde8\n0x4ebdf4"]
    BB10["Block 10\n0x4ebdf8\n0x4ebe04"]
    BB11["Block 11\n0x4ebe38\n0x4ebe3c"]
    BB12["Block 12\n0x4ebe08\n0x4ebe24"]
    BB13["Block 13\n0x4ebe28\n0x4ebe34"]
    BB14["Block 14\n0x4ebe40\n0x4ebe4c"]
    BB15["Block 15\n0x4ebe4c\n0x4ebe4c"]
    BB16["Block 16\n0x4ebe54\n0x4ebe58"]
    BB17["Block 17\n0x4ebe5c\n0x4ebe74"]
    BB18["Block 18\n0x4ebe78\n0x4ebe84"]
    BB19["Block 19\n0x4ebf20\n0x4ebf2c"]
    BB20["Block 20\n0x4ebf30\n0x4ebf44"]
    BB21["Block 21\n0x4ebf48\n0x4ebf4c"]
    BB22["Block 22\n0x4ebe88\n0x4ebed8"]
    BB23["Block 23\n0x4ebedc\n0x4ebee0"]
    BB24["Block 24\n0x4ebee4\n0x4ebf04"]
    BB25["Block 25\n0x4ebf08\n0x4ebf14"]
    BB26["Block 26\n0x4ebf50\n0x4ebf54"]
    BB27["Block 27\n0x4ebf18\n0x4ebf1c"]
    BB28["Block 28\n0x4ebf58\n0x4ebf7c"]
    BB29["Block 29\n0x4ebf7c\n0x4ebf7c"]
    BB30["Block 30\n0x4ebf7c\n0x4ebf8c"]
    BB31["Block 31\n0x4ebfd8\n0x4ebfec"]
    BB32["Block 32\n0x4ebff0\n0x4ec024"]
    BB33["Block 33\n0x4ec028\n0x4ec040"]
    BB34["Block 34\n0x4ec04c\n0x4ec054"]
    BB35["Block 35\n0x4ec058\n0x4ec074"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB34
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB32
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB31
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB34
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB10
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB15
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB22
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB34
    BB21 -->|"fallthrough"| BB34
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB34
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB1
    BB34 -->|"branch true"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ebd14 | 0x4ebd7c | 0 | 1 |
| 1 | 0x4ebf90 | 0x4ebf94 | 2 | 2 |
| 2 | 0x4ebf98 | 0x4ebf9c | 1 | 2 |
| 3 | 0x4ebfa0 | 0x4ebfa4 | 1 | 2 |
| 4 | 0x4ebfa8 | 0x4ebfb4 | 1 | 2 |
| 5 | 0x4ebfb8 | 0x4ebfc4 | 1 | 2 |
| 6 | 0x4ebd80 | 0x4ebdc4 | 1 | 1 |
| 7 | 0x4ebfc8 | 0x4ebfd4 | 1 | 1 |
| 8 | 0x4ebdc8 | 0x4ebde4 | 2 | 2 |
| 9 | 0x4ebde8 | 0x4ebdf4 | 1 | 1 |
| 10 | 0x4ebdf8 | 0x4ebe04 | 2 | 2 |
| 11 | 0x4ebe38 | 0x4ebe3c | 1 | 1 |
| 12 | 0x4ebe08 | 0x4ebe24 | 1 | 2 |
| 13 | 0x4ebe28 | 0x4ebe34 | 1 | 1 |
| 14 | 0x4ebe40 | 0x4ebe4c | 3 | 1 |
| 15 | 0x4ebe4c | 0x4ebe4c | 2 | 2 |
| 16 | 0x4ebe54 | 0x4ebe58 | 1 | 2 |
| 17 | 0x4ebe5c | 0x4ebe74 | 1 | 1 |
| 18 | 0x4ebe78 | 0x4ebe84 | 2 | 2 |
| 19 | 0x4ebf20 | 0x4ebf2c | 1 | 2 |
| 20 | 0x4ebf30 | 0x4ebf44 | 1 | 1 |
| 21 | 0x4ebf48 | 0x4ebf4c | 1 | 1 |
| 22 | 0x4ebe88 | 0x4ebed8 | 1 | 2 |
| 23 | 0x4ebedc | 0x4ebee0 | 1 | 1 |
| 24 | 0x4ebee4 | 0x4ebf04 | 2 | 2 |
| 25 | 0x4ebf08 | 0x4ebf14 | 1 | 2 |
| 26 | 0x4ebf50 | 0x4ebf54 | 1 | 1 |
| 27 | 0x4ebf18 | 0x4ebf1c | 1 | 1 |
| 28 | 0x4ebf58 | 0x4ebf7c | 3 | 2 |
| 29 | 0x4ebf7c | 0x4ebf7c | 1 | 1 |
| 30 | 0x4ebf7c | 0x4ebf8c | 2 | 1 |
| 31 | 0x4ebfd8 | 0x4ebfec | 1 | 1 |
| 32 | 0x4ebff0 | 0x4ec024 | 2 | 2 |
| 33 | 0x4ec028 | 0x4ec040 | 1 | 1 |
| 34 | 0x4ec04c | 0x4ec054 | 7 | 2 |
| 35 | 0x4ec058 | 0x4ec074 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 35 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x4ebd14\n0x4ebd7f"]
    BB1["Block 1\n0x4ebd80\n0x4ebdc7"]
    BB2["Block 2\n0x4ebdc8\n0x4ebde7"]
    BB3["Block 3\n0x4ebde8\n0x4ebdf7"]
    BB4["Block 4\n0x4ebdf8\n0x4ebe07"]
    BB5["Block 5\n0x4ebe08\n0x4ebe27"]
    BB6["Block 6\n0x4ebe28\n0x4ebe37"]
    BB7["Block 7\n0x4ebe38\n0x4ebe3f"]
    BB8["Block 8\n0x4ebe40\n0x4ebe4f"]
    BB9["Block 9\n0x4ebe50\n0x4ebe53"]
    BB10["Block 10\n0x4ebe54\n0x4ebe5b"]
    BB11["Block 11\n0x4ebe5c\n0x4ebe77"]
    BB12["Block 12\n0x4ebe78\n0x4ebe87"]
    BB13["Block 13\n0x4ebe88\n0x4ebedb"]
    BB14["Block 14\n0x4ebedc\n0x4ebee3"]
    BB15["Block 15\n0x4ebee4\n0x4ebf07"]
    BB16["Block 16\n0x4ebf08\n0x4ebf17"]
    BB17["Block 17\n0x4ebf18\n0x4ebf1f"]
    BB18["Block 18\n0x4ebf20\n0x4ebf2f"]
    BB19["Block 19\n0x4ebf30\n0x4ebf47"]
    BB20["Block 20\n0x4ebf48\n0x4ebf4f"]
    BB21["Block 21\n0x4ebf50\n0x4ebf57"]
    BB22["Block 22\n0x4ebf58\n0x4ebf8f"]
    BB23["Block 23\n0x4ebf90\n0x4ebf97"]
    BB24["Block 24\n0x4ebf98\n0x4ebf9f"]
    BB25["Block 25\n0x4ebfa0\n0x4ebfa7"]
    BB26["Block 26\n0x4ebfa8\n0x4ebfb7"]
    BB27["Block 27\n0x4ebfb8\n0x4ebfc7"]
    BB28["Block 28\n0x4ebfc8\n0x4ebfd7"]
    BB29["Block 29\n0x4ebfd8\n0x4ebfef"]
    BB30["Block 30\n0x4ebff0\n0x4ec027"]
    BB31["Block 31\n0x4ec028\n0x4ec043"]
    BB32["Block 32\n0x4ec044\n0x4ec04b"]
    BB33["Block 33\n0x4ec04c\n0x4ec057"]
    BB34["Block 34\n0x4ec058\n0x4ec077"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB23
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB22
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB33
    BB20 -->|"UNCONDITIONAL JUMP"| BB32
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB32
    BB23 -->|"CONDITIONAL JUMP"| BB33
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB30
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB33
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB1
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB2
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB23
    BB33 -->|"FALL THROUGH"| BB34
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ebd14 | 0x4ebd7f | 27 |
| 1 | 0x4ebd80 | 0x4ebdc7 | 18 |
| 2 | 0x4ebdc8 | 0x4ebde7 | 8 |
| 3 | 0x4ebde8 | 0x4ebdf7 | 4 |
| 4 | 0x4ebdf8 | 0x4ebe07 | 4 |
| 5 | 0x4ebe08 | 0x4ebe27 | 8 |
| 6 | 0x4ebe28 | 0x4ebe37 | 4 |
| 7 | 0x4ebe38 | 0x4ebe3f | 2 |
| 8 | 0x4ebe40 | 0x4ebe4f | 4 |
| 9 | 0x4ebe50 | 0x4ebe53 | 1 |
| 10 | 0x4ebe54 | 0x4ebe5b | 2 |
| 11 | 0x4ebe5c | 0x4ebe77 | 7 |
| 12 | 0x4ebe78 | 0x4ebe87 | 4 |
| 13 | 0x4ebe88 | 0x4ebedb | 21 |
| 14 | 0x4ebedc | 0x4ebee3 | 2 |
| 15 | 0x4ebee4 | 0x4ebf07 | 9 |
| 16 | 0x4ebf08 | 0x4ebf17 | 4 |
| 17 | 0x4ebf18 | 0x4ebf1f | 2 |
| 18 | 0x4ebf20 | 0x4ebf2f | 4 |
| 19 | 0x4ebf30 | 0x4ebf47 | 6 |
| 20 | 0x4ebf48 | 0x4ebf4f | 2 |
| 21 | 0x4ebf50 | 0x4ebf57 | 2 |
| 22 | 0x4ebf58 | 0x4ebf8f | 14 |
| 23 | 0x4ebf90 | 0x4ebf97 | 2 |
| 24 | 0x4ebf98 | 0x4ebf9f | 2 |
| 25 | 0x4ebfa0 | 0x4ebfa7 | 2 |
| 26 | 0x4ebfa8 | 0x4ebfb7 | 4 |
| 27 | 0x4ebfb8 | 0x4ebfc7 | 4 |
| 28 | 0x4ebfc8 | 0x4ebfd7 | 4 |
| 29 | 0x4ebfd8 | 0x4ebfef | 6 |
| 30 | 0x4ebff0 | 0x4ec027 | 14 |
| 31 | 0x4ec028 | 0x4ec043 | 7 |
| 32 | 0x4ec044 | 0x4ec04b | 2 |
| 33 | 0x4ec04c | 0x4ec057 | 3 |
| 34 | 0x4ec058 | 0x4ec077 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 8 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 18 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 24 | 28 |
| 3 | 31 |
| 2 | 32 |
| 32 | 33 |
| 34 | 35 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x284300, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x4ebb78, 8) |
| call_arg | callee: (ram, 0x4ec078, 8) |
| call_arg | callee: (ram, 0x324760, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31c230, 8) |
| call_arg | callee: (ram, 0x323af0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x4eae7c, 8) |
| call_arg | callee: (ram, 0x326c20, 8) |
| call_arg | callee: (ram, 0x329750, 8) |
| call_arg | callee: (ram, 0x32ecf0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x323480, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31c0b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SaveOrRetrieveDataForThisFrame["SaveOrRetrieveDataForThisFrame"]
    SaveOrRetrieveDataForThisFrame_caller["SaveOrRetrieveDataForThisFrame"]
    SaveOrRetrieveDataForThisFrame_caller --> SaveOrRetrieveDataForThisFrame
    None_callee[""]
    SaveOrRetrieveDataForThisFrame -->|"call"| None_callee
    None_callee[""]
    SaveOrRetrieveDataForThisFrame -->|"call"| None_callee
    None_callee[""]
    SaveOrRetrieveDataForThisFrame -->|"call"| None_callee
    None_callee[""]
    SaveOrRetrieveDataForThisFrame -->|"call"| None_callee
    RestoreInfoForCar_callee["RestoreInfoForCar"]
    SaveOrRetrieveDataForThisFrame -->|"call"| RestoreInfoForCar_callee
    InterpolateInfoForCar_callee["InterpolateInfoForCar"]
    SaveOrRetrieveDataForThisFrame -->|"call"| InterpolateInfoForCar_callee
    FindPositionOnTrackFromCoors_callee["FindPositionOnTrackFromCoors"]
    SaveOrRetrieveDataForThisFrame -->|"call"| FindPositionOnTrackFromCoors_callee
    None_callee[""]
    SaveOrRetrieveDataForThisFrame --->|"indirect"| None_callee
    RemoveAndAdd_callee["RemoveAndAdd"]
    SaveOrRetrieveDataForThisFrame -->|"call"| RemoveAndAdd_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    SaveOrRetrieveDataForThisFrame -->|"call"| UpdateRwMatrix_callee
    StopPlaybackRecordedCar_callee["StopPlaybackRecordedCar"]
    SaveOrRetrieveDataForThisFrame -->|"call"| StopPlaybackRecordedCar_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    SaveOrRetrieveDataForThisFrame -->|"call"| UpdateRwMatrix_callee
    UpdateRwFrame_callee["UpdateRwFrame"]
    SaveOrRetrieveDataForThisFrame -->|"call"| UpdateRwFrame_callee
    MarkSurroundingEntitiesForCollisionWithTrain_callee["MarkSurroundingEntitiesForCollisionWithTrain"]
    SaveOrRetrieveDataForThisFrame -->|"call"| MarkSurroundingEntitiesForCollisionWithTrain_callee
    Free_callee["Free"]
    SaveOrRetrieveDataForThisFrame -->|"call"| Free_callee
    RemoveModel_callee["RemoveModel"]
    SaveOrRetrieveDataForThisFrame -->|"call"| RemoveModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SaveOrRetrieveDataForThisFrame` | `CVehicleRecording` | `0x31ac70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4ebddc` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4ebe1c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4ebe44` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4ebe6c` | No | No |  |
| `RestoreInfoForCar` | `CVehicleRecording` | `0x4ebb78` | `0x4ebe90` | No | No |  |
| `InterpolateInfoForCar` | `CVehicleRecording` | `0x4ec078` | `0x4ebec8` | No | No |  |
| `FindPositionOnTrackFromCoors` | `CTrain` | `0x324760` | `0x4ebedc` | No | Yes | FindPositionOnTrackFromCoors |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4ebef0` | Yes | No |  |
| `RemoveAndAdd` | `CPhysical` | `0x31c230` | `0x4ebef8` | No | Yes | RemoveAndAdd |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x4ebf18` | No | Yes | UpdateRwMatrix |
| `StopPlaybackRecordedCar` | `CVehicleRecording` | `0x4eae7c` | `0x4ebf48` | No | No |  |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x326c20` | `0x4ebf54` | No | Yes | UpdateRwMatrix |
| `UpdateRwFrame` | `CEntity` | `0x329750` | `0x4ebf5c` | No | Yes | UpdateRwFrame |
| `MarkSurroundingEntitiesForCollisionWithTrain` | `—` | `0x32ecf0` | `0x4ebf88` | No | Yes | MarkSurroundingEntitiesForCollisionWithTrain |
| `Free` | `CMemoryMgr` | `0x323480` | `0x4ec030` | No | Yes | Free |
| `RemoveModel` | `CStreaming` | `0x31c0b0` | `0x4ec040` | No | Yes | RemoveModel |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e6e8` | — | — | DATA | No | Yes |
| `0x31ac7c` | CVehicleRecording::SaveOrRetrieveDataForThisFrame | CVehicleRecording | COMPUTED_CALL | Yes | Yes |
| `0x872738` | — | — | INDIRECTION | No | Yes |
| `0x8b7e70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CVehicleRecording::SaveOrRetrieveDataForThisFrame | CVehicleRecording | WRITE | Yes | Yes |

## Class Context: `CVehicleRecording`

```mermaid
classDiagram
    class CVehicleRecording {
        undefined ?
        ShutDown()
        SaveOrRetrieveDataForThisFrame()
        UnpausePlaybackRecordedCar()
        RemoveAllRecordingsThatArentUsed()
        PausePlaybackRecordedCar()
    }
    note "No inheritance relations found"
```

