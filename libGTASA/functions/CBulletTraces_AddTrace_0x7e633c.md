# Function: `AddTrace`

> **Qualified Name:** `CBulletTraces::AddTrace`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e633c` |
| **Signature** | `void AddTrace(CVector * pStart, CVector * pEnd, float SizeArg, UInt32 LifeTimeArg, UInt8 OpaquenessArg)` |
| **Return Type** | `void` |
| **Namespace** | `CBulletTraces` |
| **Class** | `CBulletTraces` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 241 |
| **Body Range** | `0x7e633c` .. `0x7e66ff` |

## Function Metadata

**Comment:**

specialfx.cpp:1203
DWARF DIE: 1290c0e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e633c
 * Qualified namespace: CBulletTraces
 * Class / struct (namespace): CBulletTraces
 * Signature: void AddTrace(CVector * pStart, CVector * pEnd, float SizeArg, UInt32 LifeTimeArg, UInt8 OpaquenessArg)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: log10f @ 0x31fd90 | <EXTERNAL>
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: bool * | bool
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CVector * | CVector
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* specialfx.cpp:1203
   DWARF DIE: 1290c0e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CBulletTraces::AddTrace
               (CVector *pStart,CVector *pEnd,float SizeArg,UInt32 LifeTimeArg,UInt8 OpaquenessArg)

{
  uint uVar1;
  CSimpleTransform *pCVar2;
  RwReal RVar3;
  tAudioEvent AudioEvent;
  bool *pbVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
                    /* Unresolved local var: Int32 NumUsed@[???]
                       Unresolved local var: Int32 C@[???] */
  uVar1 = (uint)aTraces[7].bIsUsed +
          (uint)(byte)(aTraces[0].bIsUsed + aTraces[1].bIsUsed + aTraces[2].bIsUsed +
                       aTraces[3].bIsUsed + aTraces[4].bIsUsed + aTraces[5].bIsUsed +
                      aTraces[6].bIsUsed) + (uint)aTraces[8].bIsUsed + (uint)aTraces[9].bIsUsed +
          (uint)aTraces[10].bIsUsed + (uint)aTraces[0xb].bIsUsed + (uint)aTraces[0xc].bIsUsed +
          (uint)aTraces[0xd].bIsUsed + (uint)aTraces[0xe].bIsUsed + (uint)aTraces[0xf].bIsUsed;
  if (uVar1 < 10) {
    if (4 < uVar1) {
      fVar7 = 0.5;
      goto LAB_007e63f8;
    }
  }
  else {
    fVar7 = 0.25;
LAB_007e63f8:
    LifeTimeArg = (UInt32)((float)LifeTimeArg * fVar7);
  }
  if (aTraces[0].bIsUsed) {
    if (aTraces[1].bIsUsed) {
      if (aTraces[2].bIsUsed) {
        if (aTraces[3].bIsUsed) {
          if (aTraces[4].bIsUsed) {
            if (aTraces[5].bIsUsed) {
              if (aTraces[6].bIsUsed) {
                if (aTraces[7].bIsUsed == 0) {
                  pbVar4 = &aTraces[7].bIsUsed;
                  lVar5 = 7;
                }
                else if (aTraces[8].bIsUsed == 0) {
                  pbVar4 = &aTraces[8].bIsUsed;
                  lVar5 = 8;
                }
                else if (aTraces[9].bIsUsed == 0) {
                  pbVar4 = &aTraces[9].bIsUsed;
                  lVar5 = 9;
                }
                else if (aTraces[10].bIsUsed == 0) {
                  pbVar4 = &aTraces[10].bIsUsed;
                  lVar5 = 10;
                }
                else if (aTraces[0xb].bIsUsed == 0) {
                  pbVar4 = &aTraces[0xb].bIsUsed;
                  lVar5 = 0xb;
                }
                else if (aTraces[0xc].bIsUsed == 0) {
                  pbVar4 = &aTraces[0xc].bIsUsed;
                  lVar5 = 0xc;
                }
                else if (aTraces[0xd].bIsUsed == 0) {
                  pbVar4 = &aTraces[0xd].bIsUsed;
                  lVar5 = 0xd;
                }
                else if (aTraces[0xe].bIsUsed == 0) {
                  pbVar4 = &aTraces[0xe].bIsUsed;
                  lVar5 = 0xe;
                }
                else {
                  if (aTraces[0xf].bIsUsed != 0) goto LAB_007e6544;
                  pbVar4 = &aTraces[0xf].bIsUsed;
                  lVar5 = 0xf;
                }
              }
              else {
                pbVar4 = &aTraces[6].bIsUsed;
                lVar5 = 6;
              }
            }
            else {
              pbVar4 = &aTraces[5].bIsUsed;
              lVar5 = 5;
            }
          }
          else {
            pbVar4 = &aTraces[4].bIsUsed;
            lVar5 = 4;
          }
        }
        else {
          pbVar4 = &aTraces[3].bIsUsed;
          lVar5 = 3;
        }
      }
      else {
        pbVar4 = &aTraces[2].bIsUsed;
        lVar5 = 2;
      }
    }
    else {
      pbVar4 = &aTraces[1].bIsUsed;
      lVar5 = 1;
    }
  }
  else {
    lVar5 = 0;
    pbVar4 = &aTraces[0].bIsUsed;
  }
  aTraces[lVar5].Start.super_RwV3d.z = (pStart->super_RwV3d).z;
  RVar3 = (pStart->super_RwV3d).y;
  aTraces[lVar5].Start.super_RwV3d.x = (pStart->super_RwV3d).x;
  aTraces[lVar5].Start.super_RwV3d.y = RVar3;
  aTraces[lVar5].End.super_RwV3d.z = (pEnd->super_RwV3d).z;
  RVar3 = (pEnd->super_RwV3d).y;
  aTraces[lVar5].End.super_RwV3d.x = (pEnd->super_RwV3d).x;
  aTraces[lVar5].End.super_RwV3d.y = RVar3;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  *pbVar4 = true;
  aTraces[lVar5].Opaqueness = OpaquenessArg;
  aTraces[lVar5].Size = SizeArg;
  aTraces[lVar5].TimeCreated = CTimer::m_snTimeInMilliseconds;
  aTraces[lVar5].LifeTime = LifeTimeArg;
LAB_007e6544:
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: float Inter@[???]
                       Unresolved local var: float Dist@[???]
                       Unresolved local var: float fLinearVolumeScalingFactor@[???]
                       Unresolved local var: float fVolumeScalingFactorDB@[???]
                       Unresolved local var: CVector Point1InCamSpace@[???]
                       Unresolved local var: CVector Point2InCamSpace@[???]
                       Unresolved local var: CVector IntersectionPoint@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  pCVar2 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  fVar7 = (pCVar2->m_translate).super_RwV3d.x;
  fVar13 = (pCVar2->m_translate).super_RwV3d.y;
  fVar14 = (pCVar2->m_translate).super_RwV3d.z;
  fVar8 = (pStart->super_RwV3d).x - fVar7;
  fVar7 = (pEnd->super_RwV3d).x - fVar7;
  fVar9 = (pStart->super_RwV3d).y - fVar13;
  fVar13 = (pEnd->super_RwV3d).y - fVar13;
  fVar6 = (pEnd->super_RwV3d).z - fVar14;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar14 = (pStart->super_RwV3d).z - fVar14;
  fVar12 = fVar9 * TheCamera.m_cameraMatrix.yy + TheCamera.m_cameraMatrix.xy * fVar8 +
           TheCamera.m_cameraMatrix.zy * fVar14;
  fVar10 = TheCamera.m_cameraMatrix.yy * fVar13 + fVar7 * TheCamera.m_cameraMatrix.xy +
           fVar6 * TheCamera.m_cameraMatrix.zy;
  if (fVar12 * fVar10 < 0.0) {
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar11 = ABS(fVar12) / (ABS(fVar12) + ABS(fVar10));
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    fVar10 = fVar9 * TheCamera.m_cameraMatrix.yx + TheCamera.m_cameraMatrix.xx * fVar8 +
             TheCamera.m_cameraMatrix.zx * fVar14;
    fVar8 = fVar9 * TheCamera.m_cameraMatrix.yz + TheCamera.m_cameraMatrix.xz * fVar8 +
            TheCamera.m_cameraMatrix.zz * fVar14;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    fVar8 = fVar8 + fVar11 * ((TheCamera.m_cameraMatrix.yz * fVar13 +
                               fVar7 * TheCamera.m_cameraMatrix.xz +
                              fVar6 * TheCamera.m_cameraMatrix.zz) - fVar8);
    fVar10 = fVar10 + fVar11 * ((TheCamera.m_cameraMatrix.yx * fVar13 +
                                 fVar7 * TheCamera.m_cameraMatrix.xx +
                                fVar6 * TheCamera.m_cameraMatrix.zx) - fVar10);
    fVar7 = SQRT(fVar8 * fVar8 + fVar10 * fVar10);
    if (fVar7 < 2.0) {
      fVar7 = fVar7 * -0.5 + 1.0;
      if (0.0 <= fVar10) {
        if (fVar7 == 0.0) {
          fVar7 = -100.0;
        }
        else {
          fVar7 = log10f(fVar7);
          fVar7 = fVar7 * 20.0;
        }
        if (fVar12 <= 0.0) {
          AudioEvent = 0x1b;
        }
        else {
          AudioEvent = 0x1c;
        }
      }
      else {
        if (fVar7 == 0.0) {
          fVar7 = -100.0;
        }
        else {
          fVar7 = log10f(fVar7);
          fVar7 = fVar7 * 20.0;
        }
        if (fVar12 <= 0.0) {
          AudioEvent = 0x1d;
        }
        else {
          AudioEvent = 0x1e;
        }
      }
      CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,AudioEvent,fVar7,1.0);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e6370` | **INT_ADD** | `(unique, 0x23d00, 1)` | `(ram, 0xdfa518, 1), (ram, 0xdfa544, 1)` | Integer addition |
| 1 | `0x7e6378` | **INT_ADD** | `(unique, 0x23d00, 1)` | `(unique, 0x23d00, 1), (ram, 0xdfa570, 1)` | Integer addition |
| 2 | `0x7e6380` | **INT_ADD** | `(unique, 0x23d00, 1)` | `(unique, 0x23d00, 1), (ram, 0xdfa59c, 1)` | Integer addition |
| 3 | `0x7e6388` | **INT_ADD** | `(unique, 0x23d00, 1)` | `(unique, 0x23d00, 1), (ram, 0xdfa5c8, 1)` | Integer addition |
| 4 | `0x7e6390` | **INT_ADD** | `(unique, 0x23d00, 1)` | `(unique, 0x23d00, 1), (ram, 0xdfa5f4, 1)` | Integer addition |
| 5 | `0x7e6398` | **INT_ADD** | `(unique, 0x23d00, 1)` | `(unique, 0x23d00, 1), (ram, 0xdfa620, 1)` | Integer addition |
| 6 | `0x7e63a0` | **INT_ZEXT** | `(unique, 0x9400, 4)` | `(unique, 0x10000571, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x7e63a0` | **INT_ADD** | `(unique, 0x22400, 4)` | `(register, 0x4088, 4), (unique, 0x9400, 4)` | Integer addition |
| 8 | `0x7e63a0` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(ram, 0xdfa64c, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x7e63a0` | **CAST** | `(unique, 0x10000571, 1)` | `(unique, 0x23d00, 1)` | Type cast without changing bit representation |
| 10 | `0x7e63a8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x22400, 4), (register, 0x4080, 4)` | Integer addition |
| 11 | `0x7e63a8` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(ram, 0xdfa678, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x7e63b0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4078, 4)` | Integer addition |
| 13 | `0x7e63b0` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(ram, 0xdfa6a4, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x7e63b8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4070, 4)` | Integer addition |
| 15 | `0x7e63b8` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(ram, 0xdfa6d0, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x7e63bc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4060, 4)` | Integer addition |
| 17 | `0x7e63bc` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(ram, 0xdfa6fc, 1)` | Zero-extend integer to a larger bit-width |
| 18 | `0x7e63c4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4058, 4)` | Integer addition |
| 19 | `0x7e63c4` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(ram, 0xdfa728, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x7e63c8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4050, 4)` | Integer addition |
| 21 | `0x7e63c8` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(ram, 0xdfa754, 1)` | Zero-extend integer to a larger bit-width |
| 22 | `0x7e63cc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4048, 4)` | Integer addition |
| 23 | `0x7e63cc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0xdfa780, 1)` | Zero-extend integer to a larger bit-width |
| 24 | `0x7e63d0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4068, 4)` | Integer addition |
| 25 | `0x7e63d0` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(ram, 0xdfa7ac, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x7e63d8` | **INT_LESS** | `(unique, 0x2400, 1)` | `(unique, 0x23d00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 27 | `0x7e63d8` | **CBRANCH** | `` | `(ram, 0x7e63e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7e63dc` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x7e63dc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 30 | `0x7e63e0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3e800000, 4)` | Direct copy/assignment of a value |
| 31 | `0x7e63e4` | **BRANCH** | `` | `(ram, 0x7e63f8, 1)` | Unconditional jump to target address |
| 32 | `0x7e63ec` | **INT_LESS** | `(unique, 0x2400, 1)` | `(const, 0x4, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 33 | `0x7e63ec` | **CBRANCH** | `` | `(ram, 0x7e6400, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 34 | `0x7e63f4` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 35 | `0x7e63f8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 36 | `0x7e63f8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x7e63fc` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 38 | `0x7e6400` | **CBRANCH** | `` | `(ram, 0x7e644c, 1), (ram, 0xdfa518, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7e6400` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7e6404` | **CBRANCH** | `` | `(ram, 0x7e6458, 1), (ram, 0xdfa544, 1)` | Conditional branch based on boolean condition |
| 41 | `0x7e6408` | **CBRANCH** | `` | `(ram, 0x7e6464, 1), (ram, 0xdfa570, 1)` | Conditional branch based on boolean condition |
| 42 | `0x7e640c` | **CBRANCH** | `` | `(ram, 0x7e6470, 1), (ram, 0xdfa59c, 1)` | Conditional branch based on boolean condition |
| 43 | `0x7e6410` | **CBRANCH** | `` | `(ram, 0x7e647c, 1), (ram, 0xdfa5c8, 1)` | Conditional branch based on boolean condition |
| 44 | `0x7e6414` | **CBRANCH** | `` | `(ram, 0x7e6488, 1), (ram, 0xdfa5f4, 1)` | Conditional branch based on boolean condition |
| 45 | `0x7e6418` | **CBRANCH** | `` | `(ram, 0x7e6494, 1), (ram, 0xdfa620, 1)` | Conditional branch based on boolean condition |
| 46 | `0x7e641c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4088, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 47 | `0x7e641c` | **CBRANCH** | `` | `(ram, 0x7e64a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x7e6420` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4080, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 49 | `0x7e6420` | **CBRANCH** | `` | `(ram, 0x7e64ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 50 | `0x7e6424` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4078, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 51 | `0x7e6424` | **CBRANCH** | `` | `(ram, 0x7e64b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 52 | `0x7e6428` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4070, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 53 | `0x7e6428` | **CBRANCH** | `` | `(ram, 0x7e64c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x7e642c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 55 | `0x7e642c` | **CBRANCH** | `` | `(ram, 0x7e64d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 56 | `0x7e6430` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 57 | `0x7e6430` | **CBRANCH** | `` | `(ram, 0x7e64dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 58 | `0x7e6434` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 59 | `0x7e6434` | **CBRANCH** | `` | `(ram, 0x7e64e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 60 | `0x7e6438` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 61 | `0x7e6438` | **CBRANCH** | `` | `(ram, 0x7e64f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 62 | `0x7e643c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 63 | `0x7e643c` | **CBRANCH** | `` | `(ram, 0x7e6544, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 64 | `0x7e6440` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7e6440` | **PTRADD** | `(unique, 0x10000159, 8)` | `(unique, 0x10000151, 8), (const, 0xf, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x7e6440` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000159, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7e6444` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xf, 8)` | Direct copy/assignment of a value |
| 68 | `0x7e6448` | **BRANCH** | `` | `(ram, 0x7e64fc, 1)` | Unconditional jump to target address |
| 69 | `0x7e644c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 70 | `0x7e6450` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7e6450` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000099, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7e6454` | **BRANCH** | `` | `(ram, 0x7e64fc, 1)` | Unconditional jump to target address |
| 73 | `0x7e6458` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7e6458` | **PTRADD** | `(unique, 0x10000171, 8)` | `(unique, 0x100000e1, 8), (const, 0x1, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x7e6458` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000171, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7e645c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 77 | `0x7e6460` | **BRANCH** | `` | `(ram, 0x7e64fc, 1)` | Unconditional jump to target address |
| 78 | `0x7e6464` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7e6464` | **PTRADD** | `(unique, 0x10000181, 8)` | `(unique, 0x100000e9, 8), (const, 0x2, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x7e6464` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000181, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7e6468` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 82 | `0x7e646c` | **BRANCH** | `` | `(ram, 0x7e64fc, 1)` | Unconditional jump to target address |
| 83 | `0x7e6470` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7e6470` | **PTRADD** | `(unique, 0x10000191, 8)` | `(unique, 0x100000f1, 8), (const, 0x3, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x7e6470` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000191, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7e6474` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 87 | `0x7e6478` | **BRANCH** | `` | `(ram, 0x7e64fc, 1)` | Unconditional jump to target address |
| 88 | `0x7e647c` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7e647c` | **PTRADD** | `(unique, 0x100001a1, 8)` | `(unique, 0x100000f9, 8), (const, 0x4, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x7e647c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001a1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7e6480` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 92 | `0x7e6484` | **BRANCH** | `` | `(ram, 0x7e64fc, 1)` | Unconditional jump to target address |
| 93 | `0x7e6488` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7e6488` | **PTRADD** | `(unique, 0x100001b1, 8)` | `(unique, 0x10000101, 8), (const, 0x5, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x7e6488` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001b1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7e648c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 97 | `0x7e6490` | **BRANCH** | `` | `(ram, 0x7e64fc, 1)` | Unconditional jump to target address |
| 98 | `0x7e6494` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7e6494` | **PTRADD** | `(unique, 0x100001c1, 8)` | `(unique, 0x10000109, 8), (const, 0x6, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x7e6494` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001c1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7e6498` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 102 | `0x7e649c` | **BRANCH** | `` | `(ram, 0x7e64fc, 1)` | Unconditional jump to target address |
| 103 | `0x7e64a0` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7e64a0` | **PTRADD** | `(unique, 0x100001d1, 8)` | `(unique, 0x10000111, 8), (const, 0x7, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x7e64a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001d1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7e64a4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 107 | `0x7e64a8` | **BRANCH** | `` | `(ram, 0x7e64fc, 1)` | Unconditional jump to target address |
| 108 | `0x7e64ac` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7e64ac` | **PTRADD** | `(unique, 0x100001e1, 8)` | `(unique, 0x10000119, 8), (const, 0x8, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x7e64ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001e1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7e64b0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 112 | `0x7e64b4` | **BRANCH** | `` | `(ram, 0x7e64fc, 1)` | Unconditional jump to target address |
| 113 | `0x7e64b8` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7e64b8` | **PTRADD** | `(unique, 0x100001f1, 8)` | `(unique, 0x10000121, 8), (const, 0x9, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x7e64b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001f1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7e64bc` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 117 | `0x7e64c0` | **BRANCH** | `` | `(ram, 0x7e64fc, 1)` | Unconditional jump to target address |
| 118 | `0x7e64c4` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7e64c4` | **PTRADD** | `(unique, 0x10000201, 8)` | `(unique, 0x10000129, 8), (const, 0xa, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x7e64c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000201, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7e64c8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xa, 8)` | Direct copy/assignment of a value |
| 122 | `0x7e64cc` | **BRANCH** | `` | `(ram, 0x7e64fc, 1)` | Unconditional jump to target address |
| 123 | `0x7e64d0` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7e64d0` | **PTRADD** | `(unique, 0x10000211, 8)` | `(unique, 0x10000131, 8), (const, 0xb, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x7e64d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000211, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7e64d4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xb, 8)` | Direct copy/assignment of a value |
| 127 | `0x7e64d8` | **BRANCH** | `` | `(ram, 0x7e64fc, 1)` | Unconditional jump to target address |
| 128 | `0x7e64dc` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7e64dc` | **PTRADD** | `(unique, 0x10000221, 8)` | `(unique, 0x10000139, 8), (const, 0xc, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x7e64dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000221, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7e64e0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 132 | `0x7e64e4` | **BRANCH** | `` | `(ram, 0x7e64fc, 1)` | Unconditional jump to target address |
| 133 | `0x7e64e8` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7e64e8` | **PTRADD** | `(unique, 0x10000231, 8)` | `(unique, 0x10000141, 8), (const, 0xd, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x7e64e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000231, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7e64ec` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xd, 8)` | Direct copy/assignment of a value |
| 137 | `0x7e64f0` | **BRANCH** | `` | `(ram, 0x7e64fc, 1)` | Unconditional jump to target address |
| 138 | `0x7e64f4` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7e64f4` | **PTRADD** | `(unique, 0x10000241, 8)` | `(unique, 0x10000149, 8), (const, 0xe, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x7e64f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000241, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7e64f8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xe, 8)` | Direct copy/assignment of a value |
| 142 | `0x7e64fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 143 | `0x7e64fc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x7e64fc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x7e64fc` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7e64fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000251, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7e6504` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7e6504` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000061, 8), (register, 0x4050, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x7e6508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 150 | `0x7e6508` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7e6508` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7e6508` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7e6508` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7e6508` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7e6508` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7e6508` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7e6508` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7e6508` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7e6508` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7e6508` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7e6508` | **INDIRECT** | `(ram, 0xdfa518, 1)` | `(ram, 0xdfa518, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7e6508` | **INDIRECT** | `(ram, 0xdfa544, 1)` | `(ram, 0xdfa544, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7e6508` | **INDIRECT** | `(ram, 0xdfa570, 1)` | `(ram, 0xdfa570, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7e6508` | **INDIRECT** | `(ram, 0xdfa59c, 1)` | `(ram, 0xdfa59c, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7e6508` | **INDIRECT** | `(ram, 0xdfa5c8, 1)` | `(ram, 0xdfa5c8, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7e6508` | **INDIRECT** | `(ram, 0xdfa5f4, 1)` | `(ram, 0xdfa5f4, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7e6508` | **INDIRECT** | `(ram, 0xdfa620, 1)` | `(ram, 0xdfa620, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7e6508` | **INDIRECT** | `(ram, 0xdfa64c, 1)` | `(ram, 0xdfa64c, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7e6508` | **INDIRECT** | `(ram, 0xdfa678, 1)` | `(ram, 0xdfa678, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7e6508` | **INDIRECT** | `(ram, 0xdfa6a4, 1)` | `(ram, 0xdfa6a4, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7e6508` | **INDIRECT** | `(ram, 0xdfa6d0, 1)` | `(ram, 0xdfa6d0, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7e6508` | **INDIRECT** | `(ram, 0xdfa6fc, 1)` | `(ram, 0xdfa6fc, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7e6508` | **INDIRECT** | `(ram, 0xdfa728, 1)` | `(ram, 0xdfa728, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7e6508` | **INDIRECT** | `(ram, 0xdfa754, 1)` | `(ram, 0xdfa754, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7e6508` | **INDIRECT** | `(ram, 0xdfa780, 1)` | `(ram, 0xdfa780, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7e6508` | **INDIRECT** | `(ram, 0xdfa7ac, 1)` | `(ram, 0xdfa7ac, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7e6508` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7e6508` | **PTRADD** | `(unique, 0x10000339, 8)` | `(unique, 0x10000069, 8), (register, 0x4050, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x7e6508` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(unique, 0x10000339, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7e6508` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(unique, 0x10000341, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7e6508` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7e650c` | **PTRSUB** | `(unique, 0x100004b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7e650c` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(unique, 0x100004b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7e650c` | **PTRSUB** | `(unique, 0x100004c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7e650c` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(unique, 0x100004c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7e650c` | **LOAD** | `(unique, 0x100004d1, 4)` | `(const, 0x1b1, 4), (unique, 0x100004b9, 8)` | Load value from memory address |
| 187 | `0x7e650c` | **LOAD** | `(unique, 0x100004d5, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c9, 8)` | Load value from memory address |
| 188 | `0x7e6514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e9, 8), (unique, 0x100004d1, 4)` | Store value to memory address |
| 189 | `0x7e6514` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7e6514` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7e6514` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7e6514` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7e6514` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7e6514` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7e6514` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7e6514` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7e6514` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7e6514` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7e6514` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7e6514` | **INDIRECT** | `(ram, 0xdfa518, 1)` | `(ram, 0xdfa518, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7e6514` | **INDIRECT** | `(ram, 0xdfa544, 1)` | `(ram, 0xdfa544, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7e6514` | **INDIRECT** | `(ram, 0xdfa570, 1)` | `(ram, 0xdfa570, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7e6514` | **INDIRECT** | `(ram, 0xdfa59c, 1)` | `(ram, 0xdfa59c, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7e6514` | **INDIRECT** | `(ram, 0xdfa5c8, 1)` | `(ram, 0xdfa5c8, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7e6514` | **INDIRECT** | `(ram, 0xdfa5f4, 1)` | `(ram, 0xdfa5f4, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7e6514` | **INDIRECT** | `(ram, 0xdfa620, 1)` | `(ram, 0xdfa620, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7e6514` | **INDIRECT** | `(ram, 0xdfa64c, 1)` | `(ram, 0xdfa64c, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7e6514` | **INDIRECT** | `(ram, 0xdfa678, 1)` | `(ram, 0xdfa678, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7e6514` | **INDIRECT** | `(ram, 0xdfa6a4, 1)` | `(ram, 0xdfa6a4, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7e6514` | **INDIRECT** | `(ram, 0xdfa6d0, 1)` | `(ram, 0xdfa6d0, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7e6514` | **INDIRECT** | `(ram, 0xdfa6fc, 1)` | `(ram, 0xdfa6fc, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7e6514` | **INDIRECT** | `(ram, 0xdfa728, 1)` | `(ram, 0xdfa728, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7e6514` | **INDIRECT** | `(ram, 0xdfa754, 1)` | `(ram, 0xdfa754, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7e6514` | **INDIRECT** | `(ram, 0xdfa780, 1)` | `(ram, 0xdfa780, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7e6514` | **INDIRECT** | `(ram, 0xdfa7ac, 1)` | `(ram, 0xdfa7ac, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7e6514` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x7e6514` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(unique, 0x100004d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x7e6514` | **PTRSUB** | `(unique, 0x100004e9, 8)` | `(unique, 0x100004e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x7e6514` | **PTRSUB** | `(unique, 0x100004f1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7e6514` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(unique, 0x100004f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7e6514` | **PTRSUB** | `(unique, 0x10000501, 8)` | `(unique, 0x100004f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x7e6514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000501, 8), (unique, 0x100004d5, 4)` | Store value to memory address |
| 223 | `0x7e6518` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 224 | `0x7e6518` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x7e6518` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000279, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7e651c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 227 | `0x7e651c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7e651c` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7e651c` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7e651c` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7e651c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7e651c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7e651c` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7e651c` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7e651c` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7e651c` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7e651c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7e651c` | **INDIRECT** | `(ram, 0xdfa518, 1)` | `(ram, 0xdfa518, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7e651c` | **INDIRECT** | `(ram, 0xdfa544, 1)` | `(ram, 0xdfa544, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7e651c` | **INDIRECT** | `(ram, 0xdfa570, 1)` | `(ram, 0xdfa570, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7e651c` | **INDIRECT** | `(ram, 0xdfa59c, 1)` | `(ram, 0xdfa59c, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7e651c` | **INDIRECT** | `(ram, 0xdfa5c8, 1)` | `(ram, 0xdfa5c8, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7e651c` | **INDIRECT** | `(ram, 0xdfa5f4, 1)` | `(ram, 0xdfa5f4, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7e651c` | **INDIRECT** | `(ram, 0xdfa620, 1)` | `(ram, 0xdfa620, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7e651c` | **INDIRECT** | `(ram, 0xdfa64c, 1)` | `(ram, 0xdfa64c, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7e651c` | **INDIRECT** | `(ram, 0xdfa678, 1)` | `(ram, 0xdfa678, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7e651c` | **INDIRECT** | `(ram, 0xdfa6a4, 1)` | `(ram, 0xdfa6a4, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7e651c` | **INDIRECT** | `(ram, 0xdfa6d0, 1)` | `(ram, 0xdfa6d0, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7e651c` | **INDIRECT** | `(ram, 0xdfa6fc, 1)` | `(ram, 0xdfa6fc, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7e651c` | **INDIRECT** | `(ram, 0xdfa728, 1)` | `(ram, 0xdfa728, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7e651c` | **INDIRECT** | `(ram, 0xdfa754, 1)` | `(ram, 0xdfa754, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7e651c` | **INDIRECT** | `(ram, 0xdfa780, 1)` | `(ram, 0xdfa780, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7e651c` | **INDIRECT** | `(ram, 0xdfa7ac, 1)` | `(ram, 0xdfa7ac, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7e651c` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x7e651c` | **PTRADD** | `(unique, 0x10000351, 8)` | `(unique, 0x10000089, 8), (register, 0x4050, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x7e651c` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(unique, 0x10000351, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x7e651c` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(unique, 0x10000359, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x7e651c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x7e6520` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x7e6520` | **PTRSUB** | `(unique, 0x10000511, 8)` | `(unique, 0x10000509, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x7e6520` | **PTRSUB** | `(unique, 0x10000519, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x7e6520` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(unique, 0x10000519, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x7e6520` | **LOAD** | `(unique, 0x10000529, 4)` | `(const, 0x1b1, 4), (unique, 0x10000511, 8)` | Load value from memory address |
| 264 | `0x7e6520` | **LOAD** | `(unique, 0x1000052d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000521, 8)` | Load value from memory address |
| 265 | `0x7e6524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000541, 8), (unique, 0x10000529, 4)` | Store value to memory address |
| 266 | `0x7e6524` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7e6524` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7e6524` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7e6524` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7e6524` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7e6524` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7e6524` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7e6524` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7e6524` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7e6524` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7e6524` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7e6524` | **INDIRECT** | `(ram, 0xdfa518, 1)` | `(ram, 0xdfa518, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7e6524` | **INDIRECT** | `(ram, 0xdfa544, 1)` | `(ram, 0xdfa544, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7e6524` | **INDIRECT** | `(ram, 0xdfa570, 1)` | `(ram, 0xdfa570, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7e6524` | **INDIRECT** | `(ram, 0xdfa59c, 1)` | `(ram, 0xdfa59c, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7e6524` | **INDIRECT** | `(ram, 0xdfa5c8, 1)` | `(ram, 0xdfa5c8, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7e6524` | **INDIRECT** | `(ram, 0xdfa5f4, 1)` | `(ram, 0xdfa5f4, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7e6524` | **INDIRECT** | `(ram, 0xdfa620, 1)` | `(ram, 0xdfa620, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7e6524` | **INDIRECT** | `(ram, 0xdfa64c, 1)` | `(ram, 0xdfa64c, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7e6524` | **INDIRECT** | `(ram, 0xdfa678, 1)` | `(ram, 0xdfa678, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7e6524` | **INDIRECT** | `(ram, 0xdfa6a4, 1)` | `(ram, 0xdfa6a4, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7e6524` | **INDIRECT** | `(ram, 0xdfa6d0, 1)` | `(ram, 0xdfa6d0, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7e6524` | **INDIRECT** | `(ram, 0xdfa6fc, 1)` | `(ram, 0xdfa6fc, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7e6524` | **INDIRECT** | `(ram, 0xdfa728, 1)` | `(ram, 0xdfa728, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7e6524` | **INDIRECT** | `(ram, 0xdfa754, 1)` | `(ram, 0xdfa754, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7e6524` | **INDIRECT** | `(ram, 0xdfa780, 1)` | `(ram, 0xdfa780, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7e6524` | **INDIRECT** | `(ram, 0xdfa7ac, 1)` | `(ram, 0xdfa7ac, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7e6524` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x7e6524` | **PTRADD** | `(unique, 0x10000369, 8)` | `(unique, 0x10000079, 8), (register, 0x4050, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x7e6524` | **PTRSUB** | `(unique, 0x10000531, 8)` | `(unique, 0x10000369, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x7e6524` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(unique, 0x10000531, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x7e6524` | **PTRSUB** | `(unique, 0x10000541, 8)` | `(unique, 0x10000539, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x7e6524` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(unique, 0x10000369, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x7e6524` | **PTRSUB** | `(unique, 0x10000551, 8)` | `(unique, 0x10000549, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x7e6524` | **PTRSUB** | `(unique, 0x10000559, 8)` | `(unique, 0x10000551, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x7e6524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000559, 8), (unique, 0x1000052d, 4)` | Store value to memory address |
| 302 | `0x7e6530` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x1, 1)` | Store value to memory address |
| 303 | `0x7e6530` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7e6530` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7e6530` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7e6530` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7e6530` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7e6530` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7e6530` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7e6530` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7e6530` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7e6530` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7e6530` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7e6530` | **INDIRECT** | `(ram, 0xdfa518, 1)` | `(ram, 0xdfa518, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7e6530` | **INDIRECT** | `(ram, 0xdfa544, 1)` | `(ram, 0xdfa544, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7e6530` | **INDIRECT** | `(ram, 0xdfa570, 1)` | `(ram, 0xdfa570, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7e6530` | **INDIRECT** | `(ram, 0xdfa59c, 1)` | `(ram, 0xdfa59c, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7e6530` | **INDIRECT** | `(ram, 0xdfa5c8, 1)` | `(ram, 0xdfa5c8, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7e6530` | **INDIRECT** | `(ram, 0xdfa5f4, 1)` | `(ram, 0xdfa5f4, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7e6530` | **INDIRECT** | `(ram, 0xdfa620, 1)` | `(ram, 0xdfa620, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7e6530` | **INDIRECT** | `(ram, 0xdfa64c, 1)` | `(ram, 0xdfa64c, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7e6530` | **INDIRECT** | `(ram, 0xdfa678, 1)` | `(ram, 0xdfa678, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7e6530` | **INDIRECT** | `(ram, 0xdfa6a4, 1)` | `(ram, 0xdfa6a4, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7e6530` | **INDIRECT** | `(ram, 0xdfa6d0, 1)` | `(ram, 0xdfa6d0, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7e6530` | **INDIRECT** | `(ram, 0xdfa6fc, 1)` | `(ram, 0xdfa6fc, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7e6530` | **INDIRECT** | `(ram, 0xdfa728, 1)` | `(ram, 0xdfa728, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7e6530` | **INDIRECT** | `(ram, 0xdfa754, 1)` | `(ram, 0xdfa754, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7e6530` | **INDIRECT** | `(ram, 0xdfa780, 1)` | `(ram, 0xdfa780, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7e6530` | **INDIRECT** | `(ram, 0xdfa7ac, 1)` | `(ram, 0xdfa7ac, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7e6534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 331 | `0x7e6534` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7e6534` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7e6534` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7e6534` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7e6534` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7e6534` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7e6534` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7e6534` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7e6534` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7e6534` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7e6534` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7e6534` | **INDIRECT** | `(ram, 0xdfa518, 1)` | `(ram, 0xdfa518, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7e6534` | **INDIRECT** | `(ram, 0xdfa544, 1)` | `(ram, 0xdfa544, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7e6534` | **INDIRECT** | `(ram, 0xdfa570, 1)` | `(ram, 0xdfa570, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7e6534` | **INDIRECT** | `(ram, 0xdfa59c, 1)` | `(ram, 0xdfa59c, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7e6534` | **INDIRECT** | `(ram, 0xdfa5c8, 1)` | `(ram, 0xdfa5c8, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7e6534` | **INDIRECT** | `(ram, 0xdfa5f4, 1)` | `(ram, 0xdfa5f4, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7e6534` | **INDIRECT** | `(ram, 0xdfa620, 1)` | `(ram, 0xdfa620, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7e6534` | **INDIRECT** | `(ram, 0xdfa64c, 1)` | `(ram, 0xdfa64c, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7e6534` | **INDIRECT** | `(ram, 0xdfa678, 1)` | `(ram, 0xdfa678, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7e6534` | **INDIRECT** | `(ram, 0xdfa6a4, 1)` | `(ram, 0xdfa6a4, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7e6534` | **INDIRECT** | `(ram, 0xdfa6d0, 1)` | `(ram, 0xdfa6d0, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7e6534` | **INDIRECT** | `(ram, 0xdfa6fc, 1)` | `(ram, 0xdfa6fc, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7e6534` | **INDIRECT** | `(ram, 0xdfa728, 1)` | `(ram, 0xdfa728, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7e6534` | **INDIRECT** | `(ram, 0xdfa754, 1)` | `(ram, 0xdfa754, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7e6534` | **INDIRECT** | `(ram, 0xdfa780, 1)` | `(ram, 0xdfa780, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7e6534` | **INDIRECT** | `(ram, 0xdfa7ac, 1)` | `(ram, 0xdfa7ac, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7e6534` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x7e6534` | **PTRADD** | `(unique, 0x10000379, 8)` | `(unique, 0x100000d1, 8), (register, 0x4050, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x7e6534` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000379, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x7e6538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 362 | `0x7e6538` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7e6538` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7e6538` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7e6538` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7e6538` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7e6538` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7e6538` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7e6538` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7e6538` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7e6538` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7e6538` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7e6538` | **INDIRECT** | `(ram, 0xdfa518, 1)` | `(ram, 0xdfa518, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7e6538` | **INDIRECT** | `(ram, 0xdfa544, 1)` | `(ram, 0xdfa544, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7e6538` | **INDIRECT** | `(ram, 0xdfa570, 1)` | `(ram, 0xdfa570, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7e6538` | **INDIRECT** | `(ram, 0xdfa59c, 1)` | `(ram, 0xdfa59c, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7e6538` | **INDIRECT** | `(ram, 0xdfa5c8, 1)` | `(ram, 0xdfa5c8, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7e6538` | **INDIRECT** | `(ram, 0xdfa5f4, 1)` | `(ram, 0xdfa5f4, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7e6538` | **INDIRECT** | `(ram, 0xdfa620, 1)` | `(ram, 0xdfa620, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7e6538` | **INDIRECT** | `(ram, 0xdfa64c, 1)` | `(ram, 0xdfa64c, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7e6538` | **INDIRECT** | `(ram, 0xdfa678, 1)` | `(ram, 0xdfa678, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7e6538` | **INDIRECT** | `(ram, 0xdfa6a4, 1)` | `(ram, 0xdfa6a4, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7e6538` | **INDIRECT** | `(ram, 0xdfa6d0, 1)` | `(ram, 0xdfa6d0, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7e6538` | **INDIRECT** | `(ram, 0xdfa6fc, 1)` | `(ram, 0xdfa6fc, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7e6538` | **INDIRECT** | `(ram, 0xdfa728, 1)` | `(ram, 0xdfa728, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7e6538` | **INDIRECT** | `(ram, 0xdfa754, 1)` | `(ram, 0xdfa754, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7e6538` | **INDIRECT** | `(ram, 0xdfa780, 1)` | `(ram, 0xdfa780, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7e6538` | **INDIRECT** | `(ram, 0xdfa7ac, 1)` | `(ram, 0xdfa7ac, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7e6538` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x7e6538` | **PTRADD** | `(unique, 0x10000389, 8)` | `(unique, 0x100000c1, 8), (register, 0x4050, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 391 | `0x7e6538` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000389, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x7e6540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 393 | `0x7e6540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 394 | `0x7e6540` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7e6540` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7e6540` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7e6540` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7e6540` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7e6540` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7e6540` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7e6540` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7e6540` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7e6540` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7e6540` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7e6540` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7e6540` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7e6540` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7e6540` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7e6540` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7e6540` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7e6540` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7e6540` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7e6540` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7e6540` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7e6540` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7e6540` | **INDIRECT** | `(ram, 0xdfa518, 1)` | `(ram, 0xdfa518, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7e6540` | **INDIRECT** | `(ram, 0xdfa518, 1)` | `(ram, 0xdfa518, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7e6540` | **INDIRECT** | `(ram, 0xdfa544, 1)` | `(ram, 0xdfa544, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7e6540` | **INDIRECT** | `(ram, 0xdfa544, 1)` | `(ram, 0xdfa544, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7e6540` | **INDIRECT** | `(ram, 0xdfa570, 1)` | `(ram, 0xdfa570, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7e6540` | **INDIRECT** | `(ram, 0xdfa570, 1)` | `(ram, 0xdfa570, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7e6540` | **INDIRECT** | `(ram, 0xdfa59c, 1)` | `(ram, 0xdfa59c, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7e6540` | **INDIRECT** | `(ram, 0xdfa59c, 1)` | `(ram, 0xdfa59c, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7e6540` | **INDIRECT** | `(ram, 0xdfa5c8, 1)` | `(ram, 0xdfa5c8, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7e6540` | **INDIRECT** | `(ram, 0xdfa5c8, 1)` | `(ram, 0xdfa5c8, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7e6540` | **INDIRECT** | `(ram, 0xdfa5f4, 1)` | `(ram, 0xdfa5f4, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x7e6540` | **INDIRECT** | `(ram, 0xdfa5f4, 1)` | `(ram, 0xdfa5f4, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x7e6540` | **INDIRECT** | `(ram, 0xdfa620, 1)` | `(ram, 0xdfa620, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x7e6540` | **INDIRECT** | `(ram, 0xdfa620, 1)` | `(ram, 0xdfa620, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x7e6540` | **INDIRECT** | `(ram, 0xdfa64c, 1)` | `(ram, 0xdfa64c, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7e6540` | **INDIRECT** | `(ram, 0xdfa64c, 1)` | `(ram, 0xdfa64c, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7e6540` | **INDIRECT** | `(ram, 0xdfa678, 1)` | `(ram, 0xdfa678, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7e6540` | **INDIRECT** | `(ram, 0xdfa678, 1)` | `(ram, 0xdfa678, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7e6540` | **INDIRECT** | `(ram, 0xdfa6a4, 1)` | `(ram, 0xdfa6a4, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7e6540` | **INDIRECT** | `(ram, 0xdfa6a4, 1)` | `(ram, 0xdfa6a4, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7e6540` | **INDIRECT** | `(ram, 0xdfa6d0, 1)` | `(ram, 0xdfa6d0, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7e6540` | **INDIRECT** | `(ram, 0xdfa6d0, 1)` | `(ram, 0xdfa6d0, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7e6540` | **INDIRECT** | `(ram, 0xdfa6fc, 1)` | `(ram, 0xdfa6fc, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7e6540` | **INDIRECT** | `(ram, 0xdfa6fc, 1)` | `(ram, 0xdfa6fc, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7e6540` | **INDIRECT** | `(ram, 0xdfa728, 1)` | `(ram, 0xdfa728, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7e6540` | **INDIRECT** | `(ram, 0xdfa728, 1)` | `(ram, 0xdfa728, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7e6540` | **INDIRECT** | `(ram, 0xdfa754, 1)` | `(ram, 0xdfa754, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7e6540` | **INDIRECT** | `(ram, 0xdfa754, 1)` | `(ram, 0xdfa754, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7e6540` | **INDIRECT** | `(ram, 0xdfa780, 1)` | `(ram, 0xdfa780, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7e6540` | **INDIRECT** | `(ram, 0xdfa780, 1)` | `(ram, 0xdfa780, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7e6540` | **INDIRECT** | `(ram, 0xdfa7ac, 1)` | `(ram, 0xdfa7ac, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7e6540` | **INDIRECT** | `(ram, 0xdfa7ac, 1)` | `(ram, 0xdfa7ac, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x7e6540` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x7e6540` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(const, 0x0, 8), (const, 0xdfa500, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x7e6540` | **PTRADD** | `(unique, 0x10000399, 8)` | `(unique, 0x100000a1, 8), (register, 0x4050, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 451 | `0x7e6540` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000399, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x7e6540` | **PTRADD** | `(unique, 0x100003a9, 8)` | `(unique, 0x100000b1, 8), (register, 0x4050, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 453 | `0x7e6540` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100003a9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x7e6544` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x7e6544` | **MULTIEQUAL** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (ram, 0xcbb240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x7e6544` | **MULTIEQUAL** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (ram, 0xcbb244, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x7e6544` | **MULTIEQUAL** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (ram, 0xcbb248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x7e6544` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x7e6544` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x7e6544` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x7e6544` | **MULTIEQUAL** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (ram, 0xcbb260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x7e6544` | **MULTIEQUAL** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (ram, 0xcbb264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x7e6544` | **MULTIEQUAL** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (ram, 0xcbb268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x7e6544` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x7e6544` | **MULTIEQUAL** | `(ram, 0xdfa518, 1)` | `(ram, 0xdfa518, 1), (ram, 0xdfa518, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x7e6544` | **MULTIEQUAL** | `(ram, 0xdfa544, 1)` | `(ram, 0xdfa544, 1), (ram, 0xdfa544, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x7e6544` | **MULTIEQUAL** | `(ram, 0xdfa570, 1)` | `(ram, 0xdfa570, 1), (ram, 0xdfa570, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x7e6544` | **MULTIEQUAL** | `(ram, 0xdfa59c, 1)` | `(ram, 0xdfa59c, 1), (ram, 0xdfa59c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x7e6544` | **MULTIEQUAL** | `(ram, 0xdfa5c8, 1)` | `(ram, 0xdfa5c8, 1), (ram, 0xdfa5c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x7e6544` | **MULTIEQUAL** | `(ram, 0xdfa5f4, 1)` | `(ram, 0xdfa5f4, 1), (ram, 0xdfa5f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x7e6544` | **MULTIEQUAL** | `(ram, 0xdfa620, 1)` | `(ram, 0xdfa620, 1), (ram, 0xdfa620, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x7e6544` | **MULTIEQUAL** | `(ram, 0xdfa64c, 1)` | `(ram, 0xdfa64c, 1), (ram, 0xdfa64c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x7e6544` | **MULTIEQUAL** | `(ram, 0xdfa678, 1)` | `(ram, 0xdfa678, 1), (ram, 0xdfa678, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x7e6544` | **MULTIEQUAL** | `(ram, 0xdfa6a4, 1)` | `(ram, 0xdfa6a4, 1), (ram, 0xdfa6a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x7e6544` | **MULTIEQUAL** | `(ram, 0xdfa6d0, 1)` | `(ram, 0xdfa6d0, 1), (ram, 0xdfa6d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x7e6544` | **MULTIEQUAL** | `(ram, 0xdfa6fc, 1)` | `(ram, 0xdfa6fc, 1), (ram, 0xdfa6fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x7e6544` | **MULTIEQUAL** | `(ram, 0xdfa728, 1)` | `(ram, 0xdfa728, 1), (ram, 0xdfa728, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x7e6544` | **MULTIEQUAL** | `(ram, 0xdfa754, 1)` | `(ram, 0xdfa754, 1), (ram, 0xdfa754, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x7e6544` | **MULTIEQUAL** | `(ram, 0xdfa780, 1)` | `(ram, 0xdfa780, 1), (ram, 0xdfa780, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x7e6544` | **MULTIEQUAL** | `(ram, 0xdfa7ac, 1)` | `(ram, 0xdfa7ac, 1), (ram, 0xdfa7ac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x7e654c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003f9, 8)` | Load value from memory address |
| 482 | `0x7e654c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 483 | `0x7e654c` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x7e654c` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x7e654c` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(unique, 0x100002c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x7e654c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x7e6550` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000409, 8)` | Load value from memory address |
| 488 | `0x7e6550` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 489 | `0x7e6550` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x7e6550` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x7e6550` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(unique, 0x100002d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x7e6550` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x7e6554` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 494 | `0x7e6554` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x7e6554` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x7e655c` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x7e655c` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(unique, 0x10000059, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x7e655c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000301, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x7e6564` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 500 | `0x7e6564` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x7e6564` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000311, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x7e6568` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x7e656c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 504 | `0x7e6570` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 505 | `0x7e6570` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000561, 8), (unique, 0x10000569, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x7e6570` | **COPY** | `(unique, 0x10000561, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 507 | `0x7e6570` | **COPY** | `(unique, 0x10000569, 8)` | `(unique, 0x10000572, 8)` | Direct copy/assignment of a value |
| 508 | `0x7e6570` | **CAST** | `(unique, 0x10000572, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 509 | `0x7e6574` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000499, 8)` | Load value from memory address |
| 510 | `0x7e6574` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 511 | `0x7e6574` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x7e6574` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x7e6574` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(unique, 0x10000431, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x7e6574` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(unique, 0x10000439, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x7e6574` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(unique, 0x10000471, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x7e6574` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000479, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x7e6578` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 518 | `0x7e6578` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x7e6578` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(unique, 0x10000449, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x7e6578` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000489, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x7e6584` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 522 | `0x7e6588` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 523 | `0x7e658c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 524 | `0x7e6590` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 525 | `0x7e6594` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50e0, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 526 | `0x7e6598` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50a0, 4), (ram, 0xcbb254, 4)` | Floating-point multiplication |
| 527 | `0x7e659c` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(ram, 0xcbb254, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 528 | `0x7e65a0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 529 | `0x7e65a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb250, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 530 | `0x7e65a4` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 531 | `0x7e65a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (ram, 0xcbb250, 4)` | Floating-point multiplication |
| 532 | `0x7e65a8` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 533 | `0x7e65ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb258, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 534 | `0x7e65ac` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 535 | `0x7e65b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (ram, 0xcbb258, 4)` | Floating-point multiplication |
| 536 | `0x7e65b0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 537 | `0x7e65b4` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5100, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 538 | `0x7e65b8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50e0, 4), (const, 0x0, 4)` | Floating-point less-than |
| 539 | `0x7e65bc` | **CBRANCH** | `` | `(ram, 0x7e6668, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 540 | `0x7e65c8` | **FLOAT_ABS** | `(register, 0x5280, 4)` | `(register, 0x5100, 4)` | Floating-point absolute value |
| 541 | `0x7e65cc` | **FLOAT_ABS** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4)` | Floating-point absolute value |
| 542 | `0x7e65d8` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5280, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 543 | `0x7e65e0` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x5280, 4), (register, 0x50c0, 4)` | Floating-point division |
| 544 | `0x7e65e4` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x50a0, 4), (ram, 0xcbb244, 4)` | Floating-point multiplication |
| 545 | `0x7e65e8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (ram, 0xcbb264, 4)` | Floating-point multiplication |
| 546 | `0x7e65ec` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(ram, 0xcbb264, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 547 | `0x7e65f0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(ram, 0xcbb244, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 548 | `0x7e65f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb240, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 549 | `0x7e65f8` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 550 | `0x7e65fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb260, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 551 | `0x7e65fc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 552 | `0x7e6600` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (ram, 0xcbb260, 4)` | Floating-point multiplication |
| 553 | `0x7e6600` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 554 | `0x7e6604` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (ram, 0xcbb240, 4)` | Floating-point multiplication |
| 555 | `0x7e6604` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 556 | `0x7e6608` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb248, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 557 | `0x7e6608` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 558 | `0x7e660c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb268, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 559 | `0x7e660c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 560 | `0x7e6610` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (ram, 0xcbb268, 4)` | Floating-point multiplication |
| 561 | `0x7e6610` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 562 | `0x7e6614` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (ram, 0xcbb248, 4)` | Floating-point multiplication |
| 563 | `0x7e6614` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 564 | `0x7e6618` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 565 | `0x7e661c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 566 | `0x7e6620` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 567 | `0x7e6620` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 568 | `0x7e6624` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 569 | `0x7e6624` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 570 | `0x7e6628` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 571 | `0x7e662c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 572 | `0x7e662c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 573 | `0x7e6630` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 574 | `0x7e6638` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x40000000, 4)` | Floating-point less-than |
| 575 | `0x7e663c` | **CBRANCH** | `` | `(ram, 0x7e6668, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 576 | `0x7e6648` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 577 | `0x7e664c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 578 | `0x7e664c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 579 | `0x7e6650` | **CBRANCH** | `` | `(ram, 0x7e667c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 580 | `0x7e6654` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 581 | `0x7e6658` | **CBRANCH** | `` | `(ram, 0x7e6690, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 582 | `0x7e6660` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 583 | `0x7e6664` | **BRANCH** | `` | `(ram, 0x7e669c, 1)` | Unconditional jump to target address |
| 584 | `0x7e6678` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 585 | `0x7e6678` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 586 | `0x7e6678` | **COPY** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4)` | Direct copy/assignment of a value |
| 587 | `0x7e6678` | **COPY** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4)` | Direct copy/assignment of a value |
| 588 | `0x7e6678` | **COPY** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4)` | Direct copy/assignment of a value |
| 589 | `0x7e6678` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 590 | `0x7e6678` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 591 | `0x7e6678` | **COPY** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4)` | Direct copy/assignment of a value |
| 592 | `0x7e6678` | **COPY** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4)` | Direct copy/assignment of a value |
| 593 | `0x7e6678` | **COPY** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4)` | Direct copy/assignment of a value |
| 594 | `0x7e6678` | **COPY** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4)` | Direct copy/assignment of a value |
| 595 | `0x7e6678` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 596 | `0x7e6678` | **COPY** | `(ram, 0xdfa518, 1)` | `(ram, 0xdfa518, 1)` | Direct copy/assignment of a value |
| 597 | `0x7e6678` | **COPY** | `(ram, 0xdfa544, 1)` | `(ram, 0xdfa544, 1)` | Direct copy/assignment of a value |
| 598 | `0x7e6678` | **COPY** | `(ram, 0xdfa570, 1)` | `(ram, 0xdfa570, 1)` | Direct copy/assignment of a value |
| 599 | `0x7e6678` | **COPY** | `(ram, 0xdfa59c, 1)` | `(ram, 0xdfa59c, 1)` | Direct copy/assignment of a value |
| 600 | `0x7e6678` | **COPY** | `(ram, 0xdfa5c8, 1)` | `(ram, 0xdfa5c8, 1)` | Direct copy/assignment of a value |
| 601 | `0x7e6678` | **COPY** | `(ram, 0xdfa5f4, 1)` | `(ram, 0xdfa5f4, 1)` | Direct copy/assignment of a value |
| 602 | `0x7e6678` | **COPY** | `(ram, 0xdfa620, 1)` | `(ram, 0xdfa620, 1)` | Direct copy/assignment of a value |
| 603 | `0x7e6678` | **COPY** | `(ram, 0xdfa64c, 1)` | `(ram, 0xdfa64c, 1)` | Direct copy/assignment of a value |
| 604 | `0x7e6678` | **COPY** | `(ram, 0xdfa678, 1)` | `(ram, 0xdfa678, 1)` | Direct copy/assignment of a value |
| 605 | `0x7e6678` | **COPY** | `(ram, 0xdfa6a4, 1)` | `(ram, 0xdfa6a4, 1)` | Direct copy/assignment of a value |
| 606 | `0x7e6678` | **COPY** | `(ram, 0xdfa6d0, 1)` | `(ram, 0xdfa6d0, 1)` | Direct copy/assignment of a value |
| 607 | `0x7e6678` | **COPY** | `(ram, 0xdfa6fc, 1)` | `(ram, 0xdfa6fc, 1)` | Direct copy/assignment of a value |
| 608 | `0x7e6678` | **COPY** | `(ram, 0xdfa728, 1)` | `(ram, 0xdfa728, 1)` | Direct copy/assignment of a value |
| 609 | `0x7e6678` | **COPY** | `(ram, 0xdfa754, 1)` | `(ram, 0xdfa754, 1)` | Direct copy/assignment of a value |
| 610 | `0x7e6678` | **COPY** | `(ram, 0xdfa780, 1)` | `(ram, 0xdfa780, 1)` | Direct copy/assignment of a value |
| 611 | `0x7e6678` | **COPY** | `(ram, 0xdfa7ac, 1)` | `(ram, 0xdfa7ac, 1)` | Direct copy/assignment of a value |
| 612 | `0x7e667c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 613 | `0x7e6680` | **CBRANCH** | `` | `(ram, 0x7e66c0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 614 | `0x7e6688` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 615 | `0x7e668c` | **BRANCH** | `` | `(ram, 0x7e66cc, 1)` | Unconditional jump to target address |
| 616 | `0x7e6690` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31fd90, 8), (register, 0x5000, 4)` | Direct function call |
| 617 | `0x7e6690` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x7e6690` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x7e6690` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x7e6690` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x7e6690` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x7e6690` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x7e6690` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x7e6690` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x7e6690` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x7e6690` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x7e6690` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x7e6690` | **INDIRECT** | `(ram, 0xdfa518, 1)` | `(ram, 0xdfa518, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x7e6690` | **INDIRECT** | `(ram, 0xdfa544, 1)` | `(ram, 0xdfa544, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x7e6690` | **INDIRECT** | `(ram, 0xdfa570, 1)` | `(ram, 0xdfa570, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x7e6690` | **INDIRECT** | `(ram, 0xdfa59c, 1)` | `(ram, 0xdfa59c, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x7e6690` | **INDIRECT** | `(ram, 0xdfa5c8, 1)` | `(ram, 0xdfa5c8, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x7e6690` | **INDIRECT** | `(ram, 0xdfa5f4, 1)` | `(ram, 0xdfa5f4, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x7e6690` | **INDIRECT** | `(ram, 0xdfa620, 1)` | `(ram, 0xdfa620, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x7e6690` | **INDIRECT** | `(ram, 0xdfa64c, 1)` | `(ram, 0xdfa64c, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x7e6690` | **INDIRECT** | `(ram, 0xdfa678, 1)` | `(ram, 0xdfa678, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x7e6690` | **INDIRECT** | `(ram, 0xdfa6a4, 1)` | `(ram, 0xdfa6a4, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x7e6690` | **INDIRECT** | `(ram, 0xdfa6d0, 1)` | `(ram, 0xdfa6d0, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x7e6690` | **INDIRECT** | `(ram, 0xdfa6fc, 1)` | `(ram, 0xdfa6fc, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x7e6690` | **INDIRECT** | `(ram, 0xdfa728, 1)` | `(ram, 0xdfa728, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x7e6690` | **INDIRECT** | `(ram, 0xdfa754, 1)` | `(ram, 0xdfa754, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x7e6690` | **INDIRECT** | `(ram, 0xdfa780, 1)` | `(ram, 0xdfa780, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x7e6690` | **INDIRECT** | `(ram, 0xdfa7ac, 1)` | `(ram, 0xdfa7ac, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x7e6698` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 645 | `0x7e669c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x7e669c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x7e669c` | **MULTIEQUAL** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (ram, 0xcbb240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x7e669c` | **MULTIEQUAL** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (ram, 0xcbb244, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x7e669c` | **MULTIEQUAL** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (ram, 0xcbb248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x7e669c` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x7e669c` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x7e669c` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x7e669c` | **MULTIEQUAL** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (ram, 0xcbb260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x7e669c` | **MULTIEQUAL** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (ram, 0xcbb264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x7e669c` | **MULTIEQUAL** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (ram, 0xcbb268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x7e669c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x7e669c` | **MULTIEQUAL** | `(ram, 0xdfa518, 1)` | `(ram, 0xdfa518, 1), (ram, 0xdfa518, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x7e669c` | **MULTIEQUAL** | `(ram, 0xdfa544, 1)` | `(ram, 0xdfa544, 1), (ram, 0xdfa544, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x7e669c` | **MULTIEQUAL** | `(ram, 0xdfa570, 1)` | `(ram, 0xdfa570, 1), (ram, 0xdfa570, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x7e669c` | **MULTIEQUAL** | `(ram, 0xdfa59c, 1)` | `(ram, 0xdfa59c, 1), (ram, 0xdfa59c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x7e669c` | **MULTIEQUAL** | `(ram, 0xdfa5c8, 1)` | `(ram, 0xdfa5c8, 1), (ram, 0xdfa5c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x7e669c` | **MULTIEQUAL** | `(ram, 0xdfa5f4, 1)` | `(ram, 0xdfa5f4, 1), (ram, 0xdfa5f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x7e669c` | **MULTIEQUAL** | `(ram, 0xdfa620, 1)` | `(ram, 0xdfa620, 1), (ram, 0xdfa620, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x7e669c` | **MULTIEQUAL** | `(ram, 0xdfa64c, 1)` | `(ram, 0xdfa64c, 1), (ram, 0xdfa64c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x7e669c` | **MULTIEQUAL** | `(ram, 0xdfa678, 1)` | `(ram, 0xdfa678, 1), (ram, 0xdfa678, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x7e669c` | **MULTIEQUAL** | `(ram, 0xdfa6a4, 1)` | `(ram, 0xdfa6a4, 1), (ram, 0xdfa6a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x7e669c` | **MULTIEQUAL** | `(ram, 0xdfa6d0, 1)` | `(ram, 0xdfa6d0, 1), (ram, 0xdfa6d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x7e669c` | **MULTIEQUAL** | `(ram, 0xdfa6fc, 1)` | `(ram, 0xdfa6fc, 1), (ram, 0xdfa6fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x7e669c` | **MULTIEQUAL** | `(ram, 0xdfa728, 1)` | `(ram, 0xdfa728, 1), (ram, 0xdfa728, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x7e669c` | **MULTIEQUAL** | `(ram, 0xdfa754, 1)` | `(ram, 0xdfa754, 1), (ram, 0xdfa754, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x7e669c` | **MULTIEQUAL** | `(ram, 0xdfa780, 1)` | `(ram, 0xdfa780, 1), (ram, 0xdfa780, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x7e669c` | **MULTIEQUAL** | `(ram, 0xdfa7ac, 1)` | `(ram, 0xdfa7ac, 1), (ram, 0xdfa7ac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x7e66ac` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 674 | `0x7e66ac` | **CBRANCH** | `` | `(ram, 0x7e66b8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 675 | `0x7e66b0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| 676 | `0x7e66b4` | **BRANCH** | `` | `(ram, 0x7e66ec, 1)` | Unconditional jump to target address |
| 677 | `0x7e66b8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1d, 4)` | Direct copy/assignment of a value |
| 678 | `0x7e66bc` | **BRANCH** | `` | `(ram, 0x7e66ec, 1)` | Unconditional jump to target address |
| 679 | `0x7e66c0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31fd90, 8), (register, 0x5000, 4)` | Direct function call |
| 680 | `0x7e66c0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x7e66c0` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x7e66c0` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x7e66c0` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x7e66c0` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x7e66c0` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x7e66c0` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x7e66c0` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x7e66c0` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x7e66c0` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x7e66c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x7e66c0` | **INDIRECT** | `(ram, 0xdfa518, 1)` | `(ram, 0xdfa518, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x7e66c0` | **INDIRECT** | `(ram, 0xdfa544, 1)` | `(ram, 0xdfa544, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x7e66c0` | **INDIRECT** | `(ram, 0xdfa570, 1)` | `(ram, 0xdfa570, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x7e66c0` | **INDIRECT** | `(ram, 0xdfa59c, 1)` | `(ram, 0xdfa59c, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x7e66c0` | **INDIRECT** | `(ram, 0xdfa5c8, 1)` | `(ram, 0xdfa5c8, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x7e66c0` | **INDIRECT** | `(ram, 0xdfa5f4, 1)` | `(ram, 0xdfa5f4, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x7e66c0` | **INDIRECT** | `(ram, 0xdfa620, 1)` | `(ram, 0xdfa620, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x7e66c0` | **INDIRECT** | `(ram, 0xdfa64c, 1)` | `(ram, 0xdfa64c, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x7e66c0` | **INDIRECT** | `(ram, 0xdfa678, 1)` | `(ram, 0xdfa678, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x7e66c0` | **INDIRECT** | `(ram, 0xdfa6a4, 1)` | `(ram, 0xdfa6a4, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x7e66c0` | **INDIRECT** | `(ram, 0xdfa6d0, 1)` | `(ram, 0xdfa6d0, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x7e66c0` | **INDIRECT** | `(ram, 0xdfa6fc, 1)` | `(ram, 0xdfa6fc, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x7e66c0` | **INDIRECT** | `(ram, 0xdfa728, 1)` | `(ram, 0xdfa728, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x7e66c0` | **INDIRECT** | `(ram, 0xdfa754, 1)` | `(ram, 0xdfa754, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x7e66c0` | **INDIRECT** | `(ram, 0xdfa780, 1)` | `(ram, 0xdfa780, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x7e66c0` | **INDIRECT** | `(ram, 0xdfa7ac, 1)` | `(ram, 0xdfa7ac, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x7e66c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 708 | `0x7e66cc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x7e66cc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x7e66cc` | **MULTIEQUAL** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (ram, 0xcbb240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x7e66cc` | **MULTIEQUAL** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (ram, 0xcbb244, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x7e66cc` | **MULTIEQUAL** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (ram, 0xcbb248, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x7e66cc` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x7e66cc` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x7e66cc` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x7e66cc` | **MULTIEQUAL** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (ram, 0xcbb260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x7e66cc` | **MULTIEQUAL** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (ram, 0xcbb264, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x7e66cc` | **MULTIEQUAL** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (ram, 0xcbb268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x7e66cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x7e66cc` | **MULTIEQUAL** | `(ram, 0xdfa518, 1)` | `(ram, 0xdfa518, 1), (ram, 0xdfa518, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x7e66cc` | **MULTIEQUAL** | `(ram, 0xdfa544, 1)` | `(ram, 0xdfa544, 1), (ram, 0xdfa544, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x7e66cc` | **MULTIEQUAL** | `(ram, 0xdfa570, 1)` | `(ram, 0xdfa570, 1), (ram, 0xdfa570, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x7e66cc` | **MULTIEQUAL** | `(ram, 0xdfa59c, 1)` | `(ram, 0xdfa59c, 1), (ram, 0xdfa59c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x7e66cc` | **MULTIEQUAL** | `(ram, 0xdfa5c8, 1)` | `(ram, 0xdfa5c8, 1), (ram, 0xdfa5c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x7e66cc` | **MULTIEQUAL** | `(ram, 0xdfa5f4, 1)` | `(ram, 0xdfa5f4, 1), (ram, 0xdfa5f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x7e66cc` | **MULTIEQUAL** | `(ram, 0xdfa620, 1)` | `(ram, 0xdfa620, 1), (ram, 0xdfa620, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x7e66cc` | **MULTIEQUAL** | `(ram, 0xdfa64c, 1)` | `(ram, 0xdfa64c, 1), (ram, 0xdfa64c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x7e66cc` | **MULTIEQUAL** | `(ram, 0xdfa678, 1)` | `(ram, 0xdfa678, 1), (ram, 0xdfa678, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x7e66cc` | **MULTIEQUAL** | `(ram, 0xdfa6a4, 1)` | `(ram, 0xdfa6a4, 1), (ram, 0xdfa6a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x7e66cc` | **MULTIEQUAL** | `(ram, 0xdfa6d0, 1)` | `(ram, 0xdfa6d0, 1), (ram, 0xdfa6d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x7e66cc` | **MULTIEQUAL** | `(ram, 0xdfa6fc, 1)` | `(ram, 0xdfa6fc, 1), (ram, 0xdfa6fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x7e66cc` | **MULTIEQUAL** | `(ram, 0xdfa728, 1)` | `(ram, 0xdfa728, 1), (ram, 0xdfa728, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x7e66cc` | **MULTIEQUAL** | `(ram, 0xdfa754, 1)` | `(ram, 0xdfa754, 1), (ram, 0xdfa754, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x7e66cc` | **MULTIEQUAL** | `(ram, 0xdfa780, 1)` | `(ram, 0xdfa780, 1), (ram, 0xdfa780, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x7e66cc` | **MULTIEQUAL** | `(ram, 0xdfa7ac, 1)` | `(ram, 0xdfa7ac, 1), (ram, 0xdfa7ac, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x7e66dc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 737 | `0x7e66dc` | **CBRANCH** | `` | `(ram, 0x7e66e8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 738 | `0x7e66e0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| 739 | `0x7e66e4` | **BRANCH** | `` | `(ram, 0x7e66ec, 1)` | Unconditional jump to target address |
| 740 | `0x7e66e8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1b, 4)` | Direct copy/assignment of a value |
| 741 | `0x7e66ec` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x7e66ec` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x7e66ec` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x7e66ec` | **MULTIEQUAL** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (ram, 0xcbb240, 4), (ram, 0xcbb240, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x7e66ec` | **MULTIEQUAL** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (ram, 0xcbb244, 4), (ram, 0xcbb244, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x7e66ec` | **MULTIEQUAL** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (ram, 0xcbb248, 4), (ram, 0xcbb248, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x7e66ec` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x7e66ec` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x7e66ec` | **MULTIEQUAL** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xcbb258, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x7e66ec` | **MULTIEQUAL** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (ram, 0xcbb260, 4), (ram, 0xcbb260, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x7e66ec` | **MULTIEQUAL** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (ram, 0xcbb264, 4), (ram, 0xcbb264, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x7e66ec` | **MULTIEQUAL** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (ram, 0xcbb268, 4), (ram, 0xcbb268, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x7e66ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x7e66ec` | **MULTIEQUAL** | `(ram, 0xdfa518, 1)` | `(ram, 0xdfa518, 1), (ram, 0xdfa518, 1), (ram, 0xdfa518, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x7e66ec` | **MULTIEQUAL** | `(ram, 0xdfa544, 1)` | `(ram, 0xdfa544, 1), (ram, 0xdfa544, 1), (ram, 0xdfa544, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x7e66ec` | **MULTIEQUAL** | `(ram, 0xdfa570, 1)` | `(ram, 0xdfa570, 1), (ram, 0xdfa570, 1), (ram, 0xdfa570, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x7e66ec` | **MULTIEQUAL** | `(ram, 0xdfa59c, 1)` | `(ram, 0xdfa59c, 1), (ram, 0xdfa59c, 1), (ram, 0xdfa59c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x7e66ec` | **MULTIEQUAL** | `(ram, 0xdfa5c8, 1)` | `(ram, 0xdfa5c8, 1), (ram, 0xdfa5c8, 1), (ram, 0xdfa5c8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x7e66ec` | **MULTIEQUAL** | `(ram, 0xdfa5f4, 1)` | `(ram, 0xdfa5f4, 1), (ram, 0xdfa5f4, 1), (ram, 0xdfa5f4, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x7e66ec` | **MULTIEQUAL** | `(ram, 0xdfa620, 1)` | `(ram, 0xdfa620, 1), (ram, 0xdfa620, 1), (ram, 0xdfa620, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x7e66ec` | **MULTIEQUAL** | `(ram, 0xdfa64c, 1)` | `(ram, 0xdfa64c, 1), (ram, 0xdfa64c, 1), (ram, 0xdfa64c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x7e66ec` | **MULTIEQUAL** | `(ram, 0xdfa678, 1)` | `(ram, 0xdfa678, 1), (ram, 0xdfa678, 1), (ram, 0xdfa678, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x7e66ec` | **MULTIEQUAL** | `(ram, 0xdfa6a4, 1)` | `(ram, 0xdfa6a4, 1), (ram, 0xdfa6a4, 1), (ram, 0xdfa6a4, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x7e66ec` | **MULTIEQUAL** | `(ram, 0xdfa6d0, 1)` | `(ram, 0xdfa6d0, 1), (ram, 0xdfa6d0, 1), (ram, 0xdfa6d0, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x7e66ec` | **MULTIEQUAL** | `(ram, 0xdfa6fc, 1)` | `(ram, 0xdfa6fc, 1), (ram, 0xdfa6fc, 1), (ram, 0xdfa6fc, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x7e66ec` | **MULTIEQUAL** | `(ram, 0xdfa728, 1)` | `(ram, 0xdfa728, 1), (ram, 0xdfa728, 1), (ram, 0xdfa728, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x7e66ec` | **MULTIEQUAL** | `(ram, 0xdfa754, 1)` | `(ram, 0xdfa754, 1), (ram, 0xdfa754, 1), (ram, 0xdfa754, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x7e66ec` | **MULTIEQUAL** | `(ram, 0xdfa780, 1)` | `(ram, 0xdfa780, 1), (ram, 0xdfa780, 1), (ram, 0xdfa780, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x7e66ec` | **MULTIEQUAL** | `(ram, 0xdfa7ac, 1)` | `(ram, 0xdfa7ac, 1), (ram, 0xdfa7ac, 1), (ram, 0xdfa7ac, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x7e66fc` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x10000051, 8), (register, 0x4008, 4), (...` | Direct function call |
| 771 | `0x7e66fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 772 | `0x7e66fc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x7e66fc` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 774 | `0x7e66fc` | **INDIRECT** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x7e66fc` | **COPY** | `(ram, 0xcbb240, 4)` | `(ram, 0xcbb240, 4)` | Direct copy/assignment of a value |
| 776 | `0x7e66fc` | **INDIRECT** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x7e66fc` | **COPY** | `(ram, 0xcbb244, 4)` | `(ram, 0xcbb244, 4)` | Direct copy/assignment of a value |
| 778 | `0x7e66fc` | **INDIRECT** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x7e66fc` | **COPY** | `(ram, 0xcbb248, 4)` | `(ram, 0xcbb248, 4)` | Direct copy/assignment of a value |
| 780 | `0x7e66fc` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x7e66fc` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 782 | `0x7e66fc` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x7e66fc` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 784 | `0x7e66fc` | **INDIRECT** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x7e66fc` | **COPY** | `(ram, 0xcbb258, 4)` | `(ram, 0xcbb258, 4)` | Direct copy/assignment of a value |
| 786 | `0x7e66fc` | **INDIRECT** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x7e66fc` | **COPY** | `(ram, 0xcbb260, 4)` | `(ram, 0xcbb260, 4)` | Direct copy/assignment of a value |
| 788 | `0x7e66fc` | **INDIRECT** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x7e66fc` | **COPY** | `(ram, 0xcbb264, 4)` | `(ram, 0xcbb264, 4)` | Direct copy/assignment of a value |
| 790 | `0x7e66fc` | **INDIRECT** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x7e66fc` | **COPY** | `(ram, 0xcbb268, 4)` | `(ram, 0xcbb268, 4)` | Direct copy/assignment of a value |
| 792 | `0x7e66fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x7e66fc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 794 | `0x7e66fc` | **INDIRECT** | `(ram, 0xdfa518, 1)` | `(ram, 0xdfa518, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x7e66fc` | **COPY** | `(ram, 0xdfa518, 1)` | `(ram, 0xdfa518, 1)` | Direct copy/assignment of a value |
| 796 | `0x7e66fc` | **INDIRECT** | `(ram, 0xdfa544, 1)` | `(ram, 0xdfa544, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x7e66fc` | **COPY** | `(ram, 0xdfa544, 1)` | `(ram, 0xdfa544, 1)` | Direct copy/assignment of a value |
| 798 | `0x7e66fc` | **INDIRECT** | `(ram, 0xdfa570, 1)` | `(ram, 0xdfa570, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x7e66fc` | **COPY** | `(ram, 0xdfa570, 1)` | `(ram, 0xdfa570, 1)` | Direct copy/assignment of a value |
| 800 | `0x7e66fc` | **INDIRECT** | `(ram, 0xdfa59c, 1)` | `(ram, 0xdfa59c, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x7e66fc` | **COPY** | `(ram, 0xdfa59c, 1)` | `(ram, 0xdfa59c, 1)` | Direct copy/assignment of a value |
| 802 | `0x7e66fc` | **INDIRECT** | `(ram, 0xdfa5c8, 1)` | `(ram, 0xdfa5c8, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x7e66fc` | **COPY** | `(ram, 0xdfa5c8, 1)` | `(ram, 0xdfa5c8, 1)` | Direct copy/assignment of a value |
| 804 | `0x7e66fc` | **INDIRECT** | `(ram, 0xdfa5f4, 1)` | `(ram, 0xdfa5f4, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x7e66fc` | **COPY** | `(ram, 0xdfa5f4, 1)` | `(ram, 0xdfa5f4, 1)` | Direct copy/assignment of a value |
| 806 | `0x7e66fc` | **INDIRECT** | `(ram, 0xdfa620, 1)` | `(ram, 0xdfa620, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x7e66fc` | **COPY** | `(ram, 0xdfa620, 1)` | `(ram, 0xdfa620, 1)` | Direct copy/assignment of a value |
| 808 | `0x7e66fc` | **INDIRECT** | `(ram, 0xdfa64c, 1)` | `(ram, 0xdfa64c, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x7e66fc` | **COPY** | `(ram, 0xdfa64c, 1)` | `(ram, 0xdfa64c, 1)` | Direct copy/assignment of a value |
| 810 | `0x7e66fc` | **INDIRECT** | `(ram, 0xdfa678, 1)` | `(ram, 0xdfa678, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x7e66fc` | **COPY** | `(ram, 0xdfa678, 1)` | `(ram, 0xdfa678, 1)` | Direct copy/assignment of a value |
| 812 | `0x7e66fc` | **INDIRECT** | `(ram, 0xdfa6a4, 1)` | `(ram, 0xdfa6a4, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x7e66fc` | **COPY** | `(ram, 0xdfa6a4, 1)` | `(ram, 0xdfa6a4, 1)` | Direct copy/assignment of a value |
| 814 | `0x7e66fc` | **INDIRECT** | `(ram, 0xdfa6d0, 1)` | `(ram, 0xdfa6d0, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x7e66fc` | **COPY** | `(ram, 0xdfa6d0, 1)` | `(ram, 0xdfa6d0, 1)` | Direct copy/assignment of a value |
| 816 | `0x7e66fc` | **INDIRECT** | `(ram, 0xdfa6fc, 1)` | `(ram, 0xdfa6fc, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x7e66fc` | **COPY** | `(ram, 0xdfa6fc, 1)` | `(ram, 0xdfa6fc, 1)` | Direct copy/assignment of a value |
| 818 | `0x7e66fc` | **INDIRECT** | `(ram, 0xdfa728, 1)` | `(ram, 0xdfa728, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x7e66fc` | **COPY** | `(ram, 0xdfa728, 1)` | `(ram, 0xdfa728, 1)` | Direct copy/assignment of a value |
| 820 | `0x7e66fc` | **INDIRECT** | `(ram, 0xdfa754, 1)` | `(ram, 0xdfa754, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x7e66fc` | **COPY** | `(ram, 0xdfa754, 1)` | `(ram, 0xdfa754, 1)` | Direct copy/assignment of a value |
| 822 | `0x7e66fc` | **INDIRECT** | `(ram, 0xdfa780, 1)` | `(ram, 0xdfa780, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x7e66fc` | **COPY** | `(ram, 0xdfa780, 1)` | `(ram, 0xdfa780, 1)` | Direct copy/assignment of a value |
| 824 | `0x7e66fc` | **INDIRECT** | `(ram, 0xdfa7ac, 1)` | `(ram, 0xdfa7ac, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x7e66fc` | **COPY** | `(ram, 0xdfa7ac, 1)` | `(ram, 0xdfa7ac, 1)` | Direct copy/assignment of a value |
| 826 | `0x7e66fc` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT2FLOAT | P-code operation |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| TRUNC | P-code operation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_DIV | Floating-point division |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_EQUAL | Floating-point equality comparison |
| RETURN | Return from current function |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar6 | (register, 0x5020, 4) | ? | — | 425 | 563 | 138 |
| fVar7 | (register, 0x5000, 4) | ? | — | 410 | 555 | 145 |
| fVar7 | (register, 0x5000, 4) | ? | — | 634 | 1924 | 1290 |
| fVar7 | (register, 0x5000, 4) | ? | — | 708 | 1377 | 669 |
| fVar7 | (register, 0x5000, 4) | ? | — | 1377 | 1378 | 1 |
| fVar7 | (register, 0x5000, 4) | ? | — | 1376 | 1377 | 1 |
| fVar7 | (register, 0x5000, 4) | ? | — | 741 | 1376 | 635 |
| fVar7 | (register, 0x5000, 4) | ? | — | 783 | 1376 | 593 |
| fVar7 | (register, 0x5000, 4) | ? | — | 654 | 1378 | 724 |
| fVar7 | (register, 0x5000, 4) | ? | — | 719 | 1378 | 659 |
| fVar7 | (register, 0x5000, 4) | ? | — | 713 | 719 | 6 |
| fVar7 | (register, 0x5000, 4) | ? | — | 777 | 783 | 6 |
| fVar7 | (register, 0x5020, 4) | ? | — | 586 | 1912 | 1326 |
| fVar7 | (register, 0x5040, 4) | ? | — | 207 | 1460 | 1253 |
| fVar7 | (register, 0x5040, 4) | ? | — | 201 | 1460 | 1259 |
| fVar7 | (register, 0x5040, 4) | ? | — | 972 | 1460 | 488 |
| fVar7 | (register, 0x50a0, 4) | ? | — | 376 | 410 | 34 |
| fVar8 | (register, 0x5020, 4) | ? | — | 576 | 579 | 3 |
| fVar8 | (register, 0x5040, 4) | ? | — | 405 | 551 | 146 |
| fVar8 | (register, 0x5040, 4) | ? | — | 560 | 576 | 16 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 415 | 528 | 113 |
| RVar3 | (unique, 0x100004d5, 4) | ? | — | 2644 | 2651 | 7 |
| RVar3 | (unique, 0x1000052d, 4) | ? | — | 2657 | 2664 | 7 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 708 | 1936 | 1228 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 1935 | 1936 | 1 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 1936 | 1939 | 3 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 1936 | 1938 | 2 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 1936 | 1937 | 1 |
| pbVar4 | (unique, 0x23700, 8) | ? | — | 1233 | 2533 | 1300 |
| pbVar4 | (unique, 0x23700, 8) | ? | — | 1233 | 2562 | 1329 |
| pbVar4 | (unique, 0x23700, 8) | ? | — | 1233 | 2560 | 1327 |
| pbVar4 | (unique, 0x23700, 8) | ? | — | 1233 | 2558 | 1325 |
| pbVar4 | (unique, 0x23700, 8) | ? | — | 1233 | 2556 | 1323 |
| pbVar4 | (unique, 0x23700, 8) | ? | — | 1233 | 2554 | 1321 |
| pbVar4 | (unique, 0x23700, 8) | ? | — | 1233 | 2552 | 1319 |
| pbVar4 | (unique, 0x23700, 8) | ? | — | 1233 | 2550 | 1317 |
| pbVar4 | (unique, 0x23700, 8) | ? | — | 1233 | 2548 | 1315 |
| pbVar4 | (unique, 0x23700, 8) | ? | — | 1233 | 2546 | 1313 |
| pbVar4 | (unique, 0x23700, 8) | ? | — | 1233 | 2544 | 1311 |
| pbVar4 | (unique, 0x23700, 8) | ? | — | 1233 | 2542 | 1309 |
| pbVar4 | (unique, 0x23700, 8) | ? | — | 1233 | 2540 | 1307 |
| pbVar4 | (unique, 0x23700, 8) | ? | — | 1233 | 2538 | 1305 |
| pbVar4 | (unique, 0x23700, 8) | ? | — | 1233 | 2536 | 1303 |
| pbVar4 | (unique, 0x23700, 8) | ? | — | 1233 | 2534 | 1301 |
| pbVar4 | (register, 0x4048, 8) | ? | — | 285 | 1233 | 948 |
| lVar5 | (register, 0x4050, 8) | ? | — | 1245 | 2606 | 1361 |
| lVar5 | (register, 0x4050, 8) | ? | — | 255 | 1245 | 990 |
| lVar5 | (register, 0x4050, 8) | ? | — | 819 | 1245 | 426 |
| lVar5 | (register, 0x4050, 8) | ? | — | 827 | 1245 | 418 |
| lVar5 | (register, 0x4050, 8) | ? | — | 838 | 1245 | 407 |
| lVar5 | (register, 0x4050, 8) | ? | — | 847 | 1245 | 398 |
| lVar5 | (register, 0x4050, 8) | ? | — | 856 | 1245 | 389 |
| lVar5 | (register, 0x4050, 8) | ? | — | 865 | 1245 | 380 |
| lVar5 | (register, 0x4050, 8) | ? | — | 874 | 1245 | 371 |
| lVar5 | (register, 0x4050, 8) | ? | — | 885 | 1245 | 360 |
| lVar5 | (register, 0x4050, 8) | ? | — | 896 | 1245 | 349 |
| lVar5 | (register, 0x4050, 8) | ? | — | 905 | 1245 | 340 |
| lVar5 | (register, 0x4050, 8) | ? | — | 914 | 1245 | 331 |
| lVar5 | (register, 0x4050, 8) | ? | — | 925 | 1245 | 320 |
| lVar5 | (register, 0x4050, 8) | ? | — | 934 | 1245 | 311 |
| lVar5 | (register, 0x4050, 8) | ? | — | 943 | 1245 | 302 |
| lVar5 | (register, 0x4050, 8) | ? | — | 945 | 1245 | 300 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 179 | 964 | 785 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1027 | 2626 | 1599 |
| pCVar2 | (unique, 0x10000561, 8) | ? | — | 1027 | 2665 | 1638 |
| pCVar2 | (unique, 0x10000569, 8) | ? | — | 1027 | 2666 | 1639 |
| pEnd | (register, 0x4008, 8) | ? | — | 2568 | 2654 | 86 |
| pStart | (register, 0x4000, 8) | ? | — | 2563 | 2641 | 78 |
| LifeTimeArg | (register, 0x4010, 4) | ? | — | 299 | 1875 | 1576 |
| LifeTimeArg | (register, 0x4010, 4) | ? | — | 212 | 1875 | 1663 |
| LifeTimeArg | (register, 0x4010, 4) | ? | — | 195 | 1875 | 1680 |
| SizeArg | (register, 0x5000, 4) | ? | — | 290 | 290 | 0 |
| OpaquenessArg | (register, 0x4018, 1) | ? | — | 288 | 288 | 0 |
| fVar14 | (register, 0x5060, 4) | ? | — | 440 | 559 | 119 |
| fVar14 | (register, 0x5260, 4) | ? | — | 388 | 440 | 52 |
| fVar10 | (register, 0x5000, 4) | ? | — | 578 | 1916 | 1338 |
| fVar10 | (register, 0x5080, 4) | ? | — | 558 | 578 | 20 |
| fVar10 | (register, 0x50c0, 4) | ? | — | 452 | 490 | 38 |
| fVar11 | (register, 0x50c0, 4) | ? | — | 518 | 577 | 59 |
| fVar12 | (register, 0x5100, 4) | ? | — | 450 | 769 | 319 |
| fVar13 | (register, 0x5080, 4) | ? | — | 420 | 538 | 118 |
| fVar13 | (register, 0x5240, 4) | ? | — | 382 | 420 | 38 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEnd | CVector * | 1 |
| pStart | CVector * | 1 |
| LifeTimeArg | typedef UInt32 dword | 3 |
| SizeArg | float | 1 |
| OpaquenessArg | typedef UInt8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar7 | (register, 0x5000, 4) | 0x7e66ec | CALL@0x7e66fc |
| fVar7 | (register, 0x5000, 4) | 0x7e669c | MULTIEQUAL@0x7e66ec, MULTIEQUAL@0x7e66ec |
| fVar7 | (register, 0x5000, 4) | 0x7e66cc | MULTIEQUAL@0x7e66ec, MULTIEQUAL@0x7e66ec |
| fVar7 | (register, 0x5040, 4) | 0x7e63f8 | FLOAT_MULT@0x7e63f8 |
| AudioEvent | (register, 0x4008, 4) | 0x7e66ec | CALL@0x7e66fc |
| pbVar4 | (register, 0x4048, 8) | 0x7e64fc | STORE@0x7e6530 |
| lVar5 | (register, 0x4050, 8) | 0x7e64fc | PTRADD@0x7e6504, PTRADD@0x7e6508, PTRADD@0x7e651c, PTRADD@0x7e6524, PTRADD@0x7e6534, PT... |
| pCVar2 | (unique, 0x3b500, 8) | 0x7e6570 | PTRSUB@0x7e6574, PTRSUB@0x7e6574, PTRSUB@0x7e6578 |
| LifeTimeArg | (register, 0x4010, 4) | 0x7e6400 | STORE@0x7e6540 |

### SSA Def-Use Graph

Nodes: 82 | Edges: 211

## Decompiler AST

Nodes: 1712 | Edges: 1711

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e633c | — |
| block_1 | BlockNode | B1 | 0x7e63e8 | — |
| block_2 | BlockNode | B2 | 0x7e63f0 | — |
| block_3 | BlockNode | B3 | 0x7e63dc | — |
| block_4 | BlockNode | B4 | 0x7e63f8 | — |
| block_5 | BlockNode | B5 | 0x7e6400 | — |
| block_6 | BlockNode | B6 | 0x7e644c | — |
| block_7 | BlockNode | B7 | 0x7e6404 | — |
| block_8 | BlockNode | B8 | 0x7e6458 | — |
| block_9 | BlockNode | B9 | 0x7e6408 | — |
| block_10 | BlockNode | B10 | 0x7e6464 | — |
| block_11 | BlockNode | B11 | 0x7e640c | — |
| block_12 | BlockNode | B12 | 0x7e6470 | — |
| block_13 | BlockNode | B13 | 0x7e6410 | — |
| block_14 | BlockNode | B14 | 0x7e647c | — |
| block_15 | BlockNode | B15 | 0x7e6414 | — |
| block_16 | BlockNode | B16 | 0x7e6488 | — |
| block_17 | BlockNode | B17 | 0x7e6418 | — |
| block_18 | BlockNode | B18 | 0x7e6494 | — |
| block_19 | BlockNode | B19 | 0x7e641c | — |
| block_20 | BlockNode | B20 | 0x7e64a0 | — |
| block_21 | BlockNode | B21 | 0x7e6420 | — |
| block_22 | BlockNode | B22 | 0x7e64ac | — |
| block_23 | BlockNode | B23 | 0x7e6424 | — |
| block_24 | BlockNode | B24 | 0x7e64b8 | — |
| block_25 | BlockNode | B25 | 0x7e6428 | — |
| block_26 | BlockNode | B26 | 0x7e64c4 | — |
| block_27 | BlockNode | B27 | 0x7e642c | — |
| block_28 | BlockNode | B28 | 0x7e64d0 | — |
| block_29 | BlockNode | B29 | 0x7e6430 | — |
| block_30 | BlockNode | B30 | 0x7e64dc | — |
| block_31 | BlockNode | B31 | 0x7e6434 | — |
| block_32 | BlockNode | B32 | 0x7e64e8 | — |
| block_33 | BlockNode | B33 | 0x7e6438 | — |
| block_34 | BlockNode | B34 | 0x7e64f4 | — |
| block_35 | BlockNode | B35 | 0x7e643c | — |
| block_36 | BlockNode | B36 | 0x7e6440 | — |
| block_37 | BlockNode | B37 | 0x7e64fc | — |
| block_38 | BlockNode | B38 | 0x7e6544 | — |
| block_39 | BlockNode | B39 | 0x7e6570 | — |
| block_40 | BlockNode | B40 | 0x7e6570 | — |
| block_41 | BlockNode | B41 | 0x7e65c0 | — |
| block_42 | BlockNode | B42 | 0x7e6640 | — |
| block_43 | BlockNode | B43 | 0x7e667c | — |
| block_44 | BlockNode | B44 | 0x7e66c0 | — |
| block_45 | BlockNode | B45 | 0x7e6684 | — |
| block_46 | BlockNode | B46 | 0x7e66cc | — |
| block_47 | BlockNode | B47 | 0x7e66e8 | — |
| block_48 | BlockNode | B48 | 0x7e66e0 | — |
| block_49 | BlockNode | B49 | 0x7e6654 | — |
| block_50 | BlockNode | B50 | 0x7e6690 | — |
| block_51 | BlockNode | B51 | 0x7e665c | — |
| block_52 | BlockNode | B52 | 0x7e669c | — |
| block_53 | BlockNode | B53 | 0x7e66b8 | — |
| block_54 | BlockNode | B54 | 0x7e66b0 | — |
| block_55 | BlockNode | B55 | 0x7e66ec | — |
| block_56 | BlockNode | B56 | 0x7e6668 | — |
| stmt_0 | StmtNode | assignment | 0x7e6370 | 0 |
| expr_1 | ExprNode | (unique, 0x23d00, 1) (ram, 0xdfa518, 1), (ram, 0xdfa544, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e6378 | 1 |
| expr_3 | ExprNode | (unique, 0x23d00, 1) (unique, 0x23d00, 1), (ram, 0xdfa570, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e6380 | 2 |
| expr_5 | ExprNode | (unique, 0x23d00, 1) (unique, 0x23d00, 1), (ram, 0xdfa59c, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e6388 | 3 |
| expr_7 | ExprNode | (unique, 0x23d00, 1) (unique, 0x23d00, 1), (ram, 0xdfa5c8, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e6390 | 4 |
| expr_9 | ExprNode | (unique, 0x23d00, 1) (unique, 0x23d00, 1), (ram, 0xdfa5f4, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e6398 | 5 |
| expr_11 | ExprNode | (unique, 0x23d00, 1) (unique, 0x23d00, 1), (ram, 0xdfa620, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e63a0 | 6 |
| expr_13 | ExprNode | (unique, 0x9400, 4) (unique, 0x10000571, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e63a0 | 7 |
| expr_15 | ExprNode | (unique, 0x22400, 4) (register, 0x4088, 4), (unique, 0x9400, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e63a0 | 8 |
| expr_17 | ExprNode | (register, 0x4088, 4) (ram, 0xdfa64c, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e63a0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000571, 1) (unique, 0x23d00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e63a8 | 10 |
| expr_21 | ExprNode | (unique, 0x23d00, 4) (unique, 0x22400, 4), (register, 0x4080, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e63a8 | 11 |
| expr_23 | ExprNode | (register, 0x4080, 4) (ram, 0xdfa678, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e63b0 | 12 |
| expr_25 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4078, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e63b0 | 13 |
| expr_27 | ExprNode | (register, 0x4078, 4) (ram, 0xdfa6a4, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e63b8 | 14 |
| expr_29 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4070, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e63b8 | 15 |
| expr_31 | ExprNode | (register, 0x4070, 4) (ram, 0xdfa6d0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e63bc | 16 |
| expr_33 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4060, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e63bc | 17 |
| expr_35 | ExprNode | (register, 0x4060, 4) (ram, 0xdfa6fc, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e63c4 | 18 |
| expr_37 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4058, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e63c4 | 19 |
| expr_39 | ExprNode | (register, 0x4058, 4) (ram, 0xdfa728, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e63c8 | 20 |
| expr_41 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4050, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e63c8 | 21 |
| expr_43 | ExprNode | (register, 0x4050, 4) (ram, 0xdfa754, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e63cc | 22 |
| expr_45 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4048, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e63cc | 23 |
| expr_47 | ExprNode | (register, 0x4048, 4) (ram, 0xdfa780, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7e63d0 | 24 |
| expr_49 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4068, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7e63d0 | 25 |
| expr_51 | ExprNode | (register, 0x4068, 4) (ram, 0xdfa7ac, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e63d8 | 26 |
| expr_53 | ExprNode | (unique, 0x2400, 1) (unique, 0x23d00, 4), (const, 0xa, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x7e63d8 | 27 |
| expr_55 | ExprNode | None (ram, 0x7e63e8, 1), (unique, 0x2400, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e63dc | 28 |
| expr_57 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4010, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e63dc | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e63e0 | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (const, 0x3e800000, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x7e63e4 | 31 |
| expr_63 | ExprNode | None (ram, 0x7e63f8, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e63ec | 32 |
| expr_65 | ExprNode | (unique, 0x2400, 1) (const, 0x4, 4), (unique, 0x23d00, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x7e63ec | 33 |
| expr_67 | ExprNode | None (ram, 0x7e6400, 1), (unique, 0x2400, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e63f4 | 34 |
| expr_69 | ExprNode | (register, 0x5040, 4) (const, 0x3f000000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e63f8 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e63f8 | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e63fc | 37 |
| expr_75 | ExprNode | (register, 0x4010, 4) (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x7e6400 | 38 |
| expr_77 | ExprNode | None (ram, 0x7e644c, 1), (ram, 0xdfa518, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7e6400 | 39 |
| expr_79 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x7e6404 | 40 |
| expr_81 | ExprNode | None (ram, 0x7e6458, 1), (ram, 0xdfa544, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x7e6408 | 41 |
| expr_83 | ExprNode | None (ram, 0x7e6464, 1), (ram, 0xdfa570, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x7e640c | 42 |
| expr_85 | ExprNode | None (ram, 0x7e6470, 1), (ram, 0xdfa59c, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x7e6410 | 43 |
| expr_87 | ExprNode | None (ram, 0x7e647c, 1), (ram, 0xdfa5c8, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x7e6414 | 44 |
| expr_89 | ExprNode | None (ram, 0x7e6488, 1), (ram, 0xdfa5f4, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x7e6418 | 45 |
| expr_91 | ExprNode | None (ram, 0x7e6494, 1), (ram, 0xdfa620, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7e641c | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (register, 0x4088, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x7e641c | 47 |
| expr_95 | ExprNode | None (ram, 0x7e64a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7e6420 | 48 |
| expr_97 | ExprNode | (unique, 0x31500, 1) (register, 0x4080, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x7e6420 | 49 |
| expr_99 | ExprNode | None (ram, 0x7e64ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x7e6424 | 50 |
| expr_101 | ExprNode | (unique, 0x31500, 1) (register, 0x4078, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x7e6424 | 51 |
| expr_103 | ExprNode | None (ram, 0x7e64b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x7e6428 | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (register, 0x4070, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x7e6428 | 53 |
| expr_107 | ExprNode | None (ram, 0x7e64c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x7e642c | 54 |
| expr_109 | ExprNode | (unique, 0x31500, 1) (register, 0x4060, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x7e642c | 55 |
| expr_111 | ExprNode | None (ram, 0x7e64d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x7e6430 | 56 |
| expr_113 | ExprNode | (unique, 0x31500, 1) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x7e6430 | 57 |
| expr_115 | ExprNode | None (ram, 0x7e64dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7e6434 | 58 |
| expr_117 | ExprNode | (unique, 0x31500, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x7e6434 | 59 |
| expr_119 | ExprNode | None (ram, 0x7e64e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x7e6438 | 60 |
| expr_121 | ExprNode | (unique, 0x31500, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x7e6438 | 61 |
| expr_123 | ExprNode | None (ram, 0x7e64f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7e643c | 62 |
| expr_125 | ExprNode | (unique, 0x31300, 1) (register, 0x4068, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x7e643c | 63 |
| expr_127 | ExprNode | None (ram, 0x7e6544, 1), (unique, 0x31300, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x7e6440 | 64 |
| expr_129 | ExprNode | (unique, 0x10000151, 8) (const, 0x0, 8), (const, 0xdfa500, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7e6440 | 65 |
| expr_131 | ExprNode | (unique, 0x10000159, 8) (unique, 0x10000151, 8), (const, 0xf, 8), (const, 0x2... | — | — |
| stmt_132 | StmtNode | assignment | 0x7e6440 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000159, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7e6444 | 67 |
| expr_135 | ExprNode | (register, 0x4050, 8) (const, 0xf, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x7e6448 | 68 |
| expr_137 | ExprNode | None (ram, 0x7e64fc, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7e644c | 69 |
| expr_139 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7e6450 | 70 |
| expr_141 | ExprNode | (unique, 0x10000099, 8) (const, 0x0, 8), (const, 0xdfa500, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7e6450 | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000099, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x7e6454 | 72 |
| expr_145 | ExprNode | None (ram, 0x7e64fc, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x7e6458 | 73 |
| expr_147 | ExprNode | (unique, 0x100000e1, 8) (const, 0x0, 8), (const, 0xdfa500, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7e6458 | 74 |
| expr_149 | ExprNode | (unique, 0x10000171, 8) (unique, 0x100000e1, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_150 | StmtNode | assignment | 0x7e6458 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000171, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7e645c | 76 |
| expr_153 | ExprNode | (register, 0x4050, 8) (const, 0x1, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x7e6460 | 77 |
| expr_155 | ExprNode | None (ram, 0x7e64fc, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x7e6464 | 78 |
| expr_157 | ExprNode | (unique, 0x100000e9, 8) (const, 0x0, 8), (const, 0xdfa500, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7e6464 | 79 |
| expr_159 | ExprNode | (unique, 0x10000181, 8) (unique, 0x100000e9, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_160 | StmtNode | assignment | 0x7e6464 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000181, 8), (const, 0x18, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7e6468 | 81 |
| expr_163 | ExprNode | (register, 0x4050, 8) (const, 0x2, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x7e646c | 82 |
| expr_165 | ExprNode | None (ram, 0x7e64fc, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x7e6470 | 83 |
| expr_167 | ExprNode | (unique, 0x100000f1, 8) (const, 0x0, 8), (const, 0xdfa500, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7e6470 | 84 |
| expr_169 | ExprNode | (unique, 0x10000191, 8) (unique, 0x100000f1, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_170 | StmtNode | assignment | 0x7e6470 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000191, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7e6474 | 86 |
| expr_173 | ExprNode | (register, 0x4050, 8) (const, 0x3, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x7e6478 | 87 |
| expr_175 | ExprNode | None (ram, 0x7e64fc, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x7e647c | 88 |
| expr_177 | ExprNode | (unique, 0x100000f9, 8) (const, 0x0, 8), (const, 0xdfa500, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7e647c | 89 |
| expr_179 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x100000f9, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_180 | StmtNode | assignment | 0x7e647c | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001a1, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7e6480 | 91 |
| expr_183 | ExprNode | (register, 0x4050, 8) (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x7e6484 | 92 |
| expr_185 | ExprNode | None (ram, 0x7e64fc, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7e6488 | 93 |
| expr_187 | ExprNode | (unique, 0x10000101, 8) (const, 0x0, 8), (const, 0xdfa500, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7e6488 | 94 |
| expr_189 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x10000101, 8), (const, 0x5, 8), (const, 0x2... | — | — |
| stmt_190 | StmtNode | assignment | 0x7e6488 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b1, 8), (const, 0x18, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7e648c | 96 |
| expr_193 | ExprNode | (register, 0x4050, 8) (const, 0x5, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x7e6490 | 97 |
| expr_195 | ExprNode | None (ram, 0x7e64fc, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x7e6494 | 98 |
| expr_197 | ExprNode | (unique, 0x10000109, 8) (const, 0x0, 8), (const, 0xdfa500, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7e6494 | 99 |
| expr_199 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x10000109, 8), (const, 0x6, 8), (const, 0x2... | — | — |
| stmt_200 | StmtNode | assignment | 0x7e6494 | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001c1, 8), (const, 0x18, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7e6498 | 101 |
| expr_203 | ExprNode | (register, 0x4050, 8) (const, 0x6, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x7e649c | 102 |
| expr_205 | ExprNode | None (ram, 0x7e64fc, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x7e64a0 | 103 |
| expr_207 | ExprNode | (unique, 0x10000111, 8) (const, 0x0, 8), (const, 0xdfa500, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7e64a0 | 104 |
| expr_209 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x10000111, 8), (const, 0x7, 8), (const, 0x2... | — | — |
| stmt_210 | StmtNode | assignment | 0x7e64a0 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001d1, 8), (const, 0x18, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7e64a4 | 106 |
| expr_213 | ExprNode | (register, 0x4050, 8) (const, 0x7, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x7e64a8 | 107 |
| expr_215 | ExprNode | None (ram, 0x7e64fc, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x7e64ac | 108 |
| expr_217 | ExprNode | (unique, 0x10000119, 8) (const, 0x0, 8), (const, 0xdfa500, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7e64ac | 109 |
| expr_219 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x10000119, 8), (const, 0x8, 8), (const, 0x2... | — | — |
| stmt_220 | StmtNode | assignment | 0x7e64ac | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001e1, 8), (const, 0x18, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7e64b0 | 111 |
| expr_223 | ExprNode | (register, 0x4050, 8) (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x7e64b4 | 112 |
| expr_225 | ExprNode | None (ram, 0x7e64fc, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x7e64b8 | 113 |
| expr_227 | ExprNode | (unique, 0x10000121, 8) (const, 0x0, 8), (const, 0xdfa500, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7e64b8 | 114 |
| expr_229 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x10000121, 8), (const, 0x9, 8), (const, 0x2... | — | — |
| stmt_230 | StmtNode | assignment | 0x7e64b8 | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001f1, 8), (const, 0x18, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7e64bc | 116 |
| expr_233 | ExprNode | (register, 0x4050, 8) (const, 0x9, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x7e64c0 | 117 |
| expr_235 | ExprNode | None (ram, 0x7e64fc, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x7e64c4 | 118 |
| expr_237 | ExprNode | (unique, 0x10000129, 8) (const, 0x0, 8), (const, 0xdfa500, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7e64c4 | 119 |
| expr_239 | ExprNode | (unique, 0x10000201, 8) (unique, 0x10000129, 8), (const, 0xa, 8), (const, 0x2... | — | — |
| stmt_240 | StmtNode | assignment | 0x7e64c4 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000201, 8), (const, 0x18, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7e64c8 | 121 |
| expr_243 | ExprNode | (register, 0x4050, 8) (const, 0xa, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x7e64cc | 122 |
| expr_245 | ExprNode | None (ram, 0x7e64fc, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x7e64d0 | 123 |
| expr_247 | ExprNode | (unique, 0x10000131, 8) (const, 0x0, 8), (const, 0xdfa500, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7e64d0 | 124 |
| expr_249 | ExprNode | (unique, 0x10000211, 8) (unique, 0x10000131, 8), (const, 0xb, 8), (const, 0x2... | — | — |
| stmt_250 | StmtNode | assignment | 0x7e64d0 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000211, 8), (const, 0x18, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7e64d4 | 126 |
| expr_253 | ExprNode | (register, 0x4050, 8) (const, 0xb, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x7e64d8 | 127 |
| expr_255 | ExprNode | None (ram, 0x7e64fc, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x7e64dc | 128 |
| expr_257 | ExprNode | (unique, 0x10000139, 8) (const, 0x0, 8), (const, 0xdfa500, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7e64dc | 129 |
| expr_259 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000139, 8), (const, 0xc, 8), (const, 0x2... | — | — |
| stmt_260 | StmtNode | assignment | 0x7e64dc | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000221, 8), (const, 0x18, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7e64e0 | 131 |
| expr_263 | ExprNode | (register, 0x4050, 8) (const, 0xc, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x7e64e4 | 132 |
| expr_265 | ExprNode | None (ram, 0x7e64fc, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x7e64e8 | 133 |
| expr_267 | ExprNode | (unique, 0x10000141, 8) (const, 0x0, 8), (const, 0xdfa500, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7e64e8 | 134 |
| expr_269 | ExprNode | (unique, 0x10000231, 8) (unique, 0x10000141, 8), (const, 0xd, 8), (const, 0x2... | — | — |
| stmt_270 | StmtNode | assignment | 0x7e64e8 | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000231, 8), (const, 0x18, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7e64ec | 136 |
| expr_273 | ExprNode | (register, 0x4050, 8) (const, 0xd, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x7e64f0 | 137 |
| expr_275 | ExprNode | None (ram, 0x7e64fc, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x7e64f4 | 138 |
| expr_277 | ExprNode | (unique, 0x10000149, 8) (const, 0x0, 8), (const, 0xdfa500, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7e64f4 | 139 |
| expr_279 | ExprNode | (unique, 0x10000241, 8) (unique, 0x10000149, 8), (const, 0xe, 8), (const, 0x2... | — | — |
| stmt_280 | StmtNode | assignment | 0x7e64f4 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000241, 8), (const, 0x18, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7e64f8 | 141 |
| expr_283 | ExprNode | (register, 0x4050, 8) (const, 0xe, 8) | — | — |
| stmt_284 | StmtNode | load | 0x7e64fc | 142 |
| expr_285 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7e64fc | 143 |
| expr_287 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_288 | StmtNode | assignment | 0x7e64fc | 144 |
| expr_289 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8), (register... | — | — |
| stmt_290 | StmtNode | assignment | 0x7e64fc | 145 |
| expr_291 | ExprNode | (unique, 0x10000251, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7e64fc | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000251, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7e6504 | 147 |
| expr_295 | ExprNode | (unique, 0x10000061, 8) (const, 0x0, 8), (const, 0xdfa500, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7e6504 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (unique, 0x10000061, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_298 | StmtNode | store | 0x7e6508 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7e6508 | 150 |
| expr_301 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x108, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7e6508 | 151 |
| expr_303 | ExprNode | (ram, 0xcbb240, 4) (ram, 0xcbb240, 4), (const, 0x108, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7e6508 | 152 |
| expr_305 | ExprNode | (ram, 0xcbb244, 4) (ram, 0xcbb244, 4), (const, 0x108, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7e6508 | 153 |
| expr_307 | ExprNode | (ram, 0xcbb248, 4) (ram, 0xcbb248, 4), (const, 0x108, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7e6508 | 154 |
| expr_309 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x108, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7e6508 | 155 |
| expr_311 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x108, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7e6508 | 156 |
| expr_313 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x108, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7e6508 | 157 |
| expr_315 | ExprNode | (ram, 0xcbb260, 4) (ram, 0xcbb260, 4), (const, 0x108, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7e6508 | 158 |
| expr_317 | ExprNode | (ram, 0xcbb264, 4) (ram, 0xcbb264, 4), (const, 0x108, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7e6508 | 159 |
| expr_319 | ExprNode | (ram, 0xcbb268, 4) (ram, 0xcbb268, 4), (const, 0x108, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7e6508 | 160 |
| expr_321 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x108, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7e6508 | 161 |
| expr_323 | ExprNode | (ram, 0xdfa518, 1) (ram, 0xdfa518, 1), (const, 0x108, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7e6508 | 162 |
| expr_325 | ExprNode | (ram, 0xdfa544, 1) (ram, 0xdfa544, 1), (const, 0x108, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7e6508 | 163 |
| expr_327 | ExprNode | (ram, 0xdfa570, 1) (ram, 0xdfa570, 1), (const, 0x108, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7e6508 | 164 |
| expr_329 | ExprNode | (ram, 0xdfa59c, 1) (ram, 0xdfa59c, 1), (const, 0x108, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7e6508 | 165 |
| expr_331 | ExprNode | (ram, 0xdfa5c8, 1) (ram, 0xdfa5c8, 1), (const, 0x108, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7e6508 | 166 |
| expr_333 | ExprNode | (ram, 0xdfa5f4, 1) (ram, 0xdfa5f4, 1), (const, 0x108, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7e6508 | 167 |
| expr_335 | ExprNode | (ram, 0xdfa620, 1) (ram, 0xdfa620, 1), (const, 0x108, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7e6508 | 168 |
| expr_337 | ExprNode | (ram, 0xdfa64c, 1) (ram, 0xdfa64c, 1), (const, 0x108, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7e6508 | 169 |
| expr_339 | ExprNode | (ram, 0xdfa678, 1) (ram, 0xdfa678, 1), (const, 0x108, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7e6508 | 170 |
| expr_341 | ExprNode | (ram, 0xdfa6a4, 1) (ram, 0xdfa6a4, 1), (const, 0x108, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7e6508 | 171 |
| expr_343 | ExprNode | (ram, 0xdfa6d0, 1) (ram, 0xdfa6d0, 1), (const, 0x108, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7e6508 | 172 |
| expr_345 | ExprNode | (ram, 0xdfa6fc, 1) (ram, 0xdfa6fc, 1), (const, 0x108, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7e6508 | 173 |
| expr_347 | ExprNode | (ram, 0xdfa728, 1) (ram, 0xdfa728, 1), (const, 0x108, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7e6508 | 174 |
| expr_349 | ExprNode | (ram, 0xdfa754, 1) (ram, 0xdfa754, 1), (const, 0x108, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7e6508 | 175 |
| expr_351 | ExprNode | (ram, 0xdfa780, 1) (ram, 0xdfa780, 1), (const, 0x108, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7e6508 | 176 |
| expr_353 | ExprNode | (ram, 0xdfa7ac, 1) (ram, 0xdfa7ac, 1), (const, 0x108, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7e6508 | 177 |
| expr_355 | ExprNode | (unique, 0x10000069, 8) (const, 0x0, 8), (const, 0xdfa500, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7e6508 | 178 |
| expr_357 | ExprNode | (unique, 0x10000339, 8) (unique, 0x10000069, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_358 | StmtNode | assignment | 0x7e6508 | 179 |
| expr_359 | ExprNode | (unique, 0x10000341, 8) (unique, 0x10000339, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7e6508 | 180 |
| expr_361 | ExprNode | (unique, 0x100003c1, 8) (unique, 0x10000341, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7e6508 | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003c1, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7e650c | 182 |
| expr_365 | ExprNode | (unique, 0x100004b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7e650c | 183 |
| expr_367 | ExprNode | (unique, 0x100004b9, 8) (unique, 0x100004b1, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7e650c | 184 |
| expr_369 | ExprNode | (unique, 0x100004c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7e650c | 185 |
| expr_371 | ExprNode | (unique, 0x100004c9, 8) (unique, 0x100004c1, 8), (const, 0x4, 8) | — | — |
| stmt_372 | StmtNode | load | 0x7e650c | 186 |
| expr_373 | ExprNode | (unique, 0x100004d1, 4) (const, 0x1b1, 4), (unique, 0x100004b9, 8) | — | — |
| stmt_374 | StmtNode | load | 0x7e650c | 187 |
| expr_375 | ExprNode | (unique, 0x100004d5, 4) (const, 0x1b1, 4), (unique, 0x100004c9, 8) | — | — |
| stmt_376 | StmtNode | store | 0x7e6514 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004e9, 8), (unique, 0x100004d1, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7e6514 | 189 |
| expr_379 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x10d, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7e6514 | 190 |
| expr_381 | ExprNode | (ram, 0xcbb240, 4) (ram, 0xcbb240, 4), (const, 0x10d, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7e6514 | 191 |
| expr_383 | ExprNode | (ram, 0xcbb244, 4) (ram, 0xcbb244, 4), (const, 0x10d, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7e6514 | 192 |
| expr_385 | ExprNode | (ram, 0xcbb248, 4) (ram, 0xcbb248, 4), (const, 0x10d, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7e6514 | 193 |
| expr_387 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x10d, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7e6514 | 194 |
| expr_389 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x10d, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7e6514 | 195 |
| expr_391 | ExprNode | (ram, 0xcbb258, 4) (ram, 0xcbb258, 4), (const, 0x10d, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7e6514 | 196 |
| expr_393 | ExprNode | (ram, 0xcbb260, 4) (ram, 0xcbb260, 4), (const, 0x10d, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7e6514 | 197 |
| expr_395 | ExprNode | (ram, 0xcbb264, 4) (ram, 0xcbb264, 4), (const, 0x10d, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7e6514 | 198 |
| expr_397 | ExprNode | (ram, 0xcbb268, 4) (ram, 0xcbb268, 4), (const, 0x10d, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7e6514 | 199 |
| expr_399 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10d, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7e6514 | 200 |
| expr_401 | ExprNode | (ram, 0xdfa518, 1) (ram, 0xdfa518, 1), (const, 0x10d, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7e6514 | 201 |
| expr_403 | ExprNode | (ram, 0xdfa544, 1) (ram, 0xdfa544, 1), (const, 0x10d, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7e6514 | 202 |
| expr_405 | ExprNode | (ram, 0xdfa570, 1) (ram, 0xdfa570, 1), (const, 0x10d, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7e6514 | 203 |
| expr_407 | ExprNode | (ram, 0xdfa59c, 1) (ram, 0xdfa59c, 1), (const, 0x10d, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7e6514 | 204 |
| expr_409 | ExprNode | (ram, 0xdfa5c8, 1) (ram, 0xdfa5c8, 1), (const, 0x10d, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7e6514 | 205 |
| expr_411 | ExprNode | (ram, 0xdfa5f4, 1) (ram, 0xdfa5f4, 1), (const, 0x10d, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7e6514 | 206 |
| expr_413 | ExprNode | (ram, 0xdfa620, 1) (ram, 0xdfa620, 1), (const, 0x10d, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7e6514 | 207 |
| expr_415 | ExprNode | (ram, 0xdfa64c, 1) (ram, 0xdfa64c, 1), (const, 0x10d, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7e6514 | 208 |
| expr_417 | ExprNode | (ram, 0xdfa678, 1) (ram, 0xdfa678, 1), (const, 0x10d, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7e6514 | 209 |
| expr_419 | ExprNode | (ram, 0xdfa6a4, 1) (ram, 0xdfa6a4, 1), (const, 0x10d, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7e6514 | 210 |
| expr_421 | ExprNode | (ram, 0xdfa6d0, 1) (ram, 0xdfa6d0, 1), (const, 0x10d, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7e6514 | 211 |
| expr_423 | ExprNode | (ram, 0xdfa6fc, 1) (ram, 0xdfa6fc, 1), (const, 0x10d, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7e6514 | 212 |
| expr_425 | ExprNode | (ram, 0xdfa728, 1) (ram, 0xdfa728, 1), (const, 0x10d, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7e6514 | 213 |
| expr_427 | ExprNode | (ram, 0xdfa754, 1) (ram, 0xdfa754, 1), (const, 0x10d, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7e6514 | 214 |
| expr_429 | ExprNode | (ram, 0xdfa780, 1) (ram, 0xdfa780, 1), (const, 0x10d, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7e6514 | 215 |
| expr_431 | ExprNode | (ram, 0xdfa7ac, 1) (ram, 0xdfa7ac, 1), (const, 0x10d, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7e6514 | 216 |
| expr_433 | ExprNode | (unique, 0x100004d9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7e6514 | 217 |
| expr_435 | ExprNode | (unique, 0x100004e1, 8) (unique, 0x100004d9, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7e6514 | 218 |
| expr_437 | ExprNode | (unique, 0x100004e9, 8) (unique, 0x100004e1, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7e6514 | 219 |
| expr_439 | ExprNode | (unique, 0x100004f1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7e6514 | 220 |
| expr_441 | ExprNode | (unique, 0x100004f9, 8) (unique, 0x100004f1, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e6370 | (unique, 0x23d00, 1) = (ram, 0xdfa518, 1) + (ram, 0xdfa544, 1) | (unique, 0x23d00, 1) | (ram, 0xdfa518, 1), (ram, 0xdfa544, 1) | exact |
| 1 | 0x7e6378 | (unique, 0x23d00, 1) = (unique, 0x23d00, 1) + (ram, 0xdfa570, 1) | (unique, 0x23d00, 1) | (unique, 0x23d00, 1), (ram, 0xdfa570, 1) | exact |
| 2 | 0x7e6380 | (unique, 0x23d00, 1) = (unique, 0x23d00, 1) + (ram, 0xdfa59c, 1) | (unique, 0x23d00, 1) | (unique, 0x23d00, 1), (ram, 0xdfa59c, 1) | exact |
| 3 | 0x7e6388 | (unique, 0x23d00, 1) = (unique, 0x23d00, 1) + (ram, 0xdfa5c8, 1) | (unique, 0x23d00, 1) | (unique, 0x23d00, 1), (ram, 0xdfa5c8, 1) | exact |
| 4 | 0x7e6390 | (unique, 0x23d00, 1) = (unique, 0x23d00, 1) + (ram, 0xdfa5f4, 1) | (unique, 0x23d00, 1) | (unique, 0x23d00, 1), (ram, 0xdfa5f4, 1) | exact |
| 5 | 0x7e6398 | (unique, 0x23d00, 1) = (unique, 0x23d00, 1) + (ram, 0xdfa620, 1) | (unique, 0x23d00, 1) | (unique, 0x23d00, 1), (ram, 0xdfa620, 1) | exact |
| 6 | 0x7e63a0 | (unique, 0x9400, 4) = int_zext((unique, 0x10000571, 1)) | (unique, 0x9400, 4) | (unique, 0x10000571, 1) | inferred |
| 7 | 0x7e63a0 | (unique, 0x22400, 4) = (register, 0x4088, 4) + (unique, 0x9400, 4) | (unique, 0x22400, 4) | (register, 0x4088, 4), (unique, 0x9400, 4) | exact |
| 8 | 0x7e63a0 | (register, 0x4088, 4) = int_zext((ram, 0xdfa64c, 1)) | (register, 0x4088, 4) | (ram, 0xdfa64c, 1) | inferred |
| 9 | 0x7e63a0 | (unique, 0x10000571, 1) = cast((unique, 0x23d00, 1)) | (unique, 0x10000571, 1) | (unique, 0x23d00, 1) | inferred |
| 10 | 0x7e63a8 | (unique, 0x23d00, 4) = (unique, 0x22400, 4) + (register, 0x4080, 4) | (unique, 0x23d00, 4) | (unique, 0x22400, 4), (register, 0x4080, 4) | exact |
| 11 | 0x7e63a8 | (register, 0x4080, 4) = int_zext((ram, 0xdfa678, 1)) | (register, 0x4080, 4) | (ram, 0xdfa678, 1) | inferred |
| 12 | 0x7e63b0 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4078, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4078, 4) | exact |
| 13 | 0x7e63b0 | (register, 0x4078, 4) = int_zext((ram, 0xdfa6a4, 1)) | (register, 0x4078, 4) | (ram, 0xdfa6a4, 1) | inferred |
| 14 | 0x7e63b8 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4070, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4070, 4) | exact |
| 15 | 0x7e63b8 | (register, 0x4070, 4) = int_zext((ram, 0xdfa6d0, 1)) | (register, 0x4070, 4) | (ram, 0xdfa6d0, 1) | inferred |
| 16 | 0x7e63bc | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4060, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4060, 4) | exact |
| 17 | 0x7e63bc | (register, 0x4060, 4) = int_zext((ram, 0xdfa6fc, 1)) | (register, 0x4060, 4) | (ram, 0xdfa6fc, 1) | inferred |
| 18 | 0x7e63c4 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4058, 4) | exact |
| 19 | 0x7e63c4 | (register, 0x4058, 4) = int_zext((ram, 0xdfa728, 1)) | (register, 0x4058, 4) | (ram, 0xdfa728, 1) | inferred |
| 20 | 0x7e63c8 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4050, 4) | exact |
| 21 | 0x7e63c8 | (register, 0x4050, 4) = int_zext((ram, 0xdfa754, 1)) | (register, 0x4050, 4) | (ram, 0xdfa754, 1) | inferred |
| 22 | 0x7e63cc | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4048, 4) | exact |
| 23 | 0x7e63cc | (register, 0x4048, 4) = int_zext((ram, 0xdfa780, 1)) | (register, 0x4048, 4) | (ram, 0xdfa780, 1) | inferred |
| 24 | 0x7e63d0 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4068, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4068, 4) | exact |
| 25 | 0x7e63d0 | (register, 0x4068, 4) = int_zext((ram, 0xdfa7ac, 1)) | (register, 0x4068, 4) | (ram, 0xdfa7ac, 1) | inferred |
| 26 | 0x7e63d8 | (unique, 0x2400, 1) = int_less((unique, 0x23d00, 4), (const, 0xa, 4)) | (unique, 0x2400, 1) | (unique, 0x23d00, 4), (const, 0xa, 4) | inferred |
| 27 | 0x7e63d8 | if ((unique, 0x2400, 1)) goto (ram, 0x7e63e8, 1) |  | (ram, 0x7e63e8, 1), (unique, 0x2400, 1) | inferred |
| 28 | 0x7e63dc | (unique, 0x2b9700, 8) = int_zext((register, 0x4010, 4)) | (unique, 0x2b9700, 8) | (register, 0x4010, 4) | inferred |
| 29 | 0x7e63dc | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 30 | 0x7e63e0 | (register, 0x5040, 4) = copy((const, 0x3e800000, 4)) | (register, 0x5040, 4) | (const, 0x3e800000, 4) | inferred |
| 31 | 0x7e63e4 | branch((ram, 0x7e63f8, 1)) |  | (ram, 0x7e63f8, 1) | inferred |
| 32 | 0x7e63ec | (unique, 0x2400, 1) = int_less((const, 0x4, 4), (unique, 0x23d00, 4)) | (unique, 0x2400, 1) | (const, 0x4, 4), (unique, 0x23d00, 4) | inferred |
| 33 | 0x7e63ec | if ((unique, 0x2400, 1)) goto (ram, 0x7e6400, 1) |  | (ram, 0x7e6400, 1), (unique, 0x2400, 1) | inferred |
| 34 | 0x7e63f4 | (register, 0x5040, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5040, 4) | (const, 0x3f000000, 4) | inferred |
| 35 | 0x7e63f8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 36 | 0x7e63f8 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 37 | 0x7e63fc | (register, 0x4010, 4) = trunc((register, 0x5020, 4)) | (register, 0x4010, 4) | (register, 0x5020, 4) | inferred |
| 38 | 0x7e6400 | if ((ram, 0xdfa518, 1)) goto (ram, 0x7e644c, 1) |  | (ram, 0x7e644c, 1), (ram, 0xdfa518, 1) | inferred |
| 39 | 0x7e6400 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 40 | 0x7e6404 | if ((ram, 0xdfa544, 1)) goto (ram, 0x7e6458, 1) |  | (ram, 0x7e6458, 1), (ram, 0xdfa544, 1) | inferred |
| 41 | 0x7e6408 | if ((ram, 0xdfa570, 1)) goto (ram, 0x7e6464, 1) |  | (ram, 0x7e6464, 1), (ram, 0xdfa570, 1) | inferred |
| 42 | 0x7e640c | if ((ram, 0xdfa59c, 1)) goto (ram, 0x7e6470, 1) |  | (ram, 0x7e6470, 1), (ram, 0xdfa59c, 1) | inferred |
| 43 | 0x7e6410 | if ((ram, 0xdfa5c8, 1)) goto (ram, 0x7e647c, 1) |  | (ram, 0x7e647c, 1), (ram, 0xdfa5c8, 1) | inferred |
| 44 | 0x7e6414 | if ((ram, 0xdfa5f4, 1)) goto (ram, 0x7e6488, 1) |  | (ram, 0x7e6488, 1), (ram, 0xdfa5f4, 1) | inferred |
| 45 | 0x7e6418 | if ((ram, 0xdfa620, 1)) goto (ram, 0x7e6494, 1) |  | (ram, 0x7e6494, 1), (ram, 0xdfa620, 1) | inferred |
| 46 | 0x7e641c | (unique, 0x31500, 1) = int_equal((register, 0x4088, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4088, 4), (const, 0x0, 4) | inferred |
| 47 | 0x7e641c | if ((unique, 0x31500, 1)) goto (ram, 0x7e64a0, 1) |  | (ram, 0x7e64a0, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x7e6420 | (unique, 0x31500, 1) = int_equal((register, 0x4080, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4080, 4), (const, 0x0, 4) | inferred |
| 49 | 0x7e6420 | if ((unique, 0x31500, 1)) goto (ram, 0x7e64ac, 1) |  | (ram, 0x7e64ac, 1), (unique, 0x31500, 1) | inferred |
| 50 | 0x7e6424 | (unique, 0x31500, 1) = int_equal((register, 0x4078, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4078, 4), (const, 0x0, 4) | inferred |
| 51 | 0x7e6424 | if ((unique, 0x31500, 1)) goto (ram, 0x7e64b8, 1) |  | (ram, 0x7e64b8, 1), (unique, 0x31500, 1) | inferred |
| 52 | 0x7e6428 | (unique, 0x31500, 1) = int_equal((register, 0x4070, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4070, 4), (const, 0x0, 4) | inferred |
| 53 | 0x7e6428 | if ((unique, 0x31500, 1)) goto (ram, 0x7e64c4, 1) |  | (ram, 0x7e64c4, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x7e642c | (unique, 0x31500, 1) = int_equal((register, 0x4060, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4060, 4), (const, 0x0, 4) | inferred |
| 55 | 0x7e642c | if ((unique, 0x31500, 1)) goto (ram, 0x7e64d0, 1) |  | (ram, 0x7e64d0, 1), (unique, 0x31500, 1) | inferred |
| 56 | 0x7e6430 | (unique, 0x31500, 1) = int_equal((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 57 | 0x7e6430 | if ((unique, 0x31500, 1)) goto (ram, 0x7e64dc, 1) |  | (ram, 0x7e64dc, 1), (unique, 0x31500, 1) | inferred |
| 58 | 0x7e6434 | (unique, 0x31500, 1) = int_equal((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 59 | 0x7e6434 | if ((unique, 0x31500, 1)) goto (ram, 0x7e64e8, 1) |  | (ram, 0x7e64e8, 1), (unique, 0x31500, 1) | inferred |
| 60 | 0x7e6438 | (unique, 0x31500, 1) = int_equal((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 61 | 0x7e6438 | if ((unique, 0x31500, 1)) goto (ram, 0x7e64f4, 1) |  | (ram, 0x7e64f4, 1), (unique, 0x31500, 1) | inferred |
| 62 | 0x7e643c | (unique, 0x31300, 1) = int_notequal((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 63 | 0x7e643c | if ((unique, 0x31300, 1)) goto (ram, 0x7e6544, 1) |  | (ram, 0x7e6544, 1), (unique, 0x31300, 1) | inferred |
| 64 | 0x7e6440 | (unique, 0x10000151, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x10000151, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 65 | 0x7e6440 | (unique, 0x10000159, 8) = ptradd((unique, 0x10000151, 8), (const, 0xf, 8), (const, 0x2c, 8)) | (unique, 0x10000159, 8) | (unique, 0x10000151, 8), (const, 0xf, 8), (const, 0x2c, 8) | inferred |
| 66 | 0x7e6440 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000159, 8), (const, 0x18, 8) | inferred |
| 67 | 0x7e6444 | (register, 0x4050, 8) = copy((const, 0xf, 8)) | (register, 0x4050, 8) | (const, 0xf, 8) | inferred |
| 68 | 0x7e6448 | branch((ram, 0x7e64fc, 1)) |  | (ram, 0x7e64fc, 1) | inferred |
| 69 | 0x7e644c | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 70 | 0x7e6450 | (unique, 0x10000099, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x10000099, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 71 | 0x7e6450 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000099, 8), (const, 0x18, 8) | inferred |
| 72 | 0x7e6454 | branch((ram, 0x7e64fc, 1)) |  | (ram, 0x7e64fc, 1) | inferred |
| 73 | 0x7e6458 | (unique, 0x100000e1, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x100000e1, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 74 | 0x7e6458 | (unique, 0x10000171, 8) = ptradd((unique, 0x100000e1, 8), (const, 0x1, 8), (const, 0x2c, 8)) | (unique, 0x10000171, 8) | (unique, 0x100000e1, 8), (const, 0x1, 8), (const, 0x2c, 8) | inferred |
| 75 | 0x7e6458 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000171, 8), (const, 0x18, 8) | inferred |
| 76 | 0x7e645c | (register, 0x4050, 8) = copy((const, 0x1, 8)) | (register, 0x4050, 8) | (const, 0x1, 8) | inferred |
| 77 | 0x7e6460 | branch((ram, 0x7e64fc, 1)) |  | (ram, 0x7e64fc, 1) | inferred |
| 78 | 0x7e6464 | (unique, 0x100000e9, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x100000e9, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 79 | 0x7e6464 | (unique, 0x10000181, 8) = ptradd((unique, 0x100000e9, 8), (const, 0x2, 8), (const, 0x2c, 8)) | (unique, 0x10000181, 8) | (unique, 0x100000e9, 8), (const, 0x2, 8), (const, 0x2c, 8) | inferred |
| 80 | 0x7e6464 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000181, 8), (const, 0x18, 8) | inferred |
| 81 | 0x7e6468 | (register, 0x4050, 8) = copy((const, 0x2, 8)) | (register, 0x4050, 8) | (const, 0x2, 8) | inferred |
| 82 | 0x7e646c | branch((ram, 0x7e64fc, 1)) |  | (ram, 0x7e64fc, 1) | inferred |
| 83 | 0x7e6470 | (unique, 0x100000f1, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x100000f1, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 84 | 0x7e6470 | (unique, 0x10000191, 8) = ptradd((unique, 0x100000f1, 8), (const, 0x3, 8), (const, 0x2c, 8)) | (unique, 0x10000191, 8) | (unique, 0x100000f1, 8), (const, 0x3, 8), (const, 0x2c, 8) | inferred |
| 85 | 0x7e6470 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000191, 8), (const, 0x18, 8) | inferred |
| 86 | 0x7e6474 | (register, 0x4050, 8) = copy((const, 0x3, 8)) | (register, 0x4050, 8) | (const, 0x3, 8) | inferred |
| 87 | 0x7e6478 | branch((ram, 0x7e64fc, 1)) |  | (ram, 0x7e64fc, 1) | inferred |
| 88 | 0x7e647c | (unique, 0x100000f9, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x100000f9, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 89 | 0x7e647c | (unique, 0x100001a1, 8) = ptradd((unique, 0x100000f9, 8), (const, 0x4, 8), (const, 0x2c, 8)) | (unique, 0x100001a1, 8) | (unique, 0x100000f9, 8), (const, 0x4, 8), (const, 0x2c, 8) | inferred |
| 90 | 0x7e647c | (unique, 0x23700, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100001a1, 8), (const, 0x18, 8) | inferred |
| 91 | 0x7e6480 | (register, 0x4050, 8) = copy((const, 0x4, 8)) | (register, 0x4050, 8) | (const, 0x4, 8) | inferred |
| 92 | 0x7e6484 | branch((ram, 0x7e64fc, 1)) |  | (ram, 0x7e64fc, 1) | inferred |
| 93 | 0x7e6488 | (unique, 0x10000101, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x10000101, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 94 | 0x7e6488 | (unique, 0x100001b1, 8) = ptradd((unique, 0x10000101, 8), (const, 0x5, 8), (const, 0x2c, 8)) | (unique, 0x100001b1, 8) | (unique, 0x10000101, 8), (const, 0x5, 8), (const, 0x2c, 8) | inferred |
| 95 | 0x7e6488 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b1, 8), (const, 0x18, 8) | inferred |
| 96 | 0x7e648c | (register, 0x4050, 8) = copy((const, 0x5, 8)) | (register, 0x4050, 8) | (const, 0x5, 8) | inferred |
| 97 | 0x7e6490 | branch((ram, 0x7e64fc, 1)) |  | (ram, 0x7e64fc, 1) | inferred |
| 98 | 0x7e6494 | (unique, 0x10000109, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x10000109, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 99 | 0x7e6494 | (unique, 0x100001c1, 8) = ptradd((unique, 0x10000109, 8), (const, 0x6, 8), (const, 0x2c, 8)) | (unique, 0x100001c1, 8) | (unique, 0x10000109, 8), (const, 0x6, 8), (const, 0x2c, 8) | inferred |
| 100 | 0x7e6494 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100001c1, 8), (const, 0x18, 8) | inferred |
| 101 | 0x7e6498 | (register, 0x4050, 8) = copy((const, 0x6, 8)) | (register, 0x4050, 8) | (const, 0x6, 8) | inferred |
| 102 | 0x7e649c | branch((ram, 0x7e64fc, 1)) |  | (ram, 0x7e64fc, 1) | inferred |
| 103 | 0x7e64a0 | (unique, 0x10000111, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x10000111, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 104 | 0x7e64a0 | (unique, 0x100001d1, 8) = ptradd((unique, 0x10000111, 8), (const, 0x7, 8), (const, 0x2c, 8)) | (unique, 0x100001d1, 8) | (unique, 0x10000111, 8), (const, 0x7, 8), (const, 0x2c, 8) | inferred |
| 105 | 0x7e64a0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100001d1, 8), (const, 0x18, 8) | inferred |
| 106 | 0x7e64a4 | (register, 0x4050, 8) = copy((const, 0x7, 8)) | (register, 0x4050, 8) | (const, 0x7, 8) | inferred |
| 107 | 0x7e64a8 | branch((ram, 0x7e64fc, 1)) |  | (ram, 0x7e64fc, 1) | inferred |
| 108 | 0x7e64ac | (unique, 0x10000119, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x10000119, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 109 | 0x7e64ac | (unique, 0x100001e1, 8) = ptradd((unique, 0x10000119, 8), (const, 0x8, 8), (const, 0x2c, 8)) | (unique, 0x100001e1, 8) | (unique, 0x10000119, 8), (const, 0x8, 8), (const, 0x2c, 8) | inferred |
| 110 | 0x7e64ac | (unique, 0x23700, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100001e1, 8), (const, 0x18, 8) | inferred |
| 111 | 0x7e64b0 | (register, 0x4050, 8) = copy((const, 0x8, 8)) | (register, 0x4050, 8) | (const, 0x8, 8) | inferred |
| 112 | 0x7e64b4 | branch((ram, 0x7e64fc, 1)) |  | (ram, 0x7e64fc, 1) | inferred |
| 113 | 0x7e64b8 | (unique, 0x10000121, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x10000121, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 114 | 0x7e64b8 | (unique, 0x100001f1, 8) = ptradd((unique, 0x10000121, 8), (const, 0x9, 8), (const, 0x2c, 8)) | (unique, 0x100001f1, 8) | (unique, 0x10000121, 8), (const, 0x9, 8), (const, 0x2c, 8) | inferred |
| 115 | 0x7e64b8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100001f1, 8), (const, 0x18, 8) | inferred |
| 116 | 0x7e64bc | (register, 0x4050, 8) = copy((const, 0x9, 8)) | (register, 0x4050, 8) | (const, 0x9, 8) | inferred |
| 117 | 0x7e64c0 | branch((ram, 0x7e64fc, 1)) |  | (ram, 0x7e64fc, 1) | inferred |
| 118 | 0x7e64c4 | (unique, 0x10000129, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x10000129, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 119 | 0x7e64c4 | (unique, 0x10000201, 8) = ptradd((unique, 0x10000129, 8), (const, 0xa, 8), (const, 0x2c, 8)) | (unique, 0x10000201, 8) | (unique, 0x10000129, 8), (const, 0xa, 8), (const, 0x2c, 8) | inferred |
| 120 | 0x7e64c4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000201, 8), (const, 0x18, 8) | inferred |
| 121 | 0x7e64c8 | (register, 0x4050, 8) = copy((const, 0xa, 8)) | (register, 0x4050, 8) | (const, 0xa, 8) | inferred |
| 122 | 0x7e64cc | branch((ram, 0x7e64fc, 1)) |  | (ram, 0x7e64fc, 1) | inferred |
| 123 | 0x7e64d0 | (unique, 0x10000131, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x10000131, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 124 | 0x7e64d0 | (unique, 0x10000211, 8) = ptradd((unique, 0x10000131, 8), (const, 0xb, 8), (const, 0x2c, 8)) | (unique, 0x10000211, 8) | (unique, 0x10000131, 8), (const, 0xb, 8), (const, 0x2c, 8) | inferred |
| 125 | 0x7e64d0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000211, 8), (const, 0x18, 8) | inferred |
| 126 | 0x7e64d4 | (register, 0x4050, 8) = copy((const, 0xb, 8)) | (register, 0x4050, 8) | (const, 0xb, 8) | inferred |
| 127 | 0x7e64d8 | branch((ram, 0x7e64fc, 1)) |  | (ram, 0x7e64fc, 1) | inferred |
| 128 | 0x7e64dc | (unique, 0x10000139, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x10000139, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 129 | 0x7e64dc | (unique, 0x10000221, 8) = ptradd((unique, 0x10000139, 8), (const, 0xc, 8), (const, 0x2c, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000139, 8), (const, 0xc, 8), (const, 0x2c, 8) | inferred |
| 130 | 0x7e64dc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000221, 8), (const, 0x18, 8) | inferred |
| 131 | 0x7e64e0 | (register, 0x4050, 8) = copy((const, 0xc, 8)) | (register, 0x4050, 8) | (const, 0xc, 8) | inferred |
| 132 | 0x7e64e4 | branch((ram, 0x7e64fc, 1)) |  | (ram, 0x7e64fc, 1) | inferred |
| 133 | 0x7e64e8 | (unique, 0x10000141, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x10000141, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 134 | 0x7e64e8 | (unique, 0x10000231, 8) = ptradd((unique, 0x10000141, 8), (const, 0xd, 8), (const, 0x2c, 8)) | (unique, 0x10000231, 8) | (unique, 0x10000141, 8), (const, 0xd, 8), (const, 0x2c, 8) | inferred |
| 135 | 0x7e64e8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000231, 8), (const, 0x18, 8) | inferred |
| 136 | 0x7e64ec | (register, 0x4050, 8) = copy((const, 0xd, 8)) | (register, 0x4050, 8) | (const, 0xd, 8) | inferred |
| 137 | 0x7e64f0 | branch((ram, 0x7e64fc, 1)) |  | (ram, 0x7e64fc, 1) | inferred |
| 138 | 0x7e64f4 | (unique, 0x10000149, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x10000149, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 139 | 0x7e64f4 | (unique, 0x10000241, 8) = ptradd((unique, 0x10000149, 8), (const, 0xe, 8), (const, 0x2c, 8)) | (unique, 0x10000241, 8) | (unique, 0x10000149, 8), (const, 0xe, 8), (const, 0x2c, 8) | inferred |
| 140 | 0x7e64f4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000241, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000241, 8), (const, 0x18, 8) | inferred |
| 141 | 0x7e64f8 | (register, 0x4050, 8) = copy((const, 0xe, 8)) | (register, 0x4050, 8) | (const, 0xe, 8) | inferred |
| 142 | 0x7e64fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 143 | 0x7e64fc | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (... | inferred |
| 144 | 0x7e64fc | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)... | inferred |
| 145 | 0x7e64fc | (unique, 0x10000251, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x7e64fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000251, 8), (const, 0x8, 8) | inferred |
| 147 | 0x7e6504 | (unique, 0x10000061, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x10000061, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 148 | 0x7e6504 | (register, 0x4040, 8) = ptradd((unique, 0x10000061, 8), (register, 0x4050, 8), (const, 0x2c, 8)) | (register, 0x4040, 8) | (unique, 0x10000061, 8), (register, 0x4050, 8), (const, 0x2c, 8) | inferred |
| 149 | 0x7e6508 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 150 | 0x7e6508 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x108, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x108, 4) | inferred |
| 151 | 0x7e6508 | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0x108, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0x108, 4) | inferred |
| 152 | 0x7e6508 | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0x108, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0x108, 4) | inferred |
| 153 | 0x7e6508 | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0x108, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0x108, 4) | inferred |
| 154 | 0x7e6508 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x108, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x108, 4) | inferred |
| 155 | 0x7e6508 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x108, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x108, 4) | inferred |
| 156 | 0x7e6508 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x108, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x108, 4) | inferred |
| 157 | 0x7e6508 | (ram, 0xcbb260, 4) = indirect((ram, 0xcbb260, 4), (const, 0x108, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (const, 0x108, 4) | inferred |
| 158 | 0x7e6508 | (ram, 0xcbb264, 4) = indirect((ram, 0xcbb264, 4), (const, 0x108, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (const, 0x108, 4) | inferred |
| 159 | 0x7e6508 | (ram, 0xcbb268, 4) = indirect((ram, 0xcbb268, 4), (const, 0x108, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (const, 0x108, 4) | inferred |
| 160 | 0x7e6508 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x108, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x108, 4) | inferred |
| 161 | 0x7e6508 | (ram, 0xdfa518, 1) = indirect((ram, 0xdfa518, 1), (const, 0x108, 4)) | (ram, 0xdfa518, 1) | (ram, 0xdfa518, 1), (const, 0x108, 4) | inferred |
| 162 | 0x7e6508 | (ram, 0xdfa544, 1) = indirect((ram, 0xdfa544, 1), (const, 0x108, 4)) | (ram, 0xdfa544, 1) | (ram, 0xdfa544, 1), (const, 0x108, 4) | inferred |
| 163 | 0x7e6508 | (ram, 0xdfa570, 1) = indirect((ram, 0xdfa570, 1), (const, 0x108, 4)) | (ram, 0xdfa570, 1) | (ram, 0xdfa570, 1), (const, 0x108, 4) | inferred |
| 164 | 0x7e6508 | (ram, 0xdfa59c, 1) = indirect((ram, 0xdfa59c, 1), (const, 0x108, 4)) | (ram, 0xdfa59c, 1) | (ram, 0xdfa59c, 1), (const, 0x108, 4) | inferred |
| 165 | 0x7e6508 | (ram, 0xdfa5c8, 1) = indirect((ram, 0xdfa5c8, 1), (const, 0x108, 4)) | (ram, 0xdfa5c8, 1) | (ram, 0xdfa5c8, 1), (const, 0x108, 4) | inferred |
| 166 | 0x7e6508 | (ram, 0xdfa5f4, 1) = indirect((ram, 0xdfa5f4, 1), (const, 0x108, 4)) | (ram, 0xdfa5f4, 1) | (ram, 0xdfa5f4, 1), (const, 0x108, 4) | inferred |
| 167 | 0x7e6508 | (ram, 0xdfa620, 1) = indirect((ram, 0xdfa620, 1), (const, 0x108, 4)) | (ram, 0xdfa620, 1) | (ram, 0xdfa620, 1), (const, 0x108, 4) | inferred |
| 168 | 0x7e6508 | (ram, 0xdfa64c, 1) = indirect((ram, 0xdfa64c, 1), (const, 0x108, 4)) | (ram, 0xdfa64c, 1) | (ram, 0xdfa64c, 1), (const, 0x108, 4) | inferred |
| 169 | 0x7e6508 | (ram, 0xdfa678, 1) = indirect((ram, 0xdfa678, 1), (const, 0x108, 4)) | (ram, 0xdfa678, 1) | (ram, 0xdfa678, 1), (const, 0x108, 4) | inferred |
| 170 | 0x7e6508 | (ram, 0xdfa6a4, 1) = indirect((ram, 0xdfa6a4, 1), (const, 0x108, 4)) | (ram, 0xdfa6a4, 1) | (ram, 0xdfa6a4, 1), (const, 0x108, 4) | inferred |
| 171 | 0x7e6508 | (ram, 0xdfa6d0, 1) = indirect((ram, 0xdfa6d0, 1), (const, 0x108, 4)) | (ram, 0xdfa6d0, 1) | (ram, 0xdfa6d0, 1), (const, 0x108, 4) | inferred |
| 172 | 0x7e6508 | (ram, 0xdfa6fc, 1) = indirect((ram, 0xdfa6fc, 1), (const, 0x108, 4)) | (ram, 0xdfa6fc, 1) | (ram, 0xdfa6fc, 1), (const, 0x108, 4) | inferred |
| 173 | 0x7e6508 | (ram, 0xdfa728, 1) = indirect((ram, 0xdfa728, 1), (const, 0x108, 4)) | (ram, 0xdfa728, 1) | (ram, 0xdfa728, 1), (const, 0x108, 4) | inferred |
| 174 | 0x7e6508 | (ram, 0xdfa754, 1) = indirect((ram, 0xdfa754, 1), (const, 0x108, 4)) | (ram, 0xdfa754, 1) | (ram, 0xdfa754, 1), (const, 0x108, 4) | inferred |
| 175 | 0x7e6508 | (ram, 0xdfa780, 1) = indirect((ram, 0xdfa780, 1), (const, 0x108, 4)) | (ram, 0xdfa780, 1) | (ram, 0xdfa780, 1), (const, 0x108, 4) | inferred |
| 176 | 0x7e6508 | (ram, 0xdfa7ac, 1) = indirect((ram, 0xdfa7ac, 1), (const, 0x108, 4)) | (ram, 0xdfa7ac, 1) | (ram, 0xdfa7ac, 1), (const, 0x108, 4) | inferred |
| 177 | 0x7e6508 | (unique, 0x10000069, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x10000069, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 178 | 0x7e6508 | (unique, 0x10000339, 8) = ptradd((unique, 0x10000069, 8), (register, 0x4050, 8), (const, 0x2c, 8)) | (unique, 0x10000339, 8) | (unique, 0x10000069, 8), (register, 0x4050, 8), (const, 0x2c, 8) | inferred |
| 179 | 0x7e6508 | (unique, 0x10000341, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x0, 8)) | (unique, 0x10000341, 8) | (unique, 0x10000339, 8), (const, 0x0, 8) | inferred |
| 180 | 0x7e6508 | (unique, 0x100003c1, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x0, 8)) | (unique, 0x100003c1, 8) | (unique, 0x10000341, 8), (const, 0x0, 8) | inferred |
| 181 | 0x7e6508 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003c1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c1, 8), (const, 0x8, 8) | inferred |
| 182 | 0x7e650c | (unique, 0x100004b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 183 | 0x7e650c | (unique, 0x100004b9, 8) = ptrsub((unique, 0x100004b1, 8), (const, 0x0, 8)) | (unique, 0x100004b9, 8) | (unique, 0x100004b1, 8), (const, 0x0, 8) | inferred |
| 184 | 0x7e650c | (unique, 0x100004c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 185 | 0x7e650c | (unique, 0x100004c9, 8) = ptrsub((unique, 0x100004c1, 8), (const, 0x4, 8)) | (unique, 0x100004c9, 8) | (unique, 0x100004c1, 8), (const, 0x4, 8) | inferred |
| 186 | 0x7e650c | (unique, 0x100004d1, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004d1, 4) | (const, 0x1b1, 4), (unique, 0x100004b9, 8) | exact |
| 187 | 0x7e650c | (unique, 0x100004d5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004d5, 4) | (const, 0x1b1, 4), (unique, 0x100004c9, 8) | exact |
| 188 | 0x7e6514 | *((unique, 0x100004e9, 8)) = (unique, 0x100004d1, 4) |  | (const, 0x1b1, 4), (unique, 0x100004e9, 8), (unique, 0x100004d1, 4) | exact |
| 189 | 0x7e6514 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x10d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x10d, 4) | inferred |
| 190 | 0x7e6514 | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0x10d, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0x10d, 4) | inferred |
| 191 | 0x7e6514 | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0x10d, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0x10d, 4) | inferred |
| 192 | 0x7e6514 | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0x10d, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0x10d, 4) | inferred |
| 193 | 0x7e6514 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x10d, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x10d, 4) | inferred |
| 194 | 0x7e6514 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x10d, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x10d, 4) | inferred |
| 195 | 0x7e6514 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x10d, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x10d, 4) | inferred |
| 196 | 0x7e6514 | (ram, 0xcbb260, 4) = indirect((ram, 0xcbb260, 4), (const, 0x10d, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (const, 0x10d, 4) | inferred |
| 197 | 0x7e6514 | (ram, 0xcbb264, 4) = indirect((ram, 0xcbb264, 4), (const, 0x10d, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (const, 0x10d, 4) | inferred |
| 198 | 0x7e6514 | (ram, 0xcbb268, 4) = indirect((ram, 0xcbb268, 4), (const, 0x10d, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (const, 0x10d, 4) | inferred |
| 199 | 0x7e6514 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10d, 4) | inferred |
| 200 | 0x7e6514 | (ram, 0xdfa518, 1) = indirect((ram, 0xdfa518, 1), (const, 0x10d, 4)) | (ram, 0xdfa518, 1) | (ram, 0xdfa518, 1), (const, 0x10d, 4) | inferred |
| 201 | 0x7e6514 | (ram, 0xdfa544, 1) = indirect((ram, 0xdfa544, 1), (const, 0x10d, 4)) | (ram, 0xdfa544, 1) | (ram, 0xdfa544, 1), (const, 0x10d, 4) | inferred |
| 202 | 0x7e6514 | (ram, 0xdfa570, 1) = indirect((ram, 0xdfa570, 1), (const, 0x10d, 4)) | (ram, 0xdfa570, 1) | (ram, 0xdfa570, 1), (const, 0x10d, 4) | inferred |
| 203 | 0x7e6514 | (ram, 0xdfa59c, 1) = indirect((ram, 0xdfa59c, 1), (const, 0x10d, 4)) | (ram, 0xdfa59c, 1) | (ram, 0xdfa59c, 1), (const, 0x10d, 4) | inferred |
| 204 | 0x7e6514 | (ram, 0xdfa5c8, 1) = indirect((ram, 0xdfa5c8, 1), (const, 0x10d, 4)) | (ram, 0xdfa5c8, 1) | (ram, 0xdfa5c8, 1), (const, 0x10d, 4) | inferred |
| 205 | 0x7e6514 | (ram, 0xdfa5f4, 1) = indirect((ram, 0xdfa5f4, 1), (const, 0x10d, 4)) | (ram, 0xdfa5f4, 1) | (ram, 0xdfa5f4, 1), (const, 0x10d, 4) | inferred |
| 206 | 0x7e6514 | (ram, 0xdfa620, 1) = indirect((ram, 0xdfa620, 1), (const, 0x10d, 4)) | (ram, 0xdfa620, 1) | (ram, 0xdfa620, 1), (const, 0x10d, 4) | inferred |
| 207 | 0x7e6514 | (ram, 0xdfa64c, 1) = indirect((ram, 0xdfa64c, 1), (const, 0x10d, 4)) | (ram, 0xdfa64c, 1) | (ram, 0xdfa64c, 1), (const, 0x10d, 4) | inferred |
| 208 | 0x7e6514 | (ram, 0xdfa678, 1) = indirect((ram, 0xdfa678, 1), (const, 0x10d, 4)) | (ram, 0xdfa678, 1) | (ram, 0xdfa678, 1), (const, 0x10d, 4) | inferred |
| 209 | 0x7e6514 | (ram, 0xdfa6a4, 1) = indirect((ram, 0xdfa6a4, 1), (const, 0x10d, 4)) | (ram, 0xdfa6a4, 1) | (ram, 0xdfa6a4, 1), (const, 0x10d, 4) | inferred |
| 210 | 0x7e6514 | (ram, 0xdfa6d0, 1) = indirect((ram, 0xdfa6d0, 1), (const, 0x10d, 4)) | (ram, 0xdfa6d0, 1) | (ram, 0xdfa6d0, 1), (const, 0x10d, 4) | inferred |
| 211 | 0x7e6514 | (ram, 0xdfa6fc, 1) = indirect((ram, 0xdfa6fc, 1), (const, 0x10d, 4)) | (ram, 0xdfa6fc, 1) | (ram, 0xdfa6fc, 1), (const, 0x10d, 4) | inferred |
| 212 | 0x7e6514 | (ram, 0xdfa728, 1) = indirect((ram, 0xdfa728, 1), (const, 0x10d, 4)) | (ram, 0xdfa728, 1) | (ram, 0xdfa728, 1), (const, 0x10d, 4) | inferred |
| 213 | 0x7e6514 | (ram, 0xdfa754, 1) = indirect((ram, 0xdfa754, 1), (const, 0x10d, 4)) | (ram, 0xdfa754, 1) | (ram, 0xdfa754, 1), (const, 0x10d, 4) | inferred |
| 214 | 0x7e6514 | (ram, 0xdfa780, 1) = indirect((ram, 0xdfa780, 1), (const, 0x10d, 4)) | (ram, 0xdfa780, 1) | (ram, 0xdfa780, 1), (const, 0x10d, 4) | inferred |
| 215 | 0x7e6514 | (ram, 0xdfa7ac, 1) = indirect((ram, 0xdfa7ac, 1), (const, 0x10d, 4)) | (ram, 0xdfa7ac, 1) | (ram, 0xdfa7ac, 1), (const, 0x10d, 4) | inferred |
| 216 | 0x7e6514 | (unique, 0x100004d9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004d9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 217 | 0x7e6514 | (unique, 0x100004e1, 8) = ptrsub((unique, 0x100004d9, 8), (const, 0x0, 8)) | (unique, 0x100004e1, 8) | (unique, 0x100004d9, 8), (const, 0x0, 8) | inferred |
| 218 | 0x7e6514 | (unique, 0x100004e9, 8) = ptrsub((unique, 0x100004e1, 8), (const, 0x0, 8)) | (unique, 0x100004e9, 8) | (unique, 0x100004e1, 8), (const, 0x0, 8) | inferred |
| 219 | 0x7e6514 | (unique, 0x100004f1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004f1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 220 | 0x7e6514 | (unique, 0x100004f9, 8) = ptrsub((unique, 0x100004f1, 8), (const, 0x0, 8)) | (unique, 0x100004f9, 8) | (unique, 0x100004f1, 8), (const, 0x0, 8) | inferred |
| 221 | 0x7e6514 | (unique, 0x10000501, 8) = ptrsub((unique, 0x100004f9, 8), (const, 0x4, 8)) | (unique, 0x10000501, 8) | (unique, 0x100004f9, 8), (const, 0x4, 8) | inferred |
| 222 | 0x7e6514 | *((unique, 0x10000501, 8)) = (unique, 0x100004d5, 4) |  | (const, 0x1b1, 4), (unique, 0x10000501, 8), (unique, 0x100004d5, 4) | exact |
| 223 | 0x7e6518 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 224 | 0x7e6518 | (unique, 0x10000279, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 225 | 0x7e6518 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000279, 8), (const, 0x8, 8) | inferred |
| 226 | 0x7e651c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 227 | 0x7e651c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x112, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x112, 4) | inferred |
| 228 | 0x7e651c | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0x112, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0x112, 4) | inferred |
| 229 | 0x7e651c | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0x112, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0x112, 4) | inferred |
| 230 | 0x7e651c | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0x112, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0x112, 4) | inferred |
| 231 | 0x7e651c | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x112, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x112, 4) | inferred |
| 232 | 0x7e651c | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x112, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x112, 4) | inferred |
| 233 | 0x7e651c | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x112, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x112, 4) | inferred |
| 234 | 0x7e651c | (ram, 0xcbb260, 4) = indirect((ram, 0xcbb260, 4), (const, 0x112, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (const, 0x112, 4) | inferred |
| 235 | 0x7e651c | (ram, 0xcbb264, 4) = indirect((ram, 0xcbb264, 4), (const, 0x112, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (const, 0x112, 4) | inferred |
| 236 | 0x7e651c | (ram, 0xcbb268, 4) = indirect((ram, 0xcbb268, 4), (const, 0x112, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (const, 0x112, 4) | inferred |
| 237 | 0x7e651c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x112, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x112, 4) | inferred |
| 238 | 0x7e651c | (ram, 0xdfa518, 1) = indirect((ram, 0xdfa518, 1), (const, 0x112, 4)) | (ram, 0xdfa518, 1) | (ram, 0xdfa518, 1), (const, 0x112, 4) | inferred |
| 239 | 0x7e651c | (ram, 0xdfa544, 1) = indirect((ram, 0xdfa544, 1), (const, 0x112, 4)) | (ram, 0xdfa544, 1) | (ram, 0xdfa544, 1), (const, 0x112, 4) | inferred |
| 240 | 0x7e651c | (ram, 0xdfa570, 1) = indirect((ram, 0xdfa570, 1), (const, 0x112, 4)) | (ram, 0xdfa570, 1) | (ram, 0xdfa570, 1), (const, 0x112, 4) | inferred |
| 241 | 0x7e651c | (ram, 0xdfa59c, 1) = indirect((ram, 0xdfa59c, 1), (const, 0x112, 4)) | (ram, 0xdfa59c, 1) | (ram, 0xdfa59c, 1), (const, 0x112, 4) | inferred |
| 242 | 0x7e651c | (ram, 0xdfa5c8, 1) = indirect((ram, 0xdfa5c8, 1), (const, 0x112, 4)) | (ram, 0xdfa5c8, 1) | (ram, 0xdfa5c8, 1), (const, 0x112, 4) | inferred |
| 243 | 0x7e651c | (ram, 0xdfa5f4, 1) = indirect((ram, 0xdfa5f4, 1), (const, 0x112, 4)) | (ram, 0xdfa5f4, 1) | (ram, 0xdfa5f4, 1), (const, 0x112, 4) | inferred |
| 244 | 0x7e651c | (ram, 0xdfa620, 1) = indirect((ram, 0xdfa620, 1), (const, 0x112, 4)) | (ram, 0xdfa620, 1) | (ram, 0xdfa620, 1), (const, 0x112, 4) | inferred |
| 245 | 0x7e651c | (ram, 0xdfa64c, 1) = indirect((ram, 0xdfa64c, 1), (const, 0x112, 4)) | (ram, 0xdfa64c, 1) | (ram, 0xdfa64c, 1), (const, 0x112, 4) | inferred |
| 246 | 0x7e651c | (ram, 0xdfa678, 1) = indirect((ram, 0xdfa678, 1), (const, 0x112, 4)) | (ram, 0xdfa678, 1) | (ram, 0xdfa678, 1), (const, 0x112, 4) | inferred |
| 247 | 0x7e651c | (ram, 0xdfa6a4, 1) = indirect((ram, 0xdfa6a4, 1), (const, 0x112, 4)) | (ram, 0xdfa6a4, 1) | (ram, 0xdfa6a4, 1), (const, 0x112, 4) | inferred |
| 248 | 0x7e651c | (ram, 0xdfa6d0, 1) = indirect((ram, 0xdfa6d0, 1), (const, 0x112, 4)) | (ram, 0xdfa6d0, 1) | (ram, 0xdfa6d0, 1), (const, 0x112, 4) | inferred |
| 249 | 0x7e651c | (ram, 0xdfa6fc, 1) = indirect((ram, 0xdfa6fc, 1), (const, 0x112, 4)) | (ram, 0xdfa6fc, 1) | (ram, 0xdfa6fc, 1), (const, 0x112, 4) | inferred |
| 250 | 0x7e651c | (ram, 0xdfa728, 1) = indirect((ram, 0xdfa728, 1), (const, 0x112, 4)) | (ram, 0xdfa728, 1) | (ram, 0xdfa728, 1), (const, 0x112, 4) | inferred |
| 251 | 0x7e651c | (ram, 0xdfa754, 1) = indirect((ram, 0xdfa754, 1), (const, 0x112, 4)) | (ram, 0xdfa754, 1) | (ram, 0xdfa754, 1), (const, 0x112, 4) | inferred |
| 252 | 0x7e651c | (ram, 0xdfa780, 1) = indirect((ram, 0xdfa780, 1), (const, 0x112, 4)) | (ram, 0xdfa780, 1) | (ram, 0xdfa780, 1), (const, 0x112, 4) | inferred |
| 253 | 0x7e651c | (ram, 0xdfa7ac, 1) = indirect((ram, 0xdfa7ac, 1), (const, 0x112, 4)) | (ram, 0xdfa7ac, 1) | (ram, 0xdfa7ac, 1), (const, 0x112, 4) | inferred |
| 254 | 0x7e651c | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 255 | 0x7e651c | (unique, 0x10000351, 8) = ptradd((unique, 0x10000089, 8), (register, 0x4050, 8), (const, 0x2c, 8)) | (unique, 0x10000351, 8) | (unique, 0x10000089, 8), (register, 0x4050, 8), (const, 0x2c, 8) | inferred |
| 256 | 0x7e651c | (unique, 0x10000359, 8) = ptrsub((unique, 0x10000351, 8), (const, 0xc, 8)) | (unique, 0x10000359, 8) | (unique, 0x10000351, 8), (const, 0xc, 8) | inferred |
| 257 | 0x7e651c | (unique, 0x100003e1, 8) = ptrsub((unique, 0x10000359, 8), (const, 0x0, 8)) | (unique, 0x100003e1, 8) | (unique, 0x10000359, 8), (const, 0x0, 8) | inferred |
| 258 | 0x7e651c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e1, 8), (const, 0x8, 8) | inferred |
| 259 | 0x7e6520 | (unique, 0x10000509, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000509, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 260 | 0x7e6520 | (unique, 0x10000511, 8) = ptrsub((unique, 0x10000509, 8), (const, 0x0, 8)) | (unique, 0x10000511, 8) | (unique, 0x10000509, 8), (const, 0x0, 8) | inferred |
| 261 | 0x7e6520 | (unique, 0x10000519, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000519, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 262 | 0x7e6520 | (unique, 0x10000521, 8) = ptrsub((unique, 0x10000519, 8), (const, 0x4, 8)) | (unique, 0x10000521, 8) | (unique, 0x10000519, 8), (const, 0x4, 8) | inferred |
| 263 | 0x7e6520 | (unique, 0x10000529, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000529, 4) | (const, 0x1b1, 4), (unique, 0x10000511, 8) | exact |
| 264 | 0x7e6520 | (unique, 0x1000052d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000052d, 4) | (const, 0x1b1, 4), (unique, 0x10000521, 8) | exact |
| 265 | 0x7e6524 | *((unique, 0x10000541, 8)) = (unique, 0x10000529, 4) |  | (const, 0x1b1, 4), (unique, 0x10000541, 8), (unique, 0x10000529, 4) | exact |
| 266 | 0x7e6524 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x117, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x117, 4) | inferred |
| 267 | 0x7e6524 | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0x117, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0x117, 4) | inferred |
| 268 | 0x7e6524 | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0x117, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0x117, 4) | inferred |
| 269 | 0x7e6524 | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0x117, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0x117, 4) | inferred |
| 270 | 0x7e6524 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x117, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x117, 4) | inferred |
| 271 | 0x7e6524 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x117, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x117, 4) | inferred |
| 272 | 0x7e6524 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x117, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x117, 4) | inferred |
| 273 | 0x7e6524 | (ram, 0xcbb260, 4) = indirect((ram, 0xcbb260, 4), (const, 0x117, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (const, 0x117, 4) | inferred |
| 274 | 0x7e6524 | (ram, 0xcbb264, 4) = indirect((ram, 0xcbb264, 4), (const, 0x117, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (const, 0x117, 4) | inferred |
| 275 | 0x7e6524 | (ram, 0xcbb268, 4) = indirect((ram, 0xcbb268, 4), (const, 0x117, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (const, 0x117, 4) | inferred |
| 276 | 0x7e6524 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x117, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x117, 4) | inferred |
| 277 | 0x7e6524 | (ram, 0xdfa518, 1) = indirect((ram, 0xdfa518, 1), (const, 0x117, 4)) | (ram, 0xdfa518, 1) | (ram, 0xdfa518, 1), (const, 0x117, 4) | inferred |
| 278 | 0x7e6524 | (ram, 0xdfa544, 1) = indirect((ram, 0xdfa544, 1), (const, 0x117, 4)) | (ram, 0xdfa544, 1) | (ram, 0xdfa544, 1), (const, 0x117, 4) | inferred |
| 279 | 0x7e6524 | (ram, 0xdfa570, 1) = indirect((ram, 0xdfa570, 1), (const, 0x117, 4)) | (ram, 0xdfa570, 1) | (ram, 0xdfa570, 1), (const, 0x117, 4) | inferred |
| 280 | 0x7e6524 | (ram, 0xdfa59c, 1) = indirect((ram, 0xdfa59c, 1), (const, 0x117, 4)) | (ram, 0xdfa59c, 1) | (ram, 0xdfa59c, 1), (const, 0x117, 4) | inferred |
| 281 | 0x7e6524 | (ram, 0xdfa5c8, 1) = indirect((ram, 0xdfa5c8, 1), (const, 0x117, 4)) | (ram, 0xdfa5c8, 1) | (ram, 0xdfa5c8, 1), (const, 0x117, 4) | inferred |
| 282 | 0x7e6524 | (ram, 0xdfa5f4, 1) = indirect((ram, 0xdfa5f4, 1), (const, 0x117, 4)) | (ram, 0xdfa5f4, 1) | (ram, 0xdfa5f4, 1), (const, 0x117, 4) | inferred |
| 283 | 0x7e6524 | (ram, 0xdfa620, 1) = indirect((ram, 0xdfa620, 1), (const, 0x117, 4)) | (ram, 0xdfa620, 1) | (ram, 0xdfa620, 1), (const, 0x117, 4) | inferred |
| 284 | 0x7e6524 | (ram, 0xdfa64c, 1) = indirect((ram, 0xdfa64c, 1), (const, 0x117, 4)) | (ram, 0xdfa64c, 1) | (ram, 0xdfa64c, 1), (const, 0x117, 4) | inferred |
| 285 | 0x7e6524 | (ram, 0xdfa678, 1) = indirect((ram, 0xdfa678, 1), (const, 0x117, 4)) | (ram, 0xdfa678, 1) | (ram, 0xdfa678, 1), (const, 0x117, 4) | inferred |
| 286 | 0x7e6524 | (ram, 0xdfa6a4, 1) = indirect((ram, 0xdfa6a4, 1), (const, 0x117, 4)) | (ram, 0xdfa6a4, 1) | (ram, 0xdfa6a4, 1), (const, 0x117, 4) | inferred |
| 287 | 0x7e6524 | (ram, 0xdfa6d0, 1) = indirect((ram, 0xdfa6d0, 1), (const, 0x117, 4)) | (ram, 0xdfa6d0, 1) | (ram, 0xdfa6d0, 1), (const, 0x117, 4) | inferred |
| 288 | 0x7e6524 | (ram, 0xdfa6fc, 1) = indirect((ram, 0xdfa6fc, 1), (const, 0x117, 4)) | (ram, 0xdfa6fc, 1) | (ram, 0xdfa6fc, 1), (const, 0x117, 4) | inferred |
| 289 | 0x7e6524 | (ram, 0xdfa728, 1) = indirect((ram, 0xdfa728, 1), (const, 0x117, 4)) | (ram, 0xdfa728, 1) | (ram, 0xdfa728, 1), (const, 0x117, 4) | inferred |
| 290 | 0x7e6524 | (ram, 0xdfa754, 1) = indirect((ram, 0xdfa754, 1), (const, 0x117, 4)) | (ram, 0xdfa754, 1) | (ram, 0xdfa754, 1), (const, 0x117, 4) | inferred |
| 291 | 0x7e6524 | (ram, 0xdfa780, 1) = indirect((ram, 0xdfa780, 1), (const, 0x117, 4)) | (ram, 0xdfa780, 1) | (ram, 0xdfa780, 1), (const, 0x117, 4) | inferred |
| 292 | 0x7e6524 | (ram, 0xdfa7ac, 1) = indirect((ram, 0xdfa7ac, 1), (const, 0x117, 4)) | (ram, 0xdfa7ac, 1) | (ram, 0xdfa7ac, 1), (const, 0x117, 4) | inferred |
| 293 | 0x7e6524 | (unique, 0x10000079, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x10000079, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 294 | 0x7e6524 | (unique, 0x10000369, 8) = ptradd((unique, 0x10000079, 8), (register, 0x4050, 8), (const, 0x2c, 8)) | (unique, 0x10000369, 8) | (unique, 0x10000079, 8), (register, 0x4050, 8), (const, 0x2c, 8) | inferred |
| 295 | 0x7e6524 | (unique, 0x10000531, 8) = ptrsub((unique, 0x10000369, 8), (const, 0xc, 8)) | (unique, 0x10000531, 8) | (unique, 0x10000369, 8), (const, 0xc, 8) | inferred |
| 296 | 0x7e6524 | (unique, 0x10000539, 8) = ptrsub((unique, 0x10000531, 8), (const, 0x0, 8)) | (unique, 0x10000539, 8) | (unique, 0x10000531, 8), (const, 0x0, 8) | inferred |
| 297 | 0x7e6524 | (unique, 0x10000541, 8) = ptrsub((unique, 0x10000539, 8), (const, 0x0, 8)) | (unique, 0x10000541, 8) | (unique, 0x10000539, 8), (const, 0x0, 8) | inferred |
| 298 | 0x7e6524 | (unique, 0x10000549, 8) = ptrsub((unique, 0x10000369, 8), (const, 0xc, 8)) | (unique, 0x10000549, 8) | (unique, 0x10000369, 8), (const, 0xc, 8) | inferred |
| 299 | 0x7e6524 | (unique, 0x10000551, 8) = ptrsub((unique, 0x10000549, 8), (const, 0x0, 8)) | (unique, 0x10000551, 8) | (unique, 0x10000549, 8), (const, 0x0, 8) | inferred |
| 300 | 0x7e6524 | (unique, 0x10000559, 8) = ptrsub((unique, 0x10000551, 8), (const, 0x4, 8)) | (unique, 0x10000559, 8) | (unique, 0x10000551, 8), (const, 0x4, 8) | inferred |
| 301 | 0x7e6524 | *((unique, 0x10000559, 8)) = (unique, 0x1000052d, 4) |  | (const, 0x1b1, 4), (unique, 0x10000559, 8), (unique, 0x1000052d, 4) | exact |
| 302 | 0x7e6530 | *((register, 0x4048, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x1, 1) | exact |
| 303 | 0x7e6530 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x11d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x11d, 4) | inferred |
| 304 | 0x7e6530 | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0x11d, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0x11d, 4) | inferred |
| 305 | 0x7e6530 | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0x11d, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0x11d, 4) | inferred |
| 306 | 0x7e6530 | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0x11d, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0x11d, 4) | inferred |
| 307 | 0x7e6530 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x11d, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x11d, 4) | inferred |
| 308 | 0x7e6530 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x11d, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x11d, 4) | inferred |
| 309 | 0x7e6530 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x11d, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x11d, 4) | inferred |
| 310 | 0x7e6530 | (ram, 0xcbb260, 4) = indirect((ram, 0xcbb260, 4), (const, 0x11d, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (const, 0x11d, 4) | inferred |
| 311 | 0x7e6530 | (ram, 0xcbb264, 4) = indirect((ram, 0xcbb264, 4), (const, 0x11d, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (const, 0x11d, 4) | inferred |
| 312 | 0x7e6530 | (ram, 0xcbb268, 4) = indirect((ram, 0xcbb268, 4), (const, 0x11d, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (const, 0x11d, 4) | inferred |
| 313 | 0x7e6530 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11d, 4) | inferred |
| 314 | 0x7e6530 | (ram, 0xdfa518, 1) = indirect((ram, 0xdfa518, 1), (const, 0x11d, 4)) | (ram, 0xdfa518, 1) | (ram, 0xdfa518, 1), (const, 0x11d, 4) | inferred |
| 315 | 0x7e6530 | (ram, 0xdfa544, 1) = indirect((ram, 0xdfa544, 1), (const, 0x11d, 4)) | (ram, 0xdfa544, 1) | (ram, 0xdfa544, 1), (const, 0x11d, 4) | inferred |
| 316 | 0x7e6530 | (ram, 0xdfa570, 1) = indirect((ram, 0xdfa570, 1), (const, 0x11d, 4)) | (ram, 0xdfa570, 1) | (ram, 0xdfa570, 1), (const, 0x11d, 4) | inferred |
| 317 | 0x7e6530 | (ram, 0xdfa59c, 1) = indirect((ram, 0xdfa59c, 1), (const, 0x11d, 4)) | (ram, 0xdfa59c, 1) | (ram, 0xdfa59c, 1), (const, 0x11d, 4) | inferred |
| 318 | 0x7e6530 | (ram, 0xdfa5c8, 1) = indirect((ram, 0xdfa5c8, 1), (const, 0x11d, 4)) | (ram, 0xdfa5c8, 1) | (ram, 0xdfa5c8, 1), (const, 0x11d, 4) | inferred |
| 319 | 0x7e6530 | (ram, 0xdfa5f4, 1) = indirect((ram, 0xdfa5f4, 1), (const, 0x11d, 4)) | (ram, 0xdfa5f4, 1) | (ram, 0xdfa5f4, 1), (const, 0x11d, 4) | inferred |
| 320 | 0x7e6530 | (ram, 0xdfa620, 1) = indirect((ram, 0xdfa620, 1), (const, 0x11d, 4)) | (ram, 0xdfa620, 1) | (ram, 0xdfa620, 1), (const, 0x11d, 4) | inferred |
| 321 | 0x7e6530 | (ram, 0xdfa64c, 1) = indirect((ram, 0xdfa64c, 1), (const, 0x11d, 4)) | (ram, 0xdfa64c, 1) | (ram, 0xdfa64c, 1), (const, 0x11d, 4) | inferred |
| 322 | 0x7e6530 | (ram, 0xdfa678, 1) = indirect((ram, 0xdfa678, 1), (const, 0x11d, 4)) | (ram, 0xdfa678, 1) | (ram, 0xdfa678, 1), (const, 0x11d, 4) | inferred |
| 323 | 0x7e6530 | (ram, 0xdfa6a4, 1) = indirect((ram, 0xdfa6a4, 1), (const, 0x11d, 4)) | (ram, 0xdfa6a4, 1) | (ram, 0xdfa6a4, 1), (const, 0x11d, 4) | inferred |
| 324 | 0x7e6530 | (ram, 0xdfa6d0, 1) = indirect((ram, 0xdfa6d0, 1), (const, 0x11d, 4)) | (ram, 0xdfa6d0, 1) | (ram, 0xdfa6d0, 1), (const, 0x11d, 4) | inferred |
| 325 | 0x7e6530 | (ram, 0xdfa6fc, 1) = indirect((ram, 0xdfa6fc, 1), (const, 0x11d, 4)) | (ram, 0xdfa6fc, 1) | (ram, 0xdfa6fc, 1), (const, 0x11d, 4) | inferred |
| 326 | 0x7e6530 | (ram, 0xdfa728, 1) = indirect((ram, 0xdfa728, 1), (const, 0x11d, 4)) | (ram, 0xdfa728, 1) | (ram, 0xdfa728, 1), (const, 0x11d, 4) | inferred |
| 327 | 0x7e6530 | (ram, 0xdfa754, 1) = indirect((ram, 0xdfa754, 1), (const, 0x11d, 4)) | (ram, 0xdfa754, 1) | (ram, 0xdfa754, 1), (const, 0x11d, 4) | inferred |
| 328 | 0x7e6530 | (ram, 0xdfa780, 1) = indirect((ram, 0xdfa780, 1), (const, 0x11d, 4)) | (ram, 0xdfa780, 1) | (ram, 0xdfa780, 1), (const, 0x11d, 4) | inferred |
| 329 | 0x7e6530 | (ram, 0xdfa7ac, 1) = indirect((ram, 0xdfa7ac, 1), (const, 0x11d, 4)) | (ram, 0xdfa7ac, 1) | (ram, 0xdfa7ac, 1), (const, 0x11d, 4) | inferred |
| 330 | 0x7e6534 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 331 | 0x7e6534 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x120, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x120, 4) | inferred |
| 332 | 0x7e6534 | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0x120, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0x120, 4) | inferred |
| 333 | 0x7e6534 | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0x120, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0x120, 4) | inferred |
| 334 | 0x7e6534 | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0x120, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0x120, 4) | inferred |
| 335 | 0x7e6534 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x120, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x120, 4) | inferred |
| 336 | 0x7e6534 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x120, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x120, 4) | inferred |
| 337 | 0x7e6534 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x120, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x120, 4) | inferred |
| 338 | 0x7e6534 | (ram, 0xcbb260, 4) = indirect((ram, 0xcbb260, 4), (const, 0x120, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (const, 0x120, 4) | inferred |
| 339 | 0x7e6534 | (ram, 0xcbb264, 4) = indirect((ram, 0xcbb264, 4), (const, 0x120, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (const, 0x120, 4) | inferred |
| 340 | 0x7e6534 | (ram, 0xcbb268, 4) = indirect((ram, 0xcbb268, 4), (const, 0x120, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (const, 0x120, 4) | inferred |
| 341 | 0x7e6534 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x120, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x120, 4) | inferred |
| 342 | 0x7e6534 | (ram, 0xdfa518, 1) = indirect((ram, 0xdfa518, 1), (const, 0x120, 4)) | (ram, 0xdfa518, 1) | (ram, 0xdfa518, 1), (const, 0x120, 4) | inferred |
| 343 | 0x7e6534 | (ram, 0xdfa544, 1) = indirect((ram, 0xdfa544, 1), (const, 0x120, 4)) | (ram, 0xdfa544, 1) | (ram, 0xdfa544, 1), (const, 0x120, 4) | inferred |
| 344 | 0x7e6534 | (ram, 0xdfa570, 1) = indirect((ram, 0xdfa570, 1), (const, 0x120, 4)) | (ram, 0xdfa570, 1) | (ram, 0xdfa570, 1), (const, 0x120, 4) | inferred |
| 345 | 0x7e6534 | (ram, 0xdfa59c, 1) = indirect((ram, 0xdfa59c, 1), (const, 0x120, 4)) | (ram, 0xdfa59c, 1) | (ram, 0xdfa59c, 1), (const, 0x120, 4) | inferred |
| 346 | 0x7e6534 | (ram, 0xdfa5c8, 1) = indirect((ram, 0xdfa5c8, 1), (const, 0x120, 4)) | (ram, 0xdfa5c8, 1) | (ram, 0xdfa5c8, 1), (const, 0x120, 4) | inferred |
| 347 | 0x7e6534 | (ram, 0xdfa5f4, 1) = indirect((ram, 0xdfa5f4, 1), (const, 0x120, 4)) | (ram, 0xdfa5f4, 1) | (ram, 0xdfa5f4, 1), (const, 0x120, 4) | inferred |
| 348 | 0x7e6534 | (ram, 0xdfa620, 1) = indirect((ram, 0xdfa620, 1), (const, 0x120, 4)) | (ram, 0xdfa620, 1) | (ram, 0xdfa620, 1), (const, 0x120, 4) | inferred |
| 349 | 0x7e6534 | (ram, 0xdfa64c, 1) = indirect((ram, 0xdfa64c, 1), (const, 0x120, 4)) | (ram, 0xdfa64c, 1) | (ram, 0xdfa64c, 1), (const, 0x120, 4) | inferred |
| 350 | 0x7e6534 | (ram, 0xdfa678, 1) = indirect((ram, 0xdfa678, 1), (const, 0x120, 4)) | (ram, 0xdfa678, 1) | (ram, 0xdfa678, 1), (const, 0x120, 4) | inferred |
| 351 | 0x7e6534 | (ram, 0xdfa6a4, 1) = indirect((ram, 0xdfa6a4, 1), (const, 0x120, 4)) | (ram, 0xdfa6a4, 1) | (ram, 0xdfa6a4, 1), (const, 0x120, 4) | inferred |
| 352 | 0x7e6534 | (ram, 0xdfa6d0, 1) = indirect((ram, 0xdfa6d0, 1), (const, 0x120, 4)) | (ram, 0xdfa6d0, 1) | (ram, 0xdfa6d0, 1), (const, 0x120, 4) | inferred |
| 353 | 0x7e6534 | (ram, 0xdfa6fc, 1) = indirect((ram, 0xdfa6fc, 1), (const, 0x120, 4)) | (ram, 0xdfa6fc, 1) | (ram, 0xdfa6fc, 1), (const, 0x120, 4) | inferred |
| 354 | 0x7e6534 | (ram, 0xdfa728, 1) = indirect((ram, 0xdfa728, 1), (const, 0x120, 4)) | (ram, 0xdfa728, 1) | (ram, 0xdfa728, 1), (const, 0x120, 4) | inferred |
| 355 | 0x7e6534 | (ram, 0xdfa754, 1) = indirect((ram, 0xdfa754, 1), (const, 0x120, 4)) | (ram, 0xdfa754, 1) | (ram, 0xdfa754, 1), (const, 0x120, 4) | inferred |
| 356 | 0x7e6534 | (ram, 0xdfa780, 1) = indirect((ram, 0xdfa780, 1), (const, 0x120, 4)) | (ram, 0xdfa780, 1) | (ram, 0xdfa780, 1), (const, 0x120, 4) | inferred |
| 357 | 0x7e6534 | (ram, 0xdfa7ac, 1) = indirect((ram, 0xdfa7ac, 1), (const, 0x120, 4)) | (ram, 0xdfa7ac, 1) | (ram, 0xdfa7ac, 1), (const, 0x120, 4) | inferred |
| 358 | 0x7e6534 | (unique, 0x100000d1, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x100000d1, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 359 | 0x7e6534 | (unique, 0x10000379, 8) = ptradd((unique, 0x100000d1, 8), (register, 0x4050, 8), (const, 0x2c, 8)) | (unique, 0x10000379, 8) | (unique, 0x100000d1, 8), (register, 0x4050, 8), (const, 0x2c, 8) | inferred |
| 360 | 0x7e6534 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000379, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000379, 8), (const, 0x28, 8) | inferred |
| 361 | 0x7e6538 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 362 | 0x7e6538 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x122, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x122, 4) | inferred |
| 363 | 0x7e6538 | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0x122, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0x122, 4) | inferred |
| 364 | 0x7e6538 | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0x122, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0x122, 4) | inferred |
| 365 | 0x7e6538 | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0x122, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0x122, 4) | inferred |
| 366 | 0x7e6538 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x122, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x122, 4) | inferred |
| 367 | 0x7e6538 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x122, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x122, 4) | inferred |
| 368 | 0x7e6538 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x122, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x122, 4) | inferred |
| 369 | 0x7e6538 | (ram, 0xcbb260, 4) = indirect((ram, 0xcbb260, 4), (const, 0x122, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (const, 0x122, 4) | inferred |
| 370 | 0x7e6538 | (ram, 0xcbb264, 4) = indirect((ram, 0xcbb264, 4), (const, 0x122, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (const, 0x122, 4) | inferred |
| 371 | 0x7e6538 | (ram, 0xcbb268, 4) = indirect((ram, 0xcbb268, 4), (const, 0x122, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (const, 0x122, 4) | inferred |
| 372 | 0x7e6538 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x122, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x122, 4) | inferred |
| 373 | 0x7e6538 | (ram, 0xdfa518, 1) = indirect((ram, 0xdfa518, 1), (const, 0x122, 4)) | (ram, 0xdfa518, 1) | (ram, 0xdfa518, 1), (const, 0x122, 4) | inferred |
| 374 | 0x7e6538 | (ram, 0xdfa544, 1) = indirect((ram, 0xdfa544, 1), (const, 0x122, 4)) | (ram, 0xdfa544, 1) | (ram, 0xdfa544, 1), (const, 0x122, 4) | inferred |
| 375 | 0x7e6538 | (ram, 0xdfa570, 1) = indirect((ram, 0xdfa570, 1), (const, 0x122, 4)) | (ram, 0xdfa570, 1) | (ram, 0xdfa570, 1), (const, 0x122, 4) | inferred |
| 376 | 0x7e6538 | (ram, 0xdfa59c, 1) = indirect((ram, 0xdfa59c, 1), (const, 0x122, 4)) | (ram, 0xdfa59c, 1) | (ram, 0xdfa59c, 1), (const, 0x122, 4) | inferred |
| 377 | 0x7e6538 | (ram, 0xdfa5c8, 1) = indirect((ram, 0xdfa5c8, 1), (const, 0x122, 4)) | (ram, 0xdfa5c8, 1) | (ram, 0xdfa5c8, 1), (const, 0x122, 4) | inferred |
| 378 | 0x7e6538 | (ram, 0xdfa5f4, 1) = indirect((ram, 0xdfa5f4, 1), (const, 0x122, 4)) | (ram, 0xdfa5f4, 1) | (ram, 0xdfa5f4, 1), (const, 0x122, 4) | inferred |
| 379 | 0x7e6538 | (ram, 0xdfa620, 1) = indirect((ram, 0xdfa620, 1), (const, 0x122, 4)) | (ram, 0xdfa620, 1) | (ram, 0xdfa620, 1), (const, 0x122, 4) | inferred |
| 380 | 0x7e6538 | (ram, 0xdfa64c, 1) = indirect((ram, 0xdfa64c, 1), (const, 0x122, 4)) | (ram, 0xdfa64c, 1) | (ram, 0xdfa64c, 1), (const, 0x122, 4) | inferred |
| 381 | 0x7e6538 | (ram, 0xdfa678, 1) = indirect((ram, 0xdfa678, 1), (const, 0x122, 4)) | (ram, 0xdfa678, 1) | (ram, 0xdfa678, 1), (const, 0x122, 4) | inferred |
| 382 | 0x7e6538 | (ram, 0xdfa6a4, 1) = indirect((ram, 0xdfa6a4, 1), (const, 0x122, 4)) | (ram, 0xdfa6a4, 1) | (ram, 0xdfa6a4, 1), (const, 0x122, 4) | inferred |
| 383 | 0x7e6538 | (ram, 0xdfa6d0, 1) = indirect((ram, 0xdfa6d0, 1), (const, 0x122, 4)) | (ram, 0xdfa6d0, 1) | (ram, 0xdfa6d0, 1), (const, 0x122, 4) | inferred |
| 384 | 0x7e6538 | (ram, 0xdfa6fc, 1) = indirect((ram, 0xdfa6fc, 1), (const, 0x122, 4)) | (ram, 0xdfa6fc, 1) | (ram, 0xdfa6fc, 1), (const, 0x122, 4) | inferred |
| 385 | 0x7e6538 | (ram, 0xdfa728, 1) = indirect((ram, 0xdfa728, 1), (const, 0x122, 4)) | (ram, 0xdfa728, 1) | (ram, 0xdfa728, 1), (const, 0x122, 4) | inferred |
| 386 | 0x7e6538 | (ram, 0xdfa754, 1) = indirect((ram, 0xdfa754, 1), (const, 0x122, 4)) | (ram, 0xdfa754, 1) | (ram, 0xdfa754, 1), (const, 0x122, 4) | inferred |
| 387 | 0x7e6538 | (ram, 0xdfa780, 1) = indirect((ram, 0xdfa780, 1), (const, 0x122, 4)) | (ram, 0xdfa780, 1) | (ram, 0xdfa780, 1), (const, 0x122, 4) | inferred |
| 388 | 0x7e6538 | (ram, 0xdfa7ac, 1) = indirect((ram, 0xdfa7ac, 1), (const, 0x122, 4)) | (ram, 0xdfa7ac, 1) | (ram, 0xdfa7ac, 1), (const, 0x122, 4) | inferred |
| 389 | 0x7e6538 | (unique, 0x100000c1, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x100000c1, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 390 | 0x7e6538 | (unique, 0x10000389, 8) = ptradd((unique, 0x100000c1, 8), (register, 0x4050, 8), (const, 0x2c, 8)) | (unique, 0x10000389, 8) | (unique, 0x100000c1, 8), (register, 0x4050, 8), (const, 0x2c, 8) | inferred |
| 391 | 0x7e6538 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000389, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x10000389, 8), (const, 0x24, 8) | inferred |
| 392 | 0x7e6540 | *((unique, 0xef00, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0xcdc558, 4) | exact |
| 393 | 0x7e6540 | *((unique, 0x73e00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | exact |
| 394 | 0x7e6540 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x129, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x129, 4) | inferred |
| 395 | 0x7e6540 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x12b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x12b, 4) | inferred |
| 396 | 0x7e6540 | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0x129, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0x129, 4) | inferred |
| 397 | 0x7e6540 | (ram, 0xcbb240, 4) = indirect((ram, 0xcbb240, 4), (const, 0x12b, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (const, 0x12b, 4) | inferred |
| 398 | 0x7e6540 | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0x129, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0x129, 4) | inferred |
| 399 | 0x7e6540 | (ram, 0xcbb244, 4) = indirect((ram, 0xcbb244, 4), (const, 0x12b, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (const, 0x12b, 4) | inferred |
| 400 | 0x7e6540 | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0x129, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0x129, 4) | inferred |
| 401 | 0x7e6540 | (ram, 0xcbb248, 4) = indirect((ram, 0xcbb248, 4), (const, 0x12b, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (const, 0x12b, 4) | inferred |
| 402 | 0x7e6540 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x129, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x129, 4) | inferred |
| 403 | 0x7e6540 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x12b, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x12b, 4) | inferred |
| 404 | 0x7e6540 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x129, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x129, 4) | inferred |
| 405 | 0x7e6540 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x12b, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x12b, 4) | inferred |
| 406 | 0x7e6540 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x129, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x129, 4) | inferred |
| 407 | 0x7e6540 | (ram, 0xcbb258, 4) = indirect((ram, 0xcbb258, 4), (const, 0x12b, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (const, 0x12b, 4) | inferred |
| 408 | 0x7e6540 | (ram, 0xcbb260, 4) = indirect((ram, 0xcbb260, 4), (const, 0x129, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (const, 0x129, 4) | inferred |
| 409 | 0x7e6540 | (ram, 0xcbb260, 4) = indirect((ram, 0xcbb260, 4), (const, 0x12b, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (const, 0x12b, 4) | inferred |
| 410 | 0x7e6540 | (ram, 0xcbb264, 4) = indirect((ram, 0xcbb264, 4), (const, 0x129, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (const, 0x129, 4) | inferred |
| 411 | 0x7e6540 | (ram, 0xcbb264, 4) = indirect((ram, 0xcbb264, 4), (const, 0x12b, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (const, 0x12b, 4) | inferred |
| 412 | 0x7e6540 | (ram, 0xcbb268, 4) = indirect((ram, 0xcbb268, 4), (const, 0x129, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (const, 0x129, 4) | inferred |
| 413 | 0x7e6540 | (ram, 0xcbb268, 4) = indirect((ram, 0xcbb268, 4), (const, 0x12b, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (const, 0x12b, 4) | inferred |
| 414 | 0x7e6540 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x129, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x129, 4) | inferred |
| 415 | 0x7e6540 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12b, 4) | inferred |
| 416 | 0x7e6540 | (ram, 0xdfa518, 1) = indirect((ram, 0xdfa518, 1), (const, 0x129, 4)) | (ram, 0xdfa518, 1) | (ram, 0xdfa518, 1), (const, 0x129, 4) | inferred |
| 417 | 0x7e6540 | (ram, 0xdfa518, 1) = indirect((ram, 0xdfa518, 1), (const, 0x12b, 4)) | (ram, 0xdfa518, 1) | (ram, 0xdfa518, 1), (const, 0x12b, 4) | inferred |
| 418 | 0x7e6540 | (ram, 0xdfa544, 1) = indirect((ram, 0xdfa544, 1), (const, 0x129, 4)) | (ram, 0xdfa544, 1) | (ram, 0xdfa544, 1), (const, 0x129, 4) | inferred |
| 419 | 0x7e6540 | (ram, 0xdfa544, 1) = indirect((ram, 0xdfa544, 1), (const, 0x12b, 4)) | (ram, 0xdfa544, 1) | (ram, 0xdfa544, 1), (const, 0x12b, 4) | inferred |
| 420 | 0x7e6540 | (ram, 0xdfa570, 1) = indirect((ram, 0xdfa570, 1), (const, 0x129, 4)) | (ram, 0xdfa570, 1) | (ram, 0xdfa570, 1), (const, 0x129, 4) | inferred |
| 421 | 0x7e6540 | (ram, 0xdfa570, 1) = indirect((ram, 0xdfa570, 1), (const, 0x12b, 4)) | (ram, 0xdfa570, 1) | (ram, 0xdfa570, 1), (const, 0x12b, 4) | inferred |
| 422 | 0x7e6540 | (ram, 0xdfa59c, 1) = indirect((ram, 0xdfa59c, 1), (const, 0x129, 4)) | (ram, 0xdfa59c, 1) | (ram, 0xdfa59c, 1), (const, 0x129, 4) | inferred |
| 423 | 0x7e6540 | (ram, 0xdfa59c, 1) = indirect((ram, 0xdfa59c, 1), (const, 0x12b, 4)) | (ram, 0xdfa59c, 1) | (ram, 0xdfa59c, 1), (const, 0x12b, 4) | inferred |
| 424 | 0x7e6540 | (ram, 0xdfa5c8, 1) = indirect((ram, 0xdfa5c8, 1), (const, 0x129, 4)) | (ram, 0xdfa5c8, 1) | (ram, 0xdfa5c8, 1), (const, 0x129, 4) | inferred |
| 425 | 0x7e6540 | (ram, 0xdfa5c8, 1) = indirect((ram, 0xdfa5c8, 1), (const, 0x12b, 4)) | (ram, 0xdfa5c8, 1) | (ram, 0xdfa5c8, 1), (const, 0x12b, 4) | inferred |
| 426 | 0x7e6540 | (ram, 0xdfa5f4, 1) = indirect((ram, 0xdfa5f4, 1), (const, 0x129, 4)) | (ram, 0xdfa5f4, 1) | (ram, 0xdfa5f4, 1), (const, 0x129, 4) | inferred |
| 427 | 0x7e6540 | (ram, 0xdfa5f4, 1) = indirect((ram, 0xdfa5f4, 1), (const, 0x12b, 4)) | (ram, 0xdfa5f4, 1) | (ram, 0xdfa5f4, 1), (const, 0x12b, 4) | inferred |
| 428 | 0x7e6540 | (ram, 0xdfa620, 1) = indirect((ram, 0xdfa620, 1), (const, 0x129, 4)) | (ram, 0xdfa620, 1) | (ram, 0xdfa620, 1), (const, 0x129, 4) | inferred |
| 429 | 0x7e6540 | (ram, 0xdfa620, 1) = indirect((ram, 0xdfa620, 1), (const, 0x12b, 4)) | (ram, 0xdfa620, 1) | (ram, 0xdfa620, 1), (const, 0x12b, 4) | inferred |
| 430 | 0x7e6540 | (ram, 0xdfa64c, 1) = indirect((ram, 0xdfa64c, 1), (const, 0x129, 4)) | (ram, 0xdfa64c, 1) | (ram, 0xdfa64c, 1), (const, 0x129, 4) | inferred |
| 431 | 0x7e6540 | (ram, 0xdfa64c, 1) = indirect((ram, 0xdfa64c, 1), (const, 0x12b, 4)) | (ram, 0xdfa64c, 1) | (ram, 0xdfa64c, 1), (const, 0x12b, 4) | inferred |
| 432 | 0x7e6540 | (ram, 0xdfa678, 1) = indirect((ram, 0xdfa678, 1), (const, 0x129, 4)) | (ram, 0xdfa678, 1) | (ram, 0xdfa678, 1), (const, 0x129, 4) | inferred |
| 433 | 0x7e6540 | (ram, 0xdfa678, 1) = indirect((ram, 0xdfa678, 1), (const, 0x12b, 4)) | (ram, 0xdfa678, 1) | (ram, 0xdfa678, 1), (const, 0x12b, 4) | inferred |
| 434 | 0x7e6540 | (ram, 0xdfa6a4, 1) = indirect((ram, 0xdfa6a4, 1), (const, 0x129, 4)) | (ram, 0xdfa6a4, 1) | (ram, 0xdfa6a4, 1), (const, 0x129, 4) | inferred |
| 435 | 0x7e6540 | (ram, 0xdfa6a4, 1) = indirect((ram, 0xdfa6a4, 1), (const, 0x12b, 4)) | (ram, 0xdfa6a4, 1) | (ram, 0xdfa6a4, 1), (const, 0x12b, 4) | inferred |
| 436 | 0x7e6540 | (ram, 0xdfa6d0, 1) = indirect((ram, 0xdfa6d0, 1), (const, 0x129, 4)) | (ram, 0xdfa6d0, 1) | (ram, 0xdfa6d0, 1), (const, 0x129, 4) | inferred |
| 437 | 0x7e6540 | (ram, 0xdfa6d0, 1) = indirect((ram, 0xdfa6d0, 1), (const, 0x12b, 4)) | (ram, 0xdfa6d0, 1) | (ram, 0xdfa6d0, 1), (const, 0x12b, 4) | inferred |
| 438 | 0x7e6540 | (ram, 0xdfa6fc, 1) = indirect((ram, 0xdfa6fc, 1), (const, 0x129, 4)) | (ram, 0xdfa6fc, 1) | (ram, 0xdfa6fc, 1), (const, 0x129, 4) | inferred |
| 439 | 0x7e6540 | (ram, 0xdfa6fc, 1) = indirect((ram, 0xdfa6fc, 1), (const, 0x12b, 4)) | (ram, 0xdfa6fc, 1) | (ram, 0xdfa6fc, 1), (const, 0x12b, 4) | inferred |
| 440 | 0x7e6540 | (ram, 0xdfa728, 1) = indirect((ram, 0xdfa728, 1), (const, 0x129, 4)) | (ram, 0xdfa728, 1) | (ram, 0xdfa728, 1), (const, 0x129, 4) | inferred |
| 441 | 0x7e6540 | (ram, 0xdfa728, 1) = indirect((ram, 0xdfa728, 1), (const, 0x12b, 4)) | (ram, 0xdfa728, 1) | (ram, 0xdfa728, 1), (const, 0x12b, 4) | inferred |
| 442 | 0x7e6540 | (ram, 0xdfa754, 1) = indirect((ram, 0xdfa754, 1), (const, 0x129, 4)) | (ram, 0xdfa754, 1) | (ram, 0xdfa754, 1), (const, 0x129, 4) | inferred |
| 443 | 0x7e6540 | (ram, 0xdfa754, 1) = indirect((ram, 0xdfa754, 1), (const, 0x12b, 4)) | (ram, 0xdfa754, 1) | (ram, 0xdfa754, 1), (const, 0x12b, 4) | inferred |
| 444 | 0x7e6540 | (ram, 0xdfa780, 1) = indirect((ram, 0xdfa780, 1), (const, 0x129, 4)) | (ram, 0xdfa780, 1) | (ram, 0xdfa780, 1), (const, 0x129, 4) | inferred |
| 445 | 0x7e6540 | (ram, 0xdfa780, 1) = indirect((ram, 0xdfa780, 1), (const, 0x12b, 4)) | (ram, 0xdfa780, 1) | (ram, 0xdfa780, 1), (const, 0x12b, 4) | inferred |
| 446 | 0x7e6540 | (ram, 0xdfa7ac, 1) = indirect((ram, 0xdfa7ac, 1), (const, 0x129, 4)) | (ram, 0xdfa7ac, 1) | (ram, 0xdfa7ac, 1), (const, 0x129, 4) | inferred |
| 447 | 0x7e6540 | (ram, 0xdfa7ac, 1) = indirect((ram, 0xdfa7ac, 1), (const, 0x12b, 4)) | (ram, 0xdfa7ac, 1) | (ram, 0xdfa7ac, 1), (const, 0x12b, 4) | inferred |
| 448 | 0x7e6540 | (unique, 0x100000a1, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x100000a1, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 449 | 0x7e6540 | (unique, 0x100000b1, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa500, 8)) | (unique, 0x100000b1, 8) | (const, 0x0, 8), (const, 0xdfa500, 8) | inferred |
| 450 | 0x7e6540 | (unique, 0x10000399, 8) = ptradd((unique, 0x100000a1, 8), (register, 0x4050, 8), (const, 0x2c, 8)) | (unique, 0x10000399, 8) | (unique, 0x100000a1, 8), (register, 0x4050, 8), (const, 0x2c, 8) | inferred |
| 451 | 0x7e6540 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000399, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (unique, 0x10000399, 8), (const, 0x1c, 8) | inferred |
| 452 | 0x7e6540 | (unique, 0x100003a9, 8) = ptradd((unique, 0x100000b1, 8), (register, 0x4050, 8), (const, 0x2c, 8)) | (unique, 0x100003a9, 8) | (unique, 0x100000b1, 8), (register, 0x4050, 8), (const, 0x2c, 8) | inferred |
| 453 | 0x7e6540 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x20, 8)) | (unique, 0x73e00, 8) | (unique, 0x100003a9, 8), (const, 0x20, 8) | inferred |
| 454 | 0x7e6544 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 455 | 0x7e6544 | (ram, 0xcbb240, 4) = phi((ram, 0xcbb240, 4), (ram, 0xcbb240, 4)) | (ram, 0xcbb240, 4) | (ram, 0xcbb240, 4), (ram, 0xcbb240, 4) | inferred |
| 456 | 0x7e6544 | (ram, 0xcbb244, 4) = phi((ram, 0xcbb244, 4), (ram, 0xcbb244, 4)) | (ram, 0xcbb244, 4) | (ram, 0xcbb244, 4), (ram, 0xcbb244, 4) | inferred |
| 457 | 0x7e6544 | (ram, 0xcbb248, 4) = phi((ram, 0xcbb248, 4), (ram, 0xcbb248, 4)) | (ram, 0xcbb248, 4) | (ram, 0xcbb248, 4), (ram, 0xcbb248, 4) | inferred |
| 458 | 0x7e6544 | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 459 | 0x7e6544 | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | inferred |
| 460 | 0x7e6544 | (ram, 0xcbb258, 4) = phi((ram, 0xcbb258, 4), (ram, 0xcbb258, 4)) | (ram, 0xcbb258, 4) | (ram, 0xcbb258, 4), (ram, 0xcbb258, 4) | inferred |
| 461 | 0x7e6544 | (ram, 0xcbb260, 4) = phi((ram, 0xcbb260, 4), (ram, 0xcbb260, 4)) | (ram, 0xcbb260, 4) | (ram, 0xcbb260, 4), (ram, 0xcbb260, 4) | inferred |
| 462 | 0x7e6544 | (ram, 0xcbb264, 4) = phi((ram, 0xcbb264, 4), (ram, 0xcbb264, 4)) | (ram, 0xcbb264, 4) | (ram, 0xcbb264, 4), (ram, 0xcbb264, 4) | inferred |
| 463 | 0x7e6544 | (ram, 0xcbb268, 4) = phi((ram, 0xcbb268, 4), (ram, 0xcbb268, 4)) | (ram, 0xcbb268, 4) | (ram, 0xcbb268, 4), (ram, 0xcbb268, 4) | inferred |
| 464 | 0x7e6544 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 465 | 0x7e6544 | (ram, 0xdfa518, 1) = phi((ram, 0xdfa518, 1), (ram, 0xdfa518, 1)) | (ram, 0xdfa518, 1) | (ram, 0xdfa518, 1), (ram, 0xdfa518, 1) | inferred |
| 466 | 0x7e6544 | (ram, 0xdfa544, 1) = phi((ram, 0xdfa544, 1), (ram, 0xdfa544, 1)) | (ram, 0xdfa544, 1) | (ram, 0xdfa544, 1), (ram, 0xdfa544, 1) | inferred |
| 467 | 0x7e6544 | (ram, 0xdfa570, 1) = phi((ram, 0xdfa570, 1), (ram, 0xdfa570, 1)) | (ram, 0xdfa570, 1) | (ram, 0xdfa570, 1), (ram, 0xdfa570, 1) | inferred |
| 468 | 0x7e6544 | (ram, 0xdfa59c, 1) = phi((ram, 0xdfa59c, 1), (ram, 0xdfa59c, 1)) | (ram, 0xdfa59c, 1) | (ram, 0xdfa59c, 1), (ram, 0xdfa59c, 1) | inferred |
| 469 | 0x7e6544 | (ram, 0xdfa5c8, 1) = phi((ram, 0xdfa5c8, 1), (ram, 0xdfa5c8, 1)) | (ram, 0xdfa5c8, 1) | (ram, 0xdfa5c8, 1), (ram, 0xdfa5c8, 1) | inferred |
| 470 | 0x7e6544 | (ram, 0xdfa5f4, 1) = phi((ram, 0xdfa5f4, 1), (ram, 0xdfa5f4, 1)) | (ram, 0xdfa5f4, 1) | (ram, 0xdfa5f4, 1), (ram, 0xdfa5f4, 1) | inferred |
| 471 | 0x7e6544 | (ram, 0xdfa620, 1) = phi((ram, 0xdfa620, 1), (ram, 0xdfa620, 1)) | (ram, 0xdfa620, 1) | (ram, 0xdfa620, 1), (ram, 0xdfa620, 1) | inferred |
| 472 | 0x7e6544 | (ram, 0xdfa64c, 1) = phi((ram, 0xdfa64c, 1), (ram, 0xdfa64c, 1)) | (ram, 0xdfa64c, 1) | (ram, 0xdfa64c, 1), (ram, 0xdfa64c, 1) | inferred |
| 473 | 0x7e6544 | (ram, 0xdfa678, 1) = phi((ram, 0xdfa678, 1), (ram, 0xdfa678, 1)) | (ram, 0xdfa678, 1) | (ram, 0xdfa678, 1), (ram, 0xdfa678, 1) | inferred |
| 474 | 0x7e6544 | (ram, 0xdfa6a4, 1) = phi((ram, 0xdfa6a4, 1), (ram, 0xdfa6a4, 1)) | (ram, 0xdfa6a4, 1) | (ram, 0xdfa6a4, 1), (ram, 0xdfa6a4, 1) | inferred |
| 475 | 0x7e6544 | (ram, 0xdfa6d0, 1) = phi((ram, 0xdfa6d0, 1), (ram, 0xdfa6d0, 1)) | (ram, 0xdfa6d0, 1) | (ram, 0xdfa6d0, 1), (ram, 0xdfa6d0, 1) | inferred |
| 476 | 0x7e6544 | (ram, 0xdfa6fc, 1) = phi((ram, 0xdfa6fc, 1), (ram, 0xdfa6fc, 1)) | (ram, 0xdfa6fc, 1) | (ram, 0xdfa6fc, 1), (ram, 0xdfa6fc, 1) | inferred |
| 477 | 0x7e6544 | (ram, 0xdfa728, 1) = phi((ram, 0xdfa728, 1), (ram, 0xdfa728, 1)) | (ram, 0xdfa728, 1) | (ram, 0xdfa728, 1), (ram, 0xdfa728, 1) | inferred |
| 478 | 0x7e6544 | (ram, 0xdfa754, 1) = phi((ram, 0xdfa754, 1), (ram, 0xdfa754, 1)) | (ram, 0xdfa754, 1) | (ram, 0xdfa754, 1), (ram, 0xdfa754, 1) | inferred |
| 479 | 0x7e6544 | (ram, 0xdfa780, 1) = phi((ram, 0xdfa780, 1), (ram, 0xdfa780, 1)) | (ram, 0xdfa780, 1) | (ram, 0xdfa780, 1), (ram, 0xdfa780, 1) | inferred |
| 480 | 0x7e6544 | (ram, 0xdfa7ac, 1) = phi((ram, 0xdfa7ac, 1), (ram, 0xdfa7ac, 1)) | (ram, 0xdfa7ac, 1) | (ram, 0xdfa7ac, 1), (ram, 0xdfa7ac, 1) | inferred |
| 481 | 0x7e654c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003f9, 8) | exact |
| 482 | 0x7e654c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 483 | 0x7e654c | (unique, 0x100002c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 484 | 0x7e654c | (unique, 0x100002c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 485 | 0x7e654c | (unique, 0x100003f9, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x0, 8)) | (unique, 0x100003f9, 8) | (unique, 0x100002c1, 8), (const, 0x0, 8) | inferred |
| 486 | 0x7e654c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002c9, 8), (const, 0x4, 8) | inferred |
| 487 | 0x7e6550 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000409, 8) | exact |
| 488 | 0x7e6550 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 489 | 0x7e6550 | (unique, 0x100002d9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 490 | 0x7e6550 | (unique, 0x100002e1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 491 | 0x7e6550 | (unique, 0x10000409, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x0, 8)) | (unique, 0x10000409, 8) | (unique, 0x100002d9, 8), (const, 0x0, 8) | inferred |
| 492 | 0x7e6550 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002e1, 8), (const, 0x4, 8) | inferred |
| 493 | 0x7e6554 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 494 | 0x7e6554 | (unique, 0x100002f1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 495 | 0x7e6554 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f1, 8), (const, 0x8, 8) | inferred |
| 496 | 0x7e655c | (unique, 0x10000059, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000059, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 497 | 0x7e655c | (unique, 0x10000301, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (unique, 0x10000059, 8), (const, 0x0, 8) | inferred |
| 498 | 0x7e655c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000301, 8), (const, 0x8, 8) | inferred |
| 499 | 0x7e6564 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 57 | **Edges:** 81

```mermaid
flowchart TD
    BB0["Block 0\n0x7e633c\n0x7e63d8"]
    BB1["Block 1\n0x7e63e8\n0x7e63ec"]
    BB2["Block 2\n0x7e63f0\n0x7e63f4"]
    BB3["Block 3\n0x7e63dc\n0x7e63e4"]
    BB4["Block 4\n0x7e63f8\n0x7e63fc"]
    BB5["Block 5\n0x7e6400\n0x7e6400"]
    BB6["Block 6\n0x7e644c\n0x7e6454"]
    BB7["Block 7\n0x7e6404\n0x7e6404"]
    BB8["Block 8\n0x7e6458\n0x7e6460"]
    BB9["Block 9\n0x7e6408\n0x7e6408"]
    BB10["Block 10\n0x7e6464\n0x7e646c"]
    BB11["Block 11\n0x7e640c\n0x7e640c"]
    BB12["Block 12\n0x7e6470\n0x7e6478"]
    BB13["Block 13\n0x7e6410\n0x7e6410"]
    BB14["Block 14\n0x7e647c\n0x7e6484"]
    BB15["Block 15\n0x7e6414\n0x7e6414"]
    BB16["Block 16\n0x7e6488\n0x7e6490"]
    BB17["Block 17\n0x7e6418\n0x7e6418"]
    BB18["Block 18\n0x7e6494\n0x7e649c"]
    BB19["Block 19\n0x7e641c\n0x7e641c"]
    BB20["Block 20\n0x7e64a0\n0x7e64a8"]
    BB21["Block 21\n0x7e6420\n0x7e6420"]
    BB22["Block 22\n0x7e64ac\n0x7e64b4"]
    BB23["Block 23\n0x7e6424\n0x7e6424"]
    BB24["Block 24\n0x7e64b8\n0x7e64c0"]
    BB25["Block 25\n0x7e6428\n0x7e6428"]
    BB26["Block 26\n0x7e64c4\n0x7e64cc"]
    BB27["Block 27\n0x7e642c\n0x7e642c"]
    BB28["Block 28\n0x7e64d0\n0x7e64d8"]
    BB29["Block 29\n0x7e6430\n0x7e6430"]
    BB30["Block 30\n0x7e64dc\n0x7e64e4"]
    BB31["Block 31\n0x7e6434\n0x7e6434"]
    BB32["Block 32\n0x7e64e8\n0x7e64f0"]
    BB33["Block 33\n0x7e6438\n0x7e6438"]
    BB34["Block 34\n0x7e64f4\n0x7e64f8"]
    BB35["Block 35\n0x7e643c\n0x7e643c"]
    BB36["Block 36\n0x7e6440\n0x7e6448"]
    BB37["Block 37\n0x7e64fc\n0x7e6540"]
    BB38["Block 38\n0x7e6544\n0x7e6570"]
    BB39["Block 39\n0x7e6570\n0x7e6570"]
    BB40["Block 40\n0x7e6570\n0x7e65bc"]
    BB41["Block 41\n0x7e65c0\n0x7e663c"]
    BB42["Block 42\n0x7e6640\n0x7e6650"]
    BB43["Block 43\n0x7e667c\n0x7e6680"]
    BB44["Block 44\n0x7e66c0\n0x7e66c8"]
    BB45["Block 45\n0x7e6684\n0x7e668c"]
    BB46["Block 46\n0x7e66cc\n0x7e66dc"]
    BB47["Block 47\n0x7e66e8\n0x7e66e8"]
    BB48["Block 48\n0x7e66e0\n0x7e66e4"]
    BB49["Block 49\n0x7e6654\n0x7e6658"]
    BB50["Block 50\n0x7e6690\n0x7e6698"]
    BB51["Block 51\n0x7e665c\n0x7e6664"]
    BB52["Block 52\n0x7e669c\n0x7e66ac"]
    BB53["Block 53\n0x7e66b8\n0x7e66bc"]
    BB54["Block 54\n0x7e66b0\n0x7e66b4"]
    BB55["Block 55\n0x7e66ec\n0x7e66fc"]
    BB56["Block 56\n0x7e6668\n0x7e6678"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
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
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB37
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB37
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB37
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB37
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB37
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB37
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB37
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB37
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB38
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB56
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB56
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB49
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB55
    BB48 -->|"fallthrough"| BB55
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB51
    BB50 -->|"fallthrough"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB55
    BB54 -->|"fallthrough"| BB55
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e633c | 0x7e63d8 | 0 | 2 |
| 1 | 0x7e63e8 | 0x7e63ec | 1 | 2 |
| 2 | 0x7e63f0 | 0x7e63f4 | 1 | 1 |
| 3 | 0x7e63dc | 0x7e63e4 | 1 | 1 |
| 4 | 0x7e63f8 | 0x7e63fc | 2 | 1 |
| 5 | 0x7e6400 | 0x7e6400 | 2 | 2 |
| 6 | 0x7e644c | 0x7e6454 | 1 | 1 |
| 7 | 0x7e6404 | 0x7e6404 | 1 | 2 |
| 8 | 0x7e6458 | 0x7e6460 | 1 | 1 |
| 9 | 0x7e6408 | 0x7e6408 | 1 | 2 |
| 10 | 0x7e6464 | 0x7e646c | 1 | 1 |
| 11 | 0x7e640c | 0x7e640c | 1 | 2 |
| 12 | 0x7e6470 | 0x7e6478 | 1 | 1 |
| 13 | 0x7e6410 | 0x7e6410 | 1 | 2 |
| 14 | 0x7e647c | 0x7e6484 | 1 | 1 |
| 15 | 0x7e6414 | 0x7e6414 | 1 | 2 |
| 16 | 0x7e6488 | 0x7e6490 | 1 | 1 |
| 17 | 0x7e6418 | 0x7e6418 | 1 | 2 |
| 18 | 0x7e6494 | 0x7e649c | 1 | 1 |
| 19 | 0x7e641c | 0x7e641c | 1 | 2 |
| 20 | 0x7e64a0 | 0x7e64a8 | 1 | 1 |
| 21 | 0x7e6420 | 0x7e6420 | 1 | 2 |
| 22 | 0x7e64ac | 0x7e64b4 | 1 | 1 |
| 23 | 0x7e6424 | 0x7e6424 | 1 | 2 |
| 24 | 0x7e64b8 | 0x7e64c0 | 1 | 1 |
| 25 | 0x7e6428 | 0x7e6428 | 1 | 2 |
| 26 | 0x7e64c4 | 0x7e64cc | 1 | 1 |
| 27 | 0x7e642c | 0x7e642c | 1 | 2 |
| 28 | 0x7e64d0 | 0x7e64d8 | 1 | 1 |
| 29 | 0x7e6430 | 0x7e6430 | 1 | 2 |
| 30 | 0x7e64dc | 0x7e64e4 | 1 | 1 |
| 31 | 0x7e6434 | 0x7e6434 | 1 | 2 |
| 32 | 0x7e64e8 | 0x7e64f0 | 1 | 1 |
| 33 | 0x7e6438 | 0x7e6438 | 1 | 2 |
| 34 | 0x7e64f4 | 0x7e64f8 | 1 | 1 |
| 35 | 0x7e643c | 0x7e643c | 1 | 2 |
| 36 | 0x7e6440 | 0x7e6448 | 1 | 1 |
| 37 | 0x7e64fc | 0x7e6540 | 16 | 1 |
| 38 | 0x7e6544 | 0x7e6570 | 2 | 2 |
| 39 | 0x7e6570 | 0x7e6570 | 1 | 1 |
| 40 | 0x7e6570 | 0x7e65bc | 2 | 2 |
| 41 | 0x7e65c0 | 0x7e663c | 1 | 2 |
| 42 | 0x7e6640 | 0x7e6650 | 1 | 2 |
| 43 | 0x7e667c | 0x7e6680 | 1 | 2 |
| 44 | 0x7e66c0 | 0x7e66c8 | 1 | 1 |
| 45 | 0x7e6684 | 0x7e668c | 1 | 1 |
| 46 | 0x7e66cc | 0x7e66dc | 2 | 2 |
| 47 | 0x7e66e8 | 0x7e66e8 | 1 | 1 |
| 48 | 0x7e66e0 | 0x7e66e4 | 1 | 1 |
| 49 | 0x7e6654 | 0x7e6658 | 1 | 2 |
| 50 | 0x7e6690 | 0x7e6698 | 1 | 1 |
| 51 | 0x7e665c | 0x7e6664 | 1 | 1 |
| 52 | 0x7e669c | 0x7e66ac | 2 | 2 |
| 53 | 0x7e66b8 | 0x7e66bc | 1 | 1 |
| 54 | 0x7e66b0 | 0x7e66b4 | 1 | 1 |
| 55 | 0x7e66ec | 0x7e66fc | 4 | 0 |
| 56 | 0x7e6668 | 0x7e6678 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 55 | **Edges:** 78

```mermaid
flowchart TD
    BB0["Block 0\n0x7e633c\n0x7e63db"]
    BB1["Block 1\n0x7e63dc\n0x7e63e7"]
    BB2["Block 2\n0x7e63e8\n0x7e63ef"]
    BB3["Block 3\n0x7e63f0\n0x7e63f7"]
    BB4["Block 4\n0x7e63f8\n0x7e63ff"]
    BB5["Block 5\n0x7e6400\n0x7e6403"]
    BB6["Block 6\n0x7e6404\n0x7e6407"]
    BB7["Block 7\n0x7e6408\n0x7e640b"]
    BB8["Block 8\n0x7e640c\n0x7e640f"]
    BB9["Block 9\n0x7e6410\n0x7e6413"]
    BB10["Block 10\n0x7e6414\n0x7e6417"]
    BB11["Block 11\n0x7e6418\n0x7e641b"]
    BB12["Block 12\n0x7e641c\n0x7e641f"]
    BB13["Block 13\n0x7e6420\n0x7e6423"]
    BB14["Block 14\n0x7e6424\n0x7e6427"]
    BB15["Block 15\n0x7e6428\n0x7e642b"]
    BB16["Block 16\n0x7e642c\n0x7e642f"]
    BB17["Block 17\n0x7e6430\n0x7e6433"]
    BB18["Block 18\n0x7e6434\n0x7e6437"]
    BB19["Block 19\n0x7e6438\n0x7e643b"]
    BB20["Block 20\n0x7e643c\n0x7e643f"]
    BB21["Block 21\n0x7e6440\n0x7e644b"]
    BB22["Block 22\n0x7e644c\n0x7e6457"]
    BB23["Block 23\n0x7e6458\n0x7e6463"]
    BB24["Block 24\n0x7e6464\n0x7e646f"]
    BB25["Block 25\n0x7e6470\n0x7e647b"]
    BB26["Block 26\n0x7e647c\n0x7e6487"]
    BB27["Block 27\n0x7e6488\n0x7e6493"]
    BB28["Block 28\n0x7e6494\n0x7e649f"]
    BB29["Block 29\n0x7e64a0\n0x7e64ab"]
    BB30["Block 30\n0x7e64ac\n0x7e64b7"]
    BB31["Block 31\n0x7e64b8\n0x7e64c3"]
    BB32["Block 32\n0x7e64c4\n0x7e64cf"]
    BB33["Block 33\n0x7e64d0\n0x7e64db"]
    BB34["Block 34\n0x7e64dc\n0x7e64e7"]
    BB35["Block 35\n0x7e64e8\n0x7e64f3"]
    BB36["Block 36\n0x7e64f4\n0x7e64fb"]
    BB37["Block 37\n0x7e64fc\n0x7e6543"]
    BB38["Block 38\n0x7e6544\n0x7e65bf"]
    BB39["Block 39\n0x7e65c0\n0x7e663f"]
    BB40["Block 40\n0x7e6640\n0x7e6653"]
    BB41["Block 41\n0x7e6654\n0x7e665b"]
    BB42["Block 42\n0x7e665c\n0x7e6667"]
    BB43["Block 43\n0x7e6668\n0x7e667b"]
    BB44["Block 44\n0x7e667c\n0x7e6683"]
    BB45["Block 45\n0x7e6684\n0x7e668f"]
    BB46["Block 46\n0x7e6690\n0x7e669b"]
    BB47["Block 47\n0x7e669c\n0x7e66af"]
    BB48["Block 48\n0x7e66b0\n0x7e66b7"]
    BB49["Block 49\n0x7e66b8\n0x7e66bf"]
    BB50["Block 50\n0x7e66c0\n0x7e66cb"]
    BB51["Block 51\n0x7e66cc\n0x7e66df"]
    BB52["Block 52\n0x7e66e0\n0x7e66e7"]
    BB53["Block 53\n0x7e66e8\n0x7e66eb"]
    BB54["Block 54\n0x7e66ec\n0x7e66ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB22
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB23
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB24
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB25
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB26
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB27
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB28
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB29
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB30
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB31
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB32
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB33
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB34
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB35
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB36
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB38
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB37
    BB22 -->|"UNCONDITIONAL JUMP"| BB37
    BB23 -->|"UNCONDITIONAL JUMP"| BB37
    BB24 -->|"UNCONDITIONAL JUMP"| BB37
    BB25 -->|"UNCONDITIONAL JUMP"| BB37
    BB26 -->|"UNCONDITIONAL JUMP"| BB37
    BB27 -->|"UNCONDITIONAL JUMP"| BB37
    BB28 -->|"UNCONDITIONAL JUMP"| BB37
    BB29 -->|"UNCONDITIONAL JUMP"| BB37
    BB30 -->|"UNCONDITIONAL JUMP"| BB37
    BB31 -->|"UNCONDITIONAL JUMP"| BB37
    BB32 -->|"UNCONDITIONAL JUMP"| BB37
    BB33 -->|"UNCONDITIONAL JUMP"| BB37
    BB34 -->|"UNCONDITIONAL JUMP"| BB37
    BB35 -->|"UNCONDITIONAL JUMP"| BB37
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB43
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB43
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB44
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB46
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB47
    BB44 -->|"CONDITIONAL JUMP"| BB50
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB51
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB54
    BB49 -->|"UNCONDITIONAL JUMP"| BB54
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB54
    BB53 -->|"FALL THROUGH"| BB54
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e633c | 0x7e63db | 40 |
| 1 | 0x7e63dc | 0x7e63e7 | 3 |
| 2 | 0x7e63e8 | 0x7e63ef | 2 |
| 3 | 0x7e63f0 | 0x7e63f7 | 2 |
| 4 | 0x7e63f8 | 0x7e63ff | 2 |
| 5 | 0x7e6400 | 0x7e6403 | 1 |
| 6 | 0x7e6404 | 0x7e6407 | 1 |
| 7 | 0x7e6408 | 0x7e640b | 1 |
| 8 | 0x7e640c | 0x7e640f | 1 |
| 9 | 0x7e6410 | 0x7e6413 | 1 |
| 10 | 0x7e6414 | 0x7e6417 | 1 |
| 11 | 0x7e6418 | 0x7e641b | 1 |
| 12 | 0x7e641c | 0x7e641f | 1 |
| 13 | 0x7e6420 | 0x7e6423 | 1 |
| 14 | 0x7e6424 | 0x7e6427 | 1 |
| 15 | 0x7e6428 | 0x7e642b | 1 |
| 16 | 0x7e642c | 0x7e642f | 1 |
| 17 | 0x7e6430 | 0x7e6433 | 1 |
| 18 | 0x7e6434 | 0x7e6437 | 1 |
| 19 | 0x7e6438 | 0x7e643b | 1 |
| 20 | 0x7e643c | 0x7e643f | 1 |
| 21 | 0x7e6440 | 0x7e644b | 3 |
| 22 | 0x7e644c | 0x7e6457 | 3 |
| 23 | 0x7e6458 | 0x7e6463 | 3 |
| 24 | 0x7e6464 | 0x7e646f | 3 |
| 25 | 0x7e6470 | 0x7e647b | 3 |
| 26 | 0x7e647c | 0x7e6487 | 3 |
| 27 | 0x7e6488 | 0x7e6493 | 3 |
| 28 | 0x7e6494 | 0x7e649f | 3 |
| 29 | 0x7e64a0 | 0x7e64ab | 3 |
| 30 | 0x7e64ac | 0x7e64b7 | 3 |
| 31 | 0x7e64b8 | 0x7e64c3 | 3 |
| 32 | 0x7e64c4 | 0x7e64cf | 3 |
| 33 | 0x7e64d0 | 0x7e64db | 3 |
| 34 | 0x7e64dc | 0x7e64e7 | 3 |
| 35 | 0x7e64e8 | 0x7e64f3 | 3 |
| 36 | 0x7e64f4 | 0x7e64fb | 2 |
| 37 | 0x7e64fc | 0x7e6543 | 18 |
| 38 | 0x7e6544 | 0x7e65bf | 31 |
| 39 | 0x7e65c0 | 0x7e663f | 32 |
| 40 | 0x7e6640 | 0x7e6653 | 5 |
| 41 | 0x7e6654 | 0x7e665b | 2 |
| 42 | 0x7e665c | 0x7e6667 | 3 |
| 43 | 0x7e6668 | 0x7e667b | 5 |
| 44 | 0x7e667c | 0x7e6683 | 2 |
| 45 | 0x7e6684 | 0x7e668f | 3 |
| 46 | 0x7e6690 | 0x7e669b | 3 |
| 47 | 0x7e669c | 0x7e66af | 5 |
| 48 | 0x7e66b0 | 0x7e66b7 | 2 |
| 49 | 0x7e66b8 | 0x7e66bf | 2 |
| 50 | 0x7e66c0 | 0x7e66cb | 3 |
| 51 | 0x7e66cc | 0x7e66df | 5 |
| 52 | 0x7e66e0 | 0x7e66e7 | 2 |
| 53 | 0x7e66e8 | 0x7e66eb | 1 |
| 54 | 0x7e66ec | 0x7e66ff | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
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
| 5 | 38 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 43 | 45 |
| 43 | 46 |
| 46 | 47 |
| 46 | 48 |
| 42 | 49 |
| 49 | 50 |
| 49 | 51 |
| 49 | 52 |
| 52 | 53 |
| 52 | 54 |
| 42 | 55 |
| 40 | 56 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEnd | CVector * |
| parameter | pStart | CVector * |
| parameter | LifeTimeArg | typedef UInt32 dword |
| parameter | SizeArg | float |
| parameter | OpaquenessArg | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100004e9, 8) |
| global_write | addr: (unique, 0x10000501, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000541, 8) |
| global_write | addr: (unique, 0x10000559, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31fd90, 8) |
| call_arg | callee: (ram, 0x31fd90, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddTrace["AddTrace"]
    AddTrace_caller["AddTrace"]
    AddTrace_caller --> AddTrace
    AddTrace_caller["AddTrace"]
    AddTrace_caller --> AddTrace
    log10f_callee["log10f"]
    AddTrace -->|"call"| log10f_callee
    log10f_callee["log10f"]
    AddTrace -->|"call"| log10f_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    AddTrace -->|"call"| ReportFrontendAudioEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddTrace` | `CBulletTraces` | `0x7e612c` |
| `AddTrace` | `CBulletTraces` | `0x325070` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `log10f` | `<EXTERNAL>` | `0x31fd90` | `0x7e6690` | No | Yes | log10f |
| `log10f` | `<EXTERNAL>` | `0x31fd90` | `0x7e66c0` | No | Yes | log10f |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x7e66fc` | No | Yes | ReportFrontendAudioEvent |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9438e8` | — | — | DATA | No | Yes |
| `0x32507c` | CBulletTraces::AddTrace | CBulletTraces | COMPUTED_CALL | Yes | Yes |
| `0x886c38` | — | — | INDIRECTION | No | Yes |
| `0x90c4d8` | — | — | DATA | No | Yes |
| `0x7e6314` | CBulletTraces::AddTrace | CBulletTraces | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CBulletTraces::AddTrace | CBulletTraces | WRITE | Yes | Yes |

## Class Context: `CBulletTraces`

```mermaid
classDiagram
    class CBulletTraces {
        undefined ?
        AddTrace()
        AddTrace()
        Init()
        Update()
        Render()
    }
    note "No inheritance relations found"
```

