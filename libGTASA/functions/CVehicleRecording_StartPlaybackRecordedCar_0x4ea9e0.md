# Function: `StartPlaybackRecordedCar`

> **Qualified Name:** `CVehicleRecording::StartPlaybackRecordedCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ea9e0` |
| **Signature** | `void StartPlaybackRecordedCar(CVehicle * pCar, UInt32 FileNum, bool bArgUseCarAI, bool bLooped)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleRecording` |
| **Class** | `CVehicleRecording` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 225 |
| **Body Range** | `0x4ea9e0` .. `0x4ead63` |

## Function Metadata

**Comment:**

record.cpp:311
DWARF DIE: 5c982d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ea9e0
 * Qualified namespace: CVehicleRecording
 * Class / struct (namespace): CVehicleRecording
 * Signature: void StartPlaybackRecordedCar(CVehicle * pCar, UInt32 FileNum, bool bArgUseCarAI, bool bLooped)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: CMatrix * | CMatrix
 * TYPE: UInt8 * | UInt8
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: long | long
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: bool | bool
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: uint | uint
 * TYPE: CVehicleRecordingStreaming * | CVehicleRecordingStreaming
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* record.cpp:311
   DWARF DIE: 5c982d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CVehicleRecording::StartPlaybackRecordedCar
               (CVehicle *pCar,UInt32 FileNum,bool bArgUseCarAI,bool bLooped)

{
  CVehicle **ppAddress;
  CSimpleTransform *pCVar1;
  Int32 IVar2;
  UInt8 UVar3;
  uint uVar4;
  CVehicleRecordingStreaming *pCVar5;
  CVehicle *pCVar6;
  CMatrix *pCVar7;
  UInt8 *pUVar8;
  int iVar9;
  long lVar10;
  float fVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  float fVar17;
  
                    /* Unresolved local var: Int32 C@[???]
                       Unresolved local var: Int32 StreamingIndex@[???] */
                    /* Begin: inline Int32 FindIndexWithFileNameNumber(Int32 ArgFileNameNumber)
                       Begin: lexical_block_0_0
                       Unresolved local var: Int32 C@[???] */
  if (0 < NumPlayBackFiles) {
    pCVar5 = StreamingArray;
    lVar10 = 0;
    do {
      if (pCVar5->FileNameNumber == FileNum) goto LAB_004eaa44;
      lVar10 = lVar10 + 1;
      pCVar5 = pCVar5 + 1;
    } while (lVar10 < NumPlayBackFiles);
  }
  lVar10 = 0;
LAB_004eaa44:
  if (bPlaybackGoingOn[0]) {
    if (bPlaybackGoingOn[1]) {
      if (bPlaybackGoingOn[2]) {
        if (bPlaybackGoingOn[3]) {
          if (bPlaybackGoingOn[4]) {
            if (bPlaybackGoingOn[5]) {
              if (bPlaybackGoingOn[6]) {
                if (bPlaybackGoingOn[7]) {
                  if (bPlaybackGoingOn[8]) {
                    if (bPlaybackGoingOn[9]) {
                      if (bPlaybackGoingOn[10]) {
                        if (bPlaybackGoingOn[0xb]) {
                          if (bPlaybackGoingOn[0xc]) {
                            if (bPlaybackGoingOn[0xd]) {
                              if (bPlaybackGoingOn[0xe]) {
                                uVar4 = 0xf;
                                if (bPlaybackGoingOn[0xf]) {
                                  uVar4 = 0x10;
                                }
                              }
                              else {
                                uVar4 = 0xe;
                              }
                            }
                            else {
                              uVar4 = 0xd;
                            }
                          }
                          else {
                            uVar4 = 0xc;
                          }
                        }
                        else {
                          uVar4 = 0xb;
                        }
                      }
                      else {
                        uVar4 = 10;
                      }
                    }
                    else {
                      uVar4 = 9;
                    }
                  }
                  else {
                    uVar4 = 8;
                  }
                }
                else {
                  uVar4 = 7;
                }
              }
              else {
                uVar4 = 6;
              }
            }
            else {
              uVar4 = 5;
            }
          }
          else {
            uVar4 = 4;
          }
        }
        else {
          uVar4 = 3;
        }
      }
      else {
        uVar4 = 2;
      }
    }
    else {
      uVar4 = 1;
    }
  }
  else {
    uVar4 = 0;
  }
  iVar9 = (int)lVar10;
  if (StreamingArray[iVar9].pRecordingData == (UInt8 *)0x0) {
                    /* Begin: inline void RequestRecordingFile(Int32 FileNameNo)
                       Unresolved local var: Int32 Index@[???]
                       Begin: inline Int32 FindIndexWithFileNameNumber(Int32 ArgFileNameNumber)
                       Begin: lexical_block_1_0_0
                       Unresolved local var: Int32 C@[???] */
    if (0 < NumPlayBackFiles) {
      pCVar5 = StreamingArray;
      lVar10 = 0;
      do {
        if (pCVar5->FileNameNumber == FileNum) goto LAB_004eaba8;
        lVar10 = lVar10 + 1;
        pCVar5 = pCVar5 + 1;
      } while (lVar10 < NumPlayBackFiles);
    }
    lVar10 = 0;
LAB_004eaba8:
    CStreaming::RequestModel((int)lVar10 + 0x649b,0xc);
    CStreaming::LoadAllRequestedModels(false);
  }
  ppAddress = pVehicleForPlayback + uVar4;
  *ppAddress = pCar;
  CEntity::RegisterReference((CEntity *)pCar,(CEntity **)ppAddress);
  PlaybackSpeed[uVar4] = 1.0;
  bPlaybackLooped[uVar4] = bLooped;
  pUVar8 = StreamingArray[iVar9].pRecordingData;
  PlayBackStreamingIndex[uVar4] = iVar9;
  bPlaybackGoingOn[uVar4] = true;
  PlaybackRunningTime[uVar4] = 0.0;
  bPlaybackPaused[uVar4] = false;
  IVar2 = StreamingArray[iVar9].RecordingDataSize;
  UVar3 = StreamingArray[iVar9].NumTimesUsed;
  PlaybackIndex[uVar4] = 0;
  pCVar6 = *ppAddress;
  PlaybackBufferSize[uVar4] = IVar2;
  StreamingArray[iVar9].NumTimesUsed = UVar3 + '\x01';
  pPlaybackBuffer[uVar4] = pUVar8;
  bUseCarAI[uVar4] = bArgUseCarAI;
  if (bArgUseCarAI) {
    (pCVar6->AutoPilot).Mission = '\"';
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pCar->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void SetRecordingToPointClosestToCoors(Int32 C, CVector Coors)
                       Unresolved local var: float NearestDist@[???]
                       Unresolved local var: Int32 IndexInRecording@[???] */
    pCVar1 = &(pCar->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar7->tx;
    }
    if (0 < PlaybackBufferSize[uVar4]) {
      fVar11 = (pCVar1->m_translate).super_RwV3d.x;
      uVar12 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
      pUVar8 = pPlaybackBuffer[uVar4];
      fVar13 = 999999.9;
      iVar9 = 0;
      do {
                    /* Begin: lexical_block_3_0
                       Unresolved local var: CVehicleStateEachFrame * pVehState@[???]
                       Unresolved local var: float Distance@[???] */
        uVar16 = *(undefined8 *)(pUVar8 + (long)iVar9 + 0x18);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar15 = (float)uVar12 - (float)uVar16;
        fVar17 = (float)((ulong)uVar12 >> 0x20) - (float)((ulong)uVar16 >> 0x20);
        fVar14 = fVar11 - *(float *)(pUVar8 + (long)iVar9 + 0x14);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        fVar14 = SQRT(fVar15 * fVar15 + fVar14 * fVar14 + fVar17 * fVar17);
        if (fVar14 < fVar13) {
          PlaybackIndex[uVar4] = iVar9;
          fVar13 = fVar14;
        }
        iVar9 = iVar9 + 0x20;
      } while (iVar9 < PlaybackBufferSize[uVar4]);
    }
  }
  else {
    (pCVar6->super_CPhysical).m_nPhysicalFlags =
         (CPhysicalFlags)((uint)(pCVar6->super_CPhysical).m_nPhysicalFlags | 4);
    ((*ppAddress)->super_CPhysical).m_nPhysicalFlags =
         (CPhysicalFlags)((uint)((*ppAddress)->super_CPhysical).m_nPhysicalFlags & 0xfffffff7);
  }
  ((*ppAddress)->AutoPilot).RecordingNumber = (Int8)uVar4;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4eaa0c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xa9a3f8, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4eaa14` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xa9a3f8, 4)` | Signed integer less-than (<) |
| 2 | `0x4eaa14` | **CBRANCH** | `` | `(ram, 0x4eaa40, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4eaa1c` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xa97770, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4eaa20` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x4eaa24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a7, 8)` | Load value from memory address |
| 6 | `0x4eaa24` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4eaa24` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x4eaa24` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4eaa28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 10 | `0x4eaa2c` | **CBRANCH** | `` | `(ram, 0x4eaa44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4eaa30` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 12 | `0x4eaa38` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4eaa3c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 14 | `0x4eaa3c` | **CBRANCH** | `` | `(ram, 0x4eaa24, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4eaa40` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x4eaa44` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4eaa5c` | **CBRANCH** | `` | `(ram, 0x4eaae4, 1), (ram, 0xa976e0, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4eaa64` | **CBRANCH** | `` | `(ram, 0x4eaaec, 1), (ram, 0xa976e1, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4eaa6c` | **CBRANCH** | `` | `(ram, 0x4eaaf4, 1), (ram, 0xa976e2, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4eaa74` | **CBRANCH** | `` | `(ram, 0x4eaafc, 1), (ram, 0xa976e3, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4eaa7c` | **CBRANCH** | `` | `(ram, 0x4eab04, 1), (ram, 0xa976e4, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4eaa84` | **CBRANCH** | `` | `(ram, 0x4eab0c, 1), (ram, 0xa976e5, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4eaa8c` | **CBRANCH** | `` | `(ram, 0x4eab14, 1), (ram, 0xa976e6, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4eaa94` | **CBRANCH** | `` | `(ram, 0x4eab1c, 1), (ram, 0xa976e7, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4eaa9c` | **CBRANCH** | `` | `(ram, 0x4eab24, 1), (ram, 0xa976e8, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4eaaa4` | **CBRANCH** | `` | `(ram, 0x4eab2c, 1), (ram, 0xa976e9, 1)` | Conditional branch based on boolean condition |
| 27 | `0x4eaaac` | **CBRANCH** | `` | `(ram, 0x4eab34, 1), (ram, 0xa976ea, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4eaab4` | **CBRANCH** | `` | `(ram, 0x4eab3c, 1), (ram, 0xa976eb, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4eaabc` | **CBRANCH** | `` | `(ram, 0x4eab44, 1), (ram, 0xa976ec, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4eaac4` | **CBRANCH** | `` | `(ram, 0x4eab4c, 1), (ram, 0xa976ed, 1)` | Conditional branch based on boolean condition |
| 31 | `0x4eaacc` | **CBRANCH** | `` | `(ram, 0x4eab54, 1), (ram, 0xa976ee, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4eaad8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 33 | `0x4eaadc` | **CBRANCH** | `` | `(const, 0x2, 1), (ram, 0xa976ef, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4eaadc` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 35 | `0x4eaae4` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x4eaae8` | **BRANCH** | `` | `(ram, 0x4eab58, 1)` | Unconditional jump to target address |
| 37 | `0x4eaaec` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 38 | `0x4eaaf0` | **BRANCH** | `` | `(ram, 0x4eab58, 1)` | Unconditional jump to target address |
| 39 | `0x4eaaf4` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 40 | `0x4eaaf8` | **BRANCH** | `` | `(ram, 0x4eab58, 1)` | Unconditional jump to target address |
| 41 | `0x4eaafc` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 42 | `0x4eab00` | **BRANCH** | `` | `(ram, 0x4eab58, 1)` | Unconditional jump to target address |
| 43 | `0x4eab04` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 44 | `0x4eab08` | **BRANCH** | `` | `(ram, 0x4eab58, 1)` | Unconditional jump to target address |
| 45 | `0x4eab0c` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 46 | `0x4eab10` | **BRANCH** | `` | `(ram, 0x4eab58, 1)` | Unconditional jump to target address |
| 47 | `0x4eab14` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 48 | `0x4eab18` | **BRANCH** | `` | `(ram, 0x4eab58, 1)` | Unconditional jump to target address |
| 49 | `0x4eab1c` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 50 | `0x4eab20` | **BRANCH** | `` | `(ram, 0x4eab58, 1)` | Unconditional jump to target address |
| 51 | `0x4eab24` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 52 | `0x4eab28` | **BRANCH** | `` | `(ram, 0x4eab58, 1)` | Unconditional jump to target address |
| 53 | `0x4eab2c` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 54 | `0x4eab30` | **BRANCH** | `` | `(ram, 0x4eab58, 1)` | Unconditional jump to target address |
| 55 | `0x4eab34` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 56 | `0x4eab38` | **BRANCH** | `` | `(ram, 0x4eab58, 1)` | Unconditional jump to target address |
| 57 | `0x4eab3c` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 58 | `0x4eab40` | **BRANCH** | `` | `(ram, 0x4eab58, 1)` | Unconditional jump to target address |
| 59 | `0x4eab44` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 60 | `0x4eab48` | **BRANCH** | `` | `(ram, 0x4eab58, 1)` | Unconditional jump to target address |
| 61 | `0x4eab4c` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| 62 | `0x4eab50` | **BRANCH** | `` | `(ram, 0x4eab58, 1)` | Unconditional jump to target address |
| 63 | `0x4eab54` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| 64 | `0x4eab58` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4eab64` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x4eab64` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x40b0, 4)` | Sign-extend integer to a larger bit-width |
| 67 | `0x4eab64` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x40b0, 4)` | Sign-extend integer to a larger bit-width |
| 68 | `0x4eab64` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x40b0, 4)` | Sign-extend integer to a larger bit-width |
| 69 | `0x4eab68` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x40b0, 4)` | Sign-extend integer to a larger bit-width |
| 70 | `0x4eab6c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 71 | `0x4eab6c` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(const, 0x0, 8), (const, 0xa97770, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4eab6c` | **PTRADD** | `(unique, 0x10000267, 8)` | `(unique, 0x100000df, 8), (unique, 0x6db00, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x4eab6c` | **PTRSUB** | `(register, 0x40d0, 8)` | `(unique, 0x10000267, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4eab70` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 75 | `0x4eab70` | **CBRANCH** | `` | `(ram, 0x4eabc0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 76 | `0x4eab78` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xa9a3f8, 4)` | Signed integer less-than (<) |
| 77 | `0x4eab78` | **CBRANCH** | `` | `(ram, 0x4eaba4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 78 | `0x4eab80` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xa97770, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4eab84` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 80 | `0x4eab88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b7, 8)` | Load value from memory address |
| 81 | `0x4eab88` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x4eab88` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x4eab88` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4eab8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 85 | `0x4eab90` | **CBRANCH** | `` | `(ram, 0x4eaba8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x4eab94` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 87 | `0x4eab9c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x4eaba0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 89 | `0x4eaba0` | **CBRANCH** | `` | `(ram, 0x4eab88, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 90 | `0x4eaba4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 91 | `0x4eaba8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x4eabac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (const, 0x649b, 4)` | Integer addition |
| 93 | `0x4eabac` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x4eabb4` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0xc, 4)` | Direct function call |
| 95 | `0x4eabb4` | **INDIRECT** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4eabb4` | **INDIRECT** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4eabb4` | **INDIRECT** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4eabb4` | **INDIRECT** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4eabb4` | **INDIRECT** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4eabb4` | **INDIRECT** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4eabb4` | **INDIRECT** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4eabb4` | **INDIRECT** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4eabb4` | **INDIRECT** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4eabb4` | **INDIRECT** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4eabb4` | **INDIRECT** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4eabb4` | **INDIRECT** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4eabb4` | **INDIRECT** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4eabb4` | **INDIRECT** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4eabb4` | **INDIRECT** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4eabb4` | **INDIRECT** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4eabb4` | **INDIRECT** | `(ram, 0xa9a3f8, 4)` | `(ram, 0xa9a3f8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4eabbc` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 113 | `0x4eabbc` | **INDIRECT** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4eabbc` | **INDIRECT** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4eabbc` | **INDIRECT** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4eabbc` | **INDIRECT** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4eabbc` | **INDIRECT** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4eabbc` | **INDIRECT** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4eabbc` | **INDIRECT** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4eabbc` | **INDIRECT** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4eabbc` | **INDIRECT** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4eabbc` | **INDIRECT** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4eabbc` | **INDIRECT** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4eabbc` | **INDIRECT** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4eabbc` | **INDIRECT** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4eabbc` | **INDIRECT** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4eabbc` | **INDIRECT** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4eabbc` | **INDIRECT** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4eabbc` | **INDIRECT** | `(ram, 0xa9a3f8, 4)` | `(ram, 0xa9a3f8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4eabc0` | **MULTIEQUAL** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (ram, 0xa976e0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x4eabc0` | **MULTIEQUAL** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (ram, 0xa976e1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x4eabc0` | **MULTIEQUAL** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (ram, 0xa976e2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x4eabc0` | **MULTIEQUAL** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (ram, 0xa976e3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x4eabc0` | **MULTIEQUAL** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (ram, 0xa976e4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x4eabc0` | **MULTIEQUAL** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (ram, 0xa976e5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x4eabc0` | **MULTIEQUAL** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (ram, 0xa976e6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x4eabc0` | **MULTIEQUAL** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (ram, 0xa976e7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x4eabc0` | **MULTIEQUAL** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (ram, 0xa976e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x4eabc0` | **MULTIEQUAL** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (ram, 0xa976e9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x4eabc0` | **MULTIEQUAL** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (ram, 0xa976ea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x4eabc0` | **MULTIEQUAL** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (ram, 0xa976eb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x4eabc0` | **MULTIEQUAL** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (ram, 0xa976ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x4eabc0` | **MULTIEQUAL** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (ram, 0xa976ed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x4eabc0` | **MULTIEQUAL** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (ram, 0xa976ee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x4eabc0` | **MULTIEQUAL** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (ram, 0xa976ef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x4eabc0` | **MULTIEQUAL** | `(ram, 0xa9a3f8, 4)` | `(ram, 0xa9a3f8, 4), (ram, 0xa9a3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x4eabc8` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 148 | `0x4eabc8` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 149 | `0x4eabc8` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 150 | `0x4eabc8` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 151 | `0x4eabc8` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 152 | `0x4eabc8` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 153 | `0x4eabc8` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 154 | `0x4eabc8` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 155 | `0x4eabc8` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 156 | `0x4eabc8` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 157 | `0x4eabc8` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 158 | `0x4eabc8` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 159 | `0x4eabc8` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 160 | `0x4eabc8` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 161 | `0x4eabd4` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(const, 0x0, 8), (const, 0xa974e0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x4eabd4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000006f, 8), (register, 0x40d8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x4eabdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8)` | Store value to memory address |
| 164 | `0x4eabdc` | **INDIRECT** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4eabdc` | **INDIRECT** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4eabdc` | **INDIRECT** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4eabdc` | **INDIRECT** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4eabdc` | **INDIRECT** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4eabdc` | **INDIRECT** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4eabdc` | **INDIRECT** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4eabdc` | **INDIRECT** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4eabdc` | **INDIRECT** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4eabdc` | **INDIRECT** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4eabdc` | **INDIRECT** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4eabdc` | **INDIRECT** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4eabdc` | **INDIRECT** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4eabdc` | **INDIRECT** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4eabdc` | **INDIRECT** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4eabdc` | **INDIRECT** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4eabdc` | **INDIRECT** | `(ram, 0xa9a3f8, 4)` | `(ram, 0xa9a3f8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4eabe0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000467, 8), (unique, 0x1000046f, 8)` | Direct function call |
| 182 | `0x4eabe0` | **INDIRECT** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4eabe0` | **INDIRECT** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4eabe0` | **INDIRECT** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4eabe0` | **INDIRECT** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4eabe0` | **INDIRECT** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4eabe0` | **INDIRECT** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4eabe0` | **INDIRECT** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4eabe0` | **INDIRECT** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4eabe0` | **INDIRECT** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4eabe0` | **INDIRECT** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4eabe0` | **INDIRECT** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4eabe0` | **INDIRECT** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4eabe0` | **INDIRECT** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4eabe0` | **INDIRECT** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4eabe0` | **INDIRECT** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4eabe0` | **INDIRECT** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4eabe0` | **INDIRECT** | `(ram, 0xa9a3f8, 4)` | `(ram, 0xa9a3f8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4eabe0` | **CAST** | `(unique, 0x10000467, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 200 | `0x4eabe0` | **CAST** | `(unique, 0x1000046f, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 201 | `0x4eac00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 202 | `0x4eac00` | **INDIRECT** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4eac00` | **INDIRECT** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4eac00` | **INDIRECT** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4eac00` | **INDIRECT** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4eac00` | **INDIRECT** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4eac00` | **INDIRECT** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4eac00` | **INDIRECT** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4eac00` | **INDIRECT** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4eac00` | **INDIRECT** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4eac00` | **INDIRECT** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4eac00` | **INDIRECT** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4eac00` | **INDIRECT** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4eac00` | **INDIRECT** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4eac00` | **INDIRECT** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4eac00` | **INDIRECT** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4eac00` | **INDIRECT** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4eac00` | **INDIRECT** | `(ram, 0xa9a3f8, 4)` | `(ram, 0xa9a3f8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4eac00` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(const, 0x0, 8), (const, 0xa976a0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x4eac00` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000af, 8), (register, 0x40d8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x4eac1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000bf, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x4eac1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4018, 1)` | Store value to memory address |
| 223 | `0x4eac1c` | **INDIRECT** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x4eac1c` | **INDIRECT** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x4eac1c` | **INDIRECT** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x4eac1c` | **INDIRECT** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4eac1c` | **INDIRECT** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4eac1c` | **INDIRECT** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4eac1c` | **INDIRECT** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4eac1c` | **INDIRECT** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4eac1c` | **INDIRECT** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4eac1c` | **INDIRECT** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4eac1c` | **INDIRECT** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x4eac1c` | **INDIRECT** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4eac1c` | **INDIRECT** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4eac1c` | **INDIRECT** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4eac1c` | **INDIRECT** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4eac1c` | **INDIRECT** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4eac1c` | **INDIRECT** | `(ram, 0xa9a3f8, 4)` | `(ram, 0xa9a3f8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4eac1c` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(const, 0x0, 8), (const, 0xa976f0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x4eac28` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 242 | `0x4eac34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 243 | `0x4eac34` | **INDIRECT** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4eac34` | **INDIRECT** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4eac34` | **INDIRECT** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4eac34` | **INDIRECT** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4eac34` | **INDIRECT** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4eac34` | **INDIRECT** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4eac34` | **INDIRECT** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4eac34` | **INDIRECT** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4eac34` | **INDIRECT** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4eac34` | **INDIRECT** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4eac34` | **INDIRECT** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4eac34` | **INDIRECT** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4eac34` | **INDIRECT** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4eac34` | **INDIRECT** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4eac34` | **INDIRECT** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4eac34` | **INDIRECT** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4eac34` | **INDIRECT** | `(ram, 0xa9a3f8, 4)` | `(ram, 0xa9a3f8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4eac34` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(const, 0x0, 8), (const, 0xa97730, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x4eac34` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d7, 8), (register, 0x40d8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x4eac54` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b7, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x4eac54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1)` | Store value to memory address |
| 264 | `0x4eac54` | **INDIRECT** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4eac54` | **INDIRECT** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4eac54` | **INDIRECT** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4eac54` | **INDIRECT** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4eac54` | **INDIRECT** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4eac54` | **INDIRECT** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4eac54` | **INDIRECT** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4eac54` | **INDIRECT** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4eac54` | **INDIRECT** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4eac54` | **INDIRECT** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4eac54` | **INDIRECT** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4eac54` | **INDIRECT** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4eac54` | **INDIRECT** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4eac54` | **INDIRECT** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4eac54` | **INDIRECT** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4eac54` | **INDIRECT** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4eac54` | **INDIRECT** | `(ram, 0xa9a3f8, 4)` | `(ram, 0xa9a3f8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4eac54` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(const, 0x0, 8), (const, 0xa976e0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x4eac60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 283 | `0x4eac60` | **INDIRECT** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4eac60` | **INDIRECT** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4eac60` | **INDIRECT** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4eac60` | **INDIRECT** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x4eac60` | **INDIRECT** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x4eac60` | **INDIRECT** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x4eac60` | **INDIRECT** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x4eac60` | **INDIRECT** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4eac60` | **INDIRECT** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x4eac60` | **INDIRECT** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4eac60` | **INDIRECT** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4eac60` | **INDIRECT** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4eac60` | **INDIRECT** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4eac60` | **INDIRECT** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4eac60` | **INDIRECT** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4eac60` | **INDIRECT** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4eac60` | **INDIRECT** | `(ram, 0xa9a3f8, 4)` | `(ram, 0xa9a3f8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4eac60` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(const, 0x0, 8), (const, 0xa97660, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x4eac60` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a7, 8), (register, 0x40d8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x4eac64` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000c7, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x4eac64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 304 | `0x4eac64` | **INDIRECT** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4eac64` | **INDIRECT** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4eac64` | **INDIRECT** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4eac64` | **INDIRECT** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4eac64` | **INDIRECT** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4eac64` | **INDIRECT** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4eac64` | **INDIRECT** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4eac64` | **INDIRECT** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4eac64` | **INDIRECT** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4eac64` | **INDIRECT** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4eac64` | **INDIRECT** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x4eac64` | **INDIRECT** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x4eac64` | **INDIRECT** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4eac64` | **INDIRECT** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4eac64` | **INDIRECT** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4eac64` | **INDIRECT** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4eac64` | **INDIRECT** | `(ram, 0xa9a3f8, 4)` | `(ram, 0xa9a3f8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4eac64` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(const, 0x0, 8), (const, 0xa97700, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x4eac68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 323 | `0x4eac68` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(const, 0x0, 8), (const, 0xa97770, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x4eac68` | **PTRADD** | `(unique, 0x10000277, 8)` | `(unique, 0x100000ef, 8), (register, 0x40b8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x4eac68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000277, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x4eac6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 327 | `0x4eac6c` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(const, 0x0, 8), (const, 0xa97770, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x4eac6c` | **PTRADD** | `(unique, 0x10000287, 8)` | `(unique, 0x100000ff, 8), (register, 0x40b8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x4eac6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000287, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x4eac70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 331 | `0x4eac70` | **INDIRECT** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4eac70` | **INDIRECT** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x4eac70` | **INDIRECT** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x4eac70` | **INDIRECT** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x4eac70` | **INDIRECT** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x4eac70` | **INDIRECT** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4eac70` | **INDIRECT** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4eac70` | **INDIRECT** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4eac70` | **INDIRECT** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4eac70` | **INDIRECT** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x4eac70` | **INDIRECT** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x4eac70` | **INDIRECT** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x4eac70` | **INDIRECT** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x4eac70` | **INDIRECT** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4eac70` | **INDIRECT** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x4eac70` | **INDIRECT** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4eac70` | **INDIRECT** | `(ram, 0xa9a3f8, 4)` | `(ram, 0xa9a3f8, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4eac70` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(const, 0x0, 8), (const, 0xa975e0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x4eac70` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000087, 8), (register, 0x40d8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 350 | `0x4eac74` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 351 | `0x4eac78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 352 | `0x4eac78` | **INDIRECT** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4eac78` | **INDIRECT** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4eac78` | **INDIRECT** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4eac78` | **INDIRECT** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4eac78` | **INDIRECT** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4eac78` | **INDIRECT** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4eac78` | **INDIRECT** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x4eac78` | **INDIRECT** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x4eac78` | **INDIRECT** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x4eac78` | **INDIRECT** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x4eac78` | **INDIRECT** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4eac78` | **INDIRECT** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4eac78` | **INDIRECT** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4eac78` | **INDIRECT** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4eac78` | **INDIRECT** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4eac78` | **INDIRECT** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x4eac78` | **INDIRECT** | `(ram, 0xa9a3f8, 4)` | `(ram, 0xa9a3f8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4eac78` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(const, 0x0, 8), (const, 0xa97620, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x4eac78` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000097, 8), (register, 0x40d8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x4eac7c` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 372 | `0x4eac80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 373 | `0x4eac80` | **INDIRECT** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x4eac80` | **INDIRECT** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4eac80` | **INDIRECT** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x4eac80` | **INDIRECT** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4eac80` | **INDIRECT** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x4eac80` | **INDIRECT** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4eac80` | **INDIRECT** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x4eac80` | **INDIRECT** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x4eac80` | **INDIRECT** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x4eac80` | **INDIRECT** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4eac80` | **INDIRECT** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x4eac80` | **INDIRECT** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x4eac80` | **INDIRECT** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x4eac80` | **INDIRECT** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4eac80` | **INDIRECT** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x4eac80` | **INDIRECT** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x4eac80` | **INDIRECT** | `(ram, 0xa9a3f8, 4)` | `(ram, 0xa9a3f8, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x4eac80` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(const, 0x0, 8), (const, 0xa97770, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x4eac80` | **PTRADD** | `(unique, 0x10000297, 8)` | `(unique, 0x1000010f, 8), (register, 0x40b8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 392 | `0x4eac80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000297, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x4eac88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4070, 8)` | Store value to memory address |
| 394 | `0x4eac88` | **INDIRECT** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x4eac88` | **INDIRECT** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x4eac88` | **INDIRECT** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x4eac88` | **INDIRECT** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x4eac88` | **INDIRECT** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x4eac88` | **INDIRECT** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x4eac88` | **INDIRECT** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x4eac88` | **INDIRECT** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x4eac88` | **INDIRECT** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x4eac88` | **INDIRECT** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x4eac88` | **INDIRECT** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x4eac88` | **INDIRECT** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x4eac88` | **INDIRECT** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x4eac88` | **INDIRECT** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4eac88` | **INDIRECT** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x4eac88` | **INDIRECT** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x4eac88` | **INDIRECT** | `(ram, 0xa9a3f8, 4)` | `(ram, 0xa9a3f8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x4eac88` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(const, 0x0, 8), (const, 0xa97560, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x4eac88` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000077, 8), (register, 0x40d8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 413 | `0x4eac8c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000cf, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 414 | `0x4eac8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 1)` | Store value to memory address |
| 415 | `0x4eac8c` | **INDIRECT** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x4eac8c` | **INDIRECT** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x4eac8c` | **INDIRECT** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x4eac8c` | **INDIRECT** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x4eac8c` | **INDIRECT** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x4eac8c` | **INDIRECT** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x4eac8c` | **INDIRECT** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x4eac8c` | **INDIRECT** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x4eac8c` | **INDIRECT** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x4eac8c` | **INDIRECT** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x4eac8c` | **INDIRECT** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x4eac8c` | **INDIRECT** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x4eac8c` | **INDIRECT** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x4eac8c` | **INDIRECT** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x4eac8c` | **INDIRECT** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x4eac8c` | **INDIRECT** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x4eac8c` | **INDIRECT** | `(ram, 0xa9a3f8, 4)` | `(ram, 0xa9a3f8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x4eac8c` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(const, 0x0, 8), (const, 0xa97710, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x4eac94` | **CBRANCH** | `` | `(ram, 0x4ead20, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 434 | `0x4eac9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018f, 8), (const, 0x22, 1)` | Store value to memory address |
| 435 | `0x4eac9c` | **INDIRECT** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x4eac9c` | **INDIRECT** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x4eac9c` | **INDIRECT** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x4eac9c` | **INDIRECT** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x4eac9c` | **INDIRECT** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x4eac9c` | **INDIRECT** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x4eac9c` | **INDIRECT** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x4eac9c` | **INDIRECT** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x4eac9c` | **INDIRECT** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x4eac9c` | **INDIRECT** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x4eac9c` | **INDIRECT** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x4eac9c` | **INDIRECT** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x4eac9c` | **INDIRECT** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x4eac9c` | **INDIRECT** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x4eac9c` | **INDIRECT** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x4eac9c` | **INDIRECT** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x4eac9c` | **INDIRECT** | `(ram, 0xa9a3f8, 4)` | `(ram, 0xa9a3f8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x4eac9c` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(register, 0x4058, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x4eac9c` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0x100002c7, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x4eaca0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 455 | `0x4eaca0` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x4eaca0` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(unique, 0x1000019f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x4eaca0` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(unique, 0x100002e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x4eaca0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003d7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x4eaca4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 460 | `0x4eaca4` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(const, 0x0, 8), (const, 0xa97620, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x4eaca4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000009f, 8), (register, 0x40d8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 462 | `0x4eaca8` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x4eaca8` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(unique, 0x100001b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x4eaca8` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(unique, 0x100002f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x4eaca8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x4eacac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x4eacb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 468 | `0x4eacb4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 469 | `0x4eacb4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000044f, 8), (unique, 0x10000457, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x4eacb4` | **COPY** | `(unique, 0x1000044f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 471 | `0x4eacb4` | **COPY** | `(unique, 0x10000457, 8)` | `(unique, 0x10000487, 8)` | Direct copy/assignment of a value |
| 472 | `0x4eacb4` | **CAST** | `(unique, 0x10000487, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 473 | `0x4eacbc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x49a00, 4)` | Signed integer less-than (<) |
| 474 | `0x4eacbc` | **CBRANCH** | `` | `(ram, 0x4ead3c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 475 | `0x4eacc0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003f7, 8)` | Load value from memory address |
| 476 | `0x4eacc0` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x4eacc0` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(unique, 0x100001cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x4eacc0` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(unique, 0x10000307, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x4eacc4` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1000048f, 8)` | Load value from memory address |
| 480 | `0x4eacc4` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x4eacc4` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(unique, 0x100001d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x4eacc4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000030f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x4eacc4` | **CAST** | `(unique, 0x1000048f, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 484 | `0x4eaccc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 485 | `0x4eaccc` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(const, 0x0, 8), (const, 0xa97560, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x4eaccc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000007f, 8), (register, 0x40d8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 487 | `0x4eacd0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x497423fe, 4)` | Direct copy/assignment of a value |
| 488 | `0x4eacd4` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 489 | `0x4eacd8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x4eacd8` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x4eacd8` | **MULTIEQUAL** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (ram, 0xa976e0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x4eacd8` | **MULTIEQUAL** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (ram, 0xa976e1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x4eacd8` | **MULTIEQUAL** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (ram, 0xa976e2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x4eacd8` | **MULTIEQUAL** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (ram, 0xa976e3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x4eacd8` | **MULTIEQUAL** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (ram, 0xa976e4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x4eacd8` | **MULTIEQUAL** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (ram, 0xa976e5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x4eacd8` | **MULTIEQUAL** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (ram, 0xa976e6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x4eacd8` | **MULTIEQUAL** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (ram, 0xa976e7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x4eacd8` | **MULTIEQUAL** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (ram, 0xa976e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x4eacd8` | **MULTIEQUAL** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (ram, 0xa976e9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x4eacd8` | **MULTIEQUAL** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (ram, 0xa976ea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x4eacd8` | **MULTIEQUAL** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (ram, 0xa976eb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x4eacd8` | **MULTIEQUAL** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (ram, 0xa976ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x4eacd8` | **MULTIEQUAL** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (ram, 0xa976ed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x4eacd8` | **MULTIEQUAL** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (ram, 0xa976ee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x4eacd8` | **MULTIEQUAL** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (ram, 0xa976ef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x4eacd8` | **MULTIEQUAL** | `(ram, 0xa9a3f8, 4)` | `(ram, 0xa9a3f8, 4), (ram, 0xa9a3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x4eacd8` | **INT_SEXT** | `(unique, 0x1000032f, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 509 | `0x4eacd8` | **INT_SEXT** | `(unique, 0x10000337, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 510 | `0x4eacdc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (unique, 0x1000031f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 511 | `0x4eacdc` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x10000497, 8)` | Load value from memory address |
| 512 | `0x4eacdc` | **INT_ADD** | `(unique, 0x1000031f, 8)` | `(unique, 0x1000032f, 8), (const, 0x18, 8)` | Integer addition |
| 513 | `0x4eacdc` | **CAST** | `(unique, 0x10000497, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 514 | `0x4eace0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (unique, 0x10000327, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 515 | `0x4eace0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000049f, 8)` | Load value from memory address |
| 516 | `0x4eace0` | **INT_ADD** | `(unique, 0x10000327, 8)` | `(unique, 0x10000337, 8), (const, 0x14, 8)` | Integer addition |
| 517 | `0x4eace0` | **CAST** | `(unique, 0x1000049f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 518 | `0x4eace4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 519 | `0x4eace4` | **FLOAT_SUB** | `(register, 0x5084, 4)` | `(register, 0x5024, 4), (register, 0x5084, 4)` | Floating-point subtraction |
| 520 | `0x4eace4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 521 | `0x4eace4` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x1000043f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 522 | `0x4eace4` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 523 | `0x4eace4` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x10000447, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 524 | `0x4eace4` | **INT_RIGHT** | `(unique, 0x1000043f, 8)` | `(unique, 0x100004af, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 525 | `0x4eace4` | **INT_RIGHT** | `(unique, 0x10000447, 8)` | `(unique, 0x100004a7, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 526 | `0x4eace4` | **CAST** | `(unique, 0x100004a7, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 527 | `0x4eace4` | **CAST** | `(unique, 0x100004af, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 528 | `0x4eace8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 529 | `0x4eacec` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 530 | `0x4eacec` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(register, 0x5084, 4), (register, 0x5084, 4)` | Floating-point multiplication |
| 531 | `0x4eacf0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 532 | `0x4eacf0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 533 | `0x4eacf8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5084, 4)` | Floating-point addition |
| 534 | `0x4eacfc` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 535 | `0x4ead00` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 536 | `0x4ead04` | **CBRANCH** | `` | `(ram, 0x4ead10, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 537 | `0x4ead04` | **COPY** | `(unique, 0x1000045f, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 538 | `0x4ead0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 4)` | Store value to memory address |
| 539 | `0x4ead0c` | **INDIRECT** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x4ead0c` | **INDIRECT** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x4ead0c` | **INDIRECT** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x4ead0c` | **INDIRECT** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x4ead0c` | **INDIRECT** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x4ead0c` | **INDIRECT** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x4ead0c` | **INDIRECT** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x4ead0c` | **INDIRECT** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x4ead0c` | **INDIRECT** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x4ead0c` | **INDIRECT** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x4ead0c` | **INDIRECT** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x4ead0c` | **INDIRECT** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x4ead0c` | **INDIRECT** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x4ead0c` | **INDIRECT** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x4ead0c` | **INDIRECT** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x4ead0c` | **INDIRECT** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x4ead0c` | **INDIRECT** | `(ram, 0xa9a3f8, 4)` | `(ram, 0xa9a3f8, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x4ead0c` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(const, 0x0, 8), (const, 0xa975e0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x4ead0c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000008f, 8), (register, 0x40d8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 558 | `0x4ead0c` | **COPY** | `(unique, 0x10000463, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 559 | `0x4ead10` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x20, 4)` | Integer addition |
| 560 | `0x4ead10` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x1000045f, 4), (unique, 0x10000463, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x4ead10` | **MULTIEQUAL** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (ram, 0xa976e0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x4ead10` | **MULTIEQUAL** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (ram, 0xa976e1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x4ead10` | **MULTIEQUAL** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (ram, 0xa976e2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x4ead10` | **MULTIEQUAL** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (ram, 0xa976e3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x4ead10` | **MULTIEQUAL** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (ram, 0xa976e4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x4ead10` | **MULTIEQUAL** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (ram, 0xa976e5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x4ead10` | **MULTIEQUAL** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (ram, 0xa976e6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x4ead10` | **MULTIEQUAL** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (ram, 0xa976e7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x4ead10` | **MULTIEQUAL** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (ram, 0xa976e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x4ead10` | **MULTIEQUAL** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (ram, 0xa976e9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x4ead10` | **MULTIEQUAL** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (ram, 0xa976ea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x4ead10` | **MULTIEQUAL** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (ram, 0xa976eb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x4ead10` | **MULTIEQUAL** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (ram, 0xa976ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x4ead10` | **MULTIEQUAL** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (ram, 0xa976ed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x4ead10` | **MULTIEQUAL** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (ram, 0xa976ee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x4ead10` | **MULTIEQUAL** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (ram, 0xa976ef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x4ead10` | **MULTIEQUAL** | `(ram, 0xa9a3f8, 4)` | `(ram, 0xa9a3f8, 4), (ram, 0xa9a3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x4ead18` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x49a00, 4)` | Signed integer less-than (<) |
| 579 | `0x4ead18` | **CBRANCH** | `` | `(ram, 0x4eacd8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 580 | `0x4ead20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ff, 8)` | Load value from memory address |
| 581 | `0x4ead20` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x4ead20` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(unique, 0x1000033f, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x4ead24` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10000477, 4), (const, 0x4, 4)` | Bitwise OR |
| 584 | `0x4ead24` | **CAST** | `(unique, 0x10000477, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 585 | `0x4ead28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000217, 8), (unique, 0x1000047b, 4)` | Store value to memory address |
| 586 | `0x4ead28` | **INDIRECT** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x4ead28` | **INDIRECT** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x4ead28` | **INDIRECT** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x4ead28` | **INDIRECT** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x4ead28` | **INDIRECT** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x4ead28` | **INDIRECT** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x4ead28` | **INDIRECT** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x4ead28` | **INDIRECT** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x4ead28` | **INDIRECT** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x4ead28` | **INDIRECT** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x4ead28` | **INDIRECT** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x4ead28` | **INDIRECT** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x4ead28` | **INDIRECT** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x4ead28` | **INDIRECT** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x4ead28` | **INDIRECT** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x4ead28` | **INDIRECT** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x4ead28` | **INDIRECT** | `(ram, 0xa9a3f8, 4)` | `(ram, 0xa9a3f8, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x4ead28` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x4ead28` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(unique, 0x1000035f, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x4ead28` | **CAST** | `(unique, 0x1000047b, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 606 | `0x4ead2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 607 | `0x4ead30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000022f, 8)` | Load value from memory address |
| 608 | `0x4ead30` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x4ead30` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(unique, 0x1000037f, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x4ead34` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x1000047f, 4), (const, 0xfffffff7, 4)` | Bitwise AND |
| 611 | `0x4ead34` | **CAST** | `(unique, 0x1000047f, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 612 | `0x4ead38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000247, 8), (unique, 0x10000483, 4)` | Store value to memory address |
| 613 | `0x4ead38` | **INDIRECT** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x4ead38` | **INDIRECT** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x4ead38` | **INDIRECT** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x4ead38` | **INDIRECT** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x4ead38` | **INDIRECT** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x4ead38` | **INDIRECT** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x4ead38` | **INDIRECT** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x4ead38` | **INDIRECT** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x4ead38` | **INDIRECT** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x4ead38` | **INDIRECT** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x4ead38` | **INDIRECT** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x4ead38` | **INDIRECT** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x4ead38` | **INDIRECT** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x4ead38` | **INDIRECT** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x4ead38` | **INDIRECT** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x4ead38` | **INDIRECT** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x4ead38` | **INDIRECT** | `(ram, 0xa9a3f8, 4)` | `(ram, 0xa9a3f8, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x4ead38` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x4ead38` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(unique, 0x1000039f, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x4ead38` | **CAST** | `(unique, 0x10000483, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 633 | `0x4ead3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 634 | `0x4ead3c` | **MULTIEQUAL** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (ram, 0xa976e0, 1), (ram, 0xa976e0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x4ead3c` | **MULTIEQUAL** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (ram, 0xa976e1, 1), (ram, 0xa976e1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x4ead3c` | **MULTIEQUAL** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (ram, 0xa976e2, 1), (ram, 0xa976e2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x4ead3c` | **MULTIEQUAL** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (ram, 0xa976e3, 1), (ram, 0xa976e3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x4ead3c` | **MULTIEQUAL** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (ram, 0xa976e4, 1), (ram, 0xa976e4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x4ead3c` | **MULTIEQUAL** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (ram, 0xa976e5, 1), (ram, 0xa976e5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x4ead3c` | **MULTIEQUAL** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (ram, 0xa976e6, 1), (ram, 0xa976e6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x4ead3c` | **MULTIEQUAL** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (ram, 0xa976e7, 1), (ram, 0xa976e7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x4ead3c` | **MULTIEQUAL** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (ram, 0xa976e8, 1), (ram, 0xa976e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x4ead3c` | **MULTIEQUAL** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (ram, 0xa976e9, 1), (ram, 0xa976e9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x4ead3c` | **MULTIEQUAL** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (ram, 0xa976ea, 1), (ram, 0xa976ea, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x4ead3c` | **MULTIEQUAL** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (ram, 0xa976eb, 1), (ram, 0xa976eb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x4ead3c` | **MULTIEQUAL** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (ram, 0xa976ec, 1), (ram, 0xa976ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x4ead3c` | **MULTIEQUAL** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (ram, 0xa976ed, 1), (ram, 0xa976ed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x4ead3c` | **MULTIEQUAL** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (ram, 0xa976ee, 1), (ram, 0xa976ee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x4ead3c` | **MULTIEQUAL** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (ram, 0xa976ef, 1), (ram, 0xa976ef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x4ead3c` | **MULTIEQUAL** | `(ram, 0xa9a3f8, 4)` | `(ram, 0xa9a3f8, 4), (ram, 0xa9a3f8, 4), (ram, 0xa9a3f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x4ead40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 652 | `0x4ead40` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x40c0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 653 | `0x4ead40` | **INDIRECT** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x4ead40` | **INDIRECT** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x4ead40` | **INDIRECT** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x4ead40` | **INDIRECT** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x4ead40` | **INDIRECT** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x4ead40` | **INDIRECT** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x4ead40` | **INDIRECT** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x4ead40` | **INDIRECT** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x4ead40` | **INDIRECT** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x4ead40` | **INDIRECT** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x4ead40` | **INDIRECT** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x4ead40` | **INDIRECT** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x4ead40` | **INDIRECT** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x4ead40` | **INDIRECT** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x4ead40` | **INDIRECT** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x4ead40` | **INDIRECT** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x4ead40` | **INDIRECT** | `(ram, 0xa9a3f8, 4)` | `(ram, 0xa9a3f8, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x4ead40` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x4ead40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003bf, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x4ead60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 673 | `0x4ead60` | **COPY** | `(ram, 0xa976e0, 1)` | `(ram, 0xa976e0, 1)` | Direct copy/assignment of a value |
| 674 | `0x4ead60` | **COPY** | `(ram, 0xa976e1, 1)` | `(ram, 0xa976e1, 1)` | Direct copy/assignment of a value |
| 675 | `0x4ead60` | **COPY** | `(ram, 0xa976e2, 1)` | `(ram, 0xa976e2, 1)` | Direct copy/assignment of a value |
| 676 | `0x4ead60` | **COPY** | `(ram, 0xa976e3, 1)` | `(ram, 0xa976e3, 1)` | Direct copy/assignment of a value |
| 677 | `0x4ead60` | **COPY** | `(ram, 0xa976e4, 1)` | `(ram, 0xa976e4, 1)` | Direct copy/assignment of a value |
| 678 | `0x4ead60` | **COPY** | `(ram, 0xa976e5, 1)` | `(ram, 0xa976e5, 1)` | Direct copy/assignment of a value |
| 679 | `0x4ead60` | **COPY** | `(ram, 0xa976e6, 1)` | `(ram, 0xa976e6, 1)` | Direct copy/assignment of a value |
| 680 | `0x4ead60` | **COPY** | `(ram, 0xa976e7, 1)` | `(ram, 0xa976e7, 1)` | Direct copy/assignment of a value |
| 681 | `0x4ead60` | **COPY** | `(ram, 0xa976e8, 1)` | `(ram, 0xa976e8, 1)` | Direct copy/assignment of a value |
| 682 | `0x4ead60` | **COPY** | `(ram, 0xa976e9, 1)` | `(ram, 0xa976e9, 1)` | Direct copy/assignment of a value |
| 683 | `0x4ead60` | **COPY** | `(ram, 0xa976ea, 1)` | `(ram, 0xa976ea, 1)` | Direct copy/assignment of a value |
| 684 | `0x4ead60` | **COPY** | `(ram, 0xa976eb, 1)` | `(ram, 0xa976eb, 1)` | Direct copy/assignment of a value |
| 685 | `0x4ead60` | **COPY** | `(ram, 0xa976ec, 1)` | `(ram, 0xa976ec, 1)` | Direct copy/assignment of a value |
| 686 | `0x4ead60` | **COPY** | `(ram, 0xa976ed, 1)` | `(ram, 0xa976ed, 1)` | Direct copy/assignment of a value |
| 687 | `0x4ead60` | **COPY** | `(ram, 0xa976ee, 1)` | `(ram, 0xa976ee, 1)` | Direct copy/assignment of a value |
| 688 | `0x4ead60` | **COPY** | `(ram, 0xa976ef, 1)` | `(ram, 0xa976ef, 1)` | Direct copy/assignment of a value |
| 689 | `0x4ead60` | **COPY** | `(ram, 0xa9a3f8, 4)` | `(ram, 0xa9a3f8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_SUB | Floating-point subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| INT_OR | Bitwise OR |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar15 | (register, 0x5080, 4) | ? | — | 556 | 566 | 10 |
| uVar16 | (register, 0x5080, 8) | ? | — | 546 | 2063 | 1517 |
| fVar17 | (register, 0x5084, 4) | ? | — | 557 | 567 | 10 |
| fVar11 | (register, 0x5000, 4) | ? | — | 511 | 561 | 50 |
| uVar12 | (register, 0x5020, 8) | ? | — | 517 | 2064 | 1547 |
| fVar13 | (unique, 0x1000045f, 4) | ? | — | 1397 | 2051 | 654 |
| fVar13 | (unique, 0x10000463, 4) | ? | — | 1397 | 2052 | 655 |
| fVar13 | (register, 0x5040, 4) | ? | — | 1396 | 2051 | 655 |
| fVar13 | (register, 0x5040, 4) | ? | — | 528 | 1396 | 868 |
| fVar13 | (register, 0x5040, 4) | ? | — | 1396 | 1397 | 1 |
| fVar14 | (register, 0x5060, 4) | ? | — | 561 | 571 | 10 |
| fVar14 | (register, 0x5060, 4) | ? | — | 583 | 2052 | 1469 |
| pCVar7 | (register, 0x4058, 8) | ? | — | 463 | 1951 | 1488 |
| pUVar8 | (register, 0x4050, 8) | ? | — | 526 | 550 | 24 |
| pUVar8 | (register, 0x4070, 8) | ? | — | 359 | 443 | 84 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 614 | 1401 | 787 |
| iVar9 | (register, 0x4058, 4) | ? | — | 610 | 1997 | 1387 |
| iVar9 | (register, 0x4058, 4) | ? | — | 1400 | 1401 | 1 |
| iVar9 | (register, 0x40b0, 4) | ? | — | 225 | 2032 | 1807 |
| pCar | (register, 0x4000, 8) | ? | — | 321 | 2053 | 1732 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 83 | 1167 | 1084 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 265 | 1083 | 818 |
| lVar10 | (register, 0x4048, 8) | ? | — | 1069 | 1084 | 15 |
| lVar10 | (register, 0x4048, 8) | ? | — | 265 | 1084 | 819 |
| lVar10 | (register, 0x4048, 8) | ? | — | 248 | 1083 | 835 |
| lVar10 | (register, 0x4048, 8) | ? | — | 288 | 1084 | 796 |
| lVar10 | (register, 0x40b0, 8) | ? | — | 1163 | 1168 | 5 |
| lVar10 | (register, 0x40b0, 8) | ? | — | 83 | 1168 | 1085 |
| lVar10 | (register, 0x40b0, 8) | ? | — | 66 | 1167 | 1101 |
| lVar10 | (register, 0x40b0, 8) | ? | — | 106 | 1168 | 1062 |
| UVar3 | (unique, 0x4a100, 1) | ? | — | 408 | 1380 | 972 |
| bArgUseCarAI | (register, 0x4010, 1) | ? | — | 449 | 457 | 8 |
| FileNum | (register, 0x4008, 4) | ? | — | 74 | 256 | 182 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 215 | 1349 | 1134 |
| uVar4 | (register, 0x4048, 4) | ? | — | 1347 | 1349 | 2 |
| uVar4 | (register, 0x40c0, 4) | ? | — | 881 | 2046 | 1165 |
| uVar4 | (register, 0x40c0, 4) | ? | — | 1349 | 1364 | 15 |
| uVar4 | (register, 0x40c0, 4) | ? | — | 1349 | 1363 | 14 |
| uVar4 | (register, 0x40c0, 4) | ? | — | 1349 | 1362 | 13 |
| uVar4 | (register, 0x40c0, 4) | ? | — | 1349 | 1361 | 12 |
| uVar4 | (register, 0x40c0, 4) | ? | — | 1349 | 1360 | 11 |
| uVar4 | (register, 0x40c0, 4) | ? | — | 1349 | 1359 | 10 |
| uVar4 | (register, 0x40c0, 4) | ? | — | 1349 | 1358 | 9 |
| uVar4 | (register, 0x40c0, 4) | ? | — | 1349 | 1357 | 8 |
| uVar4 | (register, 0x40c0, 4) | ? | — | 1349 | 1356 | 7 |
| uVar4 | (register, 0x40c0, 4) | ? | — | 1349 | 1355 | 6 |
| uVar4 | (register, 0x40c0, 4) | ? | — | 1349 | 1354 | 5 |
| uVar4 | (register, 0x40c0, 4) | ? | — | 1349 | 1353 | 4 |
| uVar4 | (register, 0x40c0, 4) | ? | — | 1349 | 1352 | 3 |
| uVar4 | (register, 0x40c0, 4) | ? | — | 1349 | 1351 | 2 |
| uVar4 | (register, 0x40c0, 4) | ? | — | 1349 | 1350 | 1 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 1088 | 1980 | 892 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 1100 | 1982 | 882 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 1088 | 1980 | 892 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 65 | 1088 | 1023 |
| pCVar5 | (register, 0x4050, 8) | ? | — | 1100 | 1982 | 882 |
| pCVar5 | (register, 0x4050, 8) | ? | — | 247 | 1100 | 853 |
| bLooped | (register, 0x4018, 1) | ? | — | 354 | 354 | 0 |
| pCVar6 | (register, 0x4058, 8) | ? | — | 418 | 2002 | 1584 |
| ppAddress | (unique, 0x24100, 8) | ? | — | 321 | 2054 | 1733 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 861 | 1953 | 1092 |
| pCVar1 | (unique, 0x1000044f, 8) | ? | — | 861 | 2049 | 1188 |
| pCVar1 | (unique, 0x10000457, 8) | ? | — | 861 | 2050 | 1189 |
| IVar2 | (unique, 0x48f00, 4) | ? | — | 405 | 424 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCar | CVehicle * | 1 |
| bArgUseCarAI | bool | 1 |
| FileNum | typedef UInt32 dword | 1 |
| bLooped | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar13 | (register, 0x5040, 4) | 0x4eacd8 | FLOAT_LESS@0x4ead00, COPY@0x4ead04 |
| fVar13 | (register, 0x5040, 4) | 0x4ead10 | MULTIEQUAL@0x4eacd8 |
| iVar9 | (register, 0x4058, 4) | 0x4eacd8 | INT_SEXT@0x4eacd8, INT_SEXT@0x4eacd8, STORE@0x4ead0c, INT_ADD@0x4ead10 |
| lVar10 | (register, 0x4048, 8) | 0x4eaba8 | SUBPIECE@0x4eabac |
| lVar10 | (register, 0x4048, 8) | 0x4eab88 | INT_ADD@0x4eab94, MULTIEQUAL@0x4eaba8 |
| lVar10 | (register, 0x40b0, 8) | 0x4eaa44 | SUBPIECE@0x4eab64 |
| lVar10 | (register, 0x40b0, 8) | 0x4eaa24 | INT_ADD@0x4eaa30, MULTIEQUAL@0x4eaa44 |
| uVar4 | (register, 0x40c0, 4) | 0x4eab58 | INT_ZEXT@0x4eabc8, INT_ZEXT@0x4eabc8, INT_ZEXT@0x4eabc8, INT_ZEXT@0x4eabc8, INT_ZEXT@0x... |
| pCVar5 | (register, 0x4048, 8) | 0x4eaa24 | PTRSUB@0x4eaa24, PTRADD@0x4eaa38 |
| pCVar5 | (register, 0x4050, 8) | 0x4eab88 | PTRSUB@0x4eab88, PTRADD@0x4eab9c |
| pCVar1 | (unique, 0x3b500, 8) | 0x4eacb4 | PTRSUB@0x4eacc0, PTRSUB@0x4eacc4 |

### SSA Def-Use Graph

Nodes: 64 | Edges: 173

## Decompiler AST

Nodes: 1435 | Edges: 1434

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ea9e0 | — |
| block_1 | BlockNode | B1 | 0x4eaa18 | — |
| block_2 | BlockNode | B2 | 0x4eaa24 | — |
| block_3 | BlockNode | B3 | 0x4eaa30 | — |
| block_4 | BlockNode | B4 | 0x4eaa40 | — |
| block_5 | BlockNode | B5 | 0x4eaa44 | — |
| block_6 | BlockNode | B6 | 0x4eaae4 | — |
| block_7 | BlockNode | B7 | 0x4eaa60 | — |
| block_8 | BlockNode | B8 | 0x4eaaec | — |
| block_9 | BlockNode | B9 | 0x4eaa68 | — |
| block_10 | BlockNode | B10 | 0x4eaaf4 | — |
| block_11 | BlockNode | B11 | 0x4eaa70 | — |
| block_12 | BlockNode | B12 | 0x4eaafc | — |
| block_13 | BlockNode | B13 | 0x4eaa78 | — |
| block_14 | BlockNode | B14 | 0x4eab04 | — |
| block_15 | BlockNode | B15 | 0x4eaa80 | — |
| block_16 | BlockNode | B16 | 0x4eab0c | — |
| block_17 | BlockNode | B17 | 0x4eaa88 | — |
| block_18 | BlockNode | B18 | 0x4eab14 | — |
| block_19 | BlockNode | B19 | 0x4eaa90 | — |
| block_20 | BlockNode | B20 | 0x4eab1c | — |
| block_21 | BlockNode | B21 | 0x4eaa98 | — |
| block_22 | BlockNode | B22 | 0x4eab24 | — |
| block_23 | BlockNode | B23 | 0x4eaaa0 | — |
| block_24 | BlockNode | B24 | 0x4eab2c | — |
| block_25 | BlockNode | B25 | 0x4eaaa8 | — |
| block_26 | BlockNode | B26 | 0x4eab34 | — |
| block_27 | BlockNode | B27 | 0x4eaab0 | — |
| block_28 | BlockNode | B28 | 0x4eab3c | — |
| block_29 | BlockNode | B29 | 0x4eaab8 | — |
| block_30 | BlockNode | B30 | 0x4eab44 | — |
| block_31 | BlockNode | B31 | 0x4eaac0 | — |
| block_32 | BlockNode | B32 | 0x4eab4c | — |
| block_33 | BlockNode | B33 | 0x4eaac8 | — |
| block_34 | BlockNode | B34 | 0x4eab54 | — |
| block_35 | BlockNode | B35 | 0x4eaad0 | — |
| block_36 | BlockNode | B36 | 0x4eaadc | — |
| block_37 | BlockNode | B37 | 0x4eab58 | — |
| block_38 | BlockNode | B38 | 0x4eab74 | — |
| block_39 | BlockNode | B39 | 0x4eab7c | — |
| block_40 | BlockNode | B40 | 0x4eab88 | — |
| block_41 | BlockNode | B41 | 0x4eab94 | — |
| block_42 | BlockNode | B42 | 0x4eaba4 | — |
| block_43 | BlockNode | B43 | 0x4eaba8 | — |
| block_44 | BlockNode | B44 | 0x4eabc0 | — |
| block_45 | BlockNode | B45 | 0x4ead20 | — |
| block_46 | BlockNode | B46 | 0x4eac98 | — |
| block_47 | BlockNode | B47 | 0x4eacb4 | — |
| block_48 | BlockNode | B48 | 0x4eacb4 | — |
| block_49 | BlockNode | B49 | 0x4eacc0 | — |
| block_50 | BlockNode | B50 | 0x4eacd8 | — |
| block_51 | BlockNode | B51 | 0x4ead08 | — |
| block_52 | BlockNode | B52 | 0x4ead10 | — |
| block_53 | BlockNode | B53 | 0x4ead3c | — |
| stmt_0 | StmtNode | assignment | 0x4eaa0c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xa9a3f8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4eaa14 | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xa9a3f8, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x4eaa14 | 2 |
| expr_5 | ExprNode | None (ram, 0x4eaa40, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4eaa1c | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0xa97770, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4eaa20 | 4 |
| expr_9 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x4eaa24 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002a7, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4eaa24 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4eaa24 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4eaa24 | 8 |
| expr_17 | ExprNode | (unique, 0x100002a7, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4eaa28 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x4eaa2c | 10 |
| expr_21 | ExprNode | None (ram, 0x4eaa44, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4eaa30 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4eaa38 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4eaa3c | 13 |
| expr_27 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x4eaa3c | 14 |
| expr_29 | ExprNode | None (ram, 0x4eaa24, 1), (unique, 0x2400, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4eaa40 | 15 |
| expr_31 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4eaa44 | 16 |
| expr_33 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x4eaa5c | 17 |
| expr_35 | ExprNode | None (ram, 0x4eaae4, 1), (ram, 0xa976e0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x4eaa64 | 18 |
| expr_37 | ExprNode | None (ram, 0x4eaaec, 1), (ram, 0xa976e1, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x4eaa6c | 19 |
| expr_39 | ExprNode | None (ram, 0x4eaaf4, 1), (ram, 0xa976e2, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x4eaa74 | 20 |
| expr_41 | ExprNode | None (ram, 0x4eaafc, 1), (ram, 0xa976e3, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x4eaa7c | 21 |
| expr_43 | ExprNode | None (ram, 0x4eab04, 1), (ram, 0xa976e4, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x4eaa84 | 22 |
| expr_45 | ExprNode | None (ram, 0x4eab0c, 1), (ram, 0xa976e5, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x4eaa8c | 23 |
| expr_47 | ExprNode | None (ram, 0x4eab14, 1), (ram, 0xa976e6, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x4eaa94 | 24 |
| expr_49 | ExprNode | None (ram, 0x4eab1c, 1), (ram, 0xa976e7, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x4eaa9c | 25 |
| expr_51 | ExprNode | None (ram, 0x4eab24, 1), (ram, 0xa976e8, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x4eaaa4 | 26 |
| expr_53 | ExprNode | None (ram, 0x4eab2c, 1), (ram, 0xa976e9, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x4eaaac | 27 |
| expr_55 | ExprNode | None (ram, 0x4eab34, 1), (ram, 0xa976ea, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x4eaab4 | 28 |
| expr_57 | ExprNode | None (ram, 0x4eab3c, 1), (ram, 0xa976eb, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x4eaabc | 29 |
| expr_59 | ExprNode | None (ram, 0x4eab44, 1), (ram, 0xa976ec, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x4eaac4 | 30 |
| expr_61 | ExprNode | None (ram, 0x4eab4c, 1), (ram, 0xa976ed, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x4eaacc | 31 |
| expr_63 | ExprNode | None (ram, 0x4eab54, 1), (ram, 0xa976ee, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4eaad8 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 4) (const, 0xf, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x4eaadc | 33 |
| expr_67 | ExprNode | None (const, 0x2, 1), (ram, 0xa976ef, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4eaadc | 34 |
| expr_69 | ExprNode | (unique, 0x34700, 4) (const, 0x10, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4eaae4 | 35 |
| expr_71 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x4eaae8 | 36 |
| expr_73 | ExprNode | None (ram, 0x4eab58, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4eaaec | 37 |
| expr_75 | ExprNode | (register, 0x40c0, 4) (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x4eaaf0 | 38 |
| expr_77 | ExprNode | None (ram, 0x4eab58, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4eaaf4 | 39 |
| expr_79 | ExprNode | (register, 0x40c0, 4) (const, 0x2, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x4eaaf8 | 40 |
| expr_81 | ExprNode | None (ram, 0x4eab58, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4eaafc | 41 |
| expr_83 | ExprNode | (register, 0x40c0, 4) (const, 0x3, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x4eab00 | 42 |
| expr_85 | ExprNode | None (ram, 0x4eab58, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4eab04 | 43 |
| expr_87 | ExprNode | (register, 0x40c0, 4) (const, 0x4, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x4eab08 | 44 |
| expr_89 | ExprNode | None (ram, 0x4eab58, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4eab0c | 45 |
| expr_91 | ExprNode | (register, 0x40c0, 4) (const, 0x5, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x4eab10 | 46 |
| expr_93 | ExprNode | None (ram, 0x4eab58, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4eab14 | 47 |
| expr_95 | ExprNode | (register, 0x40c0, 4) (const, 0x6, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x4eab18 | 48 |
| expr_97 | ExprNode | None (ram, 0x4eab58, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4eab1c | 49 |
| expr_99 | ExprNode | (register, 0x40c0, 4) (const, 0x7, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x4eab20 | 50 |
| expr_101 | ExprNode | None (ram, 0x4eab58, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4eab24 | 51 |
| expr_103 | ExprNode | (register, 0x40c0, 4) (const, 0x8, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x4eab28 | 52 |
| expr_105 | ExprNode | None (ram, 0x4eab58, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4eab2c | 53 |
| expr_107 | ExprNode | (register, 0x40c0, 4) (const, 0x9, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x4eab30 | 54 |
| expr_109 | ExprNode | None (ram, 0x4eab58, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4eab34 | 55 |
| expr_111 | ExprNode | (register, 0x40c0, 4) (const, 0xa, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x4eab38 | 56 |
| expr_113 | ExprNode | None (ram, 0x4eab58, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4eab3c | 57 |
| expr_115 | ExprNode | (register, 0x40c0, 4) (const, 0xb, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x4eab40 | 58 |
| expr_117 | ExprNode | None (ram, 0x4eab58, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4eab44 | 59 |
| expr_119 | ExprNode | (register, 0x40c0, 4) (const, 0xc, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x4eab48 | 60 |
| expr_121 | ExprNode | None (ram, 0x4eab58, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4eab4c | 61 |
| expr_123 | ExprNode | (register, 0x40c0, 4) (const, 0xd, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x4eab50 | 62 |
| expr_125 | ExprNode | None (ram, 0x4eab58, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x4eab54 | 63 |
| expr_127 | ExprNode | (register, 0x40c0, 4) (const, 0xe, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4eab58 | 64 |
| expr_129 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (register, 0x40c0, 4), (register... | — | — |
| stmt_130 | StmtNode | assignment | 0x4eab64 | 65 |
| expr_131 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4eab64 | 66 |
| expr_133 | ExprNode | (register, 0x40b8, 8) (register, 0x40b0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4eab64 | 67 |
| expr_135 | ExprNode | (register, 0x40b8, 8) (register, 0x40b0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4eab64 | 68 |
| expr_137 | ExprNode | (register, 0x40b8, 8) (register, 0x40b0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4eab68 | 69 |
| expr_139 | ExprNode | (unique, 0x6db00, 8) (register, 0x40b0, 4) | — | — |
| stmt_140 | StmtNode | load | 0x4eab6c | 70 |
| expr_141 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4eab6c | 71 |
| expr_143 | ExprNode | (unique, 0x100000df, 8) (const, 0x0, 8), (const, 0xa97770, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4eab6c | 72 |
| expr_145 | ExprNode | (unique, 0x10000267, 8) (unique, 0x100000df, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_146 | StmtNode | assignment | 0x4eab6c | 73 |
| expr_147 | ExprNode | (register, 0x40d0, 8) (unique, 0x10000267, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4eab70 | 74 |
| expr_149 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x4eab70 | 75 |
| expr_151 | ExprNode | None (ram, 0x4eabc0, 1), (unique, 0x31400, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x4eab78 | 76 |
| expr_153 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xa9a3f8, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x4eab78 | 77 |
| expr_155 | ExprNode | None (ram, 0x4eaba4, 1), (unique, 0x2400, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x4eab80 | 78 |
| expr_157 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0xa97770, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4eab84 | 79 |
| expr_159 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | load | 0x4eab88 | 80 |
| expr_161 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002b7, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4eab88 | 81 |
| expr_163 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4eab88 | 82 |
| expr_165 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4eab88 | 83 |
| expr_167 | ExprNode | (unique, 0x100002b7, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4eab8c | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x4eab90 | 85 |
| expr_171 | ExprNode | None (ram, 0x4eaba8, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x4eab94 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4eab9c | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4eaba0 | 88 |
| expr_177 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x4eaba0 | 89 |
| expr_179 | ExprNode | None (ram, 0x4eab88, 1), (unique, 0x2400, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x4eaba4 | 90 |
| expr_181 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4eaba8 | 91 |
| expr_183 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4eabac | 92 |
| expr_185 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (const, 0x649b, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4eabac | 93 |
| expr_187 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | call | 0x4eabb4 | 94 |
| expr_189 | ExprNode | None (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0xc, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4eabb4 | 95 |
| expr_191 | ExprNode | (ram, 0xa976e0, 1) (ram, 0xa976e0, 1), (const, 0x12d, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4eabb4 | 96 |
| expr_193 | ExprNode | (ram, 0xa976e1, 1) (ram, 0xa976e1, 1), (const, 0x12d, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4eabb4 | 97 |
| expr_195 | ExprNode | (ram, 0xa976e2, 1) (ram, 0xa976e2, 1), (const, 0x12d, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4eabb4 | 98 |
| expr_197 | ExprNode | (ram, 0xa976e3, 1) (ram, 0xa976e3, 1), (const, 0x12d, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4eabb4 | 99 |
| expr_199 | ExprNode | (ram, 0xa976e4, 1) (ram, 0xa976e4, 1), (const, 0x12d, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4eabb4 | 100 |
| expr_201 | ExprNode | (ram, 0xa976e5, 1) (ram, 0xa976e5, 1), (const, 0x12d, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4eabb4 | 101 |
| expr_203 | ExprNode | (ram, 0xa976e6, 1) (ram, 0xa976e6, 1), (const, 0x12d, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4eabb4 | 102 |
| expr_205 | ExprNode | (ram, 0xa976e7, 1) (ram, 0xa976e7, 1), (const, 0x12d, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4eabb4 | 103 |
| expr_207 | ExprNode | (ram, 0xa976e8, 1) (ram, 0xa976e8, 1), (const, 0x12d, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4eabb4 | 104 |
| expr_209 | ExprNode | (ram, 0xa976e9, 1) (ram, 0xa976e9, 1), (const, 0x12d, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4eabb4 | 105 |
| expr_211 | ExprNode | (ram, 0xa976ea, 1) (ram, 0xa976ea, 1), (const, 0x12d, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4eabb4 | 106 |
| expr_213 | ExprNode | (ram, 0xa976eb, 1) (ram, 0xa976eb, 1), (const, 0x12d, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4eabb4 | 107 |
| expr_215 | ExprNode | (ram, 0xa976ec, 1) (ram, 0xa976ec, 1), (const, 0x12d, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4eabb4 | 108 |
| expr_217 | ExprNode | (ram, 0xa976ed, 1) (ram, 0xa976ed, 1), (const, 0x12d, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4eabb4 | 109 |
| expr_219 | ExprNode | (ram, 0xa976ee, 1) (ram, 0xa976ee, 1), (const, 0x12d, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4eabb4 | 110 |
| expr_221 | ExprNode | (ram, 0xa976ef, 1) (ram, 0xa976ef, 1), (const, 0x12d, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4eabb4 | 111 |
| expr_223 | ExprNode | (ram, 0xa9a3f8, 4) (ram, 0xa9a3f8, 4), (const, 0x12d, 4) | — | — |
| stmt_224 | StmtNode | call | 0x4eabbc | 112 |
| expr_225 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x4eabbc | 113 |
| expr_227 | ExprNode | (ram, 0xa976e0, 1) (ram, 0xa976e0, 1), (const, 0x131, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4eabbc | 114 |
| expr_229 | ExprNode | (ram, 0xa976e1, 1) (ram, 0xa976e1, 1), (const, 0x131, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4eabbc | 115 |
| expr_231 | ExprNode | (ram, 0xa976e2, 1) (ram, 0xa976e2, 1), (const, 0x131, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4eabbc | 116 |
| expr_233 | ExprNode | (ram, 0xa976e3, 1) (ram, 0xa976e3, 1), (const, 0x131, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4eabbc | 117 |
| expr_235 | ExprNode | (ram, 0xa976e4, 1) (ram, 0xa976e4, 1), (const, 0x131, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4eabbc | 118 |
| expr_237 | ExprNode | (ram, 0xa976e5, 1) (ram, 0xa976e5, 1), (const, 0x131, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4eabbc | 119 |
| expr_239 | ExprNode | (ram, 0xa976e6, 1) (ram, 0xa976e6, 1), (const, 0x131, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4eabbc | 120 |
| expr_241 | ExprNode | (ram, 0xa976e7, 1) (ram, 0xa976e7, 1), (const, 0x131, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4eabbc | 121 |
| expr_243 | ExprNode | (ram, 0xa976e8, 1) (ram, 0xa976e8, 1), (const, 0x131, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4eabbc | 122 |
| expr_245 | ExprNode | (ram, 0xa976e9, 1) (ram, 0xa976e9, 1), (const, 0x131, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4eabbc | 123 |
| expr_247 | ExprNode | (ram, 0xa976ea, 1) (ram, 0xa976ea, 1), (const, 0x131, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4eabbc | 124 |
| expr_249 | ExprNode | (ram, 0xa976eb, 1) (ram, 0xa976eb, 1), (const, 0x131, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4eabbc | 125 |
| expr_251 | ExprNode | (ram, 0xa976ec, 1) (ram, 0xa976ec, 1), (const, 0x131, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4eabbc | 126 |
| expr_253 | ExprNode | (ram, 0xa976ed, 1) (ram, 0xa976ed, 1), (const, 0x131, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4eabbc | 127 |
| expr_255 | ExprNode | (ram, 0xa976ee, 1) (ram, 0xa976ee, 1), (const, 0x131, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4eabbc | 128 |
| expr_257 | ExprNode | (ram, 0xa976ef, 1) (ram, 0xa976ef, 1), (const, 0x131, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4eabbc | 129 |
| expr_259 | ExprNode | (ram, 0xa9a3f8, 4) (ram, 0xa9a3f8, 4), (const, 0x131, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4eabc0 | 130 |
| expr_261 | ExprNode | (ram, 0xa976e0, 1) (ram, 0xa976e0, 1), (ram, 0xa976e0, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x4eabc0 | 131 |
| expr_263 | ExprNode | (ram, 0xa976e1, 1) (ram, 0xa976e1, 1), (ram, 0xa976e1, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x4eabc0 | 132 |
| expr_265 | ExprNode | (ram, 0xa976e2, 1) (ram, 0xa976e2, 1), (ram, 0xa976e2, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x4eabc0 | 133 |
| expr_267 | ExprNode | (ram, 0xa976e3, 1) (ram, 0xa976e3, 1), (ram, 0xa976e3, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x4eabc0 | 134 |
| expr_269 | ExprNode | (ram, 0xa976e4, 1) (ram, 0xa976e4, 1), (ram, 0xa976e4, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x4eabc0 | 135 |
| expr_271 | ExprNode | (ram, 0xa976e5, 1) (ram, 0xa976e5, 1), (ram, 0xa976e5, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x4eabc0 | 136 |
| expr_273 | ExprNode | (ram, 0xa976e6, 1) (ram, 0xa976e6, 1), (ram, 0xa976e6, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x4eabc0 | 137 |
| expr_275 | ExprNode | (ram, 0xa976e7, 1) (ram, 0xa976e7, 1), (ram, 0xa976e7, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x4eabc0 | 138 |
| expr_277 | ExprNode | (ram, 0xa976e8, 1) (ram, 0xa976e8, 1), (ram, 0xa976e8, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x4eabc0 | 139 |
| expr_279 | ExprNode | (ram, 0xa976e9, 1) (ram, 0xa976e9, 1), (ram, 0xa976e9, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x4eabc0 | 140 |
| expr_281 | ExprNode | (ram, 0xa976ea, 1) (ram, 0xa976ea, 1), (ram, 0xa976ea, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x4eabc0 | 141 |
| expr_283 | ExprNode | (ram, 0xa976eb, 1) (ram, 0xa976eb, 1), (ram, 0xa976eb, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x4eabc0 | 142 |
| expr_285 | ExprNode | (ram, 0xa976ec, 1) (ram, 0xa976ec, 1), (ram, 0xa976ec, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x4eabc0 | 143 |
| expr_287 | ExprNode | (ram, 0xa976ed, 1) (ram, 0xa976ed, 1), (ram, 0xa976ed, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x4eabc0 | 144 |
| expr_289 | ExprNode | (ram, 0xa976ee, 1) (ram, 0xa976ee, 1), (ram, 0xa976ee, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x4eabc0 | 145 |
| expr_291 | ExprNode | (ram, 0xa976ef, 1) (ram, 0xa976ef, 1), (ram, 0xa976ef, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x4eabc0 | 146 |
| expr_293 | ExprNode | (ram, 0xa9a3f8, 4) (ram, 0xa9a3f8, 4), (ram, 0xa9a3f8, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4eabc8 | 147 |
| expr_295 | ExprNode | (register, 0x40d8, 8) (register, 0x40c0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4eabc8 | 148 |
| expr_297 | ExprNode | (register, 0x40d8, 8) (register, 0x40c0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4eabc8 | 149 |
| expr_299 | ExprNode | (register, 0x40d8, 8) (register, 0x40c0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4eabc8 | 150 |
| expr_301 | ExprNode | (register, 0x40d8, 8) (register, 0x40c0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4eabc8 | 151 |
| expr_303 | ExprNode | (register, 0x40d8, 8) (register, 0x40c0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4eabc8 | 152 |
| expr_305 | ExprNode | (register, 0x40d8, 8) (register, 0x40c0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4eabc8 | 153 |
| expr_307 | ExprNode | (register, 0x40d8, 8) (register, 0x40c0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4eabc8 | 154 |
| expr_309 | ExprNode | (register, 0x40d8, 8) (register, 0x40c0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4eabc8 | 155 |
| expr_311 | ExprNode | (register, 0x40d8, 8) (register, 0x40c0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4eabc8 | 156 |
| expr_313 | ExprNode | (register, 0x40d8, 8) (register, 0x40c0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4eabc8 | 157 |
| expr_315 | ExprNode | (register, 0x40d8, 8) (register, 0x40c0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4eabc8 | 158 |
| expr_317 | ExprNode | (register, 0x40d8, 8) (register, 0x40c0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4eabc8 | 159 |
| expr_319 | ExprNode | (register, 0x40d8, 8) (register, 0x40c0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4eabc8 | 160 |
| expr_321 | ExprNode | (register, 0x40d8, 8) (register, 0x40c0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4eabd4 | 161 |
| expr_323 | ExprNode | (unique, 0x1000006f, 8) (const, 0x0, 8), (const, 0xa974e0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4eabd4 | 162 |
| expr_325 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000006f, 8), (register, 0x40d8, 8), (const, ... | — | — |
| stmt_326 | StmtNode | store | 0x4eabdc | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4eabdc | 164 |
| expr_329 | ExprNode | (ram, 0xa976e0, 1) (ram, 0xa976e0, 1), (const, 0x141, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4eabdc | 165 |
| expr_331 | ExprNode | (ram, 0xa976e1, 1) (ram, 0xa976e1, 1), (const, 0x141, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4eabdc | 166 |
| expr_333 | ExprNode | (ram, 0xa976e2, 1) (ram, 0xa976e2, 1), (const, 0x141, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4eabdc | 167 |
| expr_335 | ExprNode | (ram, 0xa976e3, 1) (ram, 0xa976e3, 1), (const, 0x141, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4eabdc | 168 |
| expr_337 | ExprNode | (ram, 0xa976e4, 1) (ram, 0xa976e4, 1), (const, 0x141, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4eabdc | 169 |
| expr_339 | ExprNode | (ram, 0xa976e5, 1) (ram, 0xa976e5, 1), (const, 0x141, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4eabdc | 170 |
| expr_341 | ExprNode | (ram, 0xa976e6, 1) (ram, 0xa976e6, 1), (const, 0x141, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4eabdc | 171 |
| expr_343 | ExprNode | (ram, 0xa976e7, 1) (ram, 0xa976e7, 1), (const, 0x141, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4eabdc | 172 |
| expr_345 | ExprNode | (ram, 0xa976e8, 1) (ram, 0xa976e8, 1), (const, 0x141, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4eabdc | 173 |
| expr_347 | ExprNode | (ram, 0xa976e9, 1) (ram, 0xa976e9, 1), (const, 0x141, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4eabdc | 174 |
| expr_349 | ExprNode | (ram, 0xa976ea, 1) (ram, 0xa976ea, 1), (const, 0x141, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4eabdc | 175 |
| expr_351 | ExprNode | (ram, 0xa976eb, 1) (ram, 0xa976eb, 1), (const, 0x141, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4eabdc | 176 |
| expr_353 | ExprNode | (ram, 0xa976ec, 1) (ram, 0xa976ec, 1), (const, 0x141, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4eabdc | 177 |
| expr_355 | ExprNode | (ram, 0xa976ed, 1) (ram, 0xa976ed, 1), (const, 0x141, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4eabdc | 178 |
| expr_357 | ExprNode | (ram, 0xa976ee, 1) (ram, 0xa976ee, 1), (const, 0x141, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4eabdc | 179 |
| expr_359 | ExprNode | (ram, 0xa976ef, 1) (ram, 0xa976ef, 1), (const, 0x141, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4eabdc | 180 |
| expr_361 | ExprNode | (ram, 0xa9a3f8, 4) (ram, 0xa9a3f8, 4), (const, 0x141, 4) | — | — |
| stmt_362 | StmtNode | call | 0x4eabe0 | 181 |
| expr_363 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000467, 8), (unique, 0x1000046f, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4eabe0 | 182 |
| expr_365 | ExprNode | (ram, 0xa976e0, 1) (ram, 0xa976e0, 1), (const, 0x143, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4eabe0 | 183 |
| expr_367 | ExprNode | (ram, 0xa976e1, 1) (ram, 0xa976e1, 1), (const, 0x143, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4eabe0 | 184 |
| expr_369 | ExprNode | (ram, 0xa976e2, 1) (ram, 0xa976e2, 1), (const, 0x143, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4eabe0 | 185 |
| expr_371 | ExprNode | (ram, 0xa976e3, 1) (ram, 0xa976e3, 1), (const, 0x143, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4eabe0 | 186 |
| expr_373 | ExprNode | (ram, 0xa976e4, 1) (ram, 0xa976e4, 1), (const, 0x143, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4eabe0 | 187 |
| expr_375 | ExprNode | (ram, 0xa976e5, 1) (ram, 0xa976e5, 1), (const, 0x143, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4eabe0 | 188 |
| expr_377 | ExprNode | (ram, 0xa976e6, 1) (ram, 0xa976e6, 1), (const, 0x143, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4eabe0 | 189 |
| expr_379 | ExprNode | (ram, 0xa976e7, 1) (ram, 0xa976e7, 1), (const, 0x143, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4eabe0 | 190 |
| expr_381 | ExprNode | (ram, 0xa976e8, 1) (ram, 0xa976e8, 1), (const, 0x143, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4eabe0 | 191 |
| expr_383 | ExprNode | (ram, 0xa976e9, 1) (ram, 0xa976e9, 1), (const, 0x143, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4eabe0 | 192 |
| expr_385 | ExprNode | (ram, 0xa976ea, 1) (ram, 0xa976ea, 1), (const, 0x143, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4eabe0 | 193 |
| expr_387 | ExprNode | (ram, 0xa976eb, 1) (ram, 0xa976eb, 1), (const, 0x143, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4eabe0 | 194 |
| expr_389 | ExprNode | (ram, 0xa976ec, 1) (ram, 0xa976ec, 1), (const, 0x143, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4eabe0 | 195 |
| expr_391 | ExprNode | (ram, 0xa976ed, 1) (ram, 0xa976ed, 1), (const, 0x143, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4eabe0 | 196 |
| expr_393 | ExprNode | (ram, 0xa976ee, 1) (ram, 0xa976ee, 1), (const, 0x143, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4eabe0 | 197 |
| expr_395 | ExprNode | (ram, 0xa976ef, 1) (ram, 0xa976ef, 1), (const, 0x143, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4eabe0 | 198 |
| expr_397 | ExprNode | (ram, 0xa9a3f8, 4) (ram, 0xa9a3f8, 4), (const, 0x143, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4eabe0 | 199 |
| expr_399 | ExprNode | (unique, 0x10000467, 8) (register, 0x4000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4eabe0 | 200 |
| expr_401 | ExprNode | (unique, 0x1000046f, 8) (unique, 0x24100, 8) | — | — |
| stmt_402 | StmtNode | store | 0x4eac00 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3f800000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4eac00 | 202 |
| expr_405 | ExprNode | (ram, 0xa976e0, 1) (ram, 0xa976e0, 1), (const, 0x154, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4eac00 | 203 |
| expr_407 | ExprNode | (ram, 0xa976e1, 1) (ram, 0xa976e1, 1), (const, 0x154, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4eac00 | 204 |
| expr_409 | ExprNode | (ram, 0xa976e2, 1) (ram, 0xa976e2, 1), (const, 0x154, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4eac00 | 205 |
| expr_411 | ExprNode | (ram, 0xa976e3, 1) (ram, 0xa976e3, 1), (const, 0x154, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4eac00 | 206 |
| expr_413 | ExprNode | (ram, 0xa976e4, 1) (ram, 0xa976e4, 1), (const, 0x154, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4eac00 | 207 |
| expr_415 | ExprNode | (ram, 0xa976e5, 1) (ram, 0xa976e5, 1), (const, 0x154, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4eac00 | 208 |
| expr_417 | ExprNode | (ram, 0xa976e6, 1) (ram, 0xa976e6, 1), (const, 0x154, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4eac00 | 209 |
| expr_419 | ExprNode | (ram, 0xa976e7, 1) (ram, 0xa976e7, 1), (const, 0x154, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4eac00 | 210 |
| expr_421 | ExprNode | (ram, 0xa976e8, 1) (ram, 0xa976e8, 1), (const, 0x154, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4eac00 | 211 |
| expr_423 | ExprNode | (ram, 0xa976e9, 1) (ram, 0xa976e9, 1), (const, 0x154, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4eac00 | 212 |
| expr_425 | ExprNode | (ram, 0xa976ea, 1) (ram, 0xa976ea, 1), (const, 0x154, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4eac00 | 213 |
| expr_427 | ExprNode | (ram, 0xa976eb, 1) (ram, 0xa976eb, 1), (const, 0x154, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4eac00 | 214 |
| expr_429 | ExprNode | (ram, 0xa976ec, 1) (ram, 0xa976ec, 1), (const, 0x154, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4eac00 | 215 |
| expr_431 | ExprNode | (ram, 0xa976ed, 1) (ram, 0xa976ed, 1), (const, 0x154, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4eac00 | 216 |
| expr_433 | ExprNode | (ram, 0xa976ee, 1) (ram, 0xa976ee, 1), (const, 0x154, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4eac00 | 217 |
| expr_435 | ExprNode | (ram, 0xa976ef, 1) (ram, 0xa976ef, 1), (const, 0x154, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4eac00 | 218 |
| expr_437 | ExprNode | (ram, 0xa9a3f8, 4) (ram, 0xa9a3f8, 4), (const, 0x154, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4eac00 | 219 |
| expr_439 | ExprNode | (unique, 0x100000af, 8) (const, 0x0, 8), (const, 0xa976a0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x4eac00 | 220 |
| expr_441 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000af, 8), (register, 0x40d8, 8), (const, 0... | — | — |
| stmt_442 | StmtNode | assignment | 0x4eac1c | 221 |
| expr_443 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000bf, 8), (register, 0x40d8, 8), (const, 0... | — | — |
| stmt_444 | StmtNode | store | 0x4eac1c | 222 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4eaa0c | (register, 0x4040, 8) = int_sext((ram, 0xa9a3f8, 4)) | (register, 0x4040, 8) | (ram, 0xa9a3f8, 4) | inferred |
| 1 | 0x4eaa14 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xa9a3f8, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xa9a3f8, 4) | inferred |
| 2 | 0x4eaa14 | if ((unique, 0x2400, 1)) goto (ram, 0x4eaa40, 1) |  | (ram, 0x4eaa40, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x4eaa1c | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0xa97770, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0xa97770, 8) | inferred |
| 4 | 0x4eaa20 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x4eaa24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002a7, 8) | exact |
| 6 | 0x4eaa24 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x4eaa24 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x4eaa24 | (unique, 0x100002a7, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4eaa28 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 10 | 0x4eaa2c | if ((register, 0x108, 1)) goto (ram, 0x4eaa44, 1) |  | (ram, 0x4eaa44, 1), (register, 0x108, 1) | inferred |
| 11 | 0x4eaa30 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 12 | 0x4eaa38 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 13 | 0x4eaa3c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 14 | 0x4eaa3c | if ((unique, 0x2400, 1)) goto (ram, 0x4eaa24, 1) |  | (ram, 0x4eaa24, 1), (unique, 0x2400, 1) | inferred |
| 15 | 0x4eaa40 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x4eaa44 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 17 | 0x4eaa5c | if ((ram, 0xa976e0, 1)) goto (ram, 0x4eaae4, 1) |  | (ram, 0x4eaae4, 1), (ram, 0xa976e0, 1) | inferred |
| 18 | 0x4eaa64 | if ((ram, 0xa976e1, 1)) goto (ram, 0x4eaaec, 1) |  | (ram, 0x4eaaec, 1), (ram, 0xa976e1, 1) | inferred |
| 19 | 0x4eaa6c | if ((ram, 0xa976e2, 1)) goto (ram, 0x4eaaf4, 1) |  | (ram, 0x4eaaf4, 1), (ram, 0xa976e2, 1) | inferred |
| 20 | 0x4eaa74 | if ((ram, 0xa976e3, 1)) goto (ram, 0x4eaafc, 1) |  | (ram, 0x4eaafc, 1), (ram, 0xa976e3, 1) | inferred |
| 21 | 0x4eaa7c | if ((ram, 0xa976e4, 1)) goto (ram, 0x4eab04, 1) |  | (ram, 0x4eab04, 1), (ram, 0xa976e4, 1) | inferred |
| 22 | 0x4eaa84 | if ((ram, 0xa976e5, 1)) goto (ram, 0x4eab0c, 1) |  | (ram, 0x4eab0c, 1), (ram, 0xa976e5, 1) | inferred |
| 23 | 0x4eaa8c | if ((ram, 0xa976e6, 1)) goto (ram, 0x4eab14, 1) |  | (ram, 0x4eab14, 1), (ram, 0xa976e6, 1) | inferred |
| 24 | 0x4eaa94 | if ((ram, 0xa976e7, 1)) goto (ram, 0x4eab1c, 1) |  | (ram, 0x4eab1c, 1), (ram, 0xa976e7, 1) | inferred |
| 25 | 0x4eaa9c | if ((ram, 0xa976e8, 1)) goto (ram, 0x4eab24, 1) |  | (ram, 0x4eab24, 1), (ram, 0xa976e8, 1) | inferred |
| 26 | 0x4eaaa4 | if ((ram, 0xa976e9, 1)) goto (ram, 0x4eab2c, 1) |  | (ram, 0x4eab2c, 1), (ram, 0xa976e9, 1) | inferred |
| 27 | 0x4eaaac | if ((ram, 0xa976ea, 1)) goto (ram, 0x4eab34, 1) |  | (ram, 0x4eab34, 1), (ram, 0xa976ea, 1) | inferred |
| 28 | 0x4eaab4 | if ((ram, 0xa976eb, 1)) goto (ram, 0x4eab3c, 1) |  | (ram, 0x4eab3c, 1), (ram, 0xa976eb, 1) | inferred |
| 29 | 0x4eaabc | if ((ram, 0xa976ec, 1)) goto (ram, 0x4eab44, 1) |  | (ram, 0x4eab44, 1), (ram, 0xa976ec, 1) | inferred |
| 30 | 0x4eaac4 | if ((ram, 0xa976ed, 1)) goto (ram, 0x4eab4c, 1) |  | (ram, 0x4eab4c, 1), (ram, 0xa976ed, 1) | inferred |
| 31 | 0x4eaacc | if ((ram, 0xa976ee, 1)) goto (ram, 0x4eab54, 1) |  | (ram, 0x4eab54, 1), (ram, 0xa976ee, 1) | inferred |
| 32 | 0x4eaad8 | (register, 0x4048, 4) = copy((const, 0xf, 4)) | (register, 0x4048, 4) | (const, 0xf, 4) | inferred |
| 33 | 0x4eaadc | if ((ram, 0xa976ef, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (ram, 0xa976ef, 1) | inferred |
| 34 | 0x4eaadc | (unique, 0x34700, 4) = copy((const, 0x10, 4)) | (unique, 0x34700, 4) | (const, 0x10, 4) | inferred |
| 35 | 0x4eaae4 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x4eaae8 | branch((ram, 0x4eab58, 1)) |  | (ram, 0x4eab58, 1) | inferred |
| 37 | 0x4eaaec | (register, 0x40c0, 4) = copy((const, 0x1, 4)) | (register, 0x40c0, 4) | (const, 0x1, 4) | inferred |
| 38 | 0x4eaaf0 | branch((ram, 0x4eab58, 1)) |  | (ram, 0x4eab58, 1) | inferred |
| 39 | 0x4eaaf4 | (register, 0x40c0, 4) = copy((const, 0x2, 4)) | (register, 0x40c0, 4) | (const, 0x2, 4) | inferred |
| 40 | 0x4eaaf8 | branch((ram, 0x4eab58, 1)) |  | (ram, 0x4eab58, 1) | inferred |
| 41 | 0x4eaafc | (register, 0x40c0, 4) = copy((const, 0x3, 4)) | (register, 0x40c0, 4) | (const, 0x3, 4) | inferred |
| 42 | 0x4eab00 | branch((ram, 0x4eab58, 1)) |  | (ram, 0x4eab58, 1) | inferred |
| 43 | 0x4eab04 | (register, 0x40c0, 4) = copy((const, 0x4, 4)) | (register, 0x40c0, 4) | (const, 0x4, 4) | inferred |
| 44 | 0x4eab08 | branch((ram, 0x4eab58, 1)) |  | (ram, 0x4eab58, 1) | inferred |
| 45 | 0x4eab0c | (register, 0x40c0, 4) = copy((const, 0x5, 4)) | (register, 0x40c0, 4) | (const, 0x5, 4) | inferred |
| 46 | 0x4eab10 | branch((ram, 0x4eab58, 1)) |  | (ram, 0x4eab58, 1) | inferred |
| 47 | 0x4eab14 | (register, 0x40c0, 4) = copy((const, 0x6, 4)) | (register, 0x40c0, 4) | (const, 0x6, 4) | inferred |
| 48 | 0x4eab18 | branch((ram, 0x4eab58, 1)) |  | (ram, 0x4eab58, 1) | inferred |
| 49 | 0x4eab1c | (register, 0x40c0, 4) = copy((const, 0x7, 4)) | (register, 0x40c0, 4) | (const, 0x7, 4) | inferred |
| 50 | 0x4eab20 | branch((ram, 0x4eab58, 1)) |  | (ram, 0x4eab58, 1) | inferred |
| 51 | 0x4eab24 | (register, 0x40c0, 4) = copy((const, 0x8, 4)) | (register, 0x40c0, 4) | (const, 0x8, 4) | inferred |
| 52 | 0x4eab28 | branch((ram, 0x4eab58, 1)) |  | (ram, 0x4eab58, 1) | inferred |
| 53 | 0x4eab2c | (register, 0x40c0, 4) = copy((const, 0x9, 4)) | (register, 0x40c0, 4) | (const, 0x9, 4) | inferred |
| 54 | 0x4eab30 | branch((ram, 0x4eab58, 1)) |  | (ram, 0x4eab58, 1) | inferred |
| 55 | 0x4eab34 | (register, 0x40c0, 4) = copy((const, 0xa, 4)) | (register, 0x40c0, 4) | (const, 0xa, 4) | inferred |
| 56 | 0x4eab38 | branch((ram, 0x4eab58, 1)) |  | (ram, 0x4eab58, 1) | inferred |
| 57 | 0x4eab3c | (register, 0x40c0, 4) = copy((const, 0xb, 4)) | (register, 0x40c0, 4) | (const, 0xb, 4) | inferred |
| 58 | 0x4eab40 | branch((ram, 0x4eab58, 1)) |  | (ram, 0x4eab58, 1) | inferred |
| 59 | 0x4eab44 | (register, 0x40c0, 4) = copy((const, 0xc, 4)) | (register, 0x40c0, 4) | (const, 0xc, 4) | inferred |
| 60 | 0x4eab48 | branch((ram, 0x4eab58, 1)) |  | (ram, 0x4eab58, 1) | inferred |
| 61 | 0x4eab4c | (register, 0x40c0, 4) = copy((const, 0xd, 4)) | (register, 0x40c0, 4) | (const, 0xd, 4) | inferred |
| 62 | 0x4eab50 | branch((ram, 0x4eab58, 1)) |  | (ram, 0x4eab58, 1) | inferred |
| 63 | 0x4eab54 | (register, 0x40c0, 4) = copy((const, 0xe, 4)) | (register, 0x40c0, 4) | (const, 0xe, 4) | inferred |
| 64 | 0x4eab58 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x4048, 4), (unique, 0x34700, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4)... | inferred |
| 65 | 0x4eab64 | (register, 0x40b0, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 66 | 0x4eab64 | (register, 0x40b8, 8) = int_sext((register, 0x40b0, 4)) | (register, 0x40b8, 8) | (register, 0x40b0, 4) | inferred |
| 67 | 0x4eab64 | (register, 0x40b8, 8) = int_sext((register, 0x40b0, 4)) | (register, 0x40b8, 8) | (register, 0x40b0, 4) | inferred |
| 68 | 0x4eab64 | (register, 0x40b8, 8) = int_sext((register, 0x40b0, 4)) | (register, 0x40b8, 8) | (register, 0x40b0, 4) | inferred |
| 69 | 0x4eab68 | (unique, 0x6db00, 8) = int_sext((register, 0x40b0, 4)) | (unique, 0x6db00, 8) | (register, 0x40b0, 4) | inferred |
| 70 | 0x4eab6c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 71 | 0x4eab6c | (unique, 0x100000df, 8) = ptrsub((const, 0x0, 8), (const, 0xa97770, 8)) | (unique, 0x100000df, 8) | (const, 0x0, 8), (const, 0xa97770, 8) | inferred |
| 72 | 0x4eab6c | (unique, 0x10000267, 8) = ptradd((unique, 0x100000df, 8), (unique, 0x6db00, 8), (const, 0x18, 8)) | (unique, 0x10000267, 8) | (unique, 0x100000df, 8), (unique, 0x6db00, 8), (const, 0x18, 8) | inferred |
| 73 | 0x4eab6c | (register, 0x40d0, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x8, 8)) | (register, 0x40d0, 8) | (unique, 0x10000267, 8), (const, 0x8, 8) | inferred |
| 74 | 0x4eab70 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 75 | 0x4eab70 | if ((unique, 0x31400, 1)) goto (ram, 0x4eabc0, 1) |  | (ram, 0x4eabc0, 1), (unique, 0x31400, 1) | inferred |
| 76 | 0x4eab78 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xa9a3f8, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xa9a3f8, 4) | inferred |
| 77 | 0x4eab78 | if ((unique, 0x2400, 1)) goto (ram, 0x4eaba4, 1) |  | (ram, 0x4eaba4, 1), (unique, 0x2400, 1) | inferred |
| 78 | 0x4eab80 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xa97770, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xa97770, 8) | inferred |
| 79 | 0x4eab84 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 80 | 0x4eab88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002b7, 8) | exact |
| 81 | 0x4eab88 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 82 | 0x4eab88 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 83 | 0x4eab88 | (unique, 0x100002b7, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 84 | 0x4eab8c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 85 | 0x4eab90 | if ((register, 0x108, 1)) goto (ram, 0x4eaba8, 1) |  | (ram, 0x4eaba8, 1), (register, 0x108, 1) | inferred |
| 86 | 0x4eab94 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 87 | 0x4eab9c | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 88 | 0x4eaba0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 89 | 0x4eaba0 | if ((unique, 0x2400, 1)) goto (ram, 0x4eab88, 1) |  | (ram, 0x4eab88, 1), (unique, 0x2400, 1) | inferred |
| 90 | 0x4eaba4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 91 | 0x4eaba8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 92 | 0x4eabac | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (const, 0x649b, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (const, 0x649b, 4) | exact |
| 93 | 0x4eabac | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 94 | 0x4eabb4 | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0xc, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0xc, 4) | inferred |
| 95 | 0x4eabb4 | (ram, 0xa976e0, 1) = indirect((ram, 0xa976e0, 1), (const, 0x12d, 4)) | (ram, 0xa976e0, 1) | (ram, 0xa976e0, 1), (const, 0x12d, 4) | inferred |
| 96 | 0x4eabb4 | (ram, 0xa976e1, 1) = indirect((ram, 0xa976e1, 1), (const, 0x12d, 4)) | (ram, 0xa976e1, 1) | (ram, 0xa976e1, 1), (const, 0x12d, 4) | inferred |
| 97 | 0x4eabb4 | (ram, 0xa976e2, 1) = indirect((ram, 0xa976e2, 1), (const, 0x12d, 4)) | (ram, 0xa976e2, 1) | (ram, 0xa976e2, 1), (const, 0x12d, 4) | inferred |
| 98 | 0x4eabb4 | (ram, 0xa976e3, 1) = indirect((ram, 0xa976e3, 1), (const, 0x12d, 4)) | (ram, 0xa976e3, 1) | (ram, 0xa976e3, 1), (const, 0x12d, 4) | inferred |
| 99 | 0x4eabb4 | (ram, 0xa976e4, 1) = indirect((ram, 0xa976e4, 1), (const, 0x12d, 4)) | (ram, 0xa976e4, 1) | (ram, 0xa976e4, 1), (const, 0x12d, 4) | inferred |
| 100 | 0x4eabb4 | (ram, 0xa976e5, 1) = indirect((ram, 0xa976e5, 1), (const, 0x12d, 4)) | (ram, 0xa976e5, 1) | (ram, 0xa976e5, 1), (const, 0x12d, 4) | inferred |
| 101 | 0x4eabb4 | (ram, 0xa976e6, 1) = indirect((ram, 0xa976e6, 1), (const, 0x12d, 4)) | (ram, 0xa976e6, 1) | (ram, 0xa976e6, 1), (const, 0x12d, 4) | inferred |
| 102 | 0x4eabb4 | (ram, 0xa976e7, 1) = indirect((ram, 0xa976e7, 1), (const, 0x12d, 4)) | (ram, 0xa976e7, 1) | (ram, 0xa976e7, 1), (const, 0x12d, 4) | inferred |
| 103 | 0x4eabb4 | (ram, 0xa976e8, 1) = indirect((ram, 0xa976e8, 1), (const, 0x12d, 4)) | (ram, 0xa976e8, 1) | (ram, 0xa976e8, 1), (const, 0x12d, 4) | inferred |
| 104 | 0x4eabb4 | (ram, 0xa976e9, 1) = indirect((ram, 0xa976e9, 1), (const, 0x12d, 4)) | (ram, 0xa976e9, 1) | (ram, 0xa976e9, 1), (const, 0x12d, 4) | inferred |
| 105 | 0x4eabb4 | (ram, 0xa976ea, 1) = indirect((ram, 0xa976ea, 1), (const, 0x12d, 4)) | (ram, 0xa976ea, 1) | (ram, 0xa976ea, 1), (const, 0x12d, 4) | inferred |
| 106 | 0x4eabb4 | (ram, 0xa976eb, 1) = indirect((ram, 0xa976eb, 1), (const, 0x12d, 4)) | (ram, 0xa976eb, 1) | (ram, 0xa976eb, 1), (const, 0x12d, 4) | inferred |
| 107 | 0x4eabb4 | (ram, 0xa976ec, 1) = indirect((ram, 0xa976ec, 1), (const, 0x12d, 4)) | (ram, 0xa976ec, 1) | (ram, 0xa976ec, 1), (const, 0x12d, 4) | inferred |
| 108 | 0x4eabb4 | (ram, 0xa976ed, 1) = indirect((ram, 0xa976ed, 1), (const, 0x12d, 4)) | (ram, 0xa976ed, 1) | (ram, 0xa976ed, 1), (const, 0x12d, 4) | inferred |
| 109 | 0x4eabb4 | (ram, 0xa976ee, 1) = indirect((ram, 0xa976ee, 1), (const, 0x12d, 4)) | (ram, 0xa976ee, 1) | (ram, 0xa976ee, 1), (const, 0x12d, 4) | inferred |
| 110 | 0x4eabb4 | (ram, 0xa976ef, 1) = indirect((ram, 0xa976ef, 1), (const, 0x12d, 4)) | (ram, 0xa976ef, 1) | (ram, 0xa976ef, 1), (const, 0x12d, 4) | inferred |
| 111 | 0x4eabb4 | (ram, 0xa9a3f8, 4) = indirect((ram, 0xa9a3f8, 4), (const, 0x12d, 4)) | (ram, 0xa9a3f8, 4) | (ram, 0xa9a3f8, 4), (const, 0x12d, 4) | inferred |
| 112 | 0x4eabbc | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 113 | 0x4eabbc | (ram, 0xa976e0, 1) = indirect((ram, 0xa976e0, 1), (const, 0x131, 4)) | (ram, 0xa976e0, 1) | (ram, 0xa976e0, 1), (const, 0x131, 4) | inferred |
| 114 | 0x4eabbc | (ram, 0xa976e1, 1) = indirect((ram, 0xa976e1, 1), (const, 0x131, 4)) | (ram, 0xa976e1, 1) | (ram, 0xa976e1, 1), (const, 0x131, 4) | inferred |
| 115 | 0x4eabbc | (ram, 0xa976e2, 1) = indirect((ram, 0xa976e2, 1), (const, 0x131, 4)) | (ram, 0xa976e2, 1) | (ram, 0xa976e2, 1), (const, 0x131, 4) | inferred |
| 116 | 0x4eabbc | (ram, 0xa976e3, 1) = indirect((ram, 0xa976e3, 1), (const, 0x131, 4)) | (ram, 0xa976e3, 1) | (ram, 0xa976e3, 1), (const, 0x131, 4) | inferred |
| 117 | 0x4eabbc | (ram, 0xa976e4, 1) = indirect((ram, 0xa976e4, 1), (const, 0x131, 4)) | (ram, 0xa976e4, 1) | (ram, 0xa976e4, 1), (const, 0x131, 4) | inferred |
| 118 | 0x4eabbc | (ram, 0xa976e5, 1) = indirect((ram, 0xa976e5, 1), (const, 0x131, 4)) | (ram, 0xa976e5, 1) | (ram, 0xa976e5, 1), (const, 0x131, 4) | inferred |
| 119 | 0x4eabbc | (ram, 0xa976e6, 1) = indirect((ram, 0xa976e6, 1), (const, 0x131, 4)) | (ram, 0xa976e6, 1) | (ram, 0xa976e6, 1), (const, 0x131, 4) | inferred |
| 120 | 0x4eabbc | (ram, 0xa976e7, 1) = indirect((ram, 0xa976e7, 1), (const, 0x131, 4)) | (ram, 0xa976e7, 1) | (ram, 0xa976e7, 1), (const, 0x131, 4) | inferred |
| 121 | 0x4eabbc | (ram, 0xa976e8, 1) = indirect((ram, 0xa976e8, 1), (const, 0x131, 4)) | (ram, 0xa976e8, 1) | (ram, 0xa976e8, 1), (const, 0x131, 4) | inferred |
| 122 | 0x4eabbc | (ram, 0xa976e9, 1) = indirect((ram, 0xa976e9, 1), (const, 0x131, 4)) | (ram, 0xa976e9, 1) | (ram, 0xa976e9, 1), (const, 0x131, 4) | inferred |
| 123 | 0x4eabbc | (ram, 0xa976ea, 1) = indirect((ram, 0xa976ea, 1), (const, 0x131, 4)) | (ram, 0xa976ea, 1) | (ram, 0xa976ea, 1), (const, 0x131, 4) | inferred |
| 124 | 0x4eabbc | (ram, 0xa976eb, 1) = indirect((ram, 0xa976eb, 1), (const, 0x131, 4)) | (ram, 0xa976eb, 1) | (ram, 0xa976eb, 1), (const, 0x131, 4) | inferred |
| 125 | 0x4eabbc | (ram, 0xa976ec, 1) = indirect((ram, 0xa976ec, 1), (const, 0x131, 4)) | (ram, 0xa976ec, 1) | (ram, 0xa976ec, 1), (const, 0x131, 4) | inferred |
| 126 | 0x4eabbc | (ram, 0xa976ed, 1) = indirect((ram, 0xa976ed, 1), (const, 0x131, 4)) | (ram, 0xa976ed, 1) | (ram, 0xa976ed, 1), (const, 0x131, 4) | inferred |
| 127 | 0x4eabbc | (ram, 0xa976ee, 1) = indirect((ram, 0xa976ee, 1), (const, 0x131, 4)) | (ram, 0xa976ee, 1) | (ram, 0xa976ee, 1), (const, 0x131, 4) | inferred |
| 128 | 0x4eabbc | (ram, 0xa976ef, 1) = indirect((ram, 0xa976ef, 1), (const, 0x131, 4)) | (ram, 0xa976ef, 1) | (ram, 0xa976ef, 1), (const, 0x131, 4) | inferred |
| 129 | 0x4eabbc | (ram, 0xa9a3f8, 4) = indirect((ram, 0xa9a3f8, 4), (const, 0x131, 4)) | (ram, 0xa9a3f8, 4) | (ram, 0xa9a3f8, 4), (const, 0x131, 4) | inferred |
| 130 | 0x4eabc0 | (ram, 0xa976e0, 1) = phi((ram, 0xa976e0, 1), (ram, 0xa976e0, 1)) | (ram, 0xa976e0, 1) | (ram, 0xa976e0, 1), (ram, 0xa976e0, 1) | inferred |
| 131 | 0x4eabc0 | (ram, 0xa976e1, 1) = phi((ram, 0xa976e1, 1), (ram, 0xa976e1, 1)) | (ram, 0xa976e1, 1) | (ram, 0xa976e1, 1), (ram, 0xa976e1, 1) | inferred |
| 132 | 0x4eabc0 | (ram, 0xa976e2, 1) = phi((ram, 0xa976e2, 1), (ram, 0xa976e2, 1)) | (ram, 0xa976e2, 1) | (ram, 0xa976e2, 1), (ram, 0xa976e2, 1) | inferred |
| 133 | 0x4eabc0 | (ram, 0xa976e3, 1) = phi((ram, 0xa976e3, 1), (ram, 0xa976e3, 1)) | (ram, 0xa976e3, 1) | (ram, 0xa976e3, 1), (ram, 0xa976e3, 1) | inferred |
| 134 | 0x4eabc0 | (ram, 0xa976e4, 1) = phi((ram, 0xa976e4, 1), (ram, 0xa976e4, 1)) | (ram, 0xa976e4, 1) | (ram, 0xa976e4, 1), (ram, 0xa976e4, 1) | inferred |
| 135 | 0x4eabc0 | (ram, 0xa976e5, 1) = phi((ram, 0xa976e5, 1), (ram, 0xa976e5, 1)) | (ram, 0xa976e5, 1) | (ram, 0xa976e5, 1), (ram, 0xa976e5, 1) | inferred |
| 136 | 0x4eabc0 | (ram, 0xa976e6, 1) = phi((ram, 0xa976e6, 1), (ram, 0xa976e6, 1)) | (ram, 0xa976e6, 1) | (ram, 0xa976e6, 1), (ram, 0xa976e6, 1) | inferred |
| 137 | 0x4eabc0 | (ram, 0xa976e7, 1) = phi((ram, 0xa976e7, 1), (ram, 0xa976e7, 1)) | (ram, 0xa976e7, 1) | (ram, 0xa976e7, 1), (ram, 0xa976e7, 1) | inferred |
| 138 | 0x4eabc0 | (ram, 0xa976e8, 1) = phi((ram, 0xa976e8, 1), (ram, 0xa976e8, 1)) | (ram, 0xa976e8, 1) | (ram, 0xa976e8, 1), (ram, 0xa976e8, 1) | inferred |
| 139 | 0x4eabc0 | (ram, 0xa976e9, 1) = phi((ram, 0xa976e9, 1), (ram, 0xa976e9, 1)) | (ram, 0xa976e9, 1) | (ram, 0xa976e9, 1), (ram, 0xa976e9, 1) | inferred |
| 140 | 0x4eabc0 | (ram, 0xa976ea, 1) = phi((ram, 0xa976ea, 1), (ram, 0xa976ea, 1)) | (ram, 0xa976ea, 1) | (ram, 0xa976ea, 1), (ram, 0xa976ea, 1) | inferred |
| 141 | 0x4eabc0 | (ram, 0xa976eb, 1) = phi((ram, 0xa976eb, 1), (ram, 0xa976eb, 1)) | (ram, 0xa976eb, 1) | (ram, 0xa976eb, 1), (ram, 0xa976eb, 1) | inferred |
| 142 | 0x4eabc0 | (ram, 0xa976ec, 1) = phi((ram, 0xa976ec, 1), (ram, 0xa976ec, 1)) | (ram, 0xa976ec, 1) | (ram, 0xa976ec, 1), (ram, 0xa976ec, 1) | inferred |
| 143 | 0x4eabc0 | (ram, 0xa976ed, 1) = phi((ram, 0xa976ed, 1), (ram, 0xa976ed, 1)) | (ram, 0xa976ed, 1) | (ram, 0xa976ed, 1), (ram, 0xa976ed, 1) | inferred |
| 144 | 0x4eabc0 | (ram, 0xa976ee, 1) = phi((ram, 0xa976ee, 1), (ram, 0xa976ee, 1)) | (ram, 0xa976ee, 1) | (ram, 0xa976ee, 1), (ram, 0xa976ee, 1) | inferred |
| 145 | 0x4eabc0 | (ram, 0xa976ef, 1) = phi((ram, 0xa976ef, 1), (ram, 0xa976ef, 1)) | (ram, 0xa976ef, 1) | (ram, 0xa976ef, 1), (ram, 0xa976ef, 1) | inferred |
| 146 | 0x4eabc0 | (ram, 0xa9a3f8, 4) = phi((ram, 0xa9a3f8, 4), (ram, 0xa9a3f8, 4)) | (ram, 0xa9a3f8, 4) | (ram, 0xa9a3f8, 4), (ram, 0xa9a3f8, 4) | inferred |
| 147 | 0x4eabc8 | (register, 0x40d8, 8) = int_zext((register, 0x40c0, 4)) | (register, 0x40d8, 8) | (register, 0x40c0, 4) | inferred |
| 148 | 0x4eabc8 | (register, 0x40d8, 8) = int_zext((register, 0x40c0, 4)) | (register, 0x40d8, 8) | (register, 0x40c0, 4) | inferred |
| 149 | 0x4eabc8 | (register, 0x40d8, 8) = int_zext((register, 0x40c0, 4)) | (register, 0x40d8, 8) | (register, 0x40c0, 4) | inferred |
| 150 | 0x4eabc8 | (register, 0x40d8, 8) = int_zext((register, 0x40c0, 4)) | (register, 0x40d8, 8) | (register, 0x40c0, 4) | inferred |
| 151 | 0x4eabc8 | (register, 0x40d8, 8) = int_zext((register, 0x40c0, 4)) | (register, 0x40d8, 8) | (register, 0x40c0, 4) | inferred |
| 152 | 0x4eabc8 | (register, 0x40d8, 8) = int_zext((register, 0x40c0, 4)) | (register, 0x40d8, 8) | (register, 0x40c0, 4) | inferred |
| 153 | 0x4eabc8 | (register, 0x40d8, 8) = int_zext((register, 0x40c0, 4)) | (register, 0x40d8, 8) | (register, 0x40c0, 4) | inferred |
| 154 | 0x4eabc8 | (register, 0x40d8, 8) = int_zext((register, 0x40c0, 4)) | (register, 0x40d8, 8) | (register, 0x40c0, 4) | inferred |
| 155 | 0x4eabc8 | (register, 0x40d8, 8) = int_zext((register, 0x40c0, 4)) | (register, 0x40d8, 8) | (register, 0x40c0, 4) | inferred |
| 156 | 0x4eabc8 | (register, 0x40d8, 8) = int_zext((register, 0x40c0, 4)) | (register, 0x40d8, 8) | (register, 0x40c0, 4) | inferred |
| 157 | 0x4eabc8 | (register, 0x40d8, 8) = int_zext((register, 0x40c0, 4)) | (register, 0x40d8, 8) | (register, 0x40c0, 4) | inferred |
| 158 | 0x4eabc8 | (register, 0x40d8, 8) = int_zext((register, 0x40c0, 4)) | (register, 0x40d8, 8) | (register, 0x40c0, 4) | inferred |
| 159 | 0x4eabc8 | (register, 0x40d8, 8) = int_zext((register, 0x40c0, 4)) | (register, 0x40d8, 8) | (register, 0x40c0, 4) | inferred |
| 160 | 0x4eabc8 | (register, 0x40d8, 8) = int_zext((register, 0x40c0, 4)) | (register, 0x40d8, 8) | (register, 0x40c0, 4) | inferred |
| 161 | 0x4eabd4 | (unique, 0x1000006f, 8) = ptrsub((const, 0x0, 8), (const, 0xa974e0, 8)) | (unique, 0x1000006f, 8) | (const, 0x0, 8), (const, 0xa974e0, 8) | inferred |
| 162 | 0x4eabd4 | (unique, 0x24100, 8) = ptradd((unique, 0x1000006f, 8), (register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x1000006f, 8), (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 163 | 0x4eabdc | *((unique, 0x24100, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8) | exact |
| 164 | 0x4eabdc | (ram, 0xa976e0, 1) = indirect((ram, 0xa976e0, 1), (const, 0x141, 4)) | (ram, 0xa976e0, 1) | (ram, 0xa976e0, 1), (const, 0x141, 4) | inferred |
| 165 | 0x4eabdc | (ram, 0xa976e1, 1) = indirect((ram, 0xa976e1, 1), (const, 0x141, 4)) | (ram, 0xa976e1, 1) | (ram, 0xa976e1, 1), (const, 0x141, 4) | inferred |
| 166 | 0x4eabdc | (ram, 0xa976e2, 1) = indirect((ram, 0xa976e2, 1), (const, 0x141, 4)) | (ram, 0xa976e2, 1) | (ram, 0xa976e2, 1), (const, 0x141, 4) | inferred |
| 167 | 0x4eabdc | (ram, 0xa976e3, 1) = indirect((ram, 0xa976e3, 1), (const, 0x141, 4)) | (ram, 0xa976e3, 1) | (ram, 0xa976e3, 1), (const, 0x141, 4) | inferred |
| 168 | 0x4eabdc | (ram, 0xa976e4, 1) = indirect((ram, 0xa976e4, 1), (const, 0x141, 4)) | (ram, 0xa976e4, 1) | (ram, 0xa976e4, 1), (const, 0x141, 4) | inferred |
| 169 | 0x4eabdc | (ram, 0xa976e5, 1) = indirect((ram, 0xa976e5, 1), (const, 0x141, 4)) | (ram, 0xa976e5, 1) | (ram, 0xa976e5, 1), (const, 0x141, 4) | inferred |
| 170 | 0x4eabdc | (ram, 0xa976e6, 1) = indirect((ram, 0xa976e6, 1), (const, 0x141, 4)) | (ram, 0xa976e6, 1) | (ram, 0xa976e6, 1), (const, 0x141, 4) | inferred |
| 171 | 0x4eabdc | (ram, 0xa976e7, 1) = indirect((ram, 0xa976e7, 1), (const, 0x141, 4)) | (ram, 0xa976e7, 1) | (ram, 0xa976e7, 1), (const, 0x141, 4) | inferred |
| 172 | 0x4eabdc | (ram, 0xa976e8, 1) = indirect((ram, 0xa976e8, 1), (const, 0x141, 4)) | (ram, 0xa976e8, 1) | (ram, 0xa976e8, 1), (const, 0x141, 4) | inferred |
| 173 | 0x4eabdc | (ram, 0xa976e9, 1) = indirect((ram, 0xa976e9, 1), (const, 0x141, 4)) | (ram, 0xa976e9, 1) | (ram, 0xa976e9, 1), (const, 0x141, 4) | inferred |
| 174 | 0x4eabdc | (ram, 0xa976ea, 1) = indirect((ram, 0xa976ea, 1), (const, 0x141, 4)) | (ram, 0xa976ea, 1) | (ram, 0xa976ea, 1), (const, 0x141, 4) | inferred |
| 175 | 0x4eabdc | (ram, 0xa976eb, 1) = indirect((ram, 0xa976eb, 1), (const, 0x141, 4)) | (ram, 0xa976eb, 1) | (ram, 0xa976eb, 1), (const, 0x141, 4) | inferred |
| 176 | 0x4eabdc | (ram, 0xa976ec, 1) = indirect((ram, 0xa976ec, 1), (const, 0x141, 4)) | (ram, 0xa976ec, 1) | (ram, 0xa976ec, 1), (const, 0x141, 4) | inferred |
| 177 | 0x4eabdc | (ram, 0xa976ed, 1) = indirect((ram, 0xa976ed, 1), (const, 0x141, 4)) | (ram, 0xa976ed, 1) | (ram, 0xa976ed, 1), (const, 0x141, 4) | inferred |
| 178 | 0x4eabdc | (ram, 0xa976ee, 1) = indirect((ram, 0xa976ee, 1), (const, 0x141, 4)) | (ram, 0xa976ee, 1) | (ram, 0xa976ee, 1), (const, 0x141, 4) | inferred |
| 179 | 0x4eabdc | (ram, 0xa976ef, 1) = indirect((ram, 0xa976ef, 1), (const, 0x141, 4)) | (ram, 0xa976ef, 1) | (ram, 0xa976ef, 1), (const, 0x141, 4) | inferred |
| 180 | 0x4eabdc | (ram, 0xa9a3f8, 4) = indirect((ram, 0xa9a3f8, 4), (const, 0x141, 4)) | (ram, 0xa9a3f8, 4) | (ram, 0xa9a3f8, 4), (const, 0x141, 4) | inferred |
| 181 | 0x4eabe0 | (ram, 0x325aa0, 8)((unique, 0x10000467, 8), (unique, 0x1000046f, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000467, 8), (unique, 0x1000046f, 8) | inferred |
| 182 | 0x4eabe0 | (ram, 0xa976e0, 1) = indirect((ram, 0xa976e0, 1), (const, 0x143, 4)) | (ram, 0xa976e0, 1) | (ram, 0xa976e0, 1), (const, 0x143, 4) | inferred |
| 183 | 0x4eabe0 | (ram, 0xa976e1, 1) = indirect((ram, 0xa976e1, 1), (const, 0x143, 4)) | (ram, 0xa976e1, 1) | (ram, 0xa976e1, 1), (const, 0x143, 4) | inferred |
| 184 | 0x4eabe0 | (ram, 0xa976e2, 1) = indirect((ram, 0xa976e2, 1), (const, 0x143, 4)) | (ram, 0xa976e2, 1) | (ram, 0xa976e2, 1), (const, 0x143, 4) | inferred |
| 185 | 0x4eabe0 | (ram, 0xa976e3, 1) = indirect((ram, 0xa976e3, 1), (const, 0x143, 4)) | (ram, 0xa976e3, 1) | (ram, 0xa976e3, 1), (const, 0x143, 4) | inferred |
| 186 | 0x4eabe0 | (ram, 0xa976e4, 1) = indirect((ram, 0xa976e4, 1), (const, 0x143, 4)) | (ram, 0xa976e4, 1) | (ram, 0xa976e4, 1), (const, 0x143, 4) | inferred |
| 187 | 0x4eabe0 | (ram, 0xa976e5, 1) = indirect((ram, 0xa976e5, 1), (const, 0x143, 4)) | (ram, 0xa976e5, 1) | (ram, 0xa976e5, 1), (const, 0x143, 4) | inferred |
| 188 | 0x4eabe0 | (ram, 0xa976e6, 1) = indirect((ram, 0xa976e6, 1), (const, 0x143, 4)) | (ram, 0xa976e6, 1) | (ram, 0xa976e6, 1), (const, 0x143, 4) | inferred |
| 189 | 0x4eabe0 | (ram, 0xa976e7, 1) = indirect((ram, 0xa976e7, 1), (const, 0x143, 4)) | (ram, 0xa976e7, 1) | (ram, 0xa976e7, 1), (const, 0x143, 4) | inferred |
| 190 | 0x4eabe0 | (ram, 0xa976e8, 1) = indirect((ram, 0xa976e8, 1), (const, 0x143, 4)) | (ram, 0xa976e8, 1) | (ram, 0xa976e8, 1), (const, 0x143, 4) | inferred |
| 191 | 0x4eabe0 | (ram, 0xa976e9, 1) = indirect((ram, 0xa976e9, 1), (const, 0x143, 4)) | (ram, 0xa976e9, 1) | (ram, 0xa976e9, 1), (const, 0x143, 4) | inferred |
| 192 | 0x4eabe0 | (ram, 0xa976ea, 1) = indirect((ram, 0xa976ea, 1), (const, 0x143, 4)) | (ram, 0xa976ea, 1) | (ram, 0xa976ea, 1), (const, 0x143, 4) | inferred |
| 193 | 0x4eabe0 | (ram, 0xa976eb, 1) = indirect((ram, 0xa976eb, 1), (const, 0x143, 4)) | (ram, 0xa976eb, 1) | (ram, 0xa976eb, 1), (const, 0x143, 4) | inferred |
| 194 | 0x4eabe0 | (ram, 0xa976ec, 1) = indirect((ram, 0xa976ec, 1), (const, 0x143, 4)) | (ram, 0xa976ec, 1) | (ram, 0xa976ec, 1), (const, 0x143, 4) | inferred |
| 195 | 0x4eabe0 | (ram, 0xa976ed, 1) = indirect((ram, 0xa976ed, 1), (const, 0x143, 4)) | (ram, 0xa976ed, 1) | (ram, 0xa976ed, 1), (const, 0x143, 4) | inferred |
| 196 | 0x4eabe0 | (ram, 0xa976ee, 1) = indirect((ram, 0xa976ee, 1), (const, 0x143, 4)) | (ram, 0xa976ee, 1) | (ram, 0xa976ee, 1), (const, 0x143, 4) | inferred |
| 197 | 0x4eabe0 | (ram, 0xa976ef, 1) = indirect((ram, 0xa976ef, 1), (const, 0x143, 4)) | (ram, 0xa976ef, 1) | (ram, 0xa976ef, 1), (const, 0x143, 4) | inferred |
| 198 | 0x4eabe0 | (ram, 0xa9a3f8, 4) = indirect((ram, 0xa9a3f8, 4), (const, 0x143, 4)) | (ram, 0xa9a3f8, 4) | (ram, 0xa9a3f8, 4), (const, 0x143, 4) | inferred |
| 199 | 0x4eabe0 | (unique, 0x10000467, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000467, 8) | (register, 0x4000, 8) | inferred |
| 200 | 0x4eabe0 | (unique, 0x1000046f, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000046f, 8) | (unique, 0x24100, 8) | inferred |
| 201 | 0x4eac00 | *((unique, 0xe300, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3f800000, 4) | exact |
| 202 | 0x4eac00 | (ram, 0xa976e0, 1) = indirect((ram, 0xa976e0, 1), (const, 0x154, 4)) | (ram, 0xa976e0, 1) | (ram, 0xa976e0, 1), (const, 0x154, 4) | inferred |
| 203 | 0x4eac00 | (ram, 0xa976e1, 1) = indirect((ram, 0xa976e1, 1), (const, 0x154, 4)) | (ram, 0xa976e1, 1) | (ram, 0xa976e1, 1), (const, 0x154, 4) | inferred |
| 204 | 0x4eac00 | (ram, 0xa976e2, 1) = indirect((ram, 0xa976e2, 1), (const, 0x154, 4)) | (ram, 0xa976e2, 1) | (ram, 0xa976e2, 1), (const, 0x154, 4) | inferred |
| 205 | 0x4eac00 | (ram, 0xa976e3, 1) = indirect((ram, 0xa976e3, 1), (const, 0x154, 4)) | (ram, 0xa976e3, 1) | (ram, 0xa976e3, 1), (const, 0x154, 4) | inferred |
| 206 | 0x4eac00 | (ram, 0xa976e4, 1) = indirect((ram, 0xa976e4, 1), (const, 0x154, 4)) | (ram, 0xa976e4, 1) | (ram, 0xa976e4, 1), (const, 0x154, 4) | inferred |
| 207 | 0x4eac00 | (ram, 0xa976e5, 1) = indirect((ram, 0xa976e5, 1), (const, 0x154, 4)) | (ram, 0xa976e5, 1) | (ram, 0xa976e5, 1), (const, 0x154, 4) | inferred |
| 208 | 0x4eac00 | (ram, 0xa976e6, 1) = indirect((ram, 0xa976e6, 1), (const, 0x154, 4)) | (ram, 0xa976e6, 1) | (ram, 0xa976e6, 1), (const, 0x154, 4) | inferred |
| 209 | 0x4eac00 | (ram, 0xa976e7, 1) = indirect((ram, 0xa976e7, 1), (const, 0x154, 4)) | (ram, 0xa976e7, 1) | (ram, 0xa976e7, 1), (const, 0x154, 4) | inferred |
| 210 | 0x4eac00 | (ram, 0xa976e8, 1) = indirect((ram, 0xa976e8, 1), (const, 0x154, 4)) | (ram, 0xa976e8, 1) | (ram, 0xa976e8, 1), (const, 0x154, 4) | inferred |
| 211 | 0x4eac00 | (ram, 0xa976e9, 1) = indirect((ram, 0xa976e9, 1), (const, 0x154, 4)) | (ram, 0xa976e9, 1) | (ram, 0xa976e9, 1), (const, 0x154, 4) | inferred |
| 212 | 0x4eac00 | (ram, 0xa976ea, 1) = indirect((ram, 0xa976ea, 1), (const, 0x154, 4)) | (ram, 0xa976ea, 1) | (ram, 0xa976ea, 1), (const, 0x154, 4) | inferred |
| 213 | 0x4eac00 | (ram, 0xa976eb, 1) = indirect((ram, 0xa976eb, 1), (const, 0x154, 4)) | (ram, 0xa976eb, 1) | (ram, 0xa976eb, 1), (const, 0x154, 4) | inferred |
| 214 | 0x4eac00 | (ram, 0xa976ec, 1) = indirect((ram, 0xa976ec, 1), (const, 0x154, 4)) | (ram, 0xa976ec, 1) | (ram, 0xa976ec, 1), (const, 0x154, 4) | inferred |
| 215 | 0x4eac00 | (ram, 0xa976ed, 1) = indirect((ram, 0xa976ed, 1), (const, 0x154, 4)) | (ram, 0xa976ed, 1) | (ram, 0xa976ed, 1), (const, 0x154, 4) | inferred |
| 216 | 0x4eac00 | (ram, 0xa976ee, 1) = indirect((ram, 0xa976ee, 1), (const, 0x154, 4)) | (ram, 0xa976ee, 1) | (ram, 0xa976ee, 1), (const, 0x154, 4) | inferred |
| 217 | 0x4eac00 | (ram, 0xa976ef, 1) = indirect((ram, 0xa976ef, 1), (const, 0x154, 4)) | (ram, 0xa976ef, 1) | (ram, 0xa976ef, 1), (const, 0x154, 4) | inferred |
| 218 | 0x4eac00 | (ram, 0xa9a3f8, 4) = indirect((ram, 0xa9a3f8, 4), (const, 0x154, 4)) | (ram, 0xa9a3f8, 4) | (ram, 0xa9a3f8, 4), (const, 0x154, 4) | inferred |
| 219 | 0x4eac00 | (unique, 0x100000af, 8) = ptrsub((const, 0x0, 8), (const, 0xa976a0, 8)) | (unique, 0x100000af, 8) | (const, 0x0, 8), (const, 0xa976a0, 8) | inferred |
| 220 | 0x4eac00 | (unique, 0xe300, 8) = ptradd((unique, 0x100000af, 8), (register, 0x40d8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000af, 8), (register, 0x40d8, 8), (const, 0x4, 8) | inferred |
| 221 | 0x4eac1c | (unique, 0xe300, 8) = ptradd((unique, 0x100000bf, 8), (register, 0x40d8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000bf, 8), (register, 0x40d8, 8), (const, 0x1, 8) | inferred |
| 222 | 0x4eac1c | *((unique, 0xe300, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4018, 1) | exact |
| 223 | 0x4eac1c | (ram, 0xa976e0, 1) = indirect((ram, 0xa976e0, 1), (const, 0x162, 4)) | (ram, 0xa976e0, 1) | (ram, 0xa976e0, 1), (const, 0x162, 4) | inferred |
| 224 | 0x4eac1c | (ram, 0xa976e1, 1) = indirect((ram, 0xa976e1, 1), (const, 0x162, 4)) | (ram, 0xa976e1, 1) | (ram, 0xa976e1, 1), (const, 0x162, 4) | inferred |
| 225 | 0x4eac1c | (ram, 0xa976e2, 1) = indirect((ram, 0xa976e2, 1), (const, 0x162, 4)) | (ram, 0xa976e2, 1) | (ram, 0xa976e2, 1), (const, 0x162, 4) | inferred |
| 226 | 0x4eac1c | (ram, 0xa976e3, 1) = indirect((ram, 0xa976e3, 1), (const, 0x162, 4)) | (ram, 0xa976e3, 1) | (ram, 0xa976e3, 1), (const, 0x162, 4) | inferred |
| 227 | 0x4eac1c | (ram, 0xa976e4, 1) = indirect((ram, 0xa976e4, 1), (const, 0x162, 4)) | (ram, 0xa976e4, 1) | (ram, 0xa976e4, 1), (const, 0x162, 4) | inferred |
| 228 | 0x4eac1c | (ram, 0xa976e5, 1) = indirect((ram, 0xa976e5, 1), (const, 0x162, 4)) | (ram, 0xa976e5, 1) | (ram, 0xa976e5, 1), (const, 0x162, 4) | inferred |
| 229 | 0x4eac1c | (ram, 0xa976e6, 1) = indirect((ram, 0xa976e6, 1), (const, 0x162, 4)) | (ram, 0xa976e6, 1) | (ram, 0xa976e6, 1), (const, 0x162, 4) | inferred |
| 230 | 0x4eac1c | (ram, 0xa976e7, 1) = indirect((ram, 0xa976e7, 1), (const, 0x162, 4)) | (ram, 0xa976e7, 1) | (ram, 0xa976e7, 1), (const, 0x162, 4) | inferred |
| 231 | 0x4eac1c | (ram, 0xa976e8, 1) = indirect((ram, 0xa976e8, 1), (const, 0x162, 4)) | (ram, 0xa976e8, 1) | (ram, 0xa976e8, 1), (const, 0x162, 4) | inferred |
| 232 | 0x4eac1c | (ram, 0xa976e9, 1) = indirect((ram, 0xa976e9, 1), (const, 0x162, 4)) | (ram, 0xa976e9, 1) | (ram, 0xa976e9, 1), (const, 0x162, 4) | inferred |
| 233 | 0x4eac1c | (ram, 0xa976ea, 1) = indirect((ram, 0xa976ea, 1), (const, 0x162, 4)) | (ram, 0xa976ea, 1) | (ram, 0xa976ea, 1), (const, 0x162, 4) | inferred |
| 234 | 0x4eac1c | (ram, 0xa976eb, 1) = indirect((ram, 0xa976eb, 1), (const, 0x162, 4)) | (ram, 0xa976eb, 1) | (ram, 0xa976eb, 1), (const, 0x162, 4) | inferred |
| 235 | 0x4eac1c | (ram, 0xa976ec, 1) = indirect((ram, 0xa976ec, 1), (const, 0x162, 4)) | (ram, 0xa976ec, 1) | (ram, 0xa976ec, 1), (const, 0x162, 4) | inferred |
| 236 | 0x4eac1c | (ram, 0xa976ed, 1) = indirect((ram, 0xa976ed, 1), (const, 0x162, 4)) | (ram, 0xa976ed, 1) | (ram, 0xa976ed, 1), (const, 0x162, 4) | inferred |
| 237 | 0x4eac1c | (ram, 0xa976ee, 1) = indirect((ram, 0xa976ee, 1), (const, 0x162, 4)) | (ram, 0xa976ee, 1) | (ram, 0xa976ee, 1), (const, 0x162, 4) | inferred |
| 238 | 0x4eac1c | (ram, 0xa976ef, 1) = indirect((ram, 0xa976ef, 1), (const, 0x162, 4)) | (ram, 0xa976ef, 1) | (ram, 0xa976ef, 1), (const, 0x162, 4) | inferred |
| 239 | 0x4eac1c | (ram, 0xa9a3f8, 4) = indirect((ram, 0xa9a3f8, 4), (const, 0x162, 4)) | (ram, 0xa9a3f8, 4) | (ram, 0xa9a3f8, 4), (const, 0x162, 4) | inferred |
| 240 | 0x4eac1c | (unique, 0x100000bf, 8) = ptrsub((const, 0x0, 8), (const, 0xa976f0, 8)) | (unique, 0x100000bf, 8) | (const, 0x0, 8), (const, 0xa976f0, 8) | inferred |
| 241 | 0x4eac28 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 242 | 0x4eac34 | *((unique, 0xe300, 8)) = (register, 0x40b0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40b0, 4) | exact |
| 243 | 0x4eac34 | (ram, 0xa976e0, 1) = indirect((ram, 0xa976e0, 1), (const, 0x172, 4)) | (ram, 0xa976e0, 1) | (ram, 0xa976e0, 1), (const, 0x172, 4) | inferred |
| 244 | 0x4eac34 | (ram, 0xa976e1, 1) = indirect((ram, 0xa976e1, 1), (const, 0x172, 4)) | (ram, 0xa976e1, 1) | (ram, 0xa976e1, 1), (const, 0x172, 4) | inferred |
| 245 | 0x4eac34 | (ram, 0xa976e2, 1) = indirect((ram, 0xa976e2, 1), (const, 0x172, 4)) | (ram, 0xa976e2, 1) | (ram, 0xa976e2, 1), (const, 0x172, 4) | inferred |
| 246 | 0x4eac34 | (ram, 0xa976e3, 1) = indirect((ram, 0xa976e3, 1), (const, 0x172, 4)) | (ram, 0xa976e3, 1) | (ram, 0xa976e3, 1), (const, 0x172, 4) | inferred |
| 247 | 0x4eac34 | (ram, 0xa976e4, 1) = indirect((ram, 0xa976e4, 1), (const, 0x172, 4)) | (ram, 0xa976e4, 1) | (ram, 0xa976e4, 1), (const, 0x172, 4) | inferred |
| 248 | 0x4eac34 | (ram, 0xa976e5, 1) = indirect((ram, 0xa976e5, 1), (const, 0x172, 4)) | (ram, 0xa976e5, 1) | (ram, 0xa976e5, 1), (const, 0x172, 4) | inferred |
| 249 | 0x4eac34 | (ram, 0xa976e6, 1) = indirect((ram, 0xa976e6, 1), (const, 0x172, 4)) | (ram, 0xa976e6, 1) | (ram, 0xa976e6, 1), (const, 0x172, 4) | inferred |
| 250 | 0x4eac34 | (ram, 0xa976e7, 1) = indirect((ram, 0xa976e7, 1), (const, 0x172, 4)) | (ram, 0xa976e7, 1) | (ram, 0xa976e7, 1), (const, 0x172, 4) | inferred |
| 251 | 0x4eac34 | (ram, 0xa976e8, 1) = indirect((ram, 0xa976e8, 1), (const, 0x172, 4)) | (ram, 0xa976e8, 1) | (ram, 0xa976e8, 1), (const, 0x172, 4) | inferred |
| 252 | 0x4eac34 | (ram, 0xa976e9, 1) = indirect((ram, 0xa976e9, 1), (const, 0x172, 4)) | (ram, 0xa976e9, 1) | (ram, 0xa976e9, 1), (const, 0x172, 4) | inferred |
| 253 | 0x4eac34 | (ram, 0xa976ea, 1) = indirect((ram, 0xa976ea, 1), (const, 0x172, 4)) | (ram, 0xa976ea, 1) | (ram, 0xa976ea, 1), (const, 0x172, 4) | inferred |
| 254 | 0x4eac34 | (ram, 0xa976eb, 1) = indirect((ram, 0xa976eb, 1), (const, 0x172, 4)) | (ram, 0xa976eb, 1) | (ram, 0xa976eb, 1), (const, 0x172, 4) | inferred |
| 255 | 0x4eac34 | (ram, 0xa976ec, 1) = indirect((ram, 0xa976ec, 1), (const, 0x172, 4)) | (ram, 0xa976ec, 1) | (ram, 0xa976ec, 1), (const, 0x172, 4) | inferred |
| 256 | 0x4eac34 | (ram, 0xa976ed, 1) = indirect((ram, 0xa976ed, 1), (const, 0x172, 4)) | (ram, 0xa976ed, 1) | (ram, 0xa976ed, 1), (const, 0x172, 4) | inferred |
| 257 | 0x4eac34 | (ram, 0xa976ee, 1) = indirect((ram, 0xa976ee, 1), (const, 0x172, 4)) | (ram, 0xa976ee, 1) | (ram, 0xa976ee, 1), (const, 0x172, 4) | inferred |
| 258 | 0x4eac34 | (ram, 0xa976ef, 1) = indirect((ram, 0xa976ef, 1), (const, 0x172, 4)) | (ram, 0xa976ef, 1) | (ram, 0xa976ef, 1), (const, 0x172, 4) | inferred |
| 259 | 0x4eac34 | (ram, 0xa9a3f8, 4) = indirect((ram, 0xa9a3f8, 4), (const, 0x172, 4)) | (ram, 0xa9a3f8, 4) | (ram, 0xa9a3f8, 4), (const, 0x172, 4) | inferred |
| 260 | 0x4eac34 | (unique, 0x100000d7, 8) = ptrsub((const, 0x0, 8), (const, 0xa97730, 8)) | (unique, 0x100000d7, 8) | (const, 0x0, 8), (const, 0xa97730, 8) | inferred |
| 261 | 0x4eac34 | (unique, 0xe300, 8) = ptradd((unique, 0x100000d7, 8), (register, 0x40d8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d7, 8), (register, 0x40d8, 8), (const, 0x4, 8) | inferred |
| 262 | 0x4eac54 | (unique, 0xe300, 8) = ptradd((unique, 0x100000b7, 8), (register, 0x40d8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b7, 8), (register, 0x40d8, 8), (const, 0x1, 8) | inferred |
| 263 | 0x4eac54 | *((unique, 0xe300, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | exact |
| 264 | 0x4eac54 | (ram, 0xa976e0, 1) = indirect((ram, 0xa976e0, 1), (const, 0x182, 4)) | (ram, 0xa976e0, 1) | (ram, 0xa976e0, 1), (const, 0x182, 4) | inferred |
| 265 | 0x4eac54 | (ram, 0xa976e1, 1) = indirect((ram, 0xa976e1, 1), (const, 0x182, 4)) | (ram, 0xa976e1, 1) | (ram, 0xa976e1, 1), (const, 0x182, 4) | inferred |
| 266 | 0x4eac54 | (ram, 0xa976e2, 1) = indirect((ram, 0xa976e2, 1), (const, 0x182, 4)) | (ram, 0xa976e2, 1) | (ram, 0xa976e2, 1), (const, 0x182, 4) | inferred |
| 267 | 0x4eac54 | (ram, 0xa976e3, 1) = indirect((ram, 0xa976e3, 1), (const, 0x182, 4)) | (ram, 0xa976e3, 1) | (ram, 0xa976e3, 1), (const, 0x182, 4) | inferred |
| 268 | 0x4eac54 | (ram, 0xa976e4, 1) = indirect((ram, 0xa976e4, 1), (const, 0x182, 4)) | (ram, 0xa976e4, 1) | (ram, 0xa976e4, 1), (const, 0x182, 4) | inferred |
| 269 | 0x4eac54 | (ram, 0xa976e5, 1) = indirect((ram, 0xa976e5, 1), (const, 0x182, 4)) | (ram, 0xa976e5, 1) | (ram, 0xa976e5, 1), (const, 0x182, 4) | inferred |
| 270 | 0x4eac54 | (ram, 0xa976e6, 1) = indirect((ram, 0xa976e6, 1), (const, 0x182, 4)) | (ram, 0xa976e6, 1) | (ram, 0xa976e6, 1), (const, 0x182, 4) | inferred |
| 271 | 0x4eac54 | (ram, 0xa976e7, 1) = indirect((ram, 0xa976e7, 1), (const, 0x182, 4)) | (ram, 0xa976e7, 1) | (ram, 0xa976e7, 1), (const, 0x182, 4) | inferred |
| 272 | 0x4eac54 | (ram, 0xa976e8, 1) = indirect((ram, 0xa976e8, 1), (const, 0x182, 4)) | (ram, 0xa976e8, 1) | (ram, 0xa976e8, 1), (const, 0x182, 4) | inferred |
| 273 | 0x4eac54 | (ram, 0xa976e9, 1) = indirect((ram, 0xa976e9, 1), (const, 0x182, 4)) | (ram, 0xa976e9, 1) | (ram, 0xa976e9, 1), (const, 0x182, 4) | inferred |
| 274 | 0x4eac54 | (ram, 0xa976ea, 1) = indirect((ram, 0xa976ea, 1), (const, 0x182, 4)) | (ram, 0xa976ea, 1) | (ram, 0xa976ea, 1), (const, 0x182, 4) | inferred |
| 275 | 0x4eac54 | (ram, 0xa976eb, 1) = indirect((ram, 0xa976eb, 1), (const, 0x182, 4)) | (ram, 0xa976eb, 1) | (ram, 0xa976eb, 1), (const, 0x182, 4) | inferred |
| 276 | 0x4eac54 | (ram, 0xa976ec, 1) = indirect((ram, 0xa976ec, 1), (const, 0x182, 4)) | (ram, 0xa976ec, 1) | (ram, 0xa976ec, 1), (const, 0x182, 4) | inferred |
| 277 | 0x4eac54 | (ram, 0xa976ed, 1) = indirect((ram, 0xa976ed, 1), (const, 0x182, 4)) | (ram, 0xa976ed, 1) | (ram, 0xa976ed, 1), (const, 0x182, 4) | inferred |
| 278 | 0x4eac54 | (ram, 0xa976ee, 1) = indirect((ram, 0xa976ee, 1), (const, 0x182, 4)) | (ram, 0xa976ee, 1) | (ram, 0xa976ee, 1), (const, 0x182, 4) | inferred |
| 279 | 0x4eac54 | (ram, 0xa976ef, 1) = indirect((ram, 0xa976ef, 1), (const, 0x182, 4)) | (ram, 0xa976ef, 1) | (ram, 0xa976ef, 1), (const, 0x182, 4) | inferred |
| 280 | 0x4eac54 | (ram, 0xa9a3f8, 4) = indirect((ram, 0xa9a3f8, 4), (const, 0x182, 4)) | (ram, 0xa9a3f8, 4) | (ram, 0xa9a3f8, 4), (const, 0x182, 4) | inferred |
| 281 | 0x4eac54 | (unique, 0x100000b7, 8) = ptrsub((const, 0x0, 8), (const, 0xa976e0, 8)) | (unique, 0x100000b7, 8) | (const, 0x0, 8), (const, 0xa976e0, 8) | inferred |
| 282 | 0x4eac60 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 283 | 0x4eac60 | (ram, 0xa976e0, 1) = indirect((ram, 0xa976e0, 1), (const, 0x18c, 4)) | (ram, 0xa976e0, 1) | (ram, 0xa976e0, 1), (const, 0x18c, 4) | inferred |
| 284 | 0x4eac60 | (ram, 0xa976e1, 1) = indirect((ram, 0xa976e1, 1), (const, 0x18c, 4)) | (ram, 0xa976e1, 1) | (ram, 0xa976e1, 1), (const, 0x18c, 4) | inferred |
| 285 | 0x4eac60 | (ram, 0xa976e2, 1) = indirect((ram, 0xa976e2, 1), (const, 0x18c, 4)) | (ram, 0xa976e2, 1) | (ram, 0xa976e2, 1), (const, 0x18c, 4) | inferred |
| 286 | 0x4eac60 | (ram, 0xa976e3, 1) = indirect((ram, 0xa976e3, 1), (const, 0x18c, 4)) | (ram, 0xa976e3, 1) | (ram, 0xa976e3, 1), (const, 0x18c, 4) | inferred |
| 287 | 0x4eac60 | (ram, 0xa976e4, 1) = indirect((ram, 0xa976e4, 1), (const, 0x18c, 4)) | (ram, 0xa976e4, 1) | (ram, 0xa976e4, 1), (const, 0x18c, 4) | inferred |
| 288 | 0x4eac60 | (ram, 0xa976e5, 1) = indirect((ram, 0xa976e5, 1), (const, 0x18c, 4)) | (ram, 0xa976e5, 1) | (ram, 0xa976e5, 1), (const, 0x18c, 4) | inferred |
| 289 | 0x4eac60 | (ram, 0xa976e6, 1) = indirect((ram, 0xa976e6, 1), (const, 0x18c, 4)) | (ram, 0xa976e6, 1) | (ram, 0xa976e6, 1), (const, 0x18c, 4) | inferred |
| 290 | 0x4eac60 | (ram, 0xa976e7, 1) = indirect((ram, 0xa976e7, 1), (const, 0x18c, 4)) | (ram, 0xa976e7, 1) | (ram, 0xa976e7, 1), (const, 0x18c, 4) | inferred |
| 291 | 0x4eac60 | (ram, 0xa976e8, 1) = indirect((ram, 0xa976e8, 1), (const, 0x18c, 4)) | (ram, 0xa976e8, 1) | (ram, 0xa976e8, 1), (const, 0x18c, 4) | inferred |
| 292 | 0x4eac60 | (ram, 0xa976e9, 1) = indirect((ram, 0xa976e9, 1), (const, 0x18c, 4)) | (ram, 0xa976e9, 1) | (ram, 0xa976e9, 1), (const, 0x18c, 4) | inferred |
| 293 | 0x4eac60 | (ram, 0xa976ea, 1) = indirect((ram, 0xa976ea, 1), (const, 0x18c, 4)) | (ram, 0xa976ea, 1) | (ram, 0xa976ea, 1), (const, 0x18c, 4) | inferred |
| 294 | 0x4eac60 | (ram, 0xa976eb, 1) = indirect((ram, 0xa976eb, 1), (const, 0x18c, 4)) | (ram, 0xa976eb, 1) | (ram, 0xa976eb, 1), (const, 0x18c, 4) | inferred |
| 295 | 0x4eac60 | (ram, 0xa976ec, 1) = indirect((ram, 0xa976ec, 1), (const, 0x18c, 4)) | (ram, 0xa976ec, 1) | (ram, 0xa976ec, 1), (const, 0x18c, 4) | inferred |
| 296 | 0x4eac60 | (ram, 0xa976ed, 1) = indirect((ram, 0xa976ed, 1), (const, 0x18c, 4)) | (ram, 0xa976ed, 1) | (ram, 0xa976ed, 1), (const, 0x18c, 4) | inferred |
| 297 | 0x4eac60 | (ram, 0xa976ee, 1) = indirect((ram, 0xa976ee, 1), (const, 0x18c, 4)) | (ram, 0xa976ee, 1) | (ram, 0xa976ee, 1), (const, 0x18c, 4) | inferred |
| 298 | 0x4eac60 | (ram, 0xa976ef, 1) = indirect((ram, 0xa976ef, 1), (const, 0x18c, 4)) | (ram, 0xa976ef, 1) | (ram, 0xa976ef, 1), (const, 0x18c, 4) | inferred |
| 299 | 0x4eac60 | (ram, 0xa9a3f8, 4) = indirect((ram, 0xa9a3f8, 4), (const, 0x18c, 4)) | (ram, 0xa9a3f8, 4) | (ram, 0xa9a3f8, 4), (const, 0x18c, 4) | inferred |
| 300 | 0x4eac60 | (unique, 0x100000a7, 8) = ptrsub((const, 0x0, 8), (const, 0xa97660, 8)) | (unique, 0x100000a7, 8) | (const, 0x0, 8), (const, 0xa97660, 8) | inferred |
| 301 | 0x4eac60 | (unique, 0xe300, 8) = ptradd((unique, 0x100000a7, 8), (register, 0x40d8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a7, 8), (register, 0x40d8, 8), (const, 0x4, 8) | inferred |
| 302 | 0x4eac64 | (unique, 0xe300, 8) = ptradd((unique, 0x100000c7, 8), (register, 0x40d8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c7, 8), (register, 0x40d8, 8), (const, 0x1, 8) | inferred |
| 303 | 0x4eac64 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 304 | 0x4eac64 | (ram, 0xa976e0, 1) = indirect((ram, 0xa976e0, 1), (const, 0x193, 4)) | (ram, 0xa976e0, 1) | (ram, 0xa976e0, 1), (const, 0x193, 4) | inferred |
| 305 | 0x4eac64 | (ram, 0xa976e1, 1) = indirect((ram, 0xa976e1, 1), (const, 0x193, 4)) | (ram, 0xa976e1, 1) | (ram, 0xa976e1, 1), (const, 0x193, 4) | inferred |
| 306 | 0x4eac64 | (ram, 0xa976e2, 1) = indirect((ram, 0xa976e2, 1), (const, 0x193, 4)) | (ram, 0xa976e2, 1) | (ram, 0xa976e2, 1), (const, 0x193, 4) | inferred |
| 307 | 0x4eac64 | (ram, 0xa976e3, 1) = indirect((ram, 0xa976e3, 1), (const, 0x193, 4)) | (ram, 0xa976e3, 1) | (ram, 0xa976e3, 1), (const, 0x193, 4) | inferred |
| 308 | 0x4eac64 | (ram, 0xa976e4, 1) = indirect((ram, 0xa976e4, 1), (const, 0x193, 4)) | (ram, 0xa976e4, 1) | (ram, 0xa976e4, 1), (const, 0x193, 4) | inferred |
| 309 | 0x4eac64 | (ram, 0xa976e5, 1) = indirect((ram, 0xa976e5, 1), (const, 0x193, 4)) | (ram, 0xa976e5, 1) | (ram, 0xa976e5, 1), (const, 0x193, 4) | inferred |
| 310 | 0x4eac64 | (ram, 0xa976e6, 1) = indirect((ram, 0xa976e6, 1), (const, 0x193, 4)) | (ram, 0xa976e6, 1) | (ram, 0xa976e6, 1), (const, 0x193, 4) | inferred |
| 311 | 0x4eac64 | (ram, 0xa976e7, 1) = indirect((ram, 0xa976e7, 1), (const, 0x193, 4)) | (ram, 0xa976e7, 1) | (ram, 0xa976e7, 1), (const, 0x193, 4) | inferred |
| 312 | 0x4eac64 | (ram, 0xa976e8, 1) = indirect((ram, 0xa976e8, 1), (const, 0x193, 4)) | (ram, 0xa976e8, 1) | (ram, 0xa976e8, 1), (const, 0x193, 4) | inferred |
| 313 | 0x4eac64 | (ram, 0xa976e9, 1) = indirect((ram, 0xa976e9, 1), (const, 0x193, 4)) | (ram, 0xa976e9, 1) | (ram, 0xa976e9, 1), (const, 0x193, 4) | inferred |
| 314 | 0x4eac64 | (ram, 0xa976ea, 1) = indirect((ram, 0xa976ea, 1), (const, 0x193, 4)) | (ram, 0xa976ea, 1) | (ram, 0xa976ea, 1), (const, 0x193, 4) | inferred |
| 315 | 0x4eac64 | (ram, 0xa976eb, 1) = indirect((ram, 0xa976eb, 1), (const, 0x193, 4)) | (ram, 0xa976eb, 1) | (ram, 0xa976eb, 1), (const, 0x193, 4) | inferred |
| 316 | 0x4eac64 | (ram, 0xa976ec, 1) = indirect((ram, 0xa976ec, 1), (const, 0x193, 4)) | (ram, 0xa976ec, 1) | (ram, 0xa976ec, 1), (const, 0x193, 4) | inferred |
| 317 | 0x4eac64 | (ram, 0xa976ed, 1) = indirect((ram, 0xa976ed, 1), (const, 0x193, 4)) | (ram, 0xa976ed, 1) | (ram, 0xa976ed, 1), (const, 0x193, 4) | inferred |
| 318 | 0x4eac64 | (ram, 0xa976ee, 1) = indirect((ram, 0xa976ee, 1), (const, 0x193, 4)) | (ram, 0xa976ee, 1) | (ram, 0xa976ee, 1), (const, 0x193, 4) | inferred |
| 319 | 0x4eac64 | (ram, 0xa976ef, 1) = indirect((ram, 0xa976ef, 1), (const, 0x193, 4)) | (ram, 0xa976ef, 1) | (ram, 0xa976ef, 1), (const, 0x193, 4) | inferred |
| 320 | 0x4eac64 | (ram, 0xa9a3f8, 4) = indirect((ram, 0xa9a3f8, 4), (const, 0x193, 4)) | (ram, 0xa9a3f8, 4) | (ram, 0xa9a3f8, 4), (const, 0x193, 4) | inferred |
| 321 | 0x4eac64 | (unique, 0x100000c7, 8) = ptrsub((const, 0x0, 8), (const, 0xa97700, 8)) | (unique, 0x100000c7, 8) | (const, 0x0, 8), (const, 0xa97700, 8) | inferred |
| 322 | 0x4eac68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 323 | 0x4eac68 | (unique, 0x100000ef, 8) = ptrsub((const, 0x0, 8), (const, 0xa97770, 8)) | (unique, 0x100000ef, 8) | (const, 0x0, 8), (const, 0xa97770, 8) | inferred |
| 324 | 0x4eac68 | (unique, 0x10000277, 8) = ptradd((unique, 0x100000ef, 8), (register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0x10000277, 8) | (unique, 0x100000ef, 8), (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 325 | 0x4eac68 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000277, 8), (const, 0x10, 8) | inferred |
| 326 | 0x4eac6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 327 | 0x4eac6c | (unique, 0x100000ff, 8) = ptrsub((const, 0x0, 8), (const, 0xa97770, 8)) | (unique, 0x100000ff, 8) | (const, 0x0, 8), (const, 0xa97770, 8) | inferred |
| 328 | 0x4eac6c | (unique, 0x10000287, 8) = ptradd((unique, 0x100000ff, 8), (register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0x10000287, 8) | (unique, 0x100000ff, 8), (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 329 | 0x4eac6c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000287, 8), (const, 0x14, 8) | inferred |
| 330 | 0x4eac70 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 331 | 0x4eac70 | (ram, 0xa976e0, 1) = indirect((ram, 0xa976e0, 1), (const, 0x1a0, 4)) | (ram, 0xa976e0, 1) | (ram, 0xa976e0, 1), (const, 0x1a0, 4) | inferred |
| 332 | 0x4eac70 | (ram, 0xa976e1, 1) = indirect((ram, 0xa976e1, 1), (const, 0x1a0, 4)) | (ram, 0xa976e1, 1) | (ram, 0xa976e1, 1), (const, 0x1a0, 4) | inferred |
| 333 | 0x4eac70 | (ram, 0xa976e2, 1) = indirect((ram, 0xa976e2, 1), (const, 0x1a0, 4)) | (ram, 0xa976e2, 1) | (ram, 0xa976e2, 1), (const, 0x1a0, 4) | inferred |
| 334 | 0x4eac70 | (ram, 0xa976e3, 1) = indirect((ram, 0xa976e3, 1), (const, 0x1a0, 4)) | (ram, 0xa976e3, 1) | (ram, 0xa976e3, 1), (const, 0x1a0, 4) | inferred |
| 335 | 0x4eac70 | (ram, 0xa976e4, 1) = indirect((ram, 0xa976e4, 1), (const, 0x1a0, 4)) | (ram, 0xa976e4, 1) | (ram, 0xa976e4, 1), (const, 0x1a0, 4) | inferred |
| 336 | 0x4eac70 | (ram, 0xa976e5, 1) = indirect((ram, 0xa976e5, 1), (const, 0x1a0, 4)) | (ram, 0xa976e5, 1) | (ram, 0xa976e5, 1), (const, 0x1a0, 4) | inferred |
| 337 | 0x4eac70 | (ram, 0xa976e6, 1) = indirect((ram, 0xa976e6, 1), (const, 0x1a0, 4)) | (ram, 0xa976e6, 1) | (ram, 0xa976e6, 1), (const, 0x1a0, 4) | inferred |
| 338 | 0x4eac70 | (ram, 0xa976e7, 1) = indirect((ram, 0xa976e7, 1), (const, 0x1a0, 4)) | (ram, 0xa976e7, 1) | (ram, 0xa976e7, 1), (const, 0x1a0, 4) | inferred |
| 339 | 0x4eac70 | (ram, 0xa976e8, 1) = indirect((ram, 0xa976e8, 1), (const, 0x1a0, 4)) | (ram, 0xa976e8, 1) | (ram, 0xa976e8, 1), (const, 0x1a0, 4) | inferred |
| 340 | 0x4eac70 | (ram, 0xa976e9, 1) = indirect((ram, 0xa976e9, 1), (const, 0x1a0, 4)) | (ram, 0xa976e9, 1) | (ram, 0xa976e9, 1), (const, 0x1a0, 4) | inferred |
| 341 | 0x4eac70 | (ram, 0xa976ea, 1) = indirect((ram, 0xa976ea, 1), (const, 0x1a0, 4)) | (ram, 0xa976ea, 1) | (ram, 0xa976ea, 1), (const, 0x1a0, 4) | inferred |
| 342 | 0x4eac70 | (ram, 0xa976eb, 1) = indirect((ram, 0xa976eb, 1), (const, 0x1a0, 4)) | (ram, 0xa976eb, 1) | (ram, 0xa976eb, 1), (const, 0x1a0, 4) | inferred |
| 343 | 0x4eac70 | (ram, 0xa976ec, 1) = indirect((ram, 0xa976ec, 1), (const, 0x1a0, 4)) | (ram, 0xa976ec, 1) | (ram, 0xa976ec, 1), (const, 0x1a0, 4) | inferred |
| 344 | 0x4eac70 | (ram, 0xa976ed, 1) = indirect((ram, 0xa976ed, 1), (const, 0x1a0, 4)) | (ram, 0xa976ed, 1) | (ram, 0xa976ed, 1), (const, 0x1a0, 4) | inferred |
| 345 | 0x4eac70 | (ram, 0xa976ee, 1) = indirect((ram, 0xa976ee, 1), (const, 0x1a0, 4)) | (ram, 0xa976ee, 1) | (ram, 0xa976ee, 1), (const, 0x1a0, 4) | inferred |
| 346 | 0x4eac70 | (ram, 0xa976ef, 1) = indirect((ram, 0xa976ef, 1), (const, 0x1a0, 4)) | (ram, 0xa976ef, 1) | (ram, 0xa976ef, 1), (const, 0x1a0, 4) | inferred |
| 347 | 0x4eac70 | (ram, 0xa9a3f8, 4) = indirect((ram, 0xa9a3f8, 4), (const, 0x1a0, 4)) | (ram, 0xa9a3f8, 4) | (ram, 0xa9a3f8, 4), (const, 0x1a0, 4) | inferred |
| 348 | 0x4eac70 | (unique, 0x10000087, 8) = ptrsub((const, 0x0, 8), (const, 0xa975e0, 8)) | (unique, 0x10000087, 8) | (const, 0x0, 8), (const, 0xa975e0, 8) | inferred |
| 349 | 0x4eac70 | (unique, 0xe300, 8) = ptradd((unique, 0x10000087, 8), (register, 0x40d8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000087, 8), (register, 0x40d8, 8), (const, 0x4, 8) | inferred |
| 350 | 0x4eac74 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 351 | 0x4eac78 | *((unique, 0xe300, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | exact |
| 352 | 0x4eac78 | (ram, 0xa976e0, 1) = indirect((ram, 0xa976e0, 1), (const, 0x1a8, 4)) | (ram, 0xa976e0, 1) | (ram, 0xa976e0, 1), (const, 0x1a8, 4) | inferred |
| 353 | 0x4eac78 | (ram, 0xa976e1, 1) = indirect((ram, 0xa976e1, 1), (const, 0x1a8, 4)) | (ram, 0xa976e1, 1) | (ram, 0xa976e1, 1), (const, 0x1a8, 4) | inferred |
| 354 | 0x4eac78 | (ram, 0xa976e2, 1) = indirect((ram, 0xa976e2, 1), (const, 0x1a8, 4)) | (ram, 0xa976e2, 1) | (ram, 0xa976e2, 1), (const, 0x1a8, 4) | inferred |
| 355 | 0x4eac78 | (ram, 0xa976e3, 1) = indirect((ram, 0xa976e3, 1), (const, 0x1a8, 4)) | (ram, 0xa976e3, 1) | (ram, 0xa976e3, 1), (const, 0x1a8, 4) | inferred |
| 356 | 0x4eac78 | (ram, 0xa976e4, 1) = indirect((ram, 0xa976e4, 1), (const, 0x1a8, 4)) | (ram, 0xa976e4, 1) | (ram, 0xa976e4, 1), (const, 0x1a8, 4) | inferred |
| 357 | 0x4eac78 | (ram, 0xa976e5, 1) = indirect((ram, 0xa976e5, 1), (const, 0x1a8, 4)) | (ram, 0xa976e5, 1) | (ram, 0xa976e5, 1), (const, 0x1a8, 4) | inferred |
| 358 | 0x4eac78 | (ram, 0xa976e6, 1) = indirect((ram, 0xa976e6, 1), (const, 0x1a8, 4)) | (ram, 0xa976e6, 1) | (ram, 0xa976e6, 1), (const, 0x1a8, 4) | inferred |
| 359 | 0x4eac78 | (ram, 0xa976e7, 1) = indirect((ram, 0xa976e7, 1), (const, 0x1a8, 4)) | (ram, 0xa976e7, 1) | (ram, 0xa976e7, 1), (const, 0x1a8, 4) | inferred |
| 360 | 0x4eac78 | (ram, 0xa976e8, 1) = indirect((ram, 0xa976e8, 1), (const, 0x1a8, 4)) | (ram, 0xa976e8, 1) | (ram, 0xa976e8, 1), (const, 0x1a8, 4) | inferred |
| 361 | 0x4eac78 | (ram, 0xa976e9, 1) = indirect((ram, 0xa976e9, 1), (const, 0x1a8, 4)) | (ram, 0xa976e9, 1) | (ram, 0xa976e9, 1), (const, 0x1a8, 4) | inferred |
| 362 | 0x4eac78 | (ram, 0xa976ea, 1) = indirect((ram, 0xa976ea, 1), (const, 0x1a8, 4)) | (ram, 0xa976ea, 1) | (ram, 0xa976ea, 1), (const, 0x1a8, 4) | inferred |
| 363 | 0x4eac78 | (ram, 0xa976eb, 1) = indirect((ram, 0xa976eb, 1), (const, 0x1a8, 4)) | (ram, 0xa976eb, 1) | (ram, 0xa976eb, 1), (const, 0x1a8, 4) | inferred |
| 364 | 0x4eac78 | (ram, 0xa976ec, 1) = indirect((ram, 0xa976ec, 1), (const, 0x1a8, 4)) | (ram, 0xa976ec, 1) | (ram, 0xa976ec, 1), (const, 0x1a8, 4) | inferred |
| 365 | 0x4eac78 | (ram, 0xa976ed, 1) = indirect((ram, 0xa976ed, 1), (const, 0x1a8, 4)) | (ram, 0xa976ed, 1) | (ram, 0xa976ed, 1), (const, 0x1a8, 4) | inferred |
| 366 | 0x4eac78 | (ram, 0xa976ee, 1) = indirect((ram, 0xa976ee, 1), (const, 0x1a8, 4)) | (ram, 0xa976ee, 1) | (ram, 0xa976ee, 1), (const, 0x1a8, 4) | inferred |
| 367 | 0x4eac78 | (ram, 0xa976ef, 1) = indirect((ram, 0xa976ef, 1), (const, 0x1a8, 4)) | (ram, 0xa976ef, 1) | (ram, 0xa976ef, 1), (const, 0x1a8, 4) | inferred |
| 368 | 0x4eac78 | (ram, 0xa9a3f8, 4) = indirect((ram, 0xa9a3f8, 4), (const, 0x1a8, 4)) | (ram, 0xa9a3f8, 4) | (ram, 0xa9a3f8, 4), (const, 0x1a8, 4) | inferred |
| 369 | 0x4eac78 | (unique, 0x10000097, 8) = ptrsub((const, 0x0, 8), (const, 0xa97620, 8)) | (unique, 0x10000097, 8) | (const, 0x0, 8), (const, 0xa97620, 8) | inferred |
| 370 | 0x4eac78 | (unique, 0xe300, 8) = ptradd((unique, 0x10000097, 8), (register, 0x40d8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000097, 8), (register, 0x40d8, 8), (const, 0x4, 8) | inferred |
| 371 | 0x4eac7c | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 372 | 0x4eac80 | *((unique, 0xbc00, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | exact |
| 373 | 0x4eac80 | (ram, 0xa976e0, 1) = indirect((ram, 0xa976e0, 1), (const, 0x1b2, 4)) | (ram, 0xa976e0, 1) | (ram, 0xa976e0, 1), (const, 0x1b2, 4) | inferred |
| 374 | 0x4eac80 | (ram, 0xa976e1, 1) = indirect((ram, 0xa976e1, 1), (const, 0x1b2, 4)) | (ram, 0xa976e1, 1) | (ram, 0xa976e1, 1), (const, 0x1b2, 4) | inferred |
| 375 | 0x4eac80 | (ram, 0xa976e2, 1) = indirect((ram, 0xa976e2, 1), (const, 0x1b2, 4)) | (ram, 0xa976e2, 1) | (ram, 0xa976e2, 1), (const, 0x1b2, 4) | inferred |
| 376 | 0x4eac80 | (ram, 0xa976e3, 1) = indirect((ram, 0xa976e3, 1), (const, 0x1b2, 4)) | (ram, 0xa976e3, 1) | (ram, 0xa976e3, 1), (const, 0x1b2, 4) | inferred |
| 377 | 0x4eac80 | (ram, 0xa976e4, 1) = indirect((ram, 0xa976e4, 1), (const, 0x1b2, 4)) | (ram, 0xa976e4, 1) | (ram, 0xa976e4, 1), (const, 0x1b2, 4) | inferred |
| 378 | 0x4eac80 | (ram, 0xa976e5, 1) = indirect((ram, 0xa976e5, 1), (const, 0x1b2, 4)) | (ram, 0xa976e5, 1) | (ram, 0xa976e5, 1), (const, 0x1b2, 4) | inferred |
| 379 | 0x4eac80 | (ram, 0xa976e6, 1) = indirect((ram, 0xa976e6, 1), (const, 0x1b2, 4)) | (ram, 0xa976e6, 1) | (ram, 0xa976e6, 1), (const, 0x1b2, 4) | inferred |
| 380 | 0x4eac80 | (ram, 0xa976e7, 1) = indirect((ram, 0xa976e7, 1), (const, 0x1b2, 4)) | (ram, 0xa976e7, 1) | (ram, 0xa976e7, 1), (const, 0x1b2, 4) | inferred |
| 381 | 0x4eac80 | (ram, 0xa976e8, 1) = indirect((ram, 0xa976e8, 1), (const, 0x1b2, 4)) | (ram, 0xa976e8, 1) | (ram, 0xa976e8, 1), (const, 0x1b2, 4) | inferred |
| 382 | 0x4eac80 | (ram, 0xa976e9, 1) = indirect((ram, 0xa976e9, 1), (const, 0x1b2, 4)) | (ram, 0xa976e9, 1) | (ram, 0xa976e9, 1), (const, 0x1b2, 4) | inferred |
| 383 | 0x4eac80 | (ram, 0xa976ea, 1) = indirect((ram, 0xa976ea, 1), (const, 0x1b2, 4)) | (ram, 0xa976ea, 1) | (ram, 0xa976ea, 1), (const, 0x1b2, 4) | inferred |
| 384 | 0x4eac80 | (ram, 0xa976eb, 1) = indirect((ram, 0xa976eb, 1), (const, 0x1b2, 4)) | (ram, 0xa976eb, 1) | (ram, 0xa976eb, 1), (const, 0x1b2, 4) | inferred |
| 385 | 0x4eac80 | (ram, 0xa976ec, 1) = indirect((ram, 0xa976ec, 1), (const, 0x1b2, 4)) | (ram, 0xa976ec, 1) | (ram, 0xa976ec, 1), (const, 0x1b2, 4) | inferred |
| 386 | 0x4eac80 | (ram, 0xa976ed, 1) = indirect((ram, 0xa976ed, 1), (const, 0x1b2, 4)) | (ram, 0xa976ed, 1) | (ram, 0xa976ed, 1), (const, 0x1b2, 4) | inferred |
| 387 | 0x4eac80 | (ram, 0xa976ee, 1) = indirect((ram, 0xa976ee, 1), (const, 0x1b2, 4)) | (ram, 0xa976ee, 1) | (ram, 0xa976ee, 1), (const, 0x1b2, 4) | inferred |
| 388 | 0x4eac80 | (ram, 0xa976ef, 1) = indirect((ram, 0xa976ef, 1), (const, 0x1b2, 4)) | (ram, 0xa976ef, 1) | (ram, 0xa976ef, 1), (const, 0x1b2, 4) | inferred |
| 389 | 0x4eac80 | (ram, 0xa9a3f8, 4) = indirect((ram, 0xa9a3f8, 4), (const, 0x1b2, 4)) | (ram, 0xa9a3f8, 4) | (ram, 0xa9a3f8, 4), (const, 0x1b2, 4) | inferred |
| 390 | 0x4eac80 | (unique, 0x1000010f, 8) = ptrsub((const, 0x0, 8), (const, 0xa97770, 8)) | (unique, 0x1000010f, 8) | (const, 0x0, 8), (const, 0xa97770, 8) | inferred |
| 391 | 0x4eac80 | (unique, 0x10000297, 8) = ptradd((unique, 0x1000010f, 8), (register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0x10000297, 8) | (unique, 0x1000010f, 8), (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 392 | 0x4eac80 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000297, 8), (const, 0x14, 8) | inferred |
| 393 | 0x4eac88 | *((unique, 0xe300, 8)) = (register, 0x4070, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4070, 8) | exact |
| 394 | 0x4eac88 | (ram, 0xa976e0, 1) = indirect((ram, 0xa976e0, 1), (const, 0x1bb, 4)) | (ram, 0xa976e0, 1) | (ram, 0xa976e0, 1), (const, 0x1bb, 4) | inferred |
| 395 | 0x4eac88 | (ram, 0xa976e1, 1) = indirect((ram, 0xa976e1, 1), (const, 0x1bb, 4)) | (ram, 0xa976e1, 1) | (ram, 0xa976e1, 1), (const, 0x1bb, 4) | inferred |
| 396 | 0x4eac88 | (ram, 0xa976e2, 1) = indirect((ram, 0xa976e2, 1), (const, 0x1bb, 4)) | (ram, 0xa976e2, 1) | (ram, 0xa976e2, 1), (const, 0x1bb, 4) | inferred |
| 397 | 0x4eac88 | (ram, 0xa976e3, 1) = indirect((ram, 0xa976e3, 1), (const, 0x1bb, 4)) | (ram, 0xa976e3, 1) | (ram, 0xa976e3, 1), (const, 0x1bb, 4) | inferred |
| 398 | 0x4eac88 | (ram, 0xa976e4, 1) = indirect((ram, 0xa976e4, 1), (const, 0x1bb, 4)) | (ram, 0xa976e4, 1) | (ram, 0xa976e4, 1), (const, 0x1bb, 4) | inferred |
| 399 | 0x4eac88 | (ram, 0xa976e5, 1) = indirect((ram, 0xa976e5, 1), (const, 0x1bb, 4)) | (ram, 0xa976e5, 1) | (ram, 0xa976e5, 1), (const, 0x1bb, 4) | inferred |
| 400 | 0x4eac88 | (ram, 0xa976e6, 1) = indirect((ram, 0xa976e6, 1), (const, 0x1bb, 4)) | (ram, 0xa976e6, 1) | (ram, 0xa976e6, 1), (const, 0x1bb, 4) | inferred |
| 401 | 0x4eac88 | (ram, 0xa976e7, 1) = indirect((ram, 0xa976e7, 1), (const, 0x1bb, 4)) | (ram, 0xa976e7, 1) | (ram, 0xa976e7, 1), (const, 0x1bb, 4) | inferred |
| 402 | 0x4eac88 | (ram, 0xa976e8, 1) = indirect((ram, 0xa976e8, 1), (const, 0x1bb, 4)) | (ram, 0xa976e8, 1) | (ram, 0xa976e8, 1), (const, 0x1bb, 4) | inferred |
| 403 | 0x4eac88 | (ram, 0xa976e9, 1) = indirect((ram, 0xa976e9, 1), (const, 0x1bb, 4)) | (ram, 0xa976e9, 1) | (ram, 0xa976e9, 1), (const, 0x1bb, 4) | inferred |
| 404 | 0x4eac88 | (ram, 0xa976ea, 1) = indirect((ram, 0xa976ea, 1), (const, 0x1bb, 4)) | (ram, 0xa976ea, 1) | (ram, 0xa976ea, 1), (const, 0x1bb, 4) | inferred |
| 405 | 0x4eac88 | (ram, 0xa976eb, 1) = indirect((ram, 0xa976eb, 1), (const, 0x1bb, 4)) | (ram, 0xa976eb, 1) | (ram, 0xa976eb, 1), (const, 0x1bb, 4) | inferred |
| 406 | 0x4eac88 | (ram, 0xa976ec, 1) = indirect((ram, 0xa976ec, 1), (const, 0x1bb, 4)) | (ram, 0xa976ec, 1) | (ram, 0xa976ec, 1), (const, 0x1bb, 4) | inferred |
| 407 | 0x4eac88 | (ram, 0xa976ed, 1) = indirect((ram, 0xa976ed, 1), (const, 0x1bb, 4)) | (ram, 0xa976ed, 1) | (ram, 0xa976ed, 1), (const, 0x1bb, 4) | inferred |
| 408 | 0x4eac88 | (ram, 0xa976ee, 1) = indirect((ram, 0xa976ee, 1), (const, 0x1bb, 4)) | (ram, 0xa976ee, 1) | (ram, 0xa976ee, 1), (const, 0x1bb, 4) | inferred |
| 409 | 0x4eac88 | (ram, 0xa976ef, 1) = indirect((ram, 0xa976ef, 1), (const, 0x1bb, 4)) | (ram, 0xa976ef, 1) | (ram, 0xa976ef, 1), (const, 0x1bb, 4) | inferred |
| 410 | 0x4eac88 | (ram, 0xa9a3f8, 4) = indirect((ram, 0xa9a3f8, 4), (const, 0x1bb, 4)) | (ram, 0xa9a3f8, 4) | (ram, 0xa9a3f8, 4), (const, 0x1bb, 4) | inferred |
| 411 | 0x4eac88 | (unique, 0x10000077, 8) = ptrsub((const, 0x0, 8), (const, 0xa97560, 8)) | (unique, 0x10000077, 8) | (const, 0x0, 8), (const, 0xa97560, 8) | inferred |
| 412 | 0x4eac88 | (unique, 0xe300, 8) = ptradd((unique, 0x10000077, 8), (register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000077, 8), (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 413 | 0x4eac8c | (unique, 0xe300, 8) = ptradd((unique, 0x100000cf, 8), (register, 0x40d8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000cf, 8), (register, 0x40d8, 8), (const, 0x1, 8) | inferred |
| 414 | 0x4eac8c | *((unique, 0xe300, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 1) | exact |
| 415 | 0x4eac8c | (ram, 0xa976e0, 1) = indirect((ram, 0xa976e0, 1), (const, 0x1c1, 4)) | (ram, 0xa976e0, 1) | (ram, 0xa976e0, 1), (const, 0x1c1, 4) | inferred |
| 416 | 0x4eac8c | (ram, 0xa976e1, 1) = indirect((ram, 0xa976e1, 1), (const, 0x1c1, 4)) | (ram, 0xa976e1, 1) | (ram, 0xa976e1, 1), (const, 0x1c1, 4) | inferred |
| 417 | 0x4eac8c | (ram, 0xa976e2, 1) = indirect((ram, 0xa976e2, 1), (const, 0x1c1, 4)) | (ram, 0xa976e2, 1) | (ram, 0xa976e2, 1), (const, 0x1c1, 4) | inferred |
| 418 | 0x4eac8c | (ram, 0xa976e3, 1) = indirect((ram, 0xa976e3, 1), (const, 0x1c1, 4)) | (ram, 0xa976e3, 1) | (ram, 0xa976e3, 1), (const, 0x1c1, 4) | inferred |
| 419 | 0x4eac8c | (ram, 0xa976e4, 1) = indirect((ram, 0xa976e4, 1), (const, 0x1c1, 4)) | (ram, 0xa976e4, 1) | (ram, 0xa976e4, 1), (const, 0x1c1, 4) | inferred |
| 420 | 0x4eac8c | (ram, 0xa976e5, 1) = indirect((ram, 0xa976e5, 1), (const, 0x1c1, 4)) | (ram, 0xa976e5, 1) | (ram, 0xa976e5, 1), (const, 0x1c1, 4) | inferred |
| 421 | 0x4eac8c | (ram, 0xa976e6, 1) = indirect((ram, 0xa976e6, 1), (const, 0x1c1, 4)) | (ram, 0xa976e6, 1) | (ram, 0xa976e6, 1), (const, 0x1c1, 4) | inferred |
| 422 | 0x4eac8c | (ram, 0xa976e7, 1) = indirect((ram, 0xa976e7, 1), (const, 0x1c1, 4)) | (ram, 0xa976e7, 1) | (ram, 0xa976e7, 1), (const, 0x1c1, 4) | inferred |
| 423 | 0x4eac8c | (ram, 0xa976e8, 1) = indirect((ram, 0xa976e8, 1), (const, 0x1c1, 4)) | (ram, 0xa976e8, 1) | (ram, 0xa976e8, 1), (const, 0x1c1, 4) | inferred |
| 424 | 0x4eac8c | (ram, 0xa976e9, 1) = indirect((ram, 0xa976e9, 1), (const, 0x1c1, 4)) | (ram, 0xa976e9, 1) | (ram, 0xa976e9, 1), (const, 0x1c1, 4) | inferred |
| 425 | 0x4eac8c | (ram, 0xa976ea, 1) = indirect((ram, 0xa976ea, 1), (const, 0x1c1, 4)) | (ram, 0xa976ea, 1) | (ram, 0xa976ea, 1), (const, 0x1c1, 4) | inferred |
| 426 | 0x4eac8c | (ram, 0xa976eb, 1) = indirect((ram, 0xa976eb, 1), (const, 0x1c1, 4)) | (ram, 0xa976eb, 1) | (ram, 0xa976eb, 1), (const, 0x1c1, 4) | inferred |
| 427 | 0x4eac8c | (ram, 0xa976ec, 1) = indirect((ram, 0xa976ec, 1), (const, 0x1c1, 4)) | (ram, 0xa976ec, 1) | (ram, 0xa976ec, 1), (const, 0x1c1, 4) | inferred |
| 428 | 0x4eac8c | (ram, 0xa976ed, 1) = indirect((ram, 0xa976ed, 1), (const, 0x1c1, 4)) | (ram, 0xa976ed, 1) | (ram, 0xa976ed, 1), (const, 0x1c1, 4) | inferred |
| 429 | 0x4eac8c | (ram, 0xa976ee, 1) = indirect((ram, 0xa976ee, 1), (const, 0x1c1, 4)) | (ram, 0xa976ee, 1) | (ram, 0xa976ee, 1), (const, 0x1c1, 4) | inferred |
| 430 | 0x4eac8c | (ram, 0xa976ef, 1) = indirect((ram, 0xa976ef, 1), (const, 0x1c1, 4)) | (ram, 0xa976ef, 1) | (ram, 0xa976ef, 1), (const, 0x1c1, 4) | inferred |
| 431 | 0x4eac8c | (ram, 0xa9a3f8, 4) = indirect((ram, 0xa9a3f8, 4), (const, 0x1c1, 4)) | (ram, 0xa9a3f8, 4) | (ram, 0xa9a3f8, 4), (const, 0x1c1, 4) | inferred |
| 432 | 0x4eac8c | (unique, 0x100000cf, 8) = ptrsub((const, 0x0, 8), (const, 0xa97710, 8)) | (unique, 0x100000cf, 8) | (const, 0x0, 8), (const, 0xa97710, 8) | inferred |
| 433 | 0x4eac94 | if ((register, 0x4010, 1)) goto (ram, 0x4ead20, 1) |  | (ram, 0x4ead20, 1), (register, 0x4010, 1) | inferred |
| 434 | 0x4eac9c | *((unique, 0x1000018f, 8)) = (const, 0x22, 1) |  | (const, 0x1b1, 4), (unique, 0x1000018f, 8), (const, 0x22, 1) | exact |
| 435 | 0x4eac9c | (ram, 0xa976e0, 1) = indirect((ram, 0xa976e0, 1), (const, 0x1cd, 4)) | (ram, 0xa976e0, 1) | (ram, 0xa976e0, 1), (const, 0x1cd, 4) | inferred |
| 436 | 0x4eac9c | (ram, 0xa976e1, 1) = indirect((ram, 0xa976e1, 1), (const, 0x1cd, 4)) | (ram, 0xa976e1, 1) | (ram, 0xa976e1, 1), (const, 0x1cd, 4) | inferred |
| 437 | 0x4eac9c | (ram, 0xa976e2, 1) = indirect((ram, 0xa976e2, 1), (const, 0x1cd, 4)) | (ram, 0xa976e2, 1) | (ram, 0xa976e2, 1), (const, 0x1cd, 4) | inferred |
| 438 | 0x4eac9c | (ram, 0xa976e3, 1) = indirect((ram, 0xa976e3, 1), (const, 0x1cd, 4)) | (ram, 0xa976e3, 1) | (ram, 0xa976e3, 1), (const, 0x1cd, 4) | inferred |
| 439 | 0x4eac9c | (ram, 0xa976e4, 1) = indirect((ram, 0xa976e4, 1), (const, 0x1cd, 4)) | (ram, 0xa976e4, 1) | (ram, 0xa976e4, 1), (const, 0x1cd, 4) | inferred |
| 440 | 0x4eac9c | (ram, 0xa976e5, 1) = indirect((ram, 0xa976e5, 1), (const, 0x1cd, 4)) | (ram, 0xa976e5, 1) | (ram, 0xa976e5, 1), (const, 0x1cd, 4) | inferred |
| 441 | 0x4eac9c | (ram, 0xa976e6, 1) = indirect((ram, 0xa976e6, 1), (const, 0x1cd, 4)) | (ram, 0xa976e6, 1) | (ram, 0xa976e6, 1), (const, 0x1cd, 4) | inferred |
| 442 | 0x4eac9c | (ram, 0xa976e7, 1) = indirect((ram, 0xa976e7, 1), (const, 0x1cd, 4)) | (ram, 0xa976e7, 1) | (ram, 0xa976e7, 1), (const, 0x1cd, 4) | inferred |
| 443 | 0x4eac9c | (ram, 0xa976e8, 1) = indirect((ram, 0xa976e8, 1), (const, 0x1cd, 4)) | (ram, 0xa976e8, 1) | (ram, 0xa976e8, 1), (const, 0x1cd, 4) | inferred |
| 444 | 0x4eac9c | (ram, 0xa976e9, 1) = indirect((ram, 0xa976e9, 1), (const, 0x1cd, 4)) | (ram, 0xa976e9, 1) | (ram, 0xa976e9, 1), (const, 0x1cd, 4) | inferred |
| 445 | 0x4eac9c | (ram, 0xa976ea, 1) = indirect((ram, 0xa976ea, 1), (const, 0x1cd, 4)) | (ram, 0xa976ea, 1) | (ram, 0xa976ea, 1), (const, 0x1cd, 4) | inferred |
| 446 | 0x4eac9c | (ram, 0xa976eb, 1) = indirect((ram, 0xa976eb, 1), (const, 0x1cd, 4)) | (ram, 0xa976eb, 1) | (ram, 0xa976eb, 1), (const, 0x1cd, 4) | inferred |
| 447 | 0x4eac9c | (ram, 0xa976ec, 1) = indirect((ram, 0xa976ec, 1), (const, 0x1cd, 4)) | (ram, 0xa976ec, 1) | (ram, 0xa976ec, 1), (const, 0x1cd, 4) | inferred |
| 448 | 0x4eac9c | (ram, 0xa976ed, 1) = indirect((ram, 0xa976ed, 1), (const, 0x1cd, 4)) | (ram, 0xa976ed, 1) | (ram, 0xa976ed, 1), (const, 0x1cd, 4) | inferred |
| 449 | 0x4eac9c | (ram, 0xa976ee, 1) = indirect((ram, 0xa976ee, 1), (const, 0x1cd, 4)) | (ram, 0xa976ee, 1) | (ram, 0xa976ee, 1), (const, 0x1cd, 4) | inferred |
| 450 | 0x4eac9c | (ram, 0xa976ef, 1) = indirect((ram, 0xa976ef, 1), (const, 0x1cd, 4)) | (ram, 0xa976ef, 1) | (ram, 0xa976ef, 1), (const, 0x1cd, 4) | inferred |
| 451 | 0x4eac9c | (ram, 0xa9a3f8, 4) = indirect((ram, 0xa9a3f8, 4), (const, 0x1cd, 4)) | (ram, 0xa9a3f8, 4) | (ram, 0xa9a3f8, 4), (const, 0x1cd, 4) | inferred |
| 452 | 0x4eac9c | (unique, 0x100002c7, 8) = ptrsub((register, 0x4058, 8), (const, 0x4c0, 8)) | (unique, 0x100002c7, 8) | (register, 0x4058, 8), (const, 0x4c0, 8) | inferred |
| 453 | 0x4eac9c | (unique, 0x1000018f, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x2a, 8)) | (unique, 0x1000018f, 8) | (unique, 0x100002c7, 8), (const, 0x2a, 8) | inferred |
| 454 | 0x4eaca0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 455 | 0x4eaca0 | (unique, 0x1000019f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 456 | 0x4eaca0 | (unique, 0x100002e7, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x0, 8)) | (unique, 0x100002e7, 8) | (unique, 0x1000019f, 8), (const, 0x0, 8) | inferred |
| 457 | 0x4eaca0 | (unique, 0x100003d7, 8) = ptrsub((unique, 0x100002e7, 8), (const, 0x0, 8)) | (unique, 0x100003d7, 8) | (unique, 0x100002e7, 8), (const, 0x0, 8) | inferred |
| 458 | 0x4eaca0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003d7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003d7, 8), (const, 0x18, 8) | inferred |
| 459 | 0x4eaca4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 460 | 0x4eaca4 | (unique, 0x1000009f, 8) = ptrsub((const, 0x0, 8), (const, 0xa97620, 8)) | (unique, 0x1000009f, 8) | (const, 0x0, 8), (const, 0xa97620, 8) | inferred |
| 461 | 0x4eaca4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000009f, 8), (register, 0x40d8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000009f, 8), (register, 0x40d8, 8), (const, 0x4, 8) | inferred |
| 462 | 0x4eaca8 | (unique, 0x100001b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 463 | 0x4eaca8 | (unique, 0x100002f7, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x0, 8)) | (unique, 0x100002f7, 8) | (unique, 0x100001b7, 8), (const, 0x0, 8) | inferred |
| 464 | 0x4eaca8 | (unique, 0x100003e7, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x0, 8)) | (unique, 0x100003e7, 8) | (unique, 0x100002f7, 8), (const, 0x0, 8) | inferred |
| 465 | 0x4eaca8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003e7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003e7, 8), (const, 0x8, 8) | inferred |
| 466 | 0x4eacac | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 467 | 0x4eacb0 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 468 | 0x4eacb4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 469 | 0x4eacb4 | (unique, 0x3b500, 8) = phi((unique, 0x1000044f, 8), (unique, 0x10000457, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000044f, 8), (unique, 0x10000457, 8) | inferred |
| 470 | 0x4eacb4 | (unique, 0x1000044f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000044f, 8) | (unique, 0x23700, 8) | inferred |
| 471 | 0x4eacb4 | (unique, 0x10000457, 8) = copy((unique, 0x10000487, 8)) | (unique, 0x10000457, 8) | (unique, 0x10000487, 8) | inferred |
| 472 | 0x4eacb4 | (unique, 0x10000487, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000487, 8) | (unique, 0x23700, 8) | inferred |
| 473 | 0x4eacbc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x49a00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x49a00, 4) | inferred |
| 474 | 0x4eacbc | if ((unique, 0x2400, 1)) goto (ram, 0x4ead3c, 1) |  | (ram, 0x4ead3c, 1), (unique, 0x2400, 1) | inferred |
| 475 | 0x4eacc0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003f7, 8) | exact |
| 476 | 0x4eacc0 | (unique, 0x100001cf, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 477 | 0x4eacc0 | (unique, 0x10000307, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (unique, 0x100001cf, 8), (const, 0x0, 8) | inferred |
| 478 | 0x4eacc0 | (unique, 0x100003f7, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x0, 8)) | (unique, 0x100003f7, 8) | (unique, 0x10000307, 8), (const, 0x0, 8) | inferred |
| 479 | 0x4eacc4 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1000048f, 8) | exact |
| 480 | 0x4eacc4 | (unique, 0x100001d7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 481 | 0x4eacc4 | (unique, 0x1000030f, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x0, 8)) | (unique, 0x1000030f, 8) | (unique, 0x100001d7, 8), (const, 0x0, 8) | inferred |
| 482 | 0x4eacc4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000030f, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000030f, 8), (const, 0x4, 8) | inferred |
| 483 | 0x4eacc4 | (unique, 0x1000048f, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000048f, 8) | (unique, 0xcb00, 8) | inferred |
| 484 | 0x4eaccc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 485 | 0x4eaccc | (unique, 0x1000007f, 8) = ptrsub((const, 0x0, 8), (const, 0xa97560, 8)) | (unique, 0x1000007f, 8) | (const, 0x0, 8), (const, 0xa97560, 8) | inferred |
| 486 | 0x4eaccc | (unique, 0xe300, 8) = ptradd((unique, 0x1000007f, 8), (register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007f, 8), (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 487 | 0x4eacd0 | (register, 0x5040, 4) = copy((const, 0x497423fe, 4)) | (register, 0x5040, 4) | (const, 0x497423fe, 4) | inferred |
| 488 | 0x4eacd4 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 489 | 0x4eacd8 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 490 | 0x4eacd8 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x22f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x22f00, 4) | inferred |
| 491 | 0x4eacd8 | (ram, 0xa976e0, 1) = phi((ram, 0xa976e0, 1), (ram, 0xa976e0, 1)) | (ram, 0xa976e0, 1) | (ram, 0xa976e0, 1), (ram, 0xa976e0, 1) | inferred |
| 492 | 0x4eacd8 | (ram, 0xa976e1, 1) = phi((ram, 0xa976e1, 1), (ram, 0xa976e1, 1)) | (ram, 0xa976e1, 1) | (ram, 0xa976e1, 1), (ram, 0xa976e1, 1) | inferred |
| 493 | 0x4eacd8 | (ram, 0xa976e2, 1) = phi((ram, 0xa976e2, 1), (ram, 0xa976e2, 1)) | (ram, 0xa976e2, 1) | (ram, 0xa976e2, 1), (ram, 0xa976e2, 1) | inferred |
| 494 | 0x4eacd8 | (ram, 0xa976e3, 1) = phi((ram, 0xa976e3, 1), (ram, 0xa976e3, 1)) | (ram, 0xa976e3, 1) | (ram, 0xa976e3, 1), (ram, 0xa976e3, 1) | inferred |
| 495 | 0x4eacd8 | (ram, 0xa976e4, 1) = phi((ram, 0xa976e4, 1), (ram, 0xa976e4, 1)) | (ram, 0xa976e4, 1) | (ram, 0xa976e4, 1), (ram, 0xa976e4, 1) | inferred |
| 496 | 0x4eacd8 | (ram, 0xa976e5, 1) = phi((ram, 0xa976e5, 1), (ram, 0xa976e5, 1)) | (ram, 0xa976e5, 1) | (ram, 0xa976e5, 1), (ram, 0xa976e5, 1) | inferred |
| 497 | 0x4eacd8 | (ram, 0xa976e6, 1) = phi((ram, 0xa976e6, 1), (ram, 0xa976e6, 1)) | (ram, 0xa976e6, 1) | (ram, 0xa976e6, 1), (ram, 0xa976e6, 1) | inferred |
| 498 | 0x4eacd8 | (ram, 0xa976e7, 1) = phi((ram, 0xa976e7, 1), (ram, 0xa976e7, 1)) | (ram, 0xa976e7, 1) | (ram, 0xa976e7, 1), (ram, 0xa976e7, 1) | inferred |
| 499 | 0x4eacd8 | (ram, 0xa976e8, 1) = phi((ram, 0xa976e8, 1), (ram, 0xa976e8, 1)) | (ram, 0xa976e8, 1) | (ram, 0xa976e8, 1), (ram, 0xa976e8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 54 | **Edges:** 81

```mermaid
flowchart TD
    BB0["Block 0\n0x4ea9e0\n0x4eaa14"]
    BB1["Block 1\n0x4eaa18\n0x4eaa20"]
    BB2["Block 2\n0x4eaa24\n0x4eaa2c"]
    BB3["Block 3\n0x4eaa30\n0x4eaa3c"]
    BB4["Block 4\n0x4eaa40\n0x4eaa40"]
    BB5["Block 5\n0x4eaa44\n0x4eaa5c"]
    BB6["Block 6\n0x4eaae4\n0x4eaae8"]
    BB7["Block 7\n0x4eaa60\n0x4eaa64"]
    BB8["Block 8\n0x4eaaec\n0x4eaaf0"]
    BB9["Block 9\n0x4eaa68\n0x4eaa6c"]
    BB10["Block 10\n0x4eaaf4\n0x4eaaf8"]
    BB11["Block 11\n0x4eaa70\n0x4eaa74"]
    BB12["Block 12\n0x4eaafc\n0x4eab00"]
    BB13["Block 13\n0x4eaa78\n0x4eaa7c"]
    BB14["Block 14\n0x4eab04\n0x4eab08"]
    BB15["Block 15\n0x4eaa80\n0x4eaa84"]
    BB16["Block 16\n0x4eab0c\n0x4eab10"]
    BB17["Block 17\n0x4eaa88\n0x4eaa8c"]
    BB18["Block 18\n0x4eab14\n0x4eab18"]
    BB19["Block 19\n0x4eaa90\n0x4eaa94"]
    BB20["Block 20\n0x4eab1c\n0x4eab20"]
    BB21["Block 21\n0x4eaa98\n0x4eaa9c"]
    BB22["Block 22\n0x4eab24\n0x4eab28"]
    BB23["Block 23\n0x4eaaa0\n0x4eaaa4"]
    BB24["Block 24\n0x4eab2c\n0x4eab30"]
    BB25["Block 25\n0x4eaaa8\n0x4eaaac"]
    BB26["Block 26\n0x4eab34\n0x4eab38"]
    BB27["Block 27\n0x4eaab0\n0x4eaab4"]
    BB28["Block 28\n0x4eab3c\n0x4eab40"]
    BB29["Block 29\n0x4eaab8\n0x4eaabc"]
    BB30["Block 30\n0x4eab44\n0x4eab48"]
    BB31["Block 31\n0x4eaac0\n0x4eaac4"]
    BB32["Block 32\n0x4eab4c\n0x4eab50"]
    BB33["Block 33\n0x4eaac8\n0x4eaacc"]
    BB34["Block 34\n0x4eab54\n0x4eab54"]
    BB35["Block 35\n0x4eaad0\n0x4eaadc"]
    BB36["Block 36\n0x4eaadc\n0x4eaadc"]
    BB37["Block 37\n0x4eab58\n0x4eab70"]
    BB38["Block 38\n0x4eab74\n0x4eab78"]
    BB39["Block 39\n0x4eab7c\n0x4eab84"]
    BB40["Block 40\n0x4eab88\n0x4eab90"]
    BB41["Block 41\n0x4eab94\n0x4eaba0"]
    BB42["Block 42\n0x4eaba4\n0x4eaba4"]
    BB43["Block 43\n0x4eaba8\n0x4eabbc"]
    BB44["Block 44\n0x4eabc0\n0x4eac94"]
    BB45["Block 45\n0x4ead20\n0x4ead38"]
    BB46["Block 46\n0x4eac98\n0x4eacb4"]
    BB47["Block 47\n0x4eacb4\n0x4eacb4"]
    BB48["Block 48\n0x4eacb4\n0x4eacbc"]
    BB49["Block 49\n0x4eacc0\n0x4eacd4"]
    BB50["Block 50\n0x4eacd8\n0x4ead04"]
    BB51["Block 51\n0x4ead08\n0x4ead0c"]
    BB52["Block 52\n0x4ead10\n0x4ead18"]
    BB53["Block 53\n0x4ead3c\n0x4ead60"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB37
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB37
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB37
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB37
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB37
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB37
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB37
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB37
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB37
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB37
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB37
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB37
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB37
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB37
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB37
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB44
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB43
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB40
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB53
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB53
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB50
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ea9e0 | 0x4eaa14 | 0 | 2 |
| 1 | 0x4eaa18 | 0x4eaa20 | 1 | 1 |
| 2 | 0x4eaa24 | 0x4eaa2c | 2 | 2 |
| 3 | 0x4eaa30 | 0x4eaa3c | 1 | 2 |
| 4 | 0x4eaa40 | 0x4eaa40 | 2 | 1 |
| 5 | 0x4eaa44 | 0x4eaa5c | 2 | 2 |
| 6 | 0x4eaae4 | 0x4eaae8 | 1 | 1 |
| 7 | 0x4eaa60 | 0x4eaa64 | 1 | 2 |
| 8 | 0x4eaaec | 0x4eaaf0 | 1 | 1 |
| 9 | 0x4eaa68 | 0x4eaa6c | 1 | 2 |
| 10 | 0x4eaaf4 | 0x4eaaf8 | 1 | 1 |
| 11 | 0x4eaa70 | 0x4eaa74 | 1 | 2 |
| 12 | 0x4eaafc | 0x4eab00 | 1 | 1 |
| 13 | 0x4eaa78 | 0x4eaa7c | 1 | 2 |
| 14 | 0x4eab04 | 0x4eab08 | 1 | 1 |
| 15 | 0x4eaa80 | 0x4eaa84 | 1 | 2 |
| 16 | 0x4eab0c | 0x4eab10 | 1 | 1 |
| 17 | 0x4eaa88 | 0x4eaa8c | 1 | 2 |
| 18 | 0x4eab14 | 0x4eab18 | 1 | 1 |
| 19 | 0x4eaa90 | 0x4eaa94 | 1 | 2 |
| 20 | 0x4eab1c | 0x4eab20 | 1 | 1 |
| 21 | 0x4eaa98 | 0x4eaa9c | 1 | 2 |
| 22 | 0x4eab24 | 0x4eab28 | 1 | 1 |
| 23 | 0x4eaaa0 | 0x4eaaa4 | 1 | 2 |
| 24 | 0x4eab2c | 0x4eab30 | 1 | 1 |
| 25 | 0x4eaaa8 | 0x4eaaac | 1 | 2 |
| 26 | 0x4eab34 | 0x4eab38 | 1 | 1 |
| 27 | 0x4eaab0 | 0x4eaab4 | 1 | 2 |
| 28 | 0x4eab3c | 0x4eab40 | 1 | 1 |
| 29 | 0x4eaab8 | 0x4eaabc | 1 | 2 |
| 30 | 0x4eab44 | 0x4eab48 | 1 | 1 |
| 31 | 0x4eaac0 | 0x4eaac4 | 1 | 2 |
| 32 | 0x4eab4c | 0x4eab50 | 1 | 1 |
| 33 | 0x4eaac8 | 0x4eaacc | 1 | 2 |
| 34 | 0x4eab54 | 0x4eab54 | 1 | 1 |
| 35 | 0x4eaad0 | 0x4eaadc | 1 | 2 |
| 36 | 0x4eaadc | 0x4eaadc | 1 | 1 |
| 37 | 0x4eab58 | 0x4eab70 | 17 | 2 |
| 38 | 0x4eab74 | 0x4eab78 | 1 | 2 |
| 39 | 0x4eab7c | 0x4eab84 | 1 | 1 |
| 40 | 0x4eab88 | 0x4eab90 | 2 | 2 |
| 41 | 0x4eab94 | 0x4eaba0 | 1 | 2 |
| 42 | 0x4eaba4 | 0x4eaba4 | 2 | 1 |
| 43 | 0x4eaba8 | 0x4eabbc | 2 | 1 |
| 44 | 0x4eabc0 | 0x4eac94 | 2 | 2 |
| 45 | 0x4ead20 | 0x4ead38 | 1 | 1 |
| 46 | 0x4eac98 | 0x4eacb4 | 1 | 2 |
| 47 | 0x4eacb4 | 0x4eacb4 | 1 | 1 |
| 48 | 0x4eacb4 | 0x4eacbc | 2 | 2 |
| 49 | 0x4eacc0 | 0x4eacd4 | 1 | 1 |
| 50 | 0x4eacd8 | 0x4ead04 | 2 | 2 |
| 51 | 0x4ead08 | 0x4ead0c | 1 | 1 |
| 52 | 0x4ead10 | 0x4ead18 | 2 | 2 |
| 53 | 0x4ead3c | 0x4ead60 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 52 | **Edges:** 77

```mermaid
flowchart TD
    BB0["Block 0\n0x4ea9e0\n0x4eaa17"]
    BB1["Block 1\n0x4eaa18\n0x4eaa23"]
    BB2["Block 2\n0x4eaa24\n0x4eaa2f"]
    BB3["Block 3\n0x4eaa30\n0x4eaa3f"]
    BB4["Block 4\n0x4eaa40\n0x4eaa43"]
    BB5["Block 5\n0x4eaa44\n0x4eaa5f"]
    BB6["Block 6\n0x4eaa60\n0x4eaa67"]
    BB7["Block 7\n0x4eaa68\n0x4eaa6f"]
    BB8["Block 8\n0x4eaa70\n0x4eaa77"]
    BB9["Block 9\n0x4eaa78\n0x4eaa7f"]
    BB10["Block 10\n0x4eaa80\n0x4eaa87"]
    BB11["Block 11\n0x4eaa88\n0x4eaa8f"]
    BB12["Block 12\n0x4eaa90\n0x4eaa97"]
    BB13["Block 13\n0x4eaa98\n0x4eaa9f"]
    BB14["Block 14\n0x4eaaa0\n0x4eaaa7"]
    BB15["Block 15\n0x4eaaa8\n0x4eaaaf"]
    BB16["Block 16\n0x4eaab0\n0x4eaab7"]
    BB17["Block 17\n0x4eaab8\n0x4eaabf"]
    BB18["Block 18\n0x4eaac0\n0x4eaac7"]
    BB19["Block 19\n0x4eaac8\n0x4eaacf"]
    BB20["Block 20\n0x4eaad0\n0x4eaae3"]
    BB21["Block 21\n0x4eaae4\n0x4eaaeb"]
    BB22["Block 22\n0x4eaaec\n0x4eaaf3"]
    BB23["Block 23\n0x4eaaf4\n0x4eaafb"]
    BB24["Block 24\n0x4eaafc\n0x4eab03"]
    BB25["Block 25\n0x4eab04\n0x4eab0b"]
    BB26["Block 26\n0x4eab0c\n0x4eab13"]
    BB27["Block 27\n0x4eab14\n0x4eab1b"]
    BB28["Block 28\n0x4eab1c\n0x4eab23"]
    BB29["Block 29\n0x4eab24\n0x4eab2b"]
    BB30["Block 30\n0x4eab2c\n0x4eab33"]
    BB31["Block 31\n0x4eab34\n0x4eab3b"]
    BB32["Block 32\n0x4eab3c\n0x4eab43"]
    BB33["Block 33\n0x4eab44\n0x4eab4b"]
    BB34["Block 34\n0x4eab4c\n0x4eab53"]
    BB35["Block 35\n0x4eab54\n0x4eab57"]
    BB36["Block 36\n0x4eab58\n0x4eab73"]
    BB37["Block 37\n0x4eab74\n0x4eab7b"]
    BB38["Block 38\n0x4eab7c\n0x4eab87"]
    BB39["Block 39\n0x4eab88\n0x4eab93"]
    BB40["Block 40\n0x4eab94\n0x4eaba3"]
    BB41["Block 41\n0x4eaba4\n0x4eaba7"]
    BB42["Block 42\n0x4eaba8\n0x4eabbf"]
    BB43["Block 43\n0x4eabc0\n0x4eac97"]
    BB44["Block 44\n0x4eac98\n0x4eacbf"]
    BB45["Block 45\n0x4eacc0\n0x4eacd7"]
    BB46["Block 46\n0x4eacd8\n0x4ead07"]
    BB47["Block 47\n0x4ead08\n0x4ead0f"]
    BB48["Block 48\n0x4ead10\n0x4ead1b"]
    BB49["Block 49\n0x4ead1c\n0x4ead1f"]
    BB50["Block 50\n0x4ead20\n0x4ead3b"]
    BB51["Block 51\n0x4ead3c\n0x4ead63"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB21
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB22
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB23
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB24
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB25
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB26
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB27
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB28
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB29
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB30
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB31
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB32
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB33
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB34
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB35
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB36
    BB21 -->|"UNCONDITIONAL JUMP"| BB36
    BB22 -->|"UNCONDITIONAL JUMP"| BB36
    BB23 -->|"UNCONDITIONAL JUMP"| BB36
    BB24 -->|"UNCONDITIONAL JUMP"| BB36
    BB25 -->|"UNCONDITIONAL JUMP"| BB36
    BB26 -->|"UNCONDITIONAL JUMP"| BB36
    BB27 -->|"UNCONDITIONAL JUMP"| BB36
    BB28 -->|"UNCONDITIONAL JUMP"| BB36
    BB29 -->|"UNCONDITIONAL JUMP"| BB36
    BB30 -->|"UNCONDITIONAL JUMP"| BB36
    BB31 -->|"UNCONDITIONAL JUMP"| BB36
    BB32 -->|"UNCONDITIONAL JUMP"| BB36
    BB33 -->|"UNCONDITIONAL JUMP"| BB36
    BB34 -->|"UNCONDITIONAL JUMP"| BB36
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB43
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB41
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB39
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB50
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB51
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB46
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB51
    BB50 -->|"FALL THROUGH"| BB51
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ea9e0 | 0x4eaa17 | 14 |
| 1 | 0x4eaa18 | 0x4eaa23 | 3 |
| 2 | 0x4eaa24 | 0x4eaa2f | 3 |
| 3 | 0x4eaa30 | 0x4eaa3f | 4 |
| 4 | 0x4eaa40 | 0x4eaa43 | 1 |
| 5 | 0x4eaa44 | 0x4eaa5f | 7 |
| 6 | 0x4eaa60 | 0x4eaa67 | 2 |
| 7 | 0x4eaa68 | 0x4eaa6f | 2 |
| 8 | 0x4eaa70 | 0x4eaa77 | 2 |
| 9 | 0x4eaa78 | 0x4eaa7f | 2 |
| 10 | 0x4eaa80 | 0x4eaa87 | 2 |
| 11 | 0x4eaa88 | 0x4eaa8f | 2 |
| 12 | 0x4eaa90 | 0x4eaa97 | 2 |
| 13 | 0x4eaa98 | 0x4eaa9f | 2 |
| 14 | 0x4eaaa0 | 0x4eaaa7 | 2 |
| 15 | 0x4eaaa8 | 0x4eaaaf | 2 |
| 16 | 0x4eaab0 | 0x4eaab7 | 2 |
| 17 | 0x4eaab8 | 0x4eaabf | 2 |
| 18 | 0x4eaac0 | 0x4eaac7 | 2 |
| 19 | 0x4eaac8 | 0x4eaacf | 2 |
| 20 | 0x4eaad0 | 0x4eaae3 | 5 |
| 21 | 0x4eaae4 | 0x4eaaeb | 2 |
| 22 | 0x4eaaec | 0x4eaaf3 | 2 |
| 23 | 0x4eaaf4 | 0x4eaafb | 2 |
| 24 | 0x4eaafc | 0x4eab03 | 2 |
| 25 | 0x4eab04 | 0x4eab0b | 2 |
| 26 | 0x4eab0c | 0x4eab13 | 2 |
| 27 | 0x4eab14 | 0x4eab1b | 2 |
| 28 | 0x4eab1c | 0x4eab23 | 2 |
| 29 | 0x4eab24 | 0x4eab2b | 2 |
| 30 | 0x4eab2c | 0x4eab33 | 2 |
| 31 | 0x4eab34 | 0x4eab3b | 2 |
| 32 | 0x4eab3c | 0x4eab43 | 2 |
| 33 | 0x4eab44 | 0x4eab4b | 2 |
| 34 | 0x4eab4c | 0x4eab53 | 2 |
| 35 | 0x4eab54 | 0x4eab57 | 1 |
| 36 | 0x4eab58 | 0x4eab73 | 7 |
| 37 | 0x4eab74 | 0x4eab7b | 2 |
| 38 | 0x4eab7c | 0x4eab87 | 3 |
| 39 | 0x4eab88 | 0x4eab93 | 3 |
| 40 | 0x4eab94 | 0x4eaba3 | 4 |
| 41 | 0x4eaba4 | 0x4eaba7 | 1 |
| 42 | 0x4eaba8 | 0x4eabbf | 6 |
| 43 | 0x4eabc0 | 0x4eac97 | 54 |
| 44 | 0x4eac98 | 0x4eacbf | 10 |
| 45 | 0x4eacc0 | 0x4eacd7 | 6 |
| 46 | 0x4eacd8 | 0x4ead07 | 12 |
| 47 | 0x4ead08 | 0x4ead0f | 2 |
| 48 | 0x4ead10 | 0x4ead1b | 3 |
| 49 | 0x4ead1c | 0x4ead1f | 1 |
| 50 | 0x4ead20 | 0x4ead3b | 7 |
| 51 | 0x4ead3c | 0x4ead63 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 5 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 38 | 42 |
| 38 | 43 |
| 37 | 44 |
| 44 | 45 |
| 44 | 46 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 50 | 52 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCar | CVehicle * |
| parameter | bArgUseCarAI | bool |
| parameter | FileNum | typedef UInt32 dword |
| parameter | bLooped | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x1000018f, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000217, 8) |
| global_write | addr: (unique, 0x10000247, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartPlaybackRecordedCar["StartPlaybackRecordedCar"]
    StartPlaybackRecordedCar_caller["StartPlaybackRecordedCar"]
    StartPlaybackRecordedCar_caller --> StartPlaybackRecordedCar
    RequestModel_callee["RequestModel"]
    StartPlaybackRecordedCar -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    StartPlaybackRecordedCar -->|"call"| LoadAllRequestedModels_callee
    RegisterReference_callee["RegisterReference"]
    StartPlaybackRecordedCar -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StartPlaybackRecordedCar` | `CVehicleRecording` | `0x329f50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4eabb4` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4eabbc` | No | Yes | LoadAllRequestedModels |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x4eabe0` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946058` | — | — | DATA | No | Yes |
| `0x329f5c` | CVehicleRecording::StartPlaybackRecordedCar | CVehicleRecording | COMPUTED_CALL | Yes | Yes |
| `0x8726c8` | — | — | INDIRECTION | No | Yes |
| `0x8b7cd0` | — | — | DATA | No | Yes |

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

