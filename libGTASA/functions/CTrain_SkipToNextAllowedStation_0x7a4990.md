# Function: `SkipToNextAllowedStation`

> **Qualified Name:** `CTrain::SkipToNextAllowedStation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a4990` |
| **Signature** | `void SkipToNextAllowedStation(CTrain * pTrain)` |
| **Return Type** | `void` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 130 |
| **Body Range** | `0x7a4990` .. `0x7a4b97` |

## Function Metadata

**Comment:**

train.cpp:3114
DWARF DIE: 119c86a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a4990
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: void SkipToNextAllowedStation(CTrain * pTrain)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetLevelFromPosition @ 0x330ee0 | CTheZones
 * CALLEE: GetStatValue @ 0x32a930 | CStats
 * CALLEE: LoadScene @ 0x3281b0 | CStreaming
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: PassTime @ 0x31c670 | CGameLogic
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: eLevelName | eLevelName
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTrain * | CTrain
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* train.cpp:3114
   DWARF DIE: 119c86a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTrain::SkipToNextAllowedStation(CTrain *pTrain)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  eLevelName eVar3;
  CTrain *pCVar4;
  CMatrix *pCVar5;
  uint uVar6;
  CVector *pPoint;
  int iVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
                    /* Unresolved local var: float PosOnTrack@[???]
                       Unresolved local var: CTrain * pEngine@[???]
                       Unresolved local var: Int32 Station@[???] */
  do {
    pCVar4 = pTrain;
                    /* Begin: inline CTrain * FindEngine(CTrain * pEngine)
                       Unresolved local var: CTrain * pTrain@[???] */
    pTrain = pCVar4->pLinkedToForward;
  } while (pCVar4->pLinkedToForward != (CTrain *)0x0);
  fVar10 = pCVar4->PositionOnTrack;
  do {
                    /* Begin: lexical_block_1
                       Unresolved local var: eLevelName Level@[???]
                       Begin: inline void FindNextStationPositionInDirection(bool bDir, float
                       PosOnTrack, float * pResultPosOnTrack, Int32 * pStation)
                       Unresolved local var: Int32 Station@[???] */
    if (StationDist[0] <= fVar10) {
      if (StationDist[1] <= fVar10) {
        if (StationDist[2] <= fVar10) {
          if (StationDist[3] <= fVar10) {
            if (StationDist[4] <= fVar10) {
              if (StationDist[5] <= fVar10) {
                uVar6 = 6;
              }
              else {
                uVar6 = 5;
              }
            }
            else {
              uVar6 = 4;
            }
          }
          else {
            uVar6 = 3;
          }
        }
        else {
          uVar6 = 2;
        }
      }
      else {
        uVar6 = 1;
      }
    }
    else {
      uVar6 = 0;
    }
    uVar8 = 0;
    if (uVar6 < 6) {
      uVar8 = uVar6;
    }
    if (((ushort)pCVar4->m_nTrainFlags & 0x40) == 0) {
      iVar7 = 5;
      if (uVar8 != 0) {
        iVar7 = -1;
      }
      uVar8 = iVar7 + uVar8;
    }
    if (ABS(fVar10 - StationDist[(int)uVar8]) < 100.0) {
      iVar7 = uVar8 + (((ushort)pCVar4->m_nTrainFlags & 0x40) >> 5);
      uVar8 = iVar7 - 1;
      uVar6 = iVar7 + 5;
      if (-1 < (int)uVar8) {
        uVar6 = uVar8;
      }
      uVar8 = 0;
      if ((int)uVar6 < 6) {
        uVar8 = uVar6;
      }
    }
    fVar10 = StationDist[(int)uVar8];
    pPoint = aStationCoors + (int)uVar8;
    eVar3 = CTheZones::GetLevelFromPosition(pPoint);
    fVar9 = CStats::GetStatValue(0xb5);
  } while (fVar9 + 1.0 < (float)(int)eVar3);
                    /* Begin: lexical_block_1_1 - Disjoint
                       Unresolved local var: float Distance@[???] */
  bVar2 = ((ushort)pCVar4->m_nTrainFlags & 0x40) == 0;
  fVar11 = *(float *)(&DAT_0081ce78 + (ulong)bVar2 * 4);
  fVar9 = 20.0;
  if (!bVar2) {
    fVar9 = -20.0;
  }
  pCVar4->PositionOnTrack = fVar9 + fVar10;
  pCVar4->LinearSpeed = fVar11;
  CStreaming::LoadScene(pPoint);
  CStreaming::LoadAllRequestedModels(false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar5 = (pCVar4->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  pCVar1 = &(pCVar4->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
  if (pCVar5 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar5->tx;
  }
  fVar9 = aStationCoors[(int)uVar8].super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
  fVar10 = (pPoint->super_RwV3d).x - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude2D(CVector * this) */
  CGameLogic::PassTime((int)(SQRT(fVar9 * fVar9 + fVar10 * fVar10) / 20.0 + 23.0));
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a49ac` | **COPY** | `(unique, 0x1000024b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1 | `0x7a49b0` | **MULTIEQUAL** | `(unique, 0x1000025b, 8)` | `(unique, 0x1000024b, 8), (unique, 0x10000253, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x7a49b0` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x1000025b, 8)` | Direct copy/assignment of a value |
| 3 | `0x7a49b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x7a49b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x790, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7a49b8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x7a49b8` | **CBRANCH** | `` | `(ram, 0x7a49b0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7a49b8` | **COPY** | `(unique, 0x10000253, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 8 | `0x7a49c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x7a49c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x760, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7a49e4` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x48f00, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x7a49e4` | **MULTIEQUAL** | `(ram, 0xdb3030, 4)` | `(ram, 0xdb3030, 4), (ram, 0xdb3030, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x7a49e4` | **MULTIEQUAL** | `(ram, 0xdb3034, 4)` | `(ram, 0xdb3034, 4), (ram, 0xdb3034, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7a49e4` | **MULTIEQUAL** | `(ram, 0xdb3038, 4)` | `(ram, 0xdb3038, 4), (ram, 0xdb3038, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7a49e4` | **MULTIEQUAL** | `(ram, 0xdb303c, 4)` | `(ram, 0xdb303c, 4), (ram, 0xdb303c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x7a49e4` | **MULTIEQUAL** | `(ram, 0xdb3040, 4)` | `(ram, 0xdb3040, 4), (ram, 0xdb3040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x7a49e4` | **MULTIEQUAL** | `(ram, 0xdb3044, 4)` | `(ram, 0xdb3044, 4), (ram, 0xdb3044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x7a49e8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 18 | `0x7a49e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7a49f4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x40, 4)` | Bitwise AND |
| 20 | `0x7a49f4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x1000026f, 2)` | Zero-extend integer to a larger bit-width |
| 21 | `0x7a49f4` | **INT_AND** | `(unique, 0x10000081, 2)` | `(unique, 0x10000271, 2), (const, 0x40, 2)` | Bitwise AND |
| 22 | `0x7a49f4` | **CAST** | `(unique, 0x1000026f, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 23 | `0x7a49f4` | **CAST** | `(unique, 0x10000271, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 24 | `0x7a49f8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0xdb3030, 4), (register, 0x40d0, 4)` | Floating-point less-than-or-equal |
| 25 | `0x7a49f8` | **CBRANCH** | `` | `(ram, 0x7a4a04, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7a49fc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x7a4a00` | **BRANCH** | `` | `(ram, 0x7a4a6c, 1)` | Unconditional jump to target address |
| 28 | `0x7a4a0c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0xdb3034, 4), (register, 0x40d0, 4)` | Floating-point less-than-or-equal |
| 29 | `0x7a4a0c` | **CBRANCH** | `` | `(ram, 0x7a4a18, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7a4a10` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 31 | `0x7a4a14` | **BRANCH** | `` | `(ram, 0x7a4a6c, 1)` | Unconditional jump to target address |
| 32 | `0x7a4a20` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0xdb3038, 4), (register, 0x40d0, 4)` | Floating-point less-than-or-equal |
| 33 | `0x7a4a20` | **CBRANCH** | `` | `(ram, 0x7a4a2c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x7a4a24` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 35 | `0x7a4a28` | **BRANCH** | `` | `(ram, 0x7a4a6c, 1)` | Unconditional jump to target address |
| 36 | `0x7a4a34` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0xdb303c, 4), (register, 0x40d0, 4)` | Floating-point less-than-or-equal |
| 37 | `0x7a4a34` | **CBRANCH** | `` | `(ram, 0x7a4a40, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7a4a38` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 39 | `0x7a4a3c` | **BRANCH** | `` | `(ram, 0x7a4a6c, 1)` | Unconditional jump to target address |
| 40 | `0x7a4a48` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0xdb3040, 4), (register, 0x40d0, 4)` | Floating-point less-than-or-equal |
| 41 | `0x7a4a48` | **CBRANCH** | `` | `(ram, 0x7a4a54, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x7a4a4c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 43 | `0x7a4a50` | **BRANCH** | `` | `(ram, 0x7a4a6c, 1)` | Unconditional jump to target address |
| 44 | `0x7a4a5c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0xdb3044, 4), (register, 0x40d0, 4)` | Floating-point less-than-or-equal |
| 45 | `0x7a4a5c` | **CBRANCH** | `` | `(ram, 0x7a4a68, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 46 | `0x7a4a60` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 47 | `0x7a4a64` | **BRANCH** | `` | `(ram, 0x7a4a6c, 1)` | Unconditional jump to target address |
| 48 | `0x7a4a68` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 49 | `0x7a4a6c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x7a4a70` | **INT_LESS** | `(unique, 0x3600, 1)` | `(register, 0x4048, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 51 | `0x7a4a70` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 52 | `0x7a4a70` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7a4a70` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000233, 4), (unique, 0x10000237, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x7a4a70` | **COPY** | `(unique, 0x10000233, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 55 | `0x7a4a70` | **COPY** | `(unique, 0x10000237, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 56 | `0x7a4a74` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000081, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 57 | `0x7a4a74` | **CBRANCH** | `` | `(ram, 0x7a4a84, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 58 | `0x7a4a78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 59 | `0x7a4a7c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x7a4a7c` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 61 | `0x7a4a7c` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x40b8, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x7a4a7c` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 63 | `0x7a4a80` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3cc00, 4), (unique, 0x3b200, 4)` | Integer addition |
| 64 | `0x7a4a84` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(unique, 0x10000273, 4)` | Sign-extend integer to a larger bit-width |
| 65 | `0x7a4a84` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 66 | `0x7a4a84` | **MULTIEQUAL** | `(unique, 0x10000059, 4)` | `(unique, 0x3b200, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x7a4a84` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(const, 0x0, 8), (const, 0xdb3030, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7a4a84` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100000c3, 8), (unique, 0x1a3900, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x7a4a84` | **CAST** | `(unique, 0x10000273, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| 70 | `0x7a4a88` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x40d0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 71 | `0x7a4a8c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 72 | `0x7a4a90` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point less-than |
| 73 | `0x7a4a94` | **CBRANCH** | `` | `(ram, 0x7a4ab8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 74 | `0x7a4a94` | **COPY** | `(unique, 0x10000263, 4)` | `(unique, 0x10000059, 4)` | Direct copy/assignment of a value |
| 75 | `0x7a4a9c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x24300, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 76 | `0x7a4a9c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000059, 4), (unique, 0x7f00, 4)` | Integer addition |
| 77 | `0x7a4aa0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer subtraction |
| 78 | `0x7a4aa4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x5, 4)` | Integer addition |
| 79 | `0x7a4aa8` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000277, 4)` | Signed integer less-than (<) |
| 80 | `0x7a4aa8` | **CAST** | `(unique, 0x10000277, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 81 | `0x7a4aac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 82 | `0x7a4aac` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000022b, 4), (unique, 0x1000022f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x7a4aac` | **COPY** | `(unique, 0x1000022b, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 84 | `0x7a4aac` | **COPY** | `(unique, 0x1000022f, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 85 | `0x7a4ab4` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x1000027b, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 86 | `0x7a4ab4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 87 | `0x7a4ab4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 88 | `0x7a4ab4` | **COPY** | `(unique, 0x10000267, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 89 | `0x7a4ab4` | **COPY** | `(unique, 0x1000026b, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 90 | `0x7a4ab4` | **CAST** | `(unique, 0x1000027b, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 91 | `0x7a4ab8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000027f, 4)` | Sign-extend integer to a larger bit-width |
| 92 | `0x7a4ab8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 93 | `0x7a4ab8` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10000263, 4), (unique, 0x10000267, 4), (unique, 0x1000026b...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x7a4ab8` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(const, 0x0, 8), (const, 0xdb3030, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7a4ab8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000cb, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x7a4ab8` | **CAST** | `(unique, 0x1000027f, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 97 | `0x7a4ac0` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x10000283, 4)` | Sign-extend integer to a larger bit-width |
| 98 | `0x7a4ac0` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(const, 0x0, 8), (const, 0x98dc78, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7a4ac0` | **PTRADD** | `(register, 0x4098, 8)` | `(unique, 0x100000ab, 8), (unique, 0x6db00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x7a4ac0` | **CAST** | `(unique, 0x10000283, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 101 | `0x7a4ac8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x330ee0, 8), (register, 0x4098, 8)` | Direct function call |
| 102 | `0x7a4ac8` | **INDIRECT** | `(ram, 0xdb3030, 4)` | `(ram, 0xdb3030, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7a4ac8` | **INDIRECT** | `(ram, 0xdb3034, 4)` | `(ram, 0xdb3034, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7a4ac8` | **INDIRECT** | `(ram, 0xdb3038, 4)` | `(ram, 0xdb3038, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7a4ac8` | **INDIRECT** | `(ram, 0xdb303c, 4)` | `(ram, 0xdb303c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7a4ac8` | **INDIRECT** | `(ram, 0xdb3040, 4)` | `(ram, 0xdb3040, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7a4ac8` | **INDIRECT** | `(ram, 0xdb3044, 4)` | `(ram, 0xdb3044, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7a4acc` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(unique, 0x10000287, 4)` | P-code operation |
| 109 | `0x7a4acc` | **CAST** | `(unique, 0x10000287, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 110 | `0x7a4ad4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0xb5, 2)` | Direct function call |
| 111 | `0x7a4ad4` | **INDIRECT** | `(ram, 0xdb3030, 4)` | `(ram, 0xdb3030, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7a4ad4` | **INDIRECT** | `(ram, 0xdb3034, 4)` | `(ram, 0xdb3034, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7a4ad4` | **INDIRECT** | `(ram, 0xdb3038, 4)` | `(ram, 0xdb3038, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7a4ad4` | **INDIRECT** | `(ram, 0xdb303c, 4)` | `(ram, 0xdb303c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7a4ad4` | **INDIRECT** | `(ram, 0xdb3040, 4)` | `(ram, 0xdb3040, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7a4ad4` | **INDIRECT** | `(ram, 0xdb3044, 4)` | `(ram, 0xdb3044, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7a4ad8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 118 | `0x7a4adc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point less-than |
| 119 | `0x7a4ae0` | **CBRANCH** | `` | `(ram, 0x7a49e4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 120 | `0x7a4ae4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 121 | `0x7a4ae4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x770, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7a4af4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000007f, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 123 | `0x7a4af4` | **INT_AND** | `(unique, 0x1000007f, 2)` | `(unique, 0x1000028b, 2), (const, 0x40, 2)` | Bitwise AND |
| 124 | `0x7a4af4` | **CAST** | `(unique, 0x1000028b, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 125 | `0x7a4af8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 126 | `0x7a4afc` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 127 | `0x7a4afc` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100000a3, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x7a4afc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000028d, 8)` | Load value from memory address |
| 129 | `0x7a4afc` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(const, 0x0, 8), (const, 0x81ce78, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7a4afc` | **CAST** | `(unique, 0x1000028d, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 131 | `0x7a4b00` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| 132 | `0x7a4b08` | **CBRANCH** | `` | `(ram, 0x7a4b0c, 1), (unique, 0x100000a1, 1)` | Conditional branch based on boolean condition |
| 133 | `0x7a4b08` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc1a00000, 4)` | Direct copy/assignment of a value |
| 134 | `0x7a4b08` | **BOOL_NEGATE** | `(unique, 0x100000a1, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 135 | `0x7a4b0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x49a00, 4)` | Floating-point addition |
| 136 | `0x7a4b0c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x7a4b14` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x10000295, 4)` | Sign-extend integer to a larger bit-width |
| 138 | `0x7a4b14` | **CAST** | `(unique, 0x10000295, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 139 | `0x7a4b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 140 | `0x7a4b18` | **INDIRECT** | `(ram, 0xdb3030, 4)` | `(ram, 0xdb3030, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7a4b18` | **INDIRECT** | `(ram, 0xdb3034, 4)` | `(ram, 0xdb3034, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7a4b18` | **INDIRECT** | `(ram, 0xdb3038, 4)` | `(ram, 0xdb3038, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7a4b18` | **INDIRECT** | `(ram, 0xdb303c, 4)` | `(ram, 0xdb303c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7a4b18` | **INDIRECT** | `(ram, 0xdb3040, 4)` | `(ram, 0xdb3040, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7a4b18` | **INDIRECT** | `(ram, 0xdb3044, 4)` | `(ram, 0xdb3044, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7a4b18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x760, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7a4b1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 148 | `0x7a4b1c` | **INDIRECT** | `(ram, 0xdb3030, 4)` | `(ram, 0xdb3030, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7a4b1c` | **INDIRECT** | `(ram, 0xdb3034, 4)` | `(ram, 0xdb3034, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7a4b1c` | **INDIRECT** | `(ram, 0xdb3038, 4)` | `(ram, 0xdb3038, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7a4b1c` | **INDIRECT** | `(ram, 0xdb303c, 4)` | `(ram, 0xdb303c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7a4b1c` | **INDIRECT** | `(ram, 0xdb3040, 4)` | `(ram, 0xdb3040, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7a4b1c` | **INDIRECT** | `(ram, 0xdb3044, 4)` | `(ram, 0xdb3044, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7a4b1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x75c, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7a4b20` | **CALL** | `` | `(ram, 0x3281b0, 8), (register, 0x4098, 8)` | Direct function call |
| 156 | `0x7a4b20` | **INDIRECT** | `(ram, 0xdb3030, 4)` | `(ram, 0xdb3030, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7a4b20` | **INDIRECT** | `(ram, 0xdb3034, 4)` | `(ram, 0xdb3034, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7a4b20` | **INDIRECT** | `(ram, 0xdb3038, 4)` | `(ram, 0xdb3038, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7a4b20` | **INDIRECT** | `(ram, 0xdb303c, 4)` | `(ram, 0xdb303c, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7a4b20` | **INDIRECT** | `(ram, 0xdb3040, 4)` | `(ram, 0xdb3040, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7a4b20` | **INDIRECT** | `(ram, 0xdb3044, 4)` | `(ram, 0xdb3044, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7a4b28` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 163 | `0x7a4b28` | **INDIRECT** | `(ram, 0xdb3030, 4)` | `(ram, 0xdb3030, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7a4b28` | **INDIRECT** | `(ram, 0xdb3034, 4)` | `(ram, 0xdb3034, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7a4b28` | **INDIRECT** | `(ram, 0xdb3038, 4)` | `(ram, 0xdb3038, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7a4b28` | **INDIRECT** | `(ram, 0xdb303c, 4)` | `(ram, 0xdb303c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7a4b28` | **INDIRECT** | `(ram, 0xdb3040, 4)` | `(ram, 0xdb3040, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7a4b28` | **INDIRECT** | `(ram, 0xdb3044, 4)` | `(ram, 0xdb3044, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7a4b2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 170 | `0x7a4b2c` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7a4b2c` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7a4b2c` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7a4b2c` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x100001cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7a4b2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001fb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7a4b38` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7a4b38` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7a4b38` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7a4b38` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x100001db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7a4b38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000020b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7a4b3c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 181 | `0x7a4b3c` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(const, 0x0, 8), (const, 0x98dc78, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7a4b3c` | **PTRADD** | `(unique, 0x1000016b, 8)` | `(unique, 0x100000b3, 8), (register, 0x40b0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x7a4b3c` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7a4b3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000173, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7a4b40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7a4b44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 187 | `0x7a4b48` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 188 | `0x7a4b48` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000023b, 8), (unique, 0x10000243, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x7a4b48` | **COPY** | `(unique, 0x1000023b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 190 | `0x7a4b48` | **COPY** | `(unique, 0x10000243, 8)` | `(unique, 0x10000299, 8)` | Direct copy/assignment of a value |
| 191 | `0x7a4b48` | **CAST** | `(unique, 0x10000299, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 192 | `0x7a4b4c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001eb, 8)` | Load value from memory address |
| 193 | `0x7a4b4c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 194 | `0x7a4b4c` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7a4b4c` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7a4b4c` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x1000014b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7a4b4c` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7a4b4c` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x100001ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7a4b4c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001b3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7a4b50` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c3, 8)` | Load value from memory address |
| 201 | `0x7a4b50` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7a4b50` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x10000163, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x7a4b5c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 204 | `0x7a4b60` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 205 | `0x7a4b64` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 206 | `0x7a4b68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 207 | `0x7a4b68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 208 | `0x7a4b6c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 209 | `0x7a4b70` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point division |
| 210 | `0x7a4b88` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41b80000, 4)` | Floating-point addition |
| 211 | `0x7a4b8c` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 212 | `0x7a4b94` | **CALL** | `` | `(ram, 0x31c670, 8), (register, 0x4000, 4)` | Direct function call |
| 213 | `0x7a4b94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 214 | `0x7a4b94` | **INDIRECT** | `(ram, 0xdb3030, 4)` | `(ram, 0xdb3030, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7a4b94` | **COPY** | `(ram, 0xdb3030, 4)` | `(ram, 0xdb3030, 4)` | Direct copy/assignment of a value |
| 216 | `0x7a4b94` | **INDIRECT** | `(ram, 0xdb3034, 4)` | `(ram, 0xdb3034, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7a4b94` | **COPY** | `(ram, 0xdb3034, 4)` | `(ram, 0xdb3034, 4)` | Direct copy/assignment of a value |
| 218 | `0x7a4b94` | **INDIRECT** | `(ram, 0xdb3038, 4)` | `(ram, 0xdb3038, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7a4b94` | **COPY** | `(ram, 0xdb3038, 4)` | `(ram, 0xdb3038, 4)` | Direct copy/assignment of a value |
| 220 | `0x7a4b94` | **INDIRECT** | `(ram, 0xdb303c, 4)` | `(ram, 0xdb303c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7a4b94` | **COPY** | `(ram, 0xdb303c, 4)` | `(ram, 0xdb303c, 4)` | Direct copy/assignment of a value |
| 222 | `0x7a4b94` | **INDIRECT** | `(ram, 0xdb3040, 4)` | `(ram, 0xdb3040, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7a4b94` | **COPY** | `(ram, 0xdb3040, 4)` | `(ram, 0xdb3040, 4)` | Direct copy/assignment of a value |
| 224 | `0x7a4b94` | **INDIRECT** | `(ram, 0xdb3044, 4)` | `(ram, 0xdb3044, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7a4b94` | **COPY** | `(ram, 0xdb3044, 4)` | `(ram, 0xdb3044, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| INT_MULT | Integer multiplication |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 683 | 1384 | 701 |
| pCVar1 | (unique, 0x1000023b, 8) | ? | — | 683 | 1415 | 732 |
| pCVar1 | (unique, 0x10000243, 8) | ? | — | 683 | 1416 | 733 |
| eVar3 | (register, 0x4000, 4) | ? | — | 244 | 1430 | 1186 |
| bVar2 | (register, 0x108, 1) | ? | — | 290 | 1306 | 1016 |
| uVar8 | (unique, 0x23d00, 4) | ? | — | 144 | 1170 | 1026 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 131 | 1170 | 1039 |
| uVar8 | (unique, 0x78c00, 4) | ? | — | 190 | 1426 | 1236 |
| uVar8 | (unique, 0x10000059, 4) | ? | — | 186 | 1425 | 1239 |
| uVar8 | (unique, 0x10000233, 4) | ? | — | 682 | 1413 | 731 |
| uVar8 | (unique, 0x10000237, 4) | ? | — | 682 | 1414 | 732 |
| uVar8 | (unique, 0x10000263, 4) | ? | — | 1165 | 1420 | 255 |
| uVar8 | (unique, 0x10000267, 4) | ? | — | 1165 | 1421 | 256 |
| uVar8 | (unique, 0x1000026b, 4) | ? | — | 1165 | 1422 | 257 |
| uVar8 | (register, 0x40c8, 4) | ? | — | 1165 | 1433 | 268 |
| iVar7 | (unique, 0x23d00, 4) | ? | — | 186 | 195 | 9 |
| iVar7 | (unique, 0x3cc00, 4) | ? | — | 144 | 684 | 540 |
| iVar7 | (unique, 0x3cc00, 4) | ? | — | 139 | 684 | 545 |
| iVar7 | (register, 0x40b8, 4) | ? | — | 684 | 867 | 183 |
| fVar10 | (unique, 0x48f00, 4) | ? | — | 52 | 1099 | 1047 |
| fVar10 | (unique, 0x49a00, 4) | ? | — | 236 | 1099 | 863 |
| fVar10 | (register, 0x40d0, 4) | ? | — | 102 | 1099 | 997 |
| fVar10 | (register, 0x5000, 4) | ? | — | 419 | 429 | 10 |
| fVar9 | (register, 0x5000, 4) | ? | — | 252 | 253 | 1 |
| fVar9 | (register, 0x5020, 4) | ? | — | 326 | 922 | 596 |
| fVar9 | (register, 0x5020, 4) | ? | — | 321 | 922 | 601 |
| fVar9 | (register, 0x5020, 4) | ? | — | 414 | 424 | 10 |
| fVar9 | (register, 0x5100, 4) | ? | — | 922 | 1191 | 269 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 344 | 1382 | 1038 |
| pTrain | (unique, 0x1000024b, 8) | ? | — | 816 | 1417 | 601 |
| pTrain | (unique, 0x10000253, 8) | ? | — | 816 | 1418 | 602 |
| pTrain | (unique, 0x1000025b, 8) | ? | — | 816 | 1419 | 603 |
| pTrain | (register, 0x4000, 8) | ? | — | 1417 | 1417 | 0 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 1368 | 1419 | 51 |
| pPoint | (register, 0x4098, 8) | ? | — | 244 | 1386 | 1142 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 680 | 1427 | 747 |
| uVar6 | (unique, 0x1000022b, 4) | ? | — | 680 | 1411 | 731 |
| uVar6 | (unique, 0x1000022f, 4) | ? | — | 680 | 1412 | 732 |
| uVar6 | (register, 0x4048, 4) | ? | — | 118 | 1414 | 1296 |
| uVar6 | (register, 0x4048, 4) | ? | — | 1114 | 1115 | 1 |
| uVar6 | (register, 0x4048, 4) | ? | — | 1115 | 1121 | 6 |
| uVar6 | (register, 0x4048, 4) | ? | — | 1115 | 1120 | 5 |
| uVar6 | (register, 0x4048, 4) | ? | — | 1115 | 1119 | 4 |
| uVar6 | (register, 0x4048, 4) | ? | — | 1115 | 1118 | 3 |
| uVar6 | (register, 0x4048, 4) | ? | — | 1115 | 1117 | 2 |
| uVar6 | (register, 0x4048, 4) | ? | — | 1115 | 1116 | 1 |
| fVar11 | (register, 0x5040, 4) | ? | — | 299 | 336 | 37 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTrain | CTrain * | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x7a4b48 | PTRSUB@0x7a4b4c, PTRSUB@0x7a4b4c |
| uVar8 | (unique, 0x3b200, 4) | 0x7a4a70 | INT_NOTEQUAL@0x7a4a78, INT_ADD@0x7a4a80, MULTIEQUAL@0x7a4a84 |
| uVar8 | (unique, 0x10000059, 4) | 0x7a4a84 | CAST@0x7a4a84, COPY@0x7a4a94, INT_ADD@0x7a4a9c |
| uVar8 | (register, 0x40c8, 4) | 0x7a4ab8 | CAST@0x7a4ab8, CAST@0x7a4ac0, CAST@0x7a4b14 |
| iVar7 | (unique, 0x3cc00, 4) | 0x7a4a7c | INT_ADD@0x7a4a80 |
| fVar10 | (register, 0x40d0, 4) | 0x7a49e4 | FLOAT_LESSEQUAL@0x7a49f8, FLOAT_LESSEQUAL@0x7a4a0c, FLOAT_LESSEQUAL@0x7a4a20, FLOAT_LES... |
| fVar9 | (register, 0x5020, 4) | 0x7a4b0c | FLOAT_ADD@0x7a4b0c |
| pTrain | (unique, 0x1000025b, 8) | 0x7a49b0 | COPY@0x7a49b0 |
| uVar6 | (unique, 0x3b200, 4) | 0x7a4aac | CAST@0x7a4ab4, COPY@0x7a4ab4 |
| uVar6 | (register, 0x4048, 4) | 0x7a4a6c | INT_LESS@0x7a4a70, COPY@0x7a4a70 |

### SSA Def-Use Graph

Nodes: 47 | Edges: 124

## Decompiler AST

Nodes: 486 | Edges: 485

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a4990 | — |
| block_1 | BlockNode | B1 | 0x7a49b0 | — |
| block_2 | BlockNode | B2 | 0x7a49bc | — |
| block_3 | BlockNode | B3 | 0x7a49e4 | — |
| block_4 | BlockNode | B4 | 0x7a4a04 | — |
| block_5 | BlockNode | B5 | 0x7a4a18 | — |
| block_6 | BlockNode | B6 | 0x7a4a2c | — |
| block_7 | BlockNode | B7 | 0x7a4a40 | — |
| block_8 | BlockNode | B8 | 0x7a4a54 | — |
| block_9 | BlockNode | B9 | 0x7a4a68 | — |
| block_10 | BlockNode | B10 | 0x7a4a60 | — |
| block_11 | BlockNode | B11 | 0x7a4a4c | — |
| block_12 | BlockNode | B12 | 0x7a4a38 | — |
| block_13 | BlockNode | B13 | 0x7a4a24 | — |
| block_14 | BlockNode | B14 | 0x7a4a10 | — |
| block_15 | BlockNode | B15 | 0x7a49fc | — |
| block_16 | BlockNode | B16 | 0x7a4a6c | — |
| block_17 | BlockNode | B17 | 0x7a4a70 | — |
| block_18 | BlockNode | B18 | 0x7a4a70 | — |
| block_19 | BlockNode | B19 | 0x7a4a78 | — |
| block_20 | BlockNode | B20 | 0x7a4a7c | — |
| block_21 | BlockNode | B21 | 0x7a4a7c | — |
| block_22 | BlockNode | B22 | 0x7a4a84 | — |
| block_23 | BlockNode | B23 | 0x7a4a98 | — |
| block_24 | BlockNode | B24 | 0x7a4aac | — |
| block_25 | BlockNode | B25 | 0x7a4aac | — |
| block_26 | BlockNode | B26 | 0x7a4ab4 | — |
| block_27 | BlockNode | B27 | 0x7a4ab8 | — |
| block_28 | BlockNode | B28 | 0x7a4ae4 | — |
| block_29 | BlockNode | B29 | 0x7a4b08 | — |
| block_30 | BlockNode | B30 | 0x7a4b0c | — |
| block_31 | BlockNode | B31 | 0x7a4b48 | — |
| block_32 | BlockNode | B32 | 0x7a4b48 | — |
| stmt_0 | StmtNode | assignment | 0x7a49ac | 0 |
| expr_1 | ExprNode | (unique, 0x1000024b, 8) (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a49b0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x1000024b, 8), (unique, 0x10000253, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a49b0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (unique, 0x1000025b, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7a49b4 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a49b4 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x790, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a49b8 | 5 |
| expr_11 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x7a49b8 | 6 |
| expr_13 | ExprNode | None (ram, 0x7a49b0, 1), (unique, 0x31400, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a49b8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000253, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | load | 0x7a49c8 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a49c8 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x760, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a49e4 | 10 |
| expr_21 | ExprNode | (register, 0x40d0, 4) (unique, 0x48f00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a49e4 | 11 |
| expr_23 | ExprNode | (ram, 0xdb3030, 4) (ram, 0xdb3030, 4), (ram, 0xdb3030, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a49e4 | 12 |
| expr_25 | ExprNode | (ram, 0xdb3034, 4) (ram, 0xdb3034, 4), (ram, 0xdb3034, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a49e4 | 13 |
| expr_27 | ExprNode | (ram, 0xdb3038, 4) (ram, 0xdb3038, 4), (ram, 0xdb3038, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a49e4 | 14 |
| expr_29 | ExprNode | (ram, 0xdb303c, 4) (ram, 0xdb303c, 4), (ram, 0xdb303c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a49e4 | 15 |
| expr_31 | ExprNode | (ram, 0xdb3040, 4) (ram, 0xdb3040, 4), (ram, 0xdb3040, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a49e4 | 16 |
| expr_33 | ExprNode | (ram, 0xdb3044, 4) (ram, 0xdb3044, 4), (ram, 0xdb3044, 4) | — | — |
| stmt_34 | StmtNode | load | 0x7a49e8 | 17 |
| expr_35 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a49e8 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a49f4 | 19 |
| expr_39 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x40, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a49f4 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 4) (unique, 0x1000026f, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a49f4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000081, 2) (unique, 0x10000271, 2), (const, 0x40, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a49f4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000026f, 2) (unique, 0x4a500, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a49f4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000271, 2) (unique, 0x4a500, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a49f8 | 24 |
| expr_49 | ExprNode | (unique, 0x2b00, 1) (ram, 0xdb3030, 4), (register, 0x40d0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x7a49f8 | 25 |
| expr_51 | ExprNode | None (ram, 0x7a4a04, 1), (unique, 0x2b00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a49fc | 26 |
| expr_53 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x7a4a00 | 27 |
| expr_55 | ExprNode | None (ram, 0x7a4a6c, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a4a0c | 28 |
| expr_57 | ExprNode | (unique, 0x2b00, 1) (ram, 0xdb3034, 4), (register, 0x40d0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x7a4a0c | 29 |
| expr_59 | ExprNode | None (ram, 0x7a4a18, 1), (unique, 0x2b00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a4a10 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x7a4a14 | 31 |
| expr_63 | ExprNode | None (ram, 0x7a4a6c, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a4a20 | 32 |
| expr_65 | ExprNode | (unique, 0x2b00, 1) (ram, 0xdb3038, 4), (register, 0x40d0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x7a4a20 | 33 |
| expr_67 | ExprNode | None (ram, 0x7a4a2c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a4a24 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 4) (const, 0x2, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x7a4a28 | 35 |
| expr_71 | ExprNode | None (ram, 0x7a4a6c, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a4a34 | 36 |
| expr_73 | ExprNode | (unique, 0x2b00, 1) (ram, 0xdb303c, 4), (register, 0x40d0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x7a4a34 | 37 |
| expr_75 | ExprNode | None (ram, 0x7a4a40, 1), (unique, 0x2b00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a4a38 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 4) (const, 0x3, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x7a4a3c | 39 |
| expr_79 | ExprNode | None (ram, 0x7a4a6c, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7a4a48 | 40 |
| expr_81 | ExprNode | (unique, 0x2b00, 1) (ram, 0xdb3040, 4), (register, 0x40d0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x7a4a48 | 41 |
| expr_83 | ExprNode | None (ram, 0x7a4a54, 1), (unique, 0x2b00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7a4a4c | 42 |
| expr_85 | ExprNode | (register, 0x4048, 4) (const, 0x4, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x7a4a50 | 43 |
| expr_87 | ExprNode | None (ram, 0x7a4a6c, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7a4a5c | 44 |
| expr_89 | ExprNode | (unique, 0x2b00, 1) (ram, 0xdb3044, 4), (register, 0x40d0, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x7a4a5c | 45 |
| expr_91 | ExprNode | None (ram, 0x7a4a68, 1), (unique, 0x2b00, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7a4a60 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 4) (const, 0x5, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x7a4a64 | 47 |
| expr_95 | ExprNode | None (ram, 0x7a4a6c, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7a4a68 | 48 |
| expr_97 | ExprNode | (register, 0x4048, 4) (const, 0x6, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7a4a6c | 49 |
| expr_99 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (register... | — | — |
| stmt_100 | StmtNode | assignment | 0x7a4a70 | 50 |
| expr_101 | ExprNode | (unique, 0x3600, 1) (register, 0x4048, 4), (const, 0x6, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7a4a70 | 51 |
| expr_103 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x7a4a70 | 52 |
| expr_105 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7a4a70 | 53 |
| expr_107 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000233, 4), (unique, 0x10000237, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7a4a70 | 54 |
| expr_109 | ExprNode | (unique, 0x10000233, 4) (unique, 0x3b200, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7a4a70 | 55 |
| expr_111 | ExprNode | (unique, 0x10000237, 4) (register, 0x4048, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7a4a74 | 56 |
| expr_113 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000081, 2), (const, 0x0, 2) | — | — |
| stmt_114 | StmtNode | branch | 0x7a4a74 | 57 |
| expr_115 | ExprNode | None (ram, 0x7a4a84, 1), (unique, 0x31300, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7a4a78 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x7a4a7c | 59 |
| expr_119 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x7a4a7c | 60 |
| expr_121 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7a4a7c | 61 |
| expr_123 | ExprNode | (unique, 0x3cc00, 4) (register, 0x40b8, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7a4a7c | 62 |
| expr_125 | ExprNode | (register, 0x40b8, 4) (const, 0x5, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7a4a80 | 63 |
| expr_127 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3cc00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7a4a84 | 64 |
| expr_129 | ExprNode | (unique, 0x1a3900, 8) (unique, 0x10000273, 4) | — | — |
| stmt_130 | StmtNode | load | 0x7a4a84 | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7a4a84 | 66 |
| expr_133 | ExprNode | (unique, 0x10000059, 4) (unique, 0x3b200, 4), (unique, 0x23d00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7a4a84 | 67 |
| expr_135 | ExprNode | (unique, 0x100000c3, 8) (const, 0x0, 8), (const, 0xdb3030, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7a4a84 | 68 |
| expr_137 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x100000c3, 8), (unique, 0x1a3900, 8), (const,... | — | — |
| stmt_138 | StmtNode | assignment | 0x7a4a84 | 69 |
| expr_139 | ExprNode | (unique, 0x10000273, 4) (unique, 0x10000059, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7a4a88 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x40d0, 4), (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7a4a8c | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7a4a90 | 72 |
| expr_145 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x7a4a94 | 73 |
| expr_147 | ExprNode | None (ram, 0x7a4ab8, 1), (register, 0x100, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7a4a94 | 74 |
| expr_149 | ExprNode | (unique, 0x10000263, 4) (unique, 0x10000059, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7a4a9c | 75 |
| expr_151 | ExprNode | (unique, 0x7f00, 4) (unique, 0x24300, 4), (const, 0x5, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7a4a9c | 76 |
| expr_153 | ExprNode | (unique, 0x23d00, 4) (unique, 0x10000059, 4), (unique, 0x7f00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7a4aa0 | 77 |
| expr_155 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7a4aa4 | 78 |
| expr_157 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x5, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7a4aa8 | 79 |
| expr_159 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x10000277, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7a4aa8 | 80 |
| expr_161 | ExprNode | (unique, 0x10000277, 4) (unique, 0x78c00, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x7a4aac | 81 |
| expr_163 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x7a4aac | 82 |
| expr_165 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000022b, 4), (unique, 0x1000022f, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7a4aac | 83 |
| expr_167 | ExprNode | (unique, 0x1000022b, 4) (unique, 0x22f00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7a4aac | 84 |
| expr_169 | ExprNode | (unique, 0x1000022f, 4) (unique, 0x78c00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7a4ab4 | 85 |
| expr_171 | ExprNode | (unique, 0x4100, 1) (unique, 0x1000027b, 4), (const, 0x6, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7a4ab4 | 86 |
| expr_173 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x7a4ab4 | 87 |
| expr_175 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x7a4ab4 | 88 |
| expr_177 | ExprNode | (unique, 0x10000267, 4) (unique, 0x3b200, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7a4ab4 | 89 |
| expr_179 | ExprNode | (unique, 0x1000026b, 4) (unique, 0x3b200, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7a4ab4 | 90 |
| expr_181 | ExprNode | (unique, 0x1000027b, 4) (unique, 0x3b200, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7a4ab8 | 91 |
| expr_183 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000027f, 4) | — | — |
| stmt_184 | StmtNode | load | 0x7a4ab8 | 92 |
| expr_185 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7a4ab8 | 93 |
| expr_187 | ExprNode | (register, 0x40c8, 4) (unique, 0x10000263, 4), (unique, 0x10000267, 4), (uniq... | — | — |
| stmt_188 | StmtNode | assignment | 0x7a4ab8 | 94 |
| expr_189 | ExprNode | (unique, 0x100000cb, 8) (const, 0x0, 8), (const, 0xdb3030, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7a4ab8 | 95 |
| expr_191 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000cb, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_192 | StmtNode | assignment | 0x7a4ab8 | 96 |
| expr_193 | ExprNode | (unique, 0x1000027f, 4) (register, 0x40c8, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7a4ac0 | 97 |
| expr_195 | ExprNode | (unique, 0x6db00, 8) (unique, 0x10000283, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7a4ac0 | 98 |
| expr_197 | ExprNode | (unique, 0x100000ab, 8) (const, 0x0, 8), (const, 0x98dc78, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7a4ac0 | 99 |
| expr_199 | ExprNode | (register, 0x4098, 8) (unique, 0x100000ab, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_200 | StmtNode | assignment | 0x7a4ac0 | 100 |
| expr_201 | ExprNode | (unique, 0x10000283, 4) (register, 0x40c8, 4) | — | — |
| stmt_202 | StmtNode | call | 0x7a4ac8 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 4) (ram, 0x330ee0, 8), (register, 0x4098, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7a4ac8 | 102 |
| expr_205 | ExprNode | (ram, 0xdb3030, 4) (ram, 0xdb3030, 4), (const, 0xf4, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7a4ac8 | 103 |
| expr_207 | ExprNode | (ram, 0xdb3034, 4) (ram, 0xdb3034, 4), (const, 0xf4, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7a4ac8 | 104 |
| expr_209 | ExprNode | (ram, 0xdb3038, 4) (ram, 0xdb3038, 4), (const, 0xf4, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7a4ac8 | 105 |
| expr_211 | ExprNode | (ram, 0xdb303c, 4) (ram, 0xdb303c, 4), (const, 0xf4, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7a4ac8 | 106 |
| expr_213 | ExprNode | (ram, 0xdb3040, 4) (ram, 0xdb3040, 4), (const, 0xf4, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7a4ac8 | 107 |
| expr_215 | ExprNode | (ram, 0xdb3044, 4) (ram, 0xdb3044, 4), (const, 0xf4, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7a4acc | 108 |
| expr_217 | ExprNode | (register, 0x5140, 4) (unique, 0x10000287, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7a4acc | 109 |
| expr_219 | ExprNode | (unique, 0x10000287, 4) (register, 0x4000, 4) | — | — |
| stmt_220 | StmtNode | call | 0x7a4ad4 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0xb5, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x7a4ad4 | 111 |
| expr_223 | ExprNode | (ram, 0xdb3030, 4) (ram, 0xdb3030, 4), (const, 0xfc, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7a4ad4 | 112 |
| expr_225 | ExprNode | (ram, 0xdb3034, 4) (ram, 0xdb3034, 4), (const, 0xfc, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7a4ad4 | 113 |
| expr_227 | ExprNode | (ram, 0xdb3038, 4) (ram, 0xdb3038, 4), (const, 0xfc, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7a4ad4 | 114 |
| expr_229 | ExprNode | (ram, 0xdb303c, 4) (ram, 0xdb303c, 4), (const, 0xfc, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7a4ad4 | 115 |
| expr_231 | ExprNode | (ram, 0xdb3040, 4) (ram, 0xdb3040, 4), (const, 0xfc, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7a4ad4 | 116 |
| expr_233 | ExprNode | (ram, 0xdb3044, 4) (ram, 0xdb3044, 4), (const, 0xfc, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7a4ad8 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7a4adc | 118 |
| expr_237 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x7a4ae0 | 119 |
| expr_239 | ExprNode | None (ram, 0x7a49e4, 1), (register, 0x100, 1) | — | — |
| stmt_240 | StmtNode | load | 0x7a4ae4 | 120 |
| expr_241 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7a4ae4 | 121 |
| expr_243 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x770, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7a4af4 | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (unique, 0x1000007f, 2), (const, 0x0, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x7a4af4 | 123 |
| expr_247 | ExprNode | (unique, 0x1000007f, 2) (unique, 0x1000028b, 2), (const, 0x40, 2) | — | — |
| stmt_248 | StmtNode | assignment | 0x7a4af4 | 124 |
| expr_249 | ExprNode | (unique, 0x1000028b, 2) (unique, 0x4a500, 2) | — | — |
| stmt_250 | StmtNode | assignment | 0x7a4af8 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (register, 0x108, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x7a4afc | 126 |
| expr_253 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7a4afc | 127 |
| expr_255 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x100000a3, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_256 | StmtNode | load | 0x7a4afc | 128 |
| expr_257 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000028d, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7a4afc | 129 |
| expr_259 | ExprNode | (unique, 0x100000a3, 8) (const, 0x0, 8), (const, 0x81ce78, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7a4afc | 130 |
| expr_261 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7a4b00 | 131 |
| expr_263 | ExprNode | (register, 0x5100, 4) (const, 0x41a00000, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x7a4b08 | 132 |
| expr_265 | ExprNode | None (ram, 0x7a4b0c, 1), (unique, 0x100000a1, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x7a4b08 | 133 |
| expr_267 | ExprNode | (register, 0x5020, 4) (const, 0xc1a00000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7a4b08 | 134 |
| expr_269 | ExprNode | (unique, 0x100000a1, 1) (register, 0x108, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x7a4b0c | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x49a00, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7a4b0c | 136 |
| expr_273 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (register, 0x5020, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7a4b14 | 137 |
| expr_275 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000295, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7a4b14 | 138 |
| expr_277 | ExprNode | (unique, 0x10000295, 4) (register, 0x40c8, 4) | — | — |
| stmt_278 | StmtNode | store | 0x7a4b18 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7a4b18 | 140 |
| expr_281 | ExprNode | (ram, 0xdb3030, 4) (ram, 0xdb3030, 4), (const, 0x14e, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7a4b18 | 141 |
| expr_283 | ExprNode | (ram, 0xdb3034, 4) (ram, 0xdb3034, 4), (const, 0x14e, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7a4b18 | 142 |
| expr_285 | ExprNode | (ram, 0xdb3038, 4) (ram, 0xdb3038, 4), (const, 0x14e, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7a4b18 | 143 |
| expr_287 | ExprNode | (ram, 0xdb303c, 4) (ram, 0xdb303c, 4), (const, 0x14e, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7a4b18 | 144 |
| expr_289 | ExprNode | (ram, 0xdb3040, 4) (ram, 0xdb3040, 4), (const, 0x14e, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7a4b18 | 145 |
| expr_291 | ExprNode | (ram, 0xdb3044, 4) (ram, 0xdb3044, 4), (const, 0x14e, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7a4b18 | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x760, 8) | — | — |
| stmt_294 | StmtNode | store | 0x7a4b1c | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7a4b1c | 148 |
| expr_297 | ExprNode | (ram, 0xdb3030, 4) (ram, 0xdb3030, 4), (const, 0x150, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7a4b1c | 149 |
| expr_299 | ExprNode | (ram, 0xdb3034, 4) (ram, 0xdb3034, 4), (const, 0x150, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7a4b1c | 150 |
| expr_301 | ExprNode | (ram, 0xdb3038, 4) (ram, 0xdb3038, 4), (const, 0x150, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7a4b1c | 151 |
| expr_303 | ExprNode | (ram, 0xdb303c, 4) (ram, 0xdb303c, 4), (const, 0x150, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7a4b1c | 152 |
| expr_305 | ExprNode | (ram, 0xdb3040, 4) (ram, 0xdb3040, 4), (const, 0x150, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7a4b1c | 153 |
| expr_307 | ExprNode | (ram, 0xdb3044, 4) (ram, 0xdb3044, 4), (const, 0x150, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7a4b1c | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x75c, 8) | — | — |
| stmt_310 | StmtNode | call | 0x7a4b20 | 155 |
| expr_311 | ExprNode | None (ram, 0x3281b0, 8), (register, 0x4098, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7a4b20 | 156 |
| expr_313 | ExprNode | (ram, 0xdb3030, 4) (ram, 0xdb3030, 4), (const, 0x152, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7a4b20 | 157 |
| expr_315 | ExprNode | (ram, 0xdb3034, 4) (ram, 0xdb3034, 4), (const, 0x152, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7a4b20 | 158 |
| expr_317 | ExprNode | (ram, 0xdb3038, 4) (ram, 0xdb3038, 4), (const, 0x152, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7a4b20 | 159 |
| expr_319 | ExprNode | (ram, 0xdb303c, 4) (ram, 0xdb303c, 4), (const, 0x152, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7a4b20 | 160 |
| expr_321 | ExprNode | (ram, 0xdb3040, 4) (ram, 0xdb3040, 4), (const, 0x152, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7a4b20 | 161 |
| expr_323 | ExprNode | (ram, 0xdb3044, 4) (ram, 0xdb3044, 4), (const, 0x152, 4) | — | — |
| stmt_324 | StmtNode | call | 0x7a4b28 | 162 |
| expr_325 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x7a4b28 | 163 |
| expr_327 | ExprNode | (ram, 0xdb3030, 4) (ram, 0xdb3030, 4), (const, 0x156, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7a4b28 | 164 |
| expr_329 | ExprNode | (ram, 0xdb3034, 4) (ram, 0xdb3034, 4), (const, 0x156, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7a4b28 | 165 |
| expr_331 | ExprNode | (ram, 0xdb3038, 4) (ram, 0xdb3038, 4), (const, 0x156, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7a4b28 | 166 |
| expr_333 | ExprNode | (ram, 0xdb303c, 4) (ram, 0xdb303c, 4), (const, 0x156, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7a4b28 | 167 |
| expr_335 | ExprNode | (ram, 0xdb3040, 4) (ram, 0xdb3040, 4), (const, 0x156, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7a4b28 | 168 |
| expr_337 | ExprNode | (ram, 0xdb3044, 4) (ram, 0xdb3044, 4), (const, 0x156, 4) | — | — |
| stmt_338 | StmtNode | load | 0x7a4b2c | 169 |
| expr_339 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7a4b2c | 170 |
| expr_341 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7a4b2c | 171 |
| expr_343 | ExprNode | (unique, 0x10000183, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7a4b2c | 172 |
| expr_345 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7a4b2c | 173 |
| expr_347 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x100001cb, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7a4b2c | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fb, 8), (const, 0x18, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7a4b38 | 175 |
| expr_351 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7a4b38 | 176 |
| expr_353 | ExprNode | (unique, 0x10000193, 8) (unique, 0x1000012b, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7a4b38 | 177 |
| expr_355 | ExprNode | (unique, 0x100001db, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7a4b38 | 178 |
| expr_357 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x100001db, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7a4b38 | 179 |
| expr_359 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000020b, 8), (const, 0x8, 8) | — | — |
| stmt_360 | StmtNode | load | 0x7a4b3c | 180 |
| expr_361 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7a4b3c | 181 |
| expr_363 | ExprNode | (unique, 0x100000b3, 8) (const, 0x0, 8), (const, 0x98dc78, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7a4b3c | 182 |
| expr_365 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x100000b3, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_366 | StmtNode | assignment | 0x7a4b3c | 183 |
| expr_367 | ExprNode | (unique, 0x10000173, 8) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7a4b3c | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000173, 8), (const, 0x4, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7a4b40 | 185 |
| expr_371 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7a4b44 | 186 |
| expr_373 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | branch | 0x7a4b48 | 187 |
| expr_375 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x7a4b48 | 188 |
| expr_377 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000023b, 8), (unique, 0x10000243, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7a4b48 | 189 |
| expr_379 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x23700, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7a4b48 | 190 |
| expr_381 | ExprNode | (unique, 0x10000243, 8) (unique, 0x10000299, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7a4b48 | 191 |
| expr_383 | ExprNode | (unique, 0x10000299, 8) (unique, 0x23700, 8) | — | — |
| stmt_384 | StmtNode | load | 0x7a4b4c | 192 |
| expr_385 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001eb, 8) | — | — |
| stmt_386 | StmtNode | load | 0x7a4b4c | 193 |
| expr_387 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7a4b4c | 194 |
| expr_389 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7a4b4c | 195 |
| expr_391 | ExprNode | (unique, 0x10000153, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7a4b4c | 196 |
| expr_393 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x1000014b, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7a4b4c | 197 |
| expr_395 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7a4b4c | 198 |
| expr_397 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x100001ab, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7a4b4c | 199 |
| expr_399 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001b3, 8), (const, 0x4, 8) | — | — |
| stmt_400 | StmtNode | load | 0x7a4b50 | 200 |
| expr_401 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001c3, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7a4b50 | 201 |
| expr_403 | ExprNode | (unique, 0x10000163, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7a4b50 | 202 |
| expr_405 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x10000163, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7a4b5c | 203 |
| expr_407 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7a4b60 | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7a4b64 | 205 |
| expr_411 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7a4b68 | 206 |
| expr_413 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7a4b68 | 207 |
| expr_415 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7a4b6c | 208 |
| expr_417 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7a4b70 | 209 |
| expr_419 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7a4b88 | 210 |
| expr_421 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41b80000, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7a4b8c | 211 |
| expr_423 | ExprNode | (register, 0x4000, 4) (register, 0x5000, 4) | — | — |
| stmt_424 | StmtNode | call | 0x7a4b94 | 212 |
| expr_425 | ExprNode | None (ram, 0x31c670, 8), (register, 0x4000, 4) | — | — |
| stmt_426 | StmtNode | return | 0x7a4b94 | 213 |
| expr_427 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7a4b94 | 214 |
| expr_429 | ExprNode | (ram, 0xdb3030, 4) (ram, 0xdb3030, 4), (const, 0x1e7, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7a4b94 | 215 |
| expr_431 | ExprNode | (ram, 0xdb3030, 4) (ram, 0xdb3030, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7a4b94 | 216 |
| expr_433 | ExprNode | (ram, 0xdb3034, 4) (ram, 0xdb3034, 4), (const, 0x1e7, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7a4b94 | 217 |
| expr_435 | ExprNode | (ram, 0xdb3034, 4) (ram, 0xdb3034, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7a4b94 | 218 |
| expr_437 | ExprNode | (ram, 0xdb3038, 4) (ram, 0xdb3038, 4), (const, 0x1e7, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7a4b94 | 219 |
| expr_439 | ExprNode | (ram, 0xdb3038, 4) (ram, 0xdb3038, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7a4b94 | 220 |
| expr_441 | ExprNode | (ram, 0xdb303c, 4) (ram, 0xdb303c, 4), (const, 0x1e7, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7a4b94 | 221 |
| expr_443 | ExprNode | (ram, 0xdb303c, 4) (ram, 0xdb303c, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7a4b94 | 222 |
| expr_445 | ExprNode | (ram, 0xdb3040, 4) (ram, 0xdb3040, 4), (const, 0x1e7, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7a4b94 | 223 |
| expr_447 | ExprNode | (ram, 0xdb3040, 4) (ram, 0xdb3040, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7a4b94 | 224 |
| expr_449 | ExprNode | (ram, 0xdb3044, 4) (ram, 0xdb3044, 4), (const, 0x1e7, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7a4b94 | 225 |
| expr_451 | ExprNode | (ram, 0xdb3044, 4) (ram, 0xdb3044, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a49ac | (unique, 0x1000024b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000024b, 8) | (register, 0x4000, 8) | inferred |
| 1 | 0x7a49b0 | (unique, 0x1000025b, 8) = phi((unique, 0x1000024b, 8), (unique, 0x10000253, 8)) | (unique, 0x1000025b, 8) | (unique, 0x1000024b, 8), (unique, 0x10000253, 8) | inferred |
| 2 | 0x7a49b0 | (register, 0x4000, 8) = copy((unique, 0x1000025b, 8)) | (register, 0x4000, 8) | (unique, 0x1000025b, 8) | inferred |
| 3 | 0x7a49b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x7a49b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x790, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x790, 8) | inferred |
| 5 | 0x7a49b8 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7a49b8 | if ((unique, 0x31400, 1)) goto (ram, 0x7a49b0, 1) |  | (ram, 0x7a49b0, 1), (unique, 0x31400, 1) | inferred |
| 7 | 0x7a49b8 | (unique, 0x10000253, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000253, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x7a49c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x7a49c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x760, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x760, 8) | inferred |
| 10 | 0x7a49e4 | (register, 0x40d0, 4) = phi((unique, 0x48f00, 4), (unique, 0x49a00, 4)) | (register, 0x40d0, 4) | (unique, 0x48f00, 4), (unique, 0x49a00, 4) | inferred |
| 11 | 0x7a49e4 | (ram, 0xdb3030, 4) = phi((ram, 0xdb3030, 4), (ram, 0xdb3030, 4)) | (ram, 0xdb3030, 4) | (ram, 0xdb3030, 4), (ram, 0xdb3030, 4) | inferred |
| 12 | 0x7a49e4 | (ram, 0xdb3034, 4) = phi((ram, 0xdb3034, 4), (ram, 0xdb3034, 4)) | (ram, 0xdb3034, 4) | (ram, 0xdb3034, 4), (ram, 0xdb3034, 4) | inferred |
| 13 | 0x7a49e4 | (ram, 0xdb3038, 4) = phi((ram, 0xdb3038, 4), (ram, 0xdb3038, 4)) | (ram, 0xdb3038, 4) | (ram, 0xdb3038, 4), (ram, 0xdb3038, 4) | inferred |
| 14 | 0x7a49e4 | (ram, 0xdb303c, 4) = phi((ram, 0xdb303c, 4), (ram, 0xdb303c, 4)) | (ram, 0xdb303c, 4) | (ram, 0xdb303c, 4), (ram, 0xdb303c, 4) | inferred |
| 15 | 0x7a49e4 | (ram, 0xdb3040, 4) = phi((ram, 0xdb3040, 4), (ram, 0xdb3040, 4)) | (ram, 0xdb3040, 4) | (ram, 0xdb3040, 4), (ram, 0xdb3040, 4) | inferred |
| 16 | 0x7a49e4 | (ram, 0xdb3044, 4) = phi((ram, 0xdb3044, 4), (ram, 0xdb3044, 4)) | (ram, 0xdb3044, 4) | (ram, 0xdb3044, 4), (ram, 0xdb3044, 4) | inferred |
| 17 | 0x7a49e8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 18 | 0x7a49e8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 19 | 0x7a49f4 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x40, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x40, 4) | inferred |
| 20 | 0x7a49f4 | (register, 0x4040, 4) = int_zext((unique, 0x1000026f, 2)) | (register, 0x4040, 4) | (unique, 0x1000026f, 2) | inferred |
| 21 | 0x7a49f4 | (unique, 0x10000081, 2) = int_and((unique, 0x10000271, 2), (const, 0x40, 2)) | (unique, 0x10000081, 2) | (unique, 0x10000271, 2), (const, 0x40, 2) | inferred |
| 22 | 0x7a49f4 | (unique, 0x1000026f, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x1000026f, 2) | (unique, 0x4a500, 2) | inferred |
| 23 | 0x7a49f4 | (unique, 0x10000271, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000271, 2) | (unique, 0x4a500, 2) | inferred |
| 24 | 0x7a49f8 | (unique, 0x2b00, 1) = float_lessequal((ram, 0xdb3030, 4), (register, 0x40d0, 4)) | (unique, 0x2b00, 1) | (ram, 0xdb3030, 4), (register, 0x40d0, 4) | inferred |
| 25 | 0x7a49f8 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a4a04, 1) |  | (ram, 0x7a4a04, 1), (unique, 0x2b00, 1) | inferred |
| 26 | 0x7a49fc | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x7a4a00 | branch((ram, 0x7a4a6c, 1)) |  | (ram, 0x7a4a6c, 1) | inferred |
| 28 | 0x7a4a0c | (unique, 0x2b00, 1) = float_lessequal((ram, 0xdb3034, 4), (register, 0x40d0, 4)) | (unique, 0x2b00, 1) | (ram, 0xdb3034, 4), (register, 0x40d0, 4) | inferred |
| 29 | 0x7a4a0c | if ((unique, 0x2b00, 1)) goto (ram, 0x7a4a18, 1) |  | (ram, 0x7a4a18, 1), (unique, 0x2b00, 1) | inferred |
| 30 | 0x7a4a10 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 31 | 0x7a4a14 | branch((ram, 0x7a4a6c, 1)) |  | (ram, 0x7a4a6c, 1) | inferred |
| 32 | 0x7a4a20 | (unique, 0x2b00, 1) = float_lessequal((ram, 0xdb3038, 4), (register, 0x40d0, 4)) | (unique, 0x2b00, 1) | (ram, 0xdb3038, 4), (register, 0x40d0, 4) | inferred |
| 33 | 0x7a4a20 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a4a2c, 1) |  | (ram, 0x7a4a2c, 1), (unique, 0x2b00, 1) | inferred |
| 34 | 0x7a4a24 | (register, 0x4048, 4) = copy((const, 0x2, 4)) | (register, 0x4048, 4) | (const, 0x2, 4) | inferred |
| 35 | 0x7a4a28 | branch((ram, 0x7a4a6c, 1)) |  | (ram, 0x7a4a6c, 1) | inferred |
| 36 | 0x7a4a34 | (unique, 0x2b00, 1) = float_lessequal((ram, 0xdb303c, 4), (register, 0x40d0, 4)) | (unique, 0x2b00, 1) | (ram, 0xdb303c, 4), (register, 0x40d0, 4) | inferred |
| 37 | 0x7a4a34 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a4a40, 1) |  | (ram, 0x7a4a40, 1), (unique, 0x2b00, 1) | inferred |
| 38 | 0x7a4a38 | (register, 0x4048, 4) = copy((const, 0x3, 4)) | (register, 0x4048, 4) | (const, 0x3, 4) | inferred |
| 39 | 0x7a4a3c | branch((ram, 0x7a4a6c, 1)) |  | (ram, 0x7a4a6c, 1) | inferred |
| 40 | 0x7a4a48 | (unique, 0x2b00, 1) = float_lessequal((ram, 0xdb3040, 4), (register, 0x40d0, 4)) | (unique, 0x2b00, 1) | (ram, 0xdb3040, 4), (register, 0x40d0, 4) | inferred |
| 41 | 0x7a4a48 | if ((unique, 0x2b00, 1)) goto (ram, 0x7a4a54, 1) |  | (ram, 0x7a4a54, 1), (unique, 0x2b00, 1) | inferred |
| 42 | 0x7a4a4c | (register, 0x4048, 4) = copy((const, 0x4, 4)) | (register, 0x4048, 4) | (const, 0x4, 4) | inferred |
| 43 | 0x7a4a50 | branch((ram, 0x7a4a6c, 1)) |  | (ram, 0x7a4a6c, 1) | inferred |
| 44 | 0x7a4a5c | (unique, 0x2b00, 1) = float_lessequal((ram, 0xdb3044, 4), (register, 0x40d0, 4)) | (unique, 0x2b00, 1) | (ram, 0xdb3044, 4), (register, 0x40d0, 4) | inferred |
| 45 | 0x7a4a5c | if ((unique, 0x2b00, 1)) goto (ram, 0x7a4a68, 1) |  | (ram, 0x7a4a68, 1), (unique, 0x2b00, 1) | inferred |
| 46 | 0x7a4a60 | (register, 0x4048, 4) = copy((const, 0x5, 4)) | (register, 0x4048, 4) | (const, 0x5, 4) | inferred |
| 47 | 0x7a4a64 | branch((ram, 0x7a4a6c, 1)) |  | (ram, 0x7a4a6c, 1) | inferred |
| 48 | 0x7a4a68 | (register, 0x4048, 4) = copy((const, 0x6, 4)) | (register, 0x4048, 4) | (const, 0x6, 4) | inferred |
| 49 | 0x7a4a6c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)... | inferred |
| 50 | 0x7a4a70 | (unique, 0x3600, 1) = int_less((register, 0x4048, 4), (const, 0x6, 4)) | (unique, 0x3600, 1) | (register, 0x4048, 4), (const, 0x6, 4) | inferred |
| 51 | 0x7a4a70 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 52 | 0x7a4a70 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 53 | 0x7a4a70 | (unique, 0x3b200, 4) = phi((unique, 0x10000233, 4), (unique, 0x10000237, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000233, 4), (unique, 0x10000237, 4) | inferred |
| 54 | 0x7a4a70 | (unique, 0x10000233, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000233, 4) | (unique, 0x3b200, 4) | inferred |
| 55 | 0x7a4a70 | (unique, 0x10000237, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000237, 4) | (register, 0x4048, 4) | inferred |
| 56 | 0x7a4a74 | (unique, 0x31300, 1) = int_equal((unique, 0x10000081, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x10000081, 2), (const, 0x0, 2) | inferred |
| 57 | 0x7a4a74 | if ((unique, 0x31300, 1)) goto (ram, 0x7a4a84, 1) |  | (ram, 0x7a4a84, 1), (unique, 0x31300, 1) | inferred |
| 58 | 0x7a4a78 | (register, 0x108, 1) = int_notequal((unique, 0x3b200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 59 | 0x7a4a7c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 60 | 0x7a4a7c | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 61 | 0x7a4a7c | (unique, 0x3cc00, 4) = phi((register, 0x40b8, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (register, 0x40b8, 4), (unique, 0x3cc00, 4) | inferred |
| 62 | 0x7a4a7c | (register, 0x40b8, 4) = copy((const, 0x5, 4)) | (register, 0x40b8, 4) | (const, 0x5, 4) | inferred |
| 63 | 0x7a4a80 | (unique, 0x23d00, 4) = (unique, 0x3cc00, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (unique, 0x3cc00, 4), (unique, 0x3b200, 4) | exact |
| 64 | 0x7a4a84 | (unique, 0x1a3900, 8) = int_sext((unique, 0x10000273, 4)) | (unique, 0x1a3900, 8) | (unique, 0x10000273, 4) | inferred |
| 65 | 0x7a4a84 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 66 | 0x7a4a84 | (unique, 0x10000059, 4) = phi((unique, 0x3b200, 4), (unique, 0x23d00, 4)) | (unique, 0x10000059, 4) | (unique, 0x3b200, 4), (unique, 0x23d00, 4) | inferred |
| 67 | 0x7a4a84 | (unique, 0x100000c3, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3030, 8)) | (unique, 0x100000c3, 8) | (const, 0x0, 8), (const, 0xdb3030, 8) | inferred |
| 68 | 0x7a4a84 | (unique, 0x1a5600, 8) = ptradd((unique, 0x100000c3, 8), (unique, 0x1a3900, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100000c3, 8), (unique, 0x1a3900, 8), (const, 0x4, 8) | inferred |
| 69 | 0x7a4a84 | (unique, 0x10000273, 4) = cast((unique, 0x10000059, 4)) | (unique, 0x10000273, 4) | (unique, 0x10000059, 4) | inferred |
| 70 | 0x7a4a88 | (register, 0x5000, 4) = float_sub((register, 0x40d0, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x40d0, 4), (register, 0x5020, 4) | inferred |
| 71 | 0x7a4a8c | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 72 | 0x7a4a90 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 73 | 0x7a4a94 | if ((register, 0x100, 1)) goto (ram, 0x7a4ab8, 1) |  | (ram, 0x7a4ab8, 1), (register, 0x100, 1) | inferred |
| 74 | 0x7a4a94 | (unique, 0x10000263, 4) = copy((unique, 0x10000059, 4)) | (unique, 0x10000263, 4) | (unique, 0x10000059, 4) | inferred |
| 75 | 0x7a4a9c | (unique, 0x7f00, 4) = int_right((unique, 0x24300, 4), (const, 0x5, 4)) | (unique, 0x7f00, 4) | (unique, 0x24300, 4), (const, 0x5, 4) | inferred |
| 76 | 0x7a4a9c | (unique, 0x23d00, 4) = (unique, 0x10000059, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (unique, 0x10000059, 4), (unique, 0x7f00, 4) | exact |
| 77 | 0x7a4aa0 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 78 | 0x7a4aa4 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x5, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x5, 4) | exact |
| 79 | 0x7a4aa8 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x10000277, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x10000277, 4) | inferred |
| 80 | 0x7a4aa8 | (unique, 0x10000277, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000277, 4) | (unique, 0x78c00, 4) | inferred |
| 81 | 0x7a4aac | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 82 | 0x7a4aac | (unique, 0x3b200, 4) = phi((unique, 0x1000022b, 4), (unique, 0x1000022f, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000022b, 4), (unique, 0x1000022f, 4) | inferred |
| 83 | 0x7a4aac | (unique, 0x1000022b, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000022b, 4) | (unique, 0x22f00, 4) | inferred |
| 84 | 0x7a4aac | (unique, 0x1000022f, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x1000022f, 4) | (unique, 0x78c00, 4) | inferred |
| 85 | 0x7a4ab4 | (unique, 0x4100, 1) = int_sless((unique, 0x1000027b, 4), (const, 0x6, 4)) | (unique, 0x4100, 1) | (unique, 0x1000027b, 4), (const, 0x6, 4) | inferred |
| 86 | 0x7a4ab4 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 87 | 0x7a4ab4 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 88 | 0x7a4ab4 | (unique, 0x10000267, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000267, 4) | (unique, 0x3b200, 4) | inferred |
| 89 | 0x7a4ab4 | (unique, 0x1000026b, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000026b, 4) | (unique, 0x3b200, 4) | inferred |
| 90 | 0x7a4ab4 | (unique, 0x1000027b, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x1000027b, 4) | (unique, 0x3b200, 4) | inferred |
| 91 | 0x7a4ab8 | (unique, 0xb700, 8) = int_sext((unique, 0x1000027f, 4)) | (unique, 0xb700, 8) | (unique, 0x1000027f, 4) | inferred |
| 92 | 0x7a4ab8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 93 | 0x7a4ab8 | (register, 0x40c8, 4) = phi((unique, 0x10000263, 4), (unique, 0x10000267, 4), (unique, 0x1000026b, 4)) | (register, 0x40c8, 4) | (unique, 0x10000263, 4), (unique, 0x10000267, 4), (unique, 0x100002... | inferred |
| 94 | 0x7a4ab8 | (unique, 0x100000cb, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3030, 8)) | (unique, 0x100000cb, 8) | (const, 0x0, 8), (const, 0xdb3030, 8) | inferred |
| 95 | 0x7a4ab8 | (unique, 0xe300, 8) = ptradd((unique, 0x100000cb, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000cb, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 96 | 0x7a4ab8 | (unique, 0x1000027f, 4) = cast((register, 0x40c8, 4)) | (unique, 0x1000027f, 4) | (register, 0x40c8, 4) | inferred |
| 97 | 0x7a4ac0 | (unique, 0x6db00, 8) = int_sext((unique, 0x10000283, 4)) | (unique, 0x6db00, 8) | (unique, 0x10000283, 4) | inferred |
| 98 | 0x7a4ac0 | (unique, 0x100000ab, 8) = ptrsub((const, 0x0, 8), (const, 0x98dc78, 8)) | (unique, 0x100000ab, 8) | (const, 0x0, 8), (const, 0x98dc78, 8) | inferred |
| 99 | 0x7a4ac0 | (register, 0x4098, 8) = ptradd((unique, 0x100000ab, 8), (unique, 0x6db00, 8), (const, 0xc, 8)) | (register, 0x4098, 8) | (unique, 0x100000ab, 8), (unique, 0x6db00, 8), (const, 0xc, 8) | inferred |
| 100 | 0x7a4ac0 | (unique, 0x10000283, 4) = cast((register, 0x40c8, 4)) | (unique, 0x10000283, 4) | (register, 0x40c8, 4) | inferred |
| 101 | 0x7a4ac8 | (register, 0x4000, 4) = (ram, 0x330ee0, 8)((register, 0x4098, 8)) | (register, 0x4000, 4) | (ram, 0x330ee0, 8), (register, 0x4098, 8) | inferred |
| 102 | 0x7a4ac8 | (ram, 0xdb3030, 4) = indirect((ram, 0xdb3030, 4), (const, 0xf4, 4)) | (ram, 0xdb3030, 4) | (ram, 0xdb3030, 4), (const, 0xf4, 4) | inferred |
| 103 | 0x7a4ac8 | (ram, 0xdb3034, 4) = indirect((ram, 0xdb3034, 4), (const, 0xf4, 4)) | (ram, 0xdb3034, 4) | (ram, 0xdb3034, 4), (const, 0xf4, 4) | inferred |
| 104 | 0x7a4ac8 | (ram, 0xdb3038, 4) = indirect((ram, 0xdb3038, 4), (const, 0xf4, 4)) | (ram, 0xdb3038, 4) | (ram, 0xdb3038, 4), (const, 0xf4, 4) | inferred |
| 105 | 0x7a4ac8 | (ram, 0xdb303c, 4) = indirect((ram, 0xdb303c, 4), (const, 0xf4, 4)) | (ram, 0xdb303c, 4) | (ram, 0xdb303c, 4), (const, 0xf4, 4) | inferred |
| 106 | 0x7a4ac8 | (ram, 0xdb3040, 4) = indirect((ram, 0xdb3040, 4), (const, 0xf4, 4)) | (ram, 0xdb3040, 4) | (ram, 0xdb3040, 4), (const, 0xf4, 4) | inferred |
| 107 | 0x7a4ac8 | (ram, 0xdb3044, 4) = indirect((ram, 0xdb3044, 4), (const, 0xf4, 4)) | (ram, 0xdb3044, 4) | (ram, 0xdb3044, 4), (const, 0xf4, 4) | inferred |
| 108 | 0x7a4acc | (register, 0x5140, 4) = int2float((unique, 0x10000287, 4)) | (register, 0x5140, 4) | (unique, 0x10000287, 4) | inferred |
| 109 | 0x7a4acc | (unique, 0x10000287, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000287, 4) | (register, 0x4000, 4) | inferred |
| 110 | 0x7a4ad4 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0xb5, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0xb5, 2) | inferred |
| 111 | 0x7a4ad4 | (ram, 0xdb3030, 4) = indirect((ram, 0xdb3030, 4), (const, 0xfc, 4)) | (ram, 0xdb3030, 4) | (ram, 0xdb3030, 4), (const, 0xfc, 4) | inferred |
| 112 | 0x7a4ad4 | (ram, 0xdb3034, 4) = indirect((ram, 0xdb3034, 4), (const, 0xfc, 4)) | (ram, 0xdb3034, 4) | (ram, 0xdb3034, 4), (const, 0xfc, 4) | inferred |
| 113 | 0x7a4ad4 | (ram, 0xdb3038, 4) = indirect((ram, 0xdb3038, 4), (const, 0xfc, 4)) | (ram, 0xdb3038, 4) | (ram, 0xdb3038, 4), (const, 0xfc, 4) | inferred |
| 114 | 0x7a4ad4 | (ram, 0xdb303c, 4) = indirect((ram, 0xdb303c, 4), (const, 0xfc, 4)) | (ram, 0xdb303c, 4) | (ram, 0xdb303c, 4), (const, 0xfc, 4) | inferred |
| 115 | 0x7a4ad4 | (ram, 0xdb3040, 4) = indirect((ram, 0xdb3040, 4), (const, 0xfc, 4)) | (ram, 0xdb3040, 4) | (ram, 0xdb3040, 4), (const, 0xfc, 4) | inferred |
| 116 | 0x7a4ad4 | (ram, 0xdb3044, 4) = indirect((ram, 0xdb3044, 4), (const, 0xfc, 4)) | (ram, 0xdb3044, 4) | (ram, 0xdb3044, 4), (const, 0xfc, 4) | inferred |
| 117 | 0x7a4ad8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 118 | 0x7a4adc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 119 | 0x7a4ae0 | if ((register, 0x100, 1)) goto (ram, 0x7a49e4, 1) |  | (ram, 0x7a49e4, 1), (register, 0x100, 1) | inferred |
| 120 | 0x7a4ae4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 121 | 0x7a4ae4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x770, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x770, 8) | inferred |
| 122 | 0x7a4af4 | (register, 0x108, 1) = int_equal((unique, 0x1000007f, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x1000007f, 2), (const, 0x0, 2) | inferred |
| 123 | 0x7a4af4 | (unique, 0x1000007f, 2) = int_and((unique, 0x1000028b, 2), (const, 0x40, 2)) | (unique, 0x1000007f, 2) | (unique, 0x1000028b, 2), (const, 0x40, 2) | inferred |
| 124 | 0x7a4af4 | (unique, 0x1000028b, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x1000028b, 2) | (unique, 0x4a500, 2) | inferred |
| 125 | 0x7a4af8 | (register, 0x4040, 8) = int_zext((register, 0x108, 1)) | (register, 0x4040, 8) | (register, 0x108, 1) | inferred |
| 126 | 0x7a4afc | (unique, 0x1a5400, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 127 | 0x7a4afc | (unique, 0x1a5600, 8) = ptradd((unique, 0x100000a3, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100000a3, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 128 | 0x7a4afc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000028d, 8) | exact |
| 129 | 0x7a4afc | (unique, 0x100000a3, 8) = ptrsub((const, 0x0, 8), (const, 0x81ce78, 8)) | (unique, 0x100000a3, 8) | (const, 0x0, 8), (const, 0x81ce78, 8) | inferred |
| 130 | 0x7a4afc | (unique, 0x1000028d, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x1000028d, 8) | (unique, 0x1a5600, 8) | inferred |
| 131 | 0x7a4b00 | (register, 0x5100, 4) = copy((const, 0x41a00000, 4)) | (register, 0x5100, 4) | (const, 0x41a00000, 4) | inferred |
| 132 | 0x7a4b08 | if ((unique, 0x100000a1, 1)) goto (ram, 0x7a4b0c, 1) |  | (ram, 0x7a4b0c, 1), (unique, 0x100000a1, 1) | inferred |
| 133 | 0x7a4b08 | (register, 0x5020, 4) = copy((const, 0xc1a00000, 4)) | (register, 0x5020, 4) | (const, 0xc1a00000, 4) | inferred |
| 134 | 0x7a4b08 | (unique, 0x100000a1, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x100000a1, 1) | (register, 0x108, 1) | inferred |
| 135 | 0x7a4b0c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x49a00, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x49a00, 4) | inferred |
| 136 | 0x7a4b0c | (register, 0x5020, 4) = phi((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 137 | 0x7a4b14 | (register, 0x40b0, 8) = int_sext((unique, 0x10000295, 4)) | (register, 0x40b0, 8) | (unique, 0x10000295, 4) | inferred |
| 138 | 0x7a4b14 | (unique, 0x10000295, 4) = cast((register, 0x40c8, 4)) | (unique, 0x10000295, 4) | (register, 0x40c8, 4) | inferred |
| 139 | 0x7a4b18 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 140 | 0x7a4b18 | (ram, 0xdb3030, 4) = indirect((ram, 0xdb3030, 4), (const, 0x14e, 4)) | (ram, 0xdb3030, 4) | (ram, 0xdb3030, 4), (const, 0x14e, 4) | inferred |
| 141 | 0x7a4b18 | (ram, 0xdb3034, 4) = indirect((ram, 0xdb3034, 4), (const, 0x14e, 4)) | (ram, 0xdb3034, 4) | (ram, 0xdb3034, 4), (const, 0x14e, 4) | inferred |
| 142 | 0x7a4b18 | (ram, 0xdb3038, 4) = indirect((ram, 0xdb3038, 4), (const, 0x14e, 4)) | (ram, 0xdb3038, 4) | (ram, 0xdb3038, 4), (const, 0x14e, 4) | inferred |
| 143 | 0x7a4b18 | (ram, 0xdb303c, 4) = indirect((ram, 0xdb303c, 4), (const, 0x14e, 4)) | (ram, 0xdb303c, 4) | (ram, 0xdb303c, 4), (const, 0x14e, 4) | inferred |
| 144 | 0x7a4b18 | (ram, 0xdb3040, 4) = indirect((ram, 0xdb3040, 4), (const, 0x14e, 4)) | (ram, 0xdb3040, 4) | (ram, 0xdb3040, 4), (const, 0x14e, 4) | inferred |
| 145 | 0x7a4b18 | (ram, 0xdb3044, 4) = indirect((ram, 0xdb3044, 4), (const, 0x14e, 4)) | (ram, 0xdb3044, 4) | (ram, 0xdb3044, 4), (const, 0x14e, 4) | inferred |
| 146 | 0x7a4b18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x760, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x760, 8) | inferred |
| 147 | 0x7a4b1c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 148 | 0x7a4b1c | (ram, 0xdb3030, 4) = indirect((ram, 0xdb3030, 4), (const, 0x150, 4)) | (ram, 0xdb3030, 4) | (ram, 0xdb3030, 4), (const, 0x150, 4) | inferred |
| 149 | 0x7a4b1c | (ram, 0xdb3034, 4) = indirect((ram, 0xdb3034, 4), (const, 0x150, 4)) | (ram, 0xdb3034, 4) | (ram, 0xdb3034, 4), (const, 0x150, 4) | inferred |
| 150 | 0x7a4b1c | (ram, 0xdb3038, 4) = indirect((ram, 0xdb3038, 4), (const, 0x150, 4)) | (ram, 0xdb3038, 4) | (ram, 0xdb3038, 4), (const, 0x150, 4) | inferred |
| 151 | 0x7a4b1c | (ram, 0xdb303c, 4) = indirect((ram, 0xdb303c, 4), (const, 0x150, 4)) | (ram, 0xdb303c, 4) | (ram, 0xdb303c, 4), (const, 0x150, 4) | inferred |
| 152 | 0x7a4b1c | (ram, 0xdb3040, 4) = indirect((ram, 0xdb3040, 4), (const, 0x150, 4)) | (ram, 0xdb3040, 4) | (ram, 0xdb3040, 4), (const, 0x150, 4) | inferred |
| 153 | 0x7a4b1c | (ram, 0xdb3044, 4) = indirect((ram, 0xdb3044, 4), (const, 0x150, 4)) | (ram, 0xdb3044, 4) | (ram, 0xdb3044, 4), (const, 0x150, 4) | inferred |
| 154 | 0x7a4b1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x75c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x75c, 8) | inferred |
| 155 | 0x7a4b20 | (ram, 0x3281b0, 8)((register, 0x4098, 8)) |  | (ram, 0x3281b0, 8), (register, 0x4098, 8) | inferred |
| 156 | 0x7a4b20 | (ram, 0xdb3030, 4) = indirect((ram, 0xdb3030, 4), (const, 0x152, 4)) | (ram, 0xdb3030, 4) | (ram, 0xdb3030, 4), (const, 0x152, 4) | inferred |
| 157 | 0x7a4b20 | (ram, 0xdb3034, 4) = indirect((ram, 0xdb3034, 4), (const, 0x152, 4)) | (ram, 0xdb3034, 4) | (ram, 0xdb3034, 4), (const, 0x152, 4) | inferred |
| 158 | 0x7a4b20 | (ram, 0xdb3038, 4) = indirect((ram, 0xdb3038, 4), (const, 0x152, 4)) | (ram, 0xdb3038, 4) | (ram, 0xdb3038, 4), (const, 0x152, 4) | inferred |
| 159 | 0x7a4b20 | (ram, 0xdb303c, 4) = indirect((ram, 0xdb303c, 4), (const, 0x152, 4)) | (ram, 0xdb303c, 4) | (ram, 0xdb303c, 4), (const, 0x152, 4) | inferred |
| 160 | 0x7a4b20 | (ram, 0xdb3040, 4) = indirect((ram, 0xdb3040, 4), (const, 0x152, 4)) | (ram, 0xdb3040, 4) | (ram, 0xdb3040, 4), (const, 0x152, 4) | inferred |
| 161 | 0x7a4b20 | (ram, 0xdb3044, 4) = indirect((ram, 0xdb3044, 4), (const, 0x152, 4)) | (ram, 0xdb3044, 4) | (ram, 0xdb3044, 4), (const, 0x152, 4) | inferred |
| 162 | 0x7a4b28 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 163 | 0x7a4b28 | (ram, 0xdb3030, 4) = indirect((ram, 0xdb3030, 4), (const, 0x156, 4)) | (ram, 0xdb3030, 4) | (ram, 0xdb3030, 4), (const, 0x156, 4) | inferred |
| 164 | 0x7a4b28 | (ram, 0xdb3034, 4) = indirect((ram, 0xdb3034, 4), (const, 0x156, 4)) | (ram, 0xdb3034, 4) | (ram, 0xdb3034, 4), (const, 0x156, 4) | inferred |
| 165 | 0x7a4b28 | (ram, 0xdb3038, 4) = indirect((ram, 0xdb3038, 4), (const, 0x156, 4)) | (ram, 0xdb3038, 4) | (ram, 0xdb3038, 4), (const, 0x156, 4) | inferred |
| 166 | 0x7a4b28 | (ram, 0xdb303c, 4) = indirect((ram, 0xdb303c, 4), (const, 0x156, 4)) | (ram, 0xdb303c, 4) | (ram, 0xdb303c, 4), (const, 0x156, 4) | inferred |
| 167 | 0x7a4b28 | (ram, 0xdb3040, 4) = indirect((ram, 0xdb3040, 4), (const, 0x156, 4)) | (ram, 0xdb3040, 4) | (ram, 0xdb3040, 4), (const, 0x156, 4) | inferred |
| 168 | 0x7a4b28 | (ram, 0xdb3044, 4) = indirect((ram, 0xdb3044, 4), (const, 0x156, 4)) | (ram, 0xdb3044, 4) | (ram, 0xdb3044, 4), (const, 0x156, 4) | inferred |
| 169 | 0x7a4b2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 170 | 0x7a4b2c | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 171 | 0x7a4b2c | (unique, 0x10000183, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 172 | 0x7a4b2c | (unique, 0x100001cb, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 173 | 0x7a4b2c | (unique, 0x100001fb, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (unique, 0x100001cb, 8), (const, 0x0, 8) | inferred |
| 174 | 0x7a4b2c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fb, 8), (const, 0x18, 8) | inferred |
| 175 | 0x7a4b38 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 176 | 0x7a4b38 | (unique, 0x10000193, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 177 | 0x7a4b38 | (unique, 0x100001db, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 178 | 0x7a4b38 | (unique, 0x1000020b, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (unique, 0x100001db, 8), (const, 0x0, 8) | inferred |
| 179 | 0x7a4b38 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000020b, 8), (const, 0x8, 8) | inferred |
| 180 | 0x7a4b3c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 181 | 0x7a4b3c | (unique, 0x100000b3, 8) = ptrsub((const, 0x0, 8), (const, 0x98dc78, 8)) | (unique, 0x100000b3, 8) | (const, 0x0, 8), (const, 0x98dc78, 8) | inferred |
| 182 | 0x7a4b3c | (unique, 0x1000016b, 8) = ptradd((unique, 0x100000b3, 8), (register, 0x40b0, 8), (const, 0xc, 8)) | (unique, 0x1000016b, 8) | (unique, 0x100000b3, 8), (register, 0x40b0, 8), (const, 0xc, 8) | inferred |
| 183 | 0x7a4b3c | (unique, 0x10000173, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 184 | 0x7a4b3c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000173, 8), (const, 0x4, 8) | inferred |
| 185 | 0x7a4b40 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 186 | 0x7a4b44 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 187 | 0x7a4b48 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 188 | 0x7a4b48 | (unique, 0x3b500, 8) = phi((unique, 0x1000023b, 8), (unique, 0x10000243, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000023b, 8), (unique, 0x10000243, 8) | inferred |
| 189 | 0x7a4b48 | (unique, 0x1000023b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000023b, 8) | (unique, 0x23700, 8) | inferred |
| 190 | 0x7a4b48 | (unique, 0x10000243, 8) = copy((unique, 0x10000299, 8)) | (unique, 0x10000243, 8) | (unique, 0x10000299, 8) | inferred |
| 191 | 0x7a4b48 | (unique, 0x10000299, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000299, 8) | (unique, 0x23700, 8) | inferred |
| 192 | 0x7a4b4c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001eb, 8) | exact |
| 193 | 0x7a4b4c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 194 | 0x7a4b4c | (unique, 0x1000014b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 195 | 0x7a4b4c | (unique, 0x10000153, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 196 | 0x7a4b4c | (unique, 0x100001ab, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0x1000014b, 8), (const, 0x0, 8) | inferred |
| 197 | 0x7a4b4c | (unique, 0x100001b3, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 198 | 0x7a4b4c | (unique, 0x100001eb, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x100001ab, 8), (const, 0x0, 8) | inferred |
| 199 | 0x7a4b4c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001b3, 8), (const, 0x4, 8) | inferred |
| 200 | 0x7a4b50 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001c3, 8) | exact |
| 201 | 0x7a4b50 | (unique, 0x10000163, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 202 | 0x7a4b50 | (unique, 0x100001c3, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (unique, 0x10000163, 8), (const, 0x0, 8) | inferred |
| 203 | 0x7a4b5c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 204 | 0x7a4b60 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 205 | 0x7a4b64 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 206 | 0x7a4b68 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 207 | 0x7a4b68 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 208 | 0x7a4b6c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 209 | 0x7a4b70 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 210 | 0x7a4b88 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x41b80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41b80000, 4) | inferred |
| 211 | 0x7a4b8c | (register, 0x4000, 4) = trunc((register, 0x5000, 4)) | (register, 0x4000, 4) | (register, 0x5000, 4) | inferred |
| 212 | 0x7a4b94 | (ram, 0x31c670, 8)((register, 0x4000, 4)) |  | (ram, 0x31c670, 8), (register, 0x4000, 4) | inferred |
| 213 | 0x7a4b94 | return  |  | (const, 0x0, 8) | inferred |
| 214 | 0x7a4b94 | (ram, 0xdb3030, 4) = indirect((ram, 0xdb3030, 4), (const, 0x1e7, 4)) | (ram, 0xdb3030, 4) | (ram, 0xdb3030, 4), (const, 0x1e7, 4) | inferred |
| 215 | 0x7a4b94 | (ram, 0xdb3030, 4) = copy((ram, 0xdb3030, 4)) | (ram, 0xdb3030, 4) | (ram, 0xdb3030, 4) | inferred |
| 216 | 0x7a4b94 | (ram, 0xdb3034, 4) = indirect((ram, 0xdb3034, 4), (const, 0x1e7, 4)) | (ram, 0xdb3034, 4) | (ram, 0xdb3034, 4), (const, 0x1e7, 4) | inferred |
| 217 | 0x7a4b94 | (ram, 0xdb3034, 4) = copy((ram, 0xdb3034, 4)) | (ram, 0xdb3034, 4) | (ram, 0xdb3034, 4) | inferred |
| 218 | 0x7a4b94 | (ram, 0xdb3038, 4) = indirect((ram, 0xdb3038, 4), (const, 0x1e7, 4)) | (ram, 0xdb3038, 4) | (ram, 0xdb3038, 4), (const, 0x1e7, 4) | inferred |
| 219 | 0x7a4b94 | (ram, 0xdb3038, 4) = copy((ram, 0xdb3038, 4)) | (ram, 0xdb3038, 4) | (ram, 0xdb3038, 4) | inferred |
| 220 | 0x7a4b94 | (ram, 0xdb303c, 4) = indirect((ram, 0xdb303c, 4), (const, 0x1e7, 4)) | (ram, 0xdb303c, 4) | (ram, 0xdb303c, 4), (const, 0x1e7, 4) | inferred |
| 221 | 0x7a4b94 | (ram, 0xdb303c, 4) = copy((ram, 0xdb303c, 4)) | (ram, 0xdb303c, 4) | (ram, 0xdb303c, 4) | inferred |
| 222 | 0x7a4b94 | (ram, 0xdb3040, 4) = indirect((ram, 0xdb3040, 4), (const, 0x1e7, 4)) | (ram, 0xdb3040, 4) | (ram, 0xdb3040, 4), (const, 0x1e7, 4) | inferred |
| 223 | 0x7a4b94 | (ram, 0xdb3040, 4) = copy((ram, 0xdb3040, 4)) | (ram, 0xdb3040, 4) | (ram, 0xdb3040, 4) | inferred |
| 224 | 0x7a4b94 | (ram, 0xdb3044, 4) = indirect((ram, 0xdb3044, 4), (const, 0x1e7, 4)) | (ram, 0xdb3044, 4) | (ram, 0xdb3044, 4), (const, 0x1e7, 4) | inferred |
| 225 | 0x7a4b94 | (ram, 0xdb3044, 4) = copy((ram, 0xdb3044, 4)) | (ram, 0xdb3044, 4) | (ram, 0xdb3044, 4) | inferred |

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

**Basic Blocks:** 33 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x7a4990\n0x7a49ac"]
    BB1["Block 1\n0x7a49b0\n0x7a49b8"]
    BB2["Block 2\n0x7a49bc\n0x7a49e0"]
    BB3["Block 3\n0x7a49e4\n0x7a49f8"]
    BB4["Block 4\n0x7a4a04\n0x7a4a0c"]
    BB5["Block 5\n0x7a4a18\n0x7a4a20"]
    BB6["Block 6\n0x7a4a2c\n0x7a4a34"]
    BB7["Block 7\n0x7a4a40\n0x7a4a48"]
    BB8["Block 8\n0x7a4a54\n0x7a4a5c"]
    BB9["Block 9\n0x7a4a68\n0x7a4a68"]
    BB10["Block 10\n0x7a4a60\n0x7a4a64"]
    BB11["Block 11\n0x7a4a4c\n0x7a4a50"]
    BB12["Block 12\n0x7a4a38\n0x7a4a3c"]
    BB13["Block 13\n0x7a4a24\n0x7a4a28"]
    BB14["Block 14\n0x7a4a10\n0x7a4a14"]
    BB15["Block 15\n0x7a49fc\n0x7a4a00"]
    BB16["Block 16\n0x7a4a6c\n0x7a4a70"]
    BB17["Block 17\n0x7a4a70\n0x7a4a70"]
    BB18["Block 18\n0x7a4a70\n0x7a4a74"]
    BB19["Block 19\n0x7a4a78\n0x7a4a7c"]
    BB20["Block 20\n0x7a4a7c\n0x7a4a7c"]
    BB21["Block 21\n0x7a4a7c\n0x7a4a80"]
    BB22["Block 22\n0x7a4a84\n0x7a4a94"]
    BB23["Block 23\n0x7a4a98\n0x7a4aac"]
    BB24["Block 24\n0x7a4aac\n0x7a4aac"]
    BB25["Block 25\n0x7a4aac\n0x7a4ab4"]
    BB26["Block 26\n0x7a4ab4\n0x7a4ab4"]
    BB27["Block 27\n0x7a4ab8\n0x7a4ae0"]
    BB28["Block 28\n0x7a4ae4\n0x7a4b08"]
    BB29["Block 29\n0x7a4b08\n0x7a4b08"]
    BB30["Block 30\n0x7a4b0c\n0x7a4b48"]
    BB31["Block 31\n0x7a4b48\n0x7a4b48"]
    BB32["Block 32\n0x7a4b48\n0x7a4b94"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB16
    BB10 -->|"fallthrough"| BB16
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB3
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a4990 | 0x7a49ac | 0 | 1 |
| 1 | 0x7a49b0 | 0x7a49b8 | 2 | 2 |
| 2 | 0x7a49bc | 0x7a49e0 | 1 | 1 |
| 3 | 0x7a49e4 | 0x7a49f8 | 2 | 2 |
| 4 | 0x7a4a04 | 0x7a4a0c | 1 | 2 |
| 5 | 0x7a4a18 | 0x7a4a20 | 1 | 2 |
| 6 | 0x7a4a2c | 0x7a4a34 | 1 | 2 |
| 7 | 0x7a4a40 | 0x7a4a48 | 1 | 2 |
| 8 | 0x7a4a54 | 0x7a4a5c | 1 | 2 |
| 9 | 0x7a4a68 | 0x7a4a68 | 1 | 1 |
| 10 | 0x7a4a60 | 0x7a4a64 | 1 | 1 |
| 11 | 0x7a4a4c | 0x7a4a50 | 1 | 1 |
| 12 | 0x7a4a38 | 0x7a4a3c | 1 | 1 |
| 13 | 0x7a4a24 | 0x7a4a28 | 1 | 1 |
| 14 | 0x7a4a10 | 0x7a4a14 | 1 | 1 |
| 15 | 0x7a49fc | 0x7a4a00 | 1 | 1 |
| 16 | 0x7a4a6c | 0x7a4a70 | 7 | 2 |
| 17 | 0x7a4a70 | 0x7a4a70 | 1 | 1 |
| 18 | 0x7a4a70 | 0x7a4a74 | 2 | 2 |
| 19 | 0x7a4a78 | 0x7a4a7c | 1 | 2 |
| 20 | 0x7a4a7c | 0x7a4a7c | 1 | 1 |
| 21 | 0x7a4a7c | 0x7a4a80 | 2 | 1 |
| 22 | 0x7a4a84 | 0x7a4a94 | 2 | 2 |
| 23 | 0x7a4a98 | 0x7a4aac | 1 | 2 |
| 24 | 0x7a4aac | 0x7a4aac | 1 | 1 |
| 25 | 0x7a4aac | 0x7a4ab4 | 2 | 2 |
| 26 | 0x7a4ab4 | 0x7a4ab4 | 1 | 1 |
| 27 | 0x7a4ab8 | 0x7a4ae0 | 3 | 2 |
| 28 | 0x7a4ae4 | 0x7a4b08 | 1 | 2 |
| 29 | 0x7a4b08 | 0x7a4b08 | 1 | 1 |
| 30 | 0x7a4b0c | 0x7a4b48 | 2 | 2 |
| 31 | 0x7a4b48 | 0x7a4b48 | 1 | 1 |
| 32 | 0x7a4b48 | 0x7a4b94 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x7a4990\n0x7a49af"]
    BB1["Block 1\n0x7a49b0\n0x7a49bb"]
    BB2["Block 2\n0x7a49bc\n0x7a49e3"]
    BB3["Block 3\n0x7a49e4\n0x7a49fb"]
    BB4["Block 4\n0x7a49fc\n0x7a4a03"]
    BB5["Block 5\n0x7a4a04\n0x7a4a0f"]
    BB6["Block 6\n0x7a4a10\n0x7a4a17"]
    BB7["Block 7\n0x7a4a18\n0x7a4a23"]
    BB8["Block 8\n0x7a4a24\n0x7a4a2b"]
    BB9["Block 9\n0x7a4a2c\n0x7a4a37"]
    BB10["Block 10\n0x7a4a38\n0x7a4a3f"]
    BB11["Block 11\n0x7a4a40\n0x7a4a4b"]
    BB12["Block 12\n0x7a4a4c\n0x7a4a53"]
    BB13["Block 13\n0x7a4a54\n0x7a4a5f"]
    BB14["Block 14\n0x7a4a60\n0x7a4a67"]
    BB15["Block 15\n0x7a4a68\n0x7a4a6b"]
    BB16["Block 16\n0x7a4a6c\n0x7a4a77"]
    BB17["Block 17\n0x7a4a78\n0x7a4a83"]
    BB18["Block 18\n0x7a4a84\n0x7a4a97"]
    BB19["Block 19\n0x7a4a98\n0x7a4ab7"]
    BB20["Block 20\n0x7a4ab8\n0x7a4ae3"]
    BB21["Block 21\n0x7a4ae4\n0x7a4b97"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB16
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB16
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB16
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB16
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB16
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB3
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a4990 | 0x7a49af | 8 |
| 1 | 0x7a49b0 | 0x7a49bb | 3 |
| 2 | 0x7a49bc | 0x7a49e3 | 10 |
| 3 | 0x7a49e4 | 0x7a49fb | 6 |
| 4 | 0x7a49fc | 0x7a4a03 | 2 |
| 5 | 0x7a4a04 | 0x7a4a0f | 3 |
| 6 | 0x7a4a10 | 0x7a4a17 | 2 |
| 7 | 0x7a4a18 | 0x7a4a23 | 3 |
| 8 | 0x7a4a24 | 0x7a4a2b | 2 |
| 9 | 0x7a4a2c | 0x7a4a37 | 3 |
| 10 | 0x7a4a38 | 0x7a4a3f | 2 |
| 11 | 0x7a4a40 | 0x7a4a4b | 3 |
| 12 | 0x7a4a4c | 0x7a4a53 | 2 |
| 13 | 0x7a4a54 | 0x7a4a5f | 3 |
| 14 | 0x7a4a60 | 0x7a4a67 | 2 |
| 15 | 0x7a4a68 | 0x7a4a6b | 1 |
| 16 | 0x7a4a6c | 0x7a4a77 | 3 |
| 17 | 0x7a4a78 | 0x7a4a83 | 3 |
| 18 | 0x7a4a84 | 0x7a4a97 | 5 |
| 19 | 0x7a4a98 | 0x7a4ab7 | 8 |
| 20 | 0x7a4ab8 | 0x7a4ae3 | 11 |
| 21 | 0x7a4ae4 | 0x7a4b97 | 45 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 7 | 11 |
| 6 | 12 |
| 5 | 13 |
| 4 | 14 |
| 3 | 15 |
| 3 | 16 |
| 18 | 19 |
| 22 | 23 |
| 25 | 26 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTrain | CTrain * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330ee0, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3281b0, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| call_arg | callee: (ram, 0x31c670, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SkipToNextAllowedStation["SkipToNextAllowedStation"]
    SkipToNextAllowedStation_caller["SkipToNextAllowedStation"]
    SkipToNextAllowedStation_caller --> SkipToNextAllowedStation
    GetLevelFromPosition_callee["GetLevelFromPosition"]
    SkipToNextAllowedStation -->|"call"| GetLevelFromPosition_callee
    GetStatValue_callee["GetStatValue"]
    SkipToNextAllowedStation -->|"call"| GetStatValue_callee
    LoadScene_callee["LoadScene"]
    SkipToNextAllowedStation -->|"call"| LoadScene_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    SkipToNextAllowedStation -->|"call"| LoadAllRequestedModels_callee
    PassTime_callee["PassTime"]
    SkipToNextAllowedStation -->|"call"| PassTime_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SkipToNextAllowedStation` | `CTrain` | `0x31f0b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetLevelFromPosition` | `CTheZones` | `0x330ee0` | `0x7a4ac8` | No | Yes | GetLevelFromPosition |
| `GetStatValue` | `CStats` | `0x32a930` | `0x7a4ad4` | No | Yes | GetStatValue |
| `LoadScene` | `CStreaming` | `0x3281b0` | `0x7a4b20` | No | Yes | LoadScene |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x7a4b28` | No | Yes | LoadAllRequestedModels |
| `PassTime` | `CGameLogic` | `0x31c670` | `0x7a4b94` | No | Yes | PassTime |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940908` | — | — | DATA | No | Yes |
| `0x31f0bc` | CTrain::SkipToNextAllowedStation | CTrain | COMPUTED_CALL | Yes | Yes |
| `0x8856f8` | — | — | INDIRECTION | No | Yes |
| `0x9064a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CTrain::SkipToNextAllowedStation | CTrain | WRITE | Yes | Yes |

## Class Context: `CTrain`

```mermaid
classDiagram
    class CTrain {
        CVehicle super_CVehicle
        UInt16 CurrentNode
        undefined ?
        undefined ?
        float LinearSpeed
        CTrain()
        RemoveMissionTrains()
        InitTrains()
        Shutdown()
        SkipToNextAllowedStation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d048`
