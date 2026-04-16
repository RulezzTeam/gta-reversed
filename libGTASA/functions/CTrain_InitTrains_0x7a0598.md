# Function: `InitTrains`

> **Qualified Name:** `CTrain::InitTrains`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a0598` |
| **Signature** | `void InitTrains(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 217 |
| **Body Range** | `0x7a0598` .. `0x7a08fb` |

## Function Metadata

**Comment:**

train.cpp:520
DWARF DIE: 1192a89
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a0598
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: void InitTrains(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: ReadAndInterpretTrackFile @ 0x7a01e4 | CTrain
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: CTrainNode * | CTrainNode
 * TYPE: long | long
 * TYPE: double | double
 * TYPE: Int16 * | Int16
 * TYPE: undefined8 | undefined8
 */

/* train.cpp:520
   DWARF DIE: 1192a89
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTrain::InitTrains(void)

{
  float fVar1;
  float fVar2;
  long lVar3;
  uint uVar4;
  long lVar6;
  Int16 *pIVar7;
  double dVar8;
  float fVar9;
  undefined8 uVar10;
  float fVar11;
  double dVar12;
  float fVar13;
  CTrainNode *pCVar5;
  
  bDisableRandomTrains = false;
  GenTrain_Status = 0;
  if (pTrackNodes[0] == (CTrainNode *)0x0) {
    ReadAndInterpretTrackFile
              ("data\\paths\\tracks.dat",pTrackNodes,NumTrackNodes,TotalLengthOfTrack,0);
  }
  if (pTrackNodes[1] == (CTrainNode *)0x0) {
    ReadAndInterpretTrackFile
              ("data\\paths\\tracks3.dat",pTrackNodes + 1,NumTrackNodes + 1,TotalLengthOfTrack + 1,1
              );
  }
  if (pTrackNodes[2] == (CTrainNode *)0x0) {
    ReadAndInterpretTrackFile
              ("data\\paths\\tracks2.dat",pTrackNodes + 2,NumTrackNodes + 2,TotalLengthOfTrack + 2,2
              );
  }
  if (pTrackNodes[3] == (CTrainNode *)0x0) {
    ReadAndInterpretTrackFile
              ("data\\paths\\tracks4.dat",pTrackNodes + 3,NumTrackNodes + 3,TotalLengthOfTrack + 3,3
              );
  }
  lVar3 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 St@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: Int32 Temp@[???]
                       Unresolved local var: Int32 StationNode@[???] */
    pCVar5 = (CTrainNode *)(aStationCoors + lVar3);
                    /* Begin: inline Int32 FindClosestTrackNode(CVector Coors, Int32 * pTrackType)
                       Unresolved local var: Int32 TestNode@[???]
                       Unresolved local var: float ClosestDist@[???]
                       Unresolved local var: float Dist@[???]
                       Unresolved local var: Int32 ClosestNode@[???] */
    fVar1 = *(float *)pCVar5;
    dVar8 = *(double *)&aStationCoors[lVar3].super_RwV3d.y;
    fVar9 = 99999.9;
    if (0 < NumTrackNodes[0]) {
      lVar6 = 0;
      pIVar7 = &pTrackNodes[0]->CoorY;
      pCVar5 = pTrackNodes[0];
      do {
                    /* Begin: inline float GetCoorsY(CTrainNode * this) */
                    /* Begin: inline float GetCoorsX(CTrainNode * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        uVar10 = NEON_scvtf(CONCAT44((int)pIVar7[1],(int)*pIVar7),4);
        dVar12 = dVar8 - (double)CONCAT44((float)((ulong)uVar10 >> 0x20) * 0.125,
                                          (float)uVar10 * 0.125);
        fVar2 = fVar1 - (float)(int)((CTrainNode *)(pIVar7 + -1))->CoorX * 0.125;
        fVar11 = SUB84(dVar12,0);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        fVar13 = (float)((ulong)dVar12 >> 0x20);
                    /* Begin: inline float Sqrt(float f) */
        fVar2 = SQRT(fVar11 * fVar11 + fVar2 * fVar2 + fVar13 * fVar13);
        uVar4 = (uint)lVar6;
        if (fVar9 <= fVar2) {
          uVar4 = (uint)pCVar5;
        }
        pCVar5 = (CTrainNode *)(ulong)uVar4;
        lVar6 = lVar6 + 1;
        fVar9 = (float)NEON_fminnm(fVar2,fVar9);
        pIVar7 = pIVar7 + 5;
      } while (lVar6 < NumTrackNodes[0]);
    }
    if (0 < NumTrackNodes[1]) {
      lVar6 = 0;
      pIVar7 = &pTrackNodes[1]->CoorY;
      do {
        uVar10 = NEON_scvtf(CONCAT44((int)pIVar7[1],(int)*pIVar7),4);
        dVar12 = dVar8 - (double)CONCAT44((float)((ulong)uVar10 >> 0x20) * 0.125,
                                          (float)uVar10 * 0.125);
        fVar2 = fVar1 - (float)(int)((CTrainNode *)(pIVar7 + -1))->CoorX * 0.125;
        fVar11 = SUB84(dVar12,0);
        fVar13 = (float)((ulong)dVar12 >> 0x20);
        fVar2 = SQRT(fVar11 * fVar11 + fVar2 * fVar2 + fVar13 * fVar13);
        uVar4 = (uint)lVar6;
        if (fVar9 <= fVar2) {
          uVar4 = (uint)pCVar5;
        }
        pCVar5 = (CTrainNode *)(ulong)uVar4;
        lVar6 = lVar6 + 1;
        fVar9 = (float)NEON_fminnm(fVar2,fVar9);
        pIVar7 = pIVar7 + 5;
      } while (lVar6 < NumTrackNodes[1]);
    }
    if (0 < NumTrackNodes[2]) {
      lVar6 = 0;
      pIVar7 = &pTrackNodes[2]->CoorY;
      do {
        uVar10 = NEON_scvtf(CONCAT44((int)pIVar7[1],(int)*pIVar7),4);
        dVar12 = dVar8 - (double)CONCAT44((float)((ulong)uVar10 >> 0x20) * 0.125,
                                          (float)uVar10 * 0.125);
        fVar2 = fVar1 - (float)(int)((CTrainNode *)(pIVar7 + -1))->CoorX * 0.125;
        fVar11 = SUB84(dVar12,0);
        fVar13 = (float)((ulong)dVar12 >> 0x20);
        fVar2 = SQRT(fVar11 * fVar11 + fVar2 * fVar2 + fVar13 * fVar13);
        uVar4 = (uint)lVar6;
        if (fVar9 <= fVar2) {
          uVar4 = (uint)pCVar5;
        }
        pCVar5 = (CTrainNode *)(ulong)uVar4;
        lVar6 = lVar6 + 1;
        fVar9 = (float)NEON_fminnm(fVar2,fVar9);
        pIVar7 = pIVar7 + 5;
      } while (lVar6 < NumTrackNodes[2]);
    }
    uVar4 = (uint)pCVar5;
    if (0 < NumTrackNodes[3]) {
      lVar6 = 0;
      pIVar7 = &pTrackNodes[3]->CoorY;
      do {
        uVar10 = NEON_scvtf(CONCAT44((int)pIVar7[1],(int)*pIVar7),4);
        dVar12 = dVar8 - (double)CONCAT44((float)((ulong)uVar10 >> 0x20) * 0.125,
                                          (float)uVar10 * 0.125);
        fVar2 = fVar1 - (float)(int)((CTrainNode *)(pIVar7 + -1))->CoorX * 0.125;
        fVar11 = SUB84(dVar12,0);
        fVar13 = (float)((ulong)dVar12 >> 0x20);
        fVar2 = SQRT(fVar11 * fVar11 + fVar2 * fVar2 + fVar13 * fVar13);
        uVar4 = (uint)lVar6;
        if (fVar9 <= fVar2) {
          uVar4 = (uint)pCVar5;
        }
        pCVar5 = (CTrainNode *)(ulong)uVar4;
        lVar6 = lVar6 + 1;
        fVar9 = (float)NEON_fminnm(fVar2,fVar9);
        pIVar7 = pIVar7 + 5;
      } while (lVar6 < NumTrackNodes[3]);
    }
                    /* Begin: inline float GetLengthFromStart(CTrainNode * this) */
    fVar1 = (float)NEON_ucvtf((uint)pTrackNodes[0][(int)uVar4].LengthFromStart);
    StationDist[lVar3] = fVar1 / 3.0;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 6);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a05b8` | **COPY** | `(ram, 0xdb2fe9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x7a05c4` | **COPY** | `(ram, 0xdb2fec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x7a05c8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdb3010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x7a05c8` | **CBRANCH** | `` | `(ram, 0x7a0834, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7a05d8` | **INT_EQUAL** | `(unique, 0x10000224, 1)` | `(unique, 0x1000024a, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x7a05d8` | **CBRANCH** | `` | `(ram, 0x7a0898, 1), (unique, 0x10000224, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7a05d8` | **MULTIEQUAL** | `(unique, 0x10000225, 1)` | `(ram, 0xdb2fe9, 1), (unique, 0x1000025c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x7a05d8` | **MULTIEQUAL** | `(unique, 0x10000226, 4)` | `(ram, 0xdb2fec, 4), (unique, 0x1000025d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x7a05d8` | **MULTIEQUAL** | `(unique, 0x1000022a, 4)` | `(ram, 0xdb3000, 4), (unique, 0x10000261, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x7a05d8` | **MULTIEQUAL** | `(unique, 0x1000022e, 4)` | `(ram, 0xdb3004, 4), (unique, 0x10000265, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7a05d8` | **MULTIEQUAL** | `(unique, 0x10000232, 4)` | `(ram, 0xdb3008, 4), (unique, 0x10000269, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x7a05d8` | **MULTIEQUAL** | `(unique, 0x10000236, 4)` | `(ram, 0xdb300c, 4), (unique, 0x1000026d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x7a05d8` | **MULTIEQUAL** | `(unique, 0x1000023a, 8)` | `(ram, 0xdb3010, 8), (unique, 0x10000271, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7a05d8` | **MULTIEQUAL** | `(unique, 0x10000242, 8)` | `(ram, 0xdb3018, 8), (unique, 0x10000279, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7a05d8` | **MULTIEQUAL** | `(unique, 0x1000024a, 8)` | `(ram, 0xdb3020, 8), (unique, 0x10000281, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x7a05d8` | **MULTIEQUAL** | `(unique, 0x10000252, 8)` | `(ram, 0xdb3028, 8), (unique, 0x10000289, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x7a05e4` | **MULTIEQUAL** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1), (ram, 0xdb2fe9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x7a05e4` | **MULTIEQUAL** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4), (ram, 0xdb2fec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7a05e4` | **MULTIEQUAL** | `(ram, 0xdb3000, 4)` | `(ram, 0xdb3000, 4), (ram, 0xdb3000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x7a05e4` | **MULTIEQUAL** | `(ram, 0xdb3004, 4)` | `(ram, 0xdb3004, 4), (ram, 0xdb3004, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7a05e4` | **MULTIEQUAL** | `(ram, 0xdb3008, 4)` | `(ram, 0xdb3008, 4), (ram, 0xdb3008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7a05e4` | **MULTIEQUAL** | `(ram, 0xdb300c, 4)` | `(ram, 0xdb300c, 4), (ram, 0xdb300c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x7a05e4` | **MULTIEQUAL** | `(ram, 0xdb3010, 8)` | `(ram, 0xdb3010, 8), (ram, 0xdb3010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x7a05e4` | **MULTIEQUAL** | `(ram, 0xdb3018, 8)` | `(ram, 0xdb3018, 8), (ram, 0xdb3018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x7a05e4` | **MULTIEQUAL** | `(ram, 0xdb3020, 8)` | `(ram, 0xdb3020, 8), (ram, 0xdb3020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x7a05e4` | **MULTIEQUAL** | `(ram, 0xdb3028, 8)` | `(ram, 0xdb3028, 8), (ram, 0xdb3028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x7a05fc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x47c34ff3, 4)` | Direct copy/assignment of a value |
| 27 | `0x7a0604` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 28 | `0x7a061c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x7a061c` | **MULTIEQUAL** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1), (ram, 0xdb2fe9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x7a061c` | **MULTIEQUAL** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4), (ram, 0xdb2fec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x7a061c` | **MULTIEQUAL** | `(ram, 0xdb3000, 4)` | `(ram, 0xdb3000, 4), (ram, 0xdb3000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7a061c` | **MULTIEQUAL** | `(ram, 0xdb3004, 4)` | `(ram, 0xdb3004, 4), (ram, 0xdb3004, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7a061c` | **MULTIEQUAL** | `(ram, 0xdb3008, 4)` | `(ram, 0xdb3008, 4), (ram, 0xdb3008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7a061c` | **MULTIEQUAL** | `(ram, 0xdb300c, 4)` | `(ram, 0xdb300c, 4), (ram, 0xdb300c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7a061c` | **MULTIEQUAL** | `(ram, 0xdb3010, 8)` | `(ram, 0xdb3010, 8), (ram, 0xdb3010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7a061c` | **MULTIEQUAL** | `(ram, 0xdb3018, 8)` | `(ram, 0xdb3018, 8), (ram, 0xdb3018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x7a061c` | **MULTIEQUAL** | `(ram, 0xdb3020, 8)` | `(ram, 0xdb3020, 8), (ram, 0xdb3020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7a061c` | **MULTIEQUAL** | `(ram, 0xdb3028, 8)` | `(ram, 0xdb3028, 8), (ram, 0xdb3028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7a061c` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(const, 0x0, 8), (const, 0x98dc78, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7a061c` | **PTRADD** | `(unique, 0x10000501, 8)` | `(unique, 0x100002b1, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x7a061c` | **CAST** | `(register, 0x4070, 8)` | `(unique, 0x10000501, 8)` | Type cast without changing bit representation |
| 42 | `0x7a0620` | **INT_SEXT** | `(register, 0x4078, 8)` | `(ram, 0xdb3000, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x7a0624` | **LOAD** | `(unique, 0x10000050, 4)` | `(const, 0x1b1, 4), (unique, 0x10000509, 8)` | Load value from memory address |
| 44 | `0x7a0624` | **CAST** | `(unique, 0x10000509, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 45 | `0x7a0628` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000511, 8)` | Load value from memory address |
| 46 | `0x7a0628` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(const, 0x0, 8), (const, 0x98dc78, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7a0628` | **PTRADD** | `(unique, 0x10000491, 8)` | `(unique, 0x100002b9, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x7a0628` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(unique, 0x10000491, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7a0628` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000499, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7a0628` | **CAST** | `(unique, 0x10000511, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 51 | `0x7a0634` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xdb3000, 4)` | Signed integer less-than (<) |
| 52 | `0x7a0634` | **CBRANCH** | `` | `(ram, 0x7a06a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7a0634` | **COPY** | `(unique, 0x100004f9, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 54 | `0x7a063c` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 55 | `0x7a0644` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xdb3010, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7a0644` | **COPY** | `(unique, 0x100004f1, 8)` | `(ram, 0xdb3010, 8)` | Direct copy/assignment of a value |
| 57 | `0x7a0648` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4088, 8)` | Load value from memory address |
| 58 | `0x7a0648` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x100004f1, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x7a0648` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x7a0648` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x7a0648` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x100004f9, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x7a064c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 63 | `0x7a064c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x7a0650` | **LOAD** | `(register, 0x50e0, 2)` | `(const, 0x1b1, 4), (unique, 0x100003a1, 8)` | Load value from memory address |
| 65 | `0x7a0650` | **PTRADD** | `(unique, 0x10000519, 8)` | `(register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x7a0650` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7a0650` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000519, 8)` | Type cast without changing bit representation |
| 68 | `0x7a0658` | **INT_SEXT** | `(register, 0x4090, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 69 | `0x7a065c` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 70 | `0x7a065c` | **PIECE** | `(register, 0x5200, 8)` | `(register, 0x4000, 4), (register, 0x4090, 4)` | Concatenate two values into a larger one |
| 71 | `0x7a0664` | **CALLOTHER** | `(register, 0x5200, 8)` | `(const, 0xc8, 4), (register, 0x5200, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 72 | `0x7a0668` | **INT2FLOAT** | `(unique, 0x10000146, 4)` | `(unique, 0x10000062, 4)` | P-code operation |
| 73 | `0x7a0668` | **INT_SEXT** | `(unique, 0x10000062, 4)` | `(register, 0x50e0, 2)` | Sign-extend integer to a larger bit-width |
| 74 | `0x7a066c` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5200, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 75 | `0x7a066c` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5204, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 76 | `0x7a066c` | **FLOAT_SUB** | `(register, 0x5220, 8)` | `(register, 0x50a0, 8), (unique, 0x10000529, 8)` | Floating-point subtraction |
| 77 | `0x7a066c` | **PIECE** | `(register, 0x4800, 8)` | `(register, 0x4804, 4), (register, 0x4800, 4)` | Concatenate two values into a larger one |
| 78 | `0x7a066c` | **SUBPIECE** | `(register, 0x5200, 4)` | `(register, 0x5200, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x7a066c` | **SUBPIECE** | `(register, 0x5204, 4)` | `(unique, 0x100004b1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 80 | `0x7a066c` | **INT_RIGHT** | `(unique, 0x100004b1, 8)` | `(unique, 0x10000521, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 81 | `0x7a066c` | **CAST** | `(unique, 0x10000521, 8)` | `(register, 0x5200, 8)` | Type cast without changing bit representation |
| 82 | `0x7a066c` | **CAST** | `(unique, 0x10000529, 8)` | `(register, 0x4800, 8)` | Type cast without changing bit representation |
| 83 | `0x7a0670` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x10000146, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 84 | `0x7a0670` | **FLOAT_SUB** | `(unique, 0x1000014a, 4)` | `(unique, 0x10000050, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 85 | `0x7a0674` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 86 | `0x7a0674` | **FLOAT_MULT** | `(register, 0x5204, 4)` | `(register, 0x5224, 4), (register, 0x5224, 4)` | Floating-point multiplication |
| 87 | `0x7a0674` | **SUBPIECE** | `(register, 0x5220, 4)` | `(register, 0x5220, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 88 | `0x7a0674` | **SUBPIECE** | `(register, 0x5224, 4)` | `(unique, 0x100004b9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 89 | `0x7a0674` | **INT_RIGHT** | `(unique, 0x100004b9, 8)` | `(unique, 0x10000531, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 90 | `0x7a0674` | **CAST** | `(unique, 0x10000531, 8)` | `(register, 0x5220, 8)` | Type cast without changing bit representation |
| 91 | `0x7a0678` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000014a, 4), (unique, 0x1000014a, 4)` | Floating-point multiplication |
| 92 | `0x7a0678` | **FLOAT_ADD** | `(unique, 0x1000014e, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 93 | `0x7a0680` | **FLOAT_ADD** | `(unique, 0x10000152, 4)` | `(unique, 0x1000014e, 4), (register, 0x5204, 4)` | Floating-point addition |
| 94 | `0x7a0684` | **FLOAT_SQRT** | `(unique, 0x10000156, 4)` | `(unique, 0x10000152, 4)` | Floating-point square root |
| 95 | `0x7a0688` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (unique, 0x10000156, 4)` | Floating-point less-than-or-equal |
| 96 | `0x7a068c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 97 | `0x7a068c` | **INT_ZEXT** | `(unique, 0x10000539, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 98 | `0x7a068c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4080, 4), (register, 0x4070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x7a068c` | **SUBPIECE** | `(register, 0x4070, 4)` | `(register, 0x4070, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 100 | `0x7a068c` | **SUBPIECE** | `(register, 0x4080, 4)` | `(register, 0x4080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 101 | `0x7a068c` | **CAST** | `(register, 0x4070, 8)` | `(unique, 0x10000539, 8)` | Type cast without changing bit representation |
| 102 | `0x7a0690` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x1, 8)` | Integer addition |
| 103 | `0x7a0694` | **CALLOTHER** | `(unique, 0x10000541, 4)` | `(const, 0xa9, 4), (unique, 0x10000156, 4), (register, 0x50c0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 104 | `0x7a0694` | **CAST** | `(register, 0x50c0, 4)` | `(unique, 0x10000541, 4)` | Type cast without changing bit representation |
| 105 | `0x7a069c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x7a06a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4078, 8)` | Signed integer less-than (<) |
| 107 | `0x7a06a0` | **CBRANCH** | `` | `(ram, 0x7a0648, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 108 | `0x7a06a4` | **INT_SEXT** | `(register, 0x4078, 8)` | `(ram, 0xdb3004, 4)` | Sign-extend integer to a larger bit-width |
| 109 | `0x7a06a4` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x7a06a4` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x100004f9, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x7a06ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xdb3004, 4)` | Signed integer less-than (<) |
| 112 | `0x7a06ac` | **CBRANCH** | `` | `(ram, 0x7a0718, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 113 | `0x7a06b4` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 114 | `0x7a06b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xdb3018, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7a06bc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4088, 8)` | Load value from memory address |
| 116 | `0x7a06bc` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x7a06bc` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x7a06bc` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x7a06bc` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x7a06c0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 121 | `0x7a06c0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x7a06c4` | **LOAD** | `(register, 0x50e0, 2)` | `(const, 0x1b1, 4), (unique, 0x100003c9, 8)` | Load value from memory address |
| 123 | `0x7a06c4` | **PTRADD** | `(unique, 0x10000545, 8)` | `(register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x7a06c4` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7a06c4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000545, 8)` | Type cast without changing bit representation |
| 126 | `0x7a06cc` | **INT_SEXT** | `(register, 0x4090, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 127 | `0x7a06d0` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 128 | `0x7a06d0` | **PIECE** | `(register, 0x5200, 8)` | `(register, 0x4000, 4), (register, 0x4090, 4)` | Concatenate two values into a larger one |
| 129 | `0x7a06d8` | **CALLOTHER** | `(register, 0x5200, 8)` | `(const, 0xc8, 4), (register, 0x5200, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 130 | `0x7a06dc` | **INT2FLOAT** | `(unique, 0x1000015e, 4)` | `(unique, 0x1000008e, 4)` | P-code operation |
| 131 | `0x7a06dc` | **INT_SEXT** | `(unique, 0x1000008e, 4)` | `(register, 0x50e0, 2)` | Sign-extend integer to a larger bit-width |
| 132 | `0x7a06e0` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5200, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 133 | `0x7a06e0` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5204, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 134 | `0x7a06e0` | **FLOAT_SUB** | `(register, 0x5220, 8)` | `(register, 0x50a0, 8), (unique, 0x10000555, 8)` | Floating-point subtraction |
| 135 | `0x7a06e0` | **PIECE** | `(register, 0x4800, 8)` | `(register, 0x4804, 4), (register, 0x4800, 4)` | Concatenate two values into a larger one |
| 136 | `0x7a06e0` | **SUBPIECE** | `(register, 0x5200, 4)` | `(register, 0x5200, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 137 | `0x7a06e0` | **SUBPIECE** | `(register, 0x5204, 4)` | `(unique, 0x100004c1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 138 | `0x7a06e0` | **INT_RIGHT** | `(unique, 0x100004c1, 8)` | `(unique, 0x1000054d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 139 | `0x7a06e0` | **CAST** | `(unique, 0x1000054d, 8)` | `(register, 0x5200, 8)` | Type cast without changing bit representation |
| 140 | `0x7a06e0` | **CAST** | `(unique, 0x10000555, 8)` | `(register, 0x4800, 8)` | Type cast without changing bit representation |
| 141 | `0x7a06e4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x1000015e, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 142 | `0x7a06e4` | **FLOAT_SUB** | `(unique, 0x10000162, 4)` | `(unique, 0x10000050, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 143 | `0x7a06e8` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 144 | `0x7a06e8` | **FLOAT_MULT** | `(register, 0x5204, 4)` | `(register, 0x5224, 4), (register, 0x5224, 4)` | Floating-point multiplication |
| 145 | `0x7a06e8` | **SUBPIECE** | `(register, 0x5220, 4)` | `(register, 0x5220, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 146 | `0x7a06e8` | **SUBPIECE** | `(register, 0x5224, 4)` | `(unique, 0x100004c9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 147 | `0x7a06e8` | **INT_RIGHT** | `(unique, 0x100004c9, 8)` | `(unique, 0x1000055d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 148 | `0x7a06e8` | **CAST** | `(unique, 0x1000055d, 8)` | `(register, 0x5220, 8)` | Type cast without changing bit representation |
| 149 | `0x7a06ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000162, 4), (unique, 0x10000162, 4)` | Floating-point multiplication |
| 150 | `0x7a06ec` | **FLOAT_ADD** | `(unique, 0x10000166, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 151 | `0x7a06f4` | **FLOAT_ADD** | `(unique, 0x1000016a, 4)` | `(unique, 0x10000166, 4), (register, 0x5204, 4)` | Floating-point addition |
| 152 | `0x7a06f8` | **FLOAT_SQRT** | `(unique, 0x1000016e, 4)` | `(unique, 0x1000016a, 4)` | Floating-point square root |
| 153 | `0x7a06fc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (unique, 0x1000016e, 4)` | Floating-point less-than-or-equal |
| 154 | `0x7a0700` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 155 | `0x7a0700` | **INT_ZEXT** | `(unique, 0x10000565, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 156 | `0x7a0700` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4080, 4), (register, 0x4070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x7a0700` | **SUBPIECE** | `(register, 0x4070, 4)` | `(register, 0x4070, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 158 | `0x7a0700` | **SUBPIECE** | `(register, 0x4080, 4)` | `(register, 0x4080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 159 | `0x7a0700` | **CAST** | `(register, 0x4070, 8)` | `(unique, 0x10000565, 8)` | Type cast without changing bit representation |
| 160 | `0x7a0704` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x1, 8)` | Integer addition |
| 161 | `0x7a0708` | **CALLOTHER** | `(unique, 0x1000056d, 4)` | `(const, 0xa9, 4), (unique, 0x1000016e, 4), (register, 0x50c0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 162 | `0x7a0708` | **CAST** | `(register, 0x50c0, 4)` | `(unique, 0x1000056d, 4)` | Type cast without changing bit representation |
| 163 | `0x7a0710` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x7a0714` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4078, 8)` | Signed integer less-than (<) |
| 165 | `0x7a0714` | **CBRANCH** | `` | `(ram, 0x7a06bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 166 | `0x7a0718` | **INT_SEXT** | `(register, 0x4078, 8)` | `(ram, 0xdb3008, 4)` | Sign-extend integer to a larger bit-width |
| 167 | `0x7a0718` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x7a0718` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x7a0720` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xdb3008, 4)` | Signed integer less-than (<) |
| 170 | `0x7a0720` | **CBRANCH** | `` | `(ram, 0x7a078c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 171 | `0x7a0728` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 172 | `0x7a072c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xdb3020, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7a0730` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4088, 8)` | Load value from memory address |
| 174 | `0x7a0730` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x7a0730` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x7a0730` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x7a0730` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x7a0734` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 179 | `0x7a0734` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x7a0738` | **LOAD** | `(register, 0x50e0, 2)` | `(const, 0x1b1, 4), (unique, 0x100003f1, 8)` | Load value from memory address |
| 181 | `0x7a0738` | **PTRADD** | `(unique, 0x10000571, 8)` | `(register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x7a0738` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7a0738` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000571, 8)` | Type cast without changing bit representation |
| 184 | `0x7a0740` | **INT_SEXT** | `(register, 0x4090, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 185 | `0x7a0744` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 186 | `0x7a0744` | **PIECE** | `(register, 0x5200, 8)` | `(register, 0x4000, 4), (register, 0x4090, 4)` | Concatenate two values into a larger one |
| 187 | `0x7a074c` | **CALLOTHER** | `(register, 0x5200, 8)` | `(const, 0xc8, 4), (register, 0x5200, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 188 | `0x7a0750` | **INT2FLOAT** | `(unique, 0x10000176, 4)` | `(unique, 0x100000ba, 4)` | P-code operation |
| 189 | `0x7a0750` | **INT_SEXT** | `(unique, 0x100000ba, 4)` | `(register, 0x50e0, 2)` | Sign-extend integer to a larger bit-width |
| 190 | `0x7a0754` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5200, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 191 | `0x7a0754` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5204, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 192 | `0x7a0754` | **FLOAT_SUB** | `(register, 0x5220, 8)` | `(register, 0x50a0, 8), (unique, 0x10000581, 8)` | Floating-point subtraction |
| 193 | `0x7a0754` | **PIECE** | `(register, 0x4800, 8)` | `(register, 0x4804, 4), (register, 0x4800, 4)` | Concatenate two values into a larger one |
| 194 | `0x7a0754` | **SUBPIECE** | `(register, 0x5200, 4)` | `(register, 0x5200, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 195 | `0x7a0754` | **SUBPIECE** | `(register, 0x5204, 4)` | `(unique, 0x100004d1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 196 | `0x7a0754` | **INT_RIGHT** | `(unique, 0x100004d1, 8)` | `(unique, 0x10000579, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 197 | `0x7a0754` | **CAST** | `(unique, 0x10000579, 8)` | `(register, 0x5200, 8)` | Type cast without changing bit representation |
| 198 | `0x7a0754` | **CAST** | `(unique, 0x10000581, 8)` | `(register, 0x4800, 8)` | Type cast without changing bit representation |
| 199 | `0x7a0758` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x10000176, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 200 | `0x7a0758` | **FLOAT_SUB** | `(unique, 0x1000017a, 4)` | `(unique, 0x10000050, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 201 | `0x7a075c` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 202 | `0x7a075c` | **FLOAT_MULT** | `(register, 0x5204, 4)` | `(register, 0x5224, 4), (register, 0x5224, 4)` | Floating-point multiplication |
| 203 | `0x7a075c` | **SUBPIECE** | `(register, 0x5220, 4)` | `(register, 0x5220, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 204 | `0x7a075c` | **SUBPIECE** | `(register, 0x5224, 4)` | `(unique, 0x100004d9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 205 | `0x7a075c` | **INT_RIGHT** | `(unique, 0x100004d9, 8)` | `(unique, 0x10000589, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 206 | `0x7a075c` | **CAST** | `(unique, 0x10000589, 8)` | `(register, 0x5220, 8)` | Type cast without changing bit representation |
| 207 | `0x7a0760` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000017a, 4), (unique, 0x1000017a, 4)` | Floating-point multiplication |
| 208 | `0x7a0760` | **FLOAT_ADD** | `(unique, 0x1000017e, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 209 | `0x7a0768` | **FLOAT_ADD** | `(unique, 0x10000182, 4)` | `(unique, 0x1000017e, 4), (register, 0x5204, 4)` | Floating-point addition |
| 210 | `0x7a076c` | **FLOAT_SQRT** | `(unique, 0x10000186, 4)` | `(unique, 0x10000182, 4)` | Floating-point square root |
| 211 | `0x7a0770` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (unique, 0x10000186, 4)` | Floating-point less-than-or-equal |
| 212 | `0x7a0774` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 213 | `0x7a0774` | **INT_ZEXT** | `(unique, 0x10000591, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 214 | `0x7a0774` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4080, 4), (register, 0x4070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x7a0774` | **SUBPIECE** | `(register, 0x4070, 4)` | `(register, 0x4070, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 216 | `0x7a0774` | **SUBPIECE** | `(register, 0x4080, 4)` | `(register, 0x4080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 217 | `0x7a0774` | **CAST** | `(register, 0x4070, 8)` | `(unique, 0x10000591, 8)` | Type cast without changing bit representation |
| 218 | `0x7a0778` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x1, 8)` | Integer addition |
| 219 | `0x7a077c` | **CALLOTHER** | `(unique, 0x10000599, 4)` | `(const, 0xa9, 4), (unique, 0x10000186, 4), (register, 0x50c0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 220 | `0x7a077c` | **CAST** | `(register, 0x50c0, 4)` | `(unique, 0x10000599, 4)` | Type cast without changing bit representation |
| 221 | `0x7a0784` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x7a0788` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4078, 8)` | Signed integer less-than (<) |
| 223 | `0x7a0788` | **CBRANCH** | `` | `(ram, 0x7a0730, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 224 | `0x7a078c` | **INT_SEXT** | `(register, 0x4078, 8)` | `(ram, 0xdb300c, 4)` | Sign-extend integer to a larger bit-width |
| 225 | `0x7a078c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x7a078c` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x7a078c` | **SUBPIECE** | `(register, 0x4070, 4)` | `(register, 0x4070, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 228 | `0x7a0794` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xdb300c, 4)` | Signed integer less-than (<) |
| 229 | `0x7a0794` | **CBRANCH** | `` | `(ram, 0x7a0800, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 230 | `0x7a079c` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 231 | `0x7a07a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xdb3028, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x7a07a4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4088, 8)` | Load value from memory address |
| 233 | `0x7a07a4` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x7a07a4` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x7a07a4` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x7a07a4` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x7a07a8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 238 | `0x7a07a8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x7a07ac` | **LOAD** | `(register, 0x50e0, 2)` | `(const, 0x1b1, 4), (unique, 0x10000419, 8)` | Load value from memory address |
| 240 | `0x7a07ac` | **PTRADD** | `(unique, 0x1000059d, 8)` | `(register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x7a07ac` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x7a07ac` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000059d, 8)` | Type cast without changing bit representation |
| 243 | `0x7a07b4` | **INT_SEXT** | `(register, 0x4090, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 244 | `0x7a07b8` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 245 | `0x7a07b8` | **PIECE** | `(register, 0x5200, 8)` | `(register, 0x4000, 4), (register, 0x4090, 4)` | Concatenate two values into a larger one |
| 246 | `0x7a07c0` | **CALLOTHER** | `(register, 0x5200, 8)` | `(const, 0xc8, 4), (register, 0x5200, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 247 | `0x7a07c4` | **INT2FLOAT** | `(unique, 0x1000018e, 4)` | `(unique, 0x100000e6, 4)` | P-code operation |
| 248 | `0x7a07c4` | **INT_SEXT** | `(unique, 0x100000e6, 4)` | `(register, 0x50e0, 2)` | Sign-extend integer to a larger bit-width |
| 249 | `0x7a07c8` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5200, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 250 | `0x7a07c8` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5204, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 251 | `0x7a07c8` | **FLOAT_SUB** | `(register, 0x5220, 8)` | `(register, 0x50a0, 8), (unique, 0x100005ad, 8)` | Floating-point subtraction |
| 252 | `0x7a07c8` | **PIECE** | `(register, 0x4800, 8)` | `(register, 0x4804, 4), (register, 0x4800, 4)` | Concatenate two values into a larger one |
| 253 | `0x7a07c8` | **SUBPIECE** | `(register, 0x5200, 4)` | `(register, 0x5200, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 254 | `0x7a07c8` | **SUBPIECE** | `(register, 0x5204, 4)` | `(unique, 0x100004e1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 255 | `0x7a07c8` | **INT_RIGHT** | `(unique, 0x100004e1, 8)` | `(unique, 0x100005a5, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 256 | `0x7a07c8` | **CAST** | `(unique, 0x100005a5, 8)` | `(register, 0x5200, 8)` | Type cast without changing bit representation |
| 257 | `0x7a07c8` | **CAST** | `(unique, 0x100005ad, 8)` | `(register, 0x4800, 8)` | Type cast without changing bit representation |
| 258 | `0x7a07cc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x1000018e, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 259 | `0x7a07cc` | **FLOAT_SUB** | `(unique, 0x10000192, 4)` | `(unique, 0x10000050, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 260 | `0x7a07d0` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 261 | `0x7a07d0` | **FLOAT_MULT** | `(register, 0x5204, 4)` | `(register, 0x5224, 4), (register, 0x5224, 4)` | Floating-point multiplication |
| 262 | `0x7a07d0` | **SUBPIECE** | `(register, 0x5220, 4)` | `(register, 0x5220, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 263 | `0x7a07d0` | **SUBPIECE** | `(register, 0x5224, 4)` | `(unique, 0x100004e9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 264 | `0x7a07d0` | **INT_RIGHT** | `(unique, 0x100004e9, 8)` | `(unique, 0x100005b5, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 265 | `0x7a07d0` | **CAST** | `(unique, 0x100005b5, 8)` | `(register, 0x5220, 8)` | Type cast without changing bit representation |
| 266 | `0x7a07d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000192, 4), (unique, 0x10000192, 4)` | Floating-point multiplication |
| 267 | `0x7a07d4` | **FLOAT_ADD** | `(unique, 0x10000196, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 268 | `0x7a07dc` | **FLOAT_ADD** | `(unique, 0x1000019a, 4)` | `(unique, 0x10000196, 4), (register, 0x5204, 4)` | Floating-point addition |
| 269 | `0x7a07e0` | **FLOAT_SQRT** | `(unique, 0x1000019e, 4)` | `(unique, 0x1000019a, 4)` | Floating-point square root |
| 270 | `0x7a07e4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (unique, 0x1000019e, 4)` | Floating-point less-than-or-equal |
| 271 | `0x7a07e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 272 | `0x7a07e8` | **INT_ZEXT** | `(unique, 0x100005bd, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 273 | `0x7a07e8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4080, 4), (register, 0x4070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x7a07e8` | **SUBPIECE** | `(register, 0x4070, 4)` | `(register, 0x4070, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 275 | `0x7a07e8` | **SUBPIECE** | `(register, 0x4080, 4)` | `(register, 0x4080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 276 | `0x7a07e8` | **CAST** | `(register, 0x4070, 8)` | `(unique, 0x100005bd, 8)` | Type cast without changing bit representation |
| 277 | `0x7a07ec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x1, 8)` | Integer addition |
| 278 | `0x7a07f0` | **CALLOTHER** | `(unique, 0x100005c5, 4)` | `(const, 0xa9, 4), (unique, 0x1000019e, 4), (register, 0x50c0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 279 | `0x7a07f0` | **CAST** | `(register, 0x50c0, 4)` | `(unique, 0x100005c5, 4)` | Type cast without changing bit representation |
| 280 | `0x7a07f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x7a07fc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4078, 8)` | Signed integer less-than (<) |
| 282 | `0x7a07fc` | **CBRANCH** | `` | `(ram, 0x7a07a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 283 | `0x7a0800` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x7a0808` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x100005c9, 4)` | Sign-extend integer to a larger bit-width |
| 285 | `0x7a0808` | **CAST** | `(unique, 0x100005c9, 4)` | `(register, 0x4070, 4)` | Type cast without changing bit representation |
| 286 | `0x7a080c` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 287 | `0x7a080c` | **PTRADD** | `(unique, 0x10000431, 8)` | `(ram, 0xdb3010, 8), (unique, 0x6db00, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x7a080c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000431, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x7a0810` | **CALLOTHER** | `(unique, 0x100005cd, 4)` | `(const, 0x10a, 4), (unique, 0x10000044, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 290 | `0x7a0810` | **INT_ZEXT** | `(unique, 0x10000044, 4)` | `(register, 0x5080, 2)` | Zero-extend integer to a larger bit-width |
| 291 | `0x7a0810` | **CAST** | `(unique, 0x10000054, 4)` | `(unique, 0x100005cd, 4)` | Type cast without changing bit representation |
| 292 | `0x7a0814` | **FLOAT_DIV** | `(unique, 0x10000058, 4)` | `(unique, 0x10000054, 4), (const, 0x40400000, 4)` | Floating-point division |
| 293 | `0x7a0818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (unique, 0x10000058, 4)` | Store value to memory address |
| 294 | `0x7a0818` | **INDIRECT** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7a0818` | **INDIRECT** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7a0818` | **INDIRECT** | `(ram, 0xdb3000, 4)` | `(ram, 0xdb3000, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7a0818` | **INDIRECT** | `(ram, 0xdb3004, 4)` | `(ram, 0xdb3004, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7a0818` | **INDIRECT** | `(ram, 0xdb3008, 4)` | `(ram, 0xdb3008, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7a0818` | **INDIRECT** | `(ram, 0xdb300c, 4)` | `(ram, 0xdb300c, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7a0818` | **INDIRECT** | `(ram, 0xdb3010, 8)` | `(ram, 0xdb3010, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7a0818` | **INDIRECT** | `(ram, 0xdb3018, 8)` | `(ram, 0xdb3018, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7a0818` | **INDIRECT** | `(ram, 0xdb3020, 8)` | `(ram, 0xdb3020, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7a0818` | **INDIRECT** | `(ram, 0xdb3028, 8)` | `(ram, 0xdb3028, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7a0818` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(const, 0x0, 8), (const, 0xdb3030, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x7a0818` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000339, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x7a081c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 307 | `0x7a0820` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x6, 8)` | Integer inequality comparison (!=) |
| 308 | `0x7a0824` | **CBRANCH** | `` | `(ram, 0x7a061c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 309 | `0x7a0830` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 310 | `0x7a0830` | **COPY** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1)` | Direct copy/assignment of a value |
| 311 | `0x7a0830` | **COPY** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4)` | Direct copy/assignment of a value |
| 312 | `0x7a0830` | **COPY** | `(ram, 0xdb3000, 4)` | `(ram, 0xdb3000, 4)` | Direct copy/assignment of a value |
| 313 | `0x7a0830` | **COPY** | `(ram, 0xdb3004, 4)` | `(ram, 0xdb3004, 4)` | Direct copy/assignment of a value |
| 314 | `0x7a0830` | **COPY** | `(ram, 0xdb3008, 4)` | `(ram, 0xdb3008, 4)` | Direct copy/assignment of a value |
| 315 | `0x7a0830` | **COPY** | `(ram, 0xdb300c, 4)` | `(ram, 0xdb300c, 4)` | Direct copy/assignment of a value |
| 316 | `0x7a0830` | **COPY** | `(ram, 0xdb3010, 8)` | `(ram, 0xdb3010, 8)` | Direct copy/assignment of a value |
| 317 | `0x7a0830` | **COPY** | `(ram, 0xdb3018, 8)` | `(ram, 0xdb3018, 8)` | Direct copy/assignment of a value |
| 318 | `0x7a0830` | **COPY** | `(ram, 0xdb3020, 8)` | `(ram, 0xdb3020, 8)` | Direct copy/assignment of a value |
| 319 | `0x7a0830` | **COPY** | `(ram, 0xdb3028, 8)` | `(ram, 0xdb3028, 8)` | Direct copy/assignment of a value |
| 320 | `0x7a0858` | **CALL** | `` | `(ram, 0x7a01e4, 8), (unique, 0x10000291, 8), (unique, 0x10000301, 8),...` | Direct function call |
| 321 | `0x7a0858` | **INDIRECT** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7a0858` | **INDIRECT** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7a0858` | **INDIRECT** | `(ram, 0xdb3000, 4)` | `(ram, 0xdb3000, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7a0858` | **INDIRECT** | `(ram, 0xdb3004, 4)` | `(ram, 0xdb3004, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7a0858` | **INDIRECT** | `(ram, 0xdb3008, 4)` | `(ram, 0xdb3008, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7a0858` | **INDIRECT** | `(ram, 0xdb300c, 4)` | `(ram, 0xdb300c, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7a0858` | **INDIRECT** | `(ram, 0xdb3010, 8)` | `(ram, 0xdb3010, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7a0858` | **INDIRECT** | `(ram, 0xdb3018, 8)` | `(ram, 0xdb3018, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7a0858` | **INDIRECT** | `(ram, 0xdb3020, 8)` | `(ram, 0xdb3020, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7a0858` | **INDIRECT** | `(ram, 0xdb3028, 8)` | `(ram, 0xdb3028, 8), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7a0858` | **COPY** | `(unique, 0x10000291, 8)` | `(const, 0x8622f2, 8)` | Direct copy/assignment of a value |
| 332 | `0x7a0858` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(const, 0x0, 8), (const, 0xdb3000, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x7a0858` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(const, 0x0, 8), (const, 0xdb3010, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x7a0858` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(const, 0x0, 8), (const, 0xdb3048, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x7a0860` | **INT_EQUAL** | `(unique, 0x1000025b, 1)` | `(unique, 0x10000279, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 336 | `0x7a0860` | **CBRANCH** | `` | `(ram, 0x7a05d4, 1), (unique, 0x1000025b, 1)` | Conditional branch based on boolean condition |
| 337 | `0x7a0860` | **MULTIEQUAL** | `(unique, 0x1000025c, 1)` | `(ram, 0xdb2fe9, 1), (ram, 0xdb2fe9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x7a0860` | **MULTIEQUAL** | `(unique, 0x1000025d, 4)` | `(ram, 0xdb2fec, 4), (ram, 0xdb2fec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x7a0860` | **MULTIEQUAL** | `(unique, 0x10000261, 4)` | `(ram, 0xdb3000, 4), (ram, 0xdb3000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x7a0860` | **MULTIEQUAL** | `(unique, 0x10000265, 4)` | `(ram, 0xdb3004, 4), (ram, 0xdb3004, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x7a0860` | **MULTIEQUAL** | `(unique, 0x10000269, 4)` | `(ram, 0xdb3008, 4), (ram, 0xdb3008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x7a0860` | **MULTIEQUAL** | `(unique, 0x1000026d, 4)` | `(ram, 0xdb300c, 4), (ram, 0xdb300c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x7a0860` | **MULTIEQUAL** | `(unique, 0x10000271, 8)` | `(ram, 0xdb3010, 8), (ram, 0xdb3010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x7a0860` | **MULTIEQUAL** | `(unique, 0x10000279, 8)` | `(ram, 0xdb3018, 8), (ram, 0xdb3018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x7a0860` | **MULTIEQUAL** | `(unique, 0x10000281, 8)` | `(ram, 0xdb3020, 8), (ram, 0xdb3020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x7a0860` | **MULTIEQUAL** | `(unique, 0x10000289, 8)` | `(ram, 0xdb3028, 8), (ram, 0xdb3028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x7a088c` | **CALL** | `` | `(ram, 0x7a01e4, 8), (unique, 0x10000299, 8), (unique, 0x10000311, 8),...` | Direct function call |
| 348 | `0x7a088c` | **INDIRECT** | `(ram, 0xdb2fe9, 1)` | `(unique, 0x1000025c, 1), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7a088c` | **INDIRECT** | `(ram, 0xdb2fec, 4)` | `(unique, 0x1000025d, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7a088c` | **INDIRECT** | `(ram, 0xdb3000, 4)` | `(unique, 0x10000261, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7a088c` | **INDIRECT** | `(ram, 0xdb3004, 4)` | `(unique, 0x10000265, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7a088c` | **INDIRECT** | `(ram, 0xdb3008, 4)` | `(unique, 0x10000269, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7a088c` | **INDIRECT** | `(ram, 0xdb300c, 4)` | `(unique, 0x1000026d, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7a088c` | **INDIRECT** | `(ram, 0xdb3010, 8)` | `(unique, 0x10000271, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7a088c` | **INDIRECT** | `(ram, 0xdb3018, 8)` | `(unique, 0x10000279, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7a088c` | **INDIRECT** | `(ram, 0xdb3020, 8)` | `(unique, 0x10000281, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7a088c` | **INDIRECT** | `(ram, 0xdb3028, 8)` | `(unique, 0x10000289, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7a088c` | **COPY** | `(unique, 0x10000299, 8)` | `(const, 0x862308, 8)` | Direct copy/assignment of a value |
| 359 | `0x7a088c` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(const, 0x0, 8), (const, 0xdb3000, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x7a088c` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(const, 0x0, 8), (const, 0xdb3010, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x7a088c` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(const, 0x0, 8), (const, 0xdb3048, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x7a088c` | **PTRADD** | `(unique, 0x100002d9, 8)` | `(unique, 0x100002d1, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x7a088c` | **PTRADD** | `(unique, 0x10000311, 8)` | `(unique, 0x10000309, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x7a088c` | **PTRADD** | `(unique, 0x10000351, 8)` | `(unique, 0x10000349, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x7a08c0` | **CALL** | `` | `(ram, 0x7a01e4, 8), (unique, 0x100002a1, 8), (unique, 0x10000321, 8),...` | Direct function call |
| 366 | `0x7a08c0` | **INDIRECT** | `(ram, 0xdb2fe9, 1)` | `(unique, 0x10000225, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7a08c0` | **INDIRECT** | `(ram, 0xdb2fec, 4)` | `(unique, 0x10000226, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7a08c0` | **INDIRECT** | `(ram, 0xdb3000, 4)` | `(unique, 0x1000022a, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7a08c0` | **INDIRECT** | `(ram, 0xdb3004, 4)` | `(unique, 0x1000022e, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7a08c0` | **INDIRECT** | `(ram, 0xdb3008, 4)` | `(unique, 0x10000232, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7a08c0` | **INDIRECT** | `(ram, 0xdb300c, 4)` | `(unique, 0x10000236, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7a08c0` | **INDIRECT** | `(ram, 0xdb3010, 8)` | `(unique, 0x1000023a, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7a08c0` | **INDIRECT** | `(ram, 0xdb3018, 8)` | `(unique, 0x10000242, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7a08c0` | **INDIRECT** | `(ram, 0xdb3020, 8)` | `(unique, 0x1000024a, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7a08c0` | **INDIRECT** | `(ram, 0xdb3028, 8)` | `(unique, 0x10000252, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7a08c0` | **COPY** | `(unique, 0x100002a1, 8)` | `(const, 0x86231f, 8)` | Direct copy/assignment of a value |
| 377 | `0x7a08c0` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(const, 0x0, 8), (const, 0xdb3000, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x7a08c0` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(const, 0x0, 8), (const, 0xdb3010, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x7a08c0` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(const, 0x0, 8), (const, 0xdb3048, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x7a08c0` | **PTRADD** | `(unique, 0x100002e9, 8)` | `(unique, 0x100002e1, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 381 | `0x7a08c0` | **PTRADD** | `(unique, 0x10000321, 8)` | `(unique, 0x10000319, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 382 | `0x7a08c0` | **PTRADD** | `(unique, 0x10000361, 8)` | `(unique, 0x10000359, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x7a08c8` | **INT_EQUAL** | `(unique, 0x1000021f, 1)` | `(ram, 0xdb3028, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 384 | `0x7a08c8` | **CBRANCH** | `` | `(ram, 0x7a05e4, 1), (unique, 0x1000021f, 1)` | Conditional branch based on boolean condition |
| 385 | `0x7a08c8` | **MULTIEQUAL** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1), (unique, 0x10000225, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x7a08c8` | **MULTIEQUAL** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4), (unique, 0x10000226, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x7a08c8` | **MULTIEQUAL** | `(ram, 0xdb3000, 4)` | `(ram, 0xdb3000, 4), (unique, 0x1000022a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x7a08c8` | **MULTIEQUAL** | `(ram, 0xdb3004, 4)` | `(ram, 0xdb3004, 4), (unique, 0x1000022e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x7a08c8` | **MULTIEQUAL** | `(ram, 0xdb3008, 4)` | `(ram, 0xdb3008, 4), (unique, 0x10000232, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x7a08c8` | **MULTIEQUAL** | `(ram, 0xdb300c, 4)` | `(ram, 0xdb300c, 4), (unique, 0x10000236, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x7a08c8` | **MULTIEQUAL** | `(ram, 0xdb3010, 8)` | `(ram, 0xdb3010, 8), (unique, 0x1000023a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x7a08c8` | **MULTIEQUAL** | `(ram, 0xdb3018, 8)` | `(ram, 0xdb3018, 8), (unique, 0x10000242, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x7a08c8` | **MULTIEQUAL** | `(ram, 0xdb3020, 8)` | `(ram, 0xdb3020, 8), (unique, 0x1000024a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x7a08c8` | **MULTIEQUAL** | `(ram, 0xdb3028, 8)` | `(ram, 0xdb3028, 8), (unique, 0x10000252, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x7a08f4` | **CALL** | `` | `(ram, 0x7a01e4, 8), (unique, 0x100002a9, 8), (unique, 0x10000331, 8),...` | Direct function call |
| 396 | `0x7a08f4` | **INDIRECT** | `(ram, 0xdb2fe9, 1)` | `(ram, 0xdb2fe9, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7a08f4` | **INDIRECT** | `(ram, 0xdb2fec, 4)` | `(ram, 0xdb2fec, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7a08f4` | **INDIRECT** | `(ram, 0xdb3000, 4)` | `(ram, 0xdb3000, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7a08f4` | **INDIRECT** | `(ram, 0xdb3004, 4)` | `(ram, 0xdb3004, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7a08f4` | **INDIRECT** | `(ram, 0xdb3008, 4)` | `(ram, 0xdb3008, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7a08f4` | **INDIRECT** | `(ram, 0xdb300c, 4)` | `(ram, 0xdb300c, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7a08f4` | **INDIRECT** | `(ram, 0xdb3010, 8)` | `(ram, 0xdb3010, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7a08f4` | **INDIRECT** | `(ram, 0xdb3018, 8)` | `(ram, 0xdb3018, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7a08f4` | **INDIRECT** | `(ram, 0xdb3020, 8)` | `(ram, 0xdb3020, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7a08f4` | **INDIRECT** | `(ram, 0xdb3028, 8)` | `(ram, 0xdb3028, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7a08f4` | **COPY** | `(unique, 0x100002a9, 8)` | `(const, 0x862336, 8)` | Direct copy/assignment of a value |
| 407 | `0x7a08f4` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(const, 0x0, 8), (const, 0xdb3000, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x7a08f4` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(const, 0x0, 8), (const, 0xdb3010, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x7a08f4` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(const, 0x0, 8), (const, 0xdb3048, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x7a08f4` | **PTRADD** | `(unique, 0x100002f9, 8)` | `(unique, 0x100002f1, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x7a08f4` | **PTRADD** | `(unique, 0x10000331, 8)` | `(unique, 0x10000329, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 412 | `0x7a08f4` | **PTRADD** | `(unique, 0x10000371, 8)` | `(unique, 0x10000369, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 413 | `0x7a08f8` | **BRANCH** | `` | `(ram, 0x7a05e4, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| INT_SLESS | Signed integer less-than (<) |
| PIECE | Concatenate two values into a larger one |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| FLOAT_DIV | Floating-point division |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (unique, 0x10000050, 4) | ? | — | 89 | 572 | 483 |
| fVar1 | (unique, 0x10000054, 4) | ? | — | 651 | 2854 | 2203 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 209 | 1038 | 829 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 343 | 1034 | 691 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 477 | 1031 | 554 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 611 | 2528 | 1917 |
| uVar4 | (register, 0x4070, 4) | ? | — | 1038 | 1384 | 346 |
| uVar4 | (register, 0x4070, 4) | ? | — | 1034 | 1385 | 351 |
| uVar4 | (register, 0x4070, 4) | ? | — | 1031 | 1386 | 355 |
| uVar4 | (register, 0x4070, 4) | ? | — | 2528 | 2853 | 325 |
| uVar4 | (register, 0x4070, 4) | ? | — | 2526 | 2528 | 2 |
| uVar4 | (register, 0x4070, 4) | ? | — | 1028 | 1387 | 359 |
| uVar4 | (register, 0x4080, 4) | ? | — | 1038 | 1431 | 393 |
| uVar4 | (register, 0x4080, 4) | ? | — | 1034 | 1432 | 398 |
| uVar4 | (register, 0x4080, 4) | ? | — | 1031 | 1433 | 402 |
| uVar4 | (register, 0x4080, 4) | ? | — | 1028 | 1434 | 406 |
| pCVar5 | (unique, 0x100004f1, 8) | ? | — | 1401 | 2823 | 1422 |
| pCVar5 | (register, 0x4070, 8) | ? | — | 1384 | 1401 | 17 |
| pCVar5 | (register, 0x4070, 8) | ? | — | 1385 | 1398 | 13 |
| pCVar5 | (register, 0x4070, 8) | ? | — | 1386 | 1396 | 10 |
| pCVar5 | (register, 0x4070, 8) | ? | — | 1387 | 1394 | 7 |
| pCVar5 | (register, 0x4070, 8) | ? | — | 1394 | 2526 | 1132 |
| pCVar5 | (register, 0x4070, 8) | ? | — | 1394 | 2851 | 1457 |
| pCVar5 | (register, 0x4070, 8) | ? | — | 1395 | 1397 | 2 |
| pCVar5 | (register, 0x4070, 8) | ? | — | 1395 | 2845 | 1450 |
| pCVar5 | (register, 0x4070, 8) | ? | — | 1397 | 1400 | 3 |
| pCVar5 | (register, 0x4070, 8) | ? | — | 1397 | 2839 | 1442 |
| pCVar5 | (register, 0x4070, 8) | ? | — | 1400 | 2827 | 1427 |
| pCVar5 | (register, 0x4070, 8) | ? | — | 1400 | 2833 | 1433 |
| fVar2 | (unique, 0x1000014a, 4) | ? | — | 170 | 176 | 6 |
| fVar2 | (unique, 0x10000156, 4) | ? | — | 188 | 2474 | 2286 |
| fVar2 | (unique, 0x10000162, 4) | ? | — | 304 | 310 | 6 |
| fVar2 | (unique, 0x1000016e, 4) | ? | — | 322 | 2490 | 2168 |
| fVar2 | (unique, 0x1000017a, 4) | ? | — | 438 | 444 | 6 |
| fVar2 | (unique, 0x10000186, 4) | ? | — | 456 | 2506 | 2050 |
| fVar2 | (unique, 0x10000192, 4) | ? | — | 572 | 578 | 6 |
| fVar2 | (unique, 0x1000019e, 4) | ? | — | 590 | 2522 | 1932 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 662 | 1326 | 664 |
| lVar3 | (register, 0x4040, 8) | ? | — | 662 | 2811 | 2149 |
| lVar3 | (register, 0x4040, 8) | ? | — | 64 | 1326 | 1262 |
| dVar8 | (register, 0x50a0, 8) | ? | — | 95 | 567 | 472 |
| fVar9 | (unique, 0x100004f9, 4) | ? | — | 2445 | 2824 | 379 |
| fVar9 | (register, 0x50c0, 4) | ? | — | 217 | 2474 | 2257 |
| fVar9 | (register, 0x50c0, 4) | ? | — | 619 | 2522 | 1903 |
| fVar9 | (register, 0x50c0, 4) | ? | — | 485 | 2506 | 2021 |
| fVar9 | (register, 0x50c0, 4) | ? | — | 2449 | 2452 | 3 |
| fVar9 | (register, 0x50c0, 4) | ? | — | 351 | 2490 | 2139 |
| fVar9 | (register, 0x50c0, 4) | ? | — | 2446 | 2450 | 4 |
| fVar9 | (register, 0x50c0, 4) | ? | — | 2445 | 2447 | 2 |
| fVar9 | (register, 0x50c0, 4) | ? | — | 2445 | 2834 | 389 |
| fVar9 | (register, 0x50c0, 4) | ? | — | 2446 | 2840 | 394 |
| fVar9 | (register, 0x50c0, 4) | ? | — | 2449 | 2846 | 397 |
| fVar9 | (register, 0x50c0, 4) | ? | — | 2452 | 2852 | 400 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 213 | 1447 | 1234 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 347 | 1444 | 1097 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 481 | 1442 | 961 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 615 | 1440 | 825 |
| lVar6 | (register, 0x4080, 8) | ? | — | 213 | 1447 | 1234 |
| lVar6 | (register, 0x4080, 8) | ? | — | 116 | 1447 | 1331 |
| lVar6 | (register, 0x4080, 8) | ? | — | 347 | 1444 | 1097 |
| lVar6 | (register, 0x4080, 8) | ? | — | 253 | 1444 | 1191 |
| lVar6 | (register, 0x4080, 8) | ? | — | 481 | 1442 | 961 |
| lVar6 | (register, 0x4080, 8) | ? | — | 387 | 1442 | 1055 |
| lVar6 | (register, 0x4080, 8) | ? | — | 615 | 1440 | 825 |
| lVar6 | (register, 0x4080, 8) | ? | — | 521 | 1440 | 919 |
| pIVar7 | (unique, 0x23700, 8) | ? | — | 1466 | 2778 | 1312 |
| pIVar7 | (unique, 0x23700, 8) | ? | — | 1466 | 2782 | 1316 |
| pIVar7 | (unique, 0x23700, 8) | ? | — | 1463 | 2783 | 1320 |
| pIVar7 | (unique, 0x23700, 8) | ? | — | 1463 | 2787 | 1324 |
| pIVar7 | (unique, 0x23700, 8) | ? | — | 1461 | 2788 | 1327 |
| pIVar7 | (unique, 0x23700, 8) | ? | — | 1461 | 2792 | 1331 |
| pIVar7 | (unique, 0x23700, 8) | ? | — | 1459 | 2793 | 1334 |
| pIVar7 | (unique, 0x23700, 8) | ? | — | 1459 | 2797 | 1338 |
| pIVar7 | (register, 0x4088, 8) | ? | — | 128 | 2782 | 2654 |
| pIVar7 | (register, 0x4088, 8) | ? | — | 262 | 2787 | 2525 |
| pIVar7 | (register, 0x4088, 8) | ? | — | 396 | 2792 | 2396 |
| pIVar7 | (register, 0x4088, 8) | ? | — | 530 | 2797 | 2267 |
| dVar12 | (register, 0x5220, 8) | ? | — | 165 | 2832 | 2667 |
| dVar12 | (register, 0x5220, 8) | ? | — | 299 | 2838 | 2539 |
| dVar12 | (register, 0x5220, 8) | ? | — | 433 | 2844 | 2411 |
| dVar12 | (register, 0x5220, 8) | ? | — | 567 | 2850 | 2283 |
| fVar13 | (register, 0x5224, 4) | ? | — | 172 | 2359 | 2187 |
| fVar13 | (register, 0x5224, 4) | ? | — | 306 | 2361 | 2055 |
| fVar13 | (register, 0x5224, 4) | ? | — | 440 | 2363 | 1923 |
| fVar13 | (register, 0x5224, 4) | ? | — | 574 | 2365 | 1791 |
| uVar10 | (register, 0x5200, 8) | ? | — | 157 | 2830 | 2673 |
| uVar10 | (register, 0x5200, 8) | ? | — | 291 | 2836 | 2545 |
| uVar10 | (register, 0x5200, 8) | ? | — | 425 | 2842 | 2417 |
| uVar10 | (register, 0x5200, 8) | ? | — | 559 | 2848 | 2289 |
| fVar11 | (register, 0x5220, 4) | ? | — | 171 | 2351 | 2180 |
| fVar11 | (register, 0x5220, 4) | ? | — | 305 | 2353 | 2048 |
| fVar11 | (register, 0x5220, 4) | ? | — | 439 | 2355 | 1916 |
| fVar11 | (register, 0x5220, 4) | ? | — | 573 | 2357 | 1784 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (unique, 0x3b200, 4) | 0x7a068c | INT_ZEXT@0x7a068c |
| uVar4 | (unique, 0x3b200, 4) | 0x7a0700 | INT_ZEXT@0x7a0700 |
| uVar4 | (unique, 0x3b200, 4) | 0x7a0774 | INT_ZEXT@0x7a0774 |
| uVar4 | (unique, 0x3b200, 4) | 0x7a07e8 | INT_ZEXT@0x7a07e8, MULTIEQUAL@0x7a0800 |
| uVar4 | (register, 0x4070, 4) | 0x7a0800 | CAST@0x7a0808 |
| pCVar5 | (register, 0x4070, 8) | 0x7a0648 | SUBPIECE@0x7a068c |
| pCVar5 | (register, 0x4070, 8) | 0x7a06bc | SUBPIECE@0x7a0700 |
| pCVar5 | (register, 0x4070, 8) | 0x7a0730 | SUBPIECE@0x7a0774 |
| pCVar5 | (register, 0x4070, 8) | 0x7a07a4 | SUBPIECE@0x7a07e8 |
| pCVar5 | (register, 0x4070, 8) | 0x7a078c | SUBPIECE@0x7a078c, MULTIEQUAL@0x7a07a4 |
| pCVar5 | (register, 0x4070, 8) | 0x7a0718 | MULTIEQUAL@0x7a0730, MULTIEQUAL@0x7a078c |
| pCVar5 | (register, 0x4070, 8) | 0x7a06a4 | MULTIEQUAL@0x7a06bc, MULTIEQUAL@0x7a0718 |
| lVar3 | (register, 0x4040, 8) | 0x7a061c | PTRADD@0x7a061c, PTRADD@0x7a0628, PTRADD@0x7a0818, INT_ADD@0x7a081c |
| fVar9 | (register, 0x50c0, 4) | 0x7a0648 | FLOAT_LESSEQUAL@0x7a0688, CALLOTHER@0x7a0694 |
| fVar9 | (register, 0x50c0, 4) | 0x7a07a4 | FLOAT_LESSEQUAL@0x7a07e4, CALLOTHER@0x7a07f0 |
| fVar9 | (register, 0x50c0, 4) | 0x7a0730 | FLOAT_LESSEQUAL@0x7a0770, CALLOTHER@0x7a077c |
| fVar9 | (register, 0x50c0, 4) | 0x7a078c | MULTIEQUAL@0x7a07a4 |
| fVar9 | (register, 0x50c0, 4) | 0x7a06bc | FLOAT_LESSEQUAL@0x7a06fc, CALLOTHER@0x7a0708 |
| fVar9 | (register, 0x50c0, 4) | 0x7a0718 | MULTIEQUAL@0x7a0730, MULTIEQUAL@0x7a078c |
| fVar9 | (register, 0x50c0, 4) | 0x7a06a4 | MULTIEQUAL@0x7a06bc, MULTIEQUAL@0x7a0718 |
| lVar6 | (register, 0x4080, 8) | 0x7a0648 | SUBPIECE@0x7a068c, INT_ADD@0x7a0690 |
| lVar6 | (register, 0x4080, 8) | 0x7a06bc | SUBPIECE@0x7a0700, INT_ADD@0x7a0704 |
| lVar6 | (register, 0x4080, 8) | 0x7a0730 | SUBPIECE@0x7a0774, INT_ADD@0x7a0778 |
| lVar6 | (register, 0x4080, 8) | 0x7a07a4 | SUBPIECE@0x7a07e8, INT_ADD@0x7a07ec |
| pIVar7 | (register, 0x4088, 8) | 0x7a0648 | LOAD@0x7a0648, PTRADD@0x7a064c, PTRADD@0x7a0650, PTRADD@0x7a069c |
| pIVar7 | (register, 0x4088, 8) | 0x7a06bc | LOAD@0x7a06bc, PTRADD@0x7a06c0, PTRADD@0x7a06c4, PTRADD@0x7a0710 |
| pIVar7 | (register, 0x4088, 8) | 0x7a0730 | LOAD@0x7a0730, PTRADD@0x7a0734, PTRADD@0x7a0738, PTRADD@0x7a0784 |
| pIVar7 | (register, 0x4088, 8) | 0x7a07a4 | LOAD@0x7a07a4, PTRADD@0x7a07a8, PTRADD@0x7a07ac, PTRADD@0x7a07f8 |

### SSA Def-Use Graph

Nodes: 93 | Edges: 258

## Decompiler AST

Nodes: 860 | Edges: 859

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a0598 | — |
| block_1 | BlockNode | B1 | 0x7a0834 | — |
| block_2 | BlockNode | B2 | 0x7a0860 | — |
| block_3 | BlockNode | B3 | 0x7a0864 | — |
| block_4 | BlockNode | B4 | 0x7a05d8 | — |
| block_5 | BlockNode | B5 | 0x7a0898 | — |
| block_6 | BlockNode | B6 | 0x7a08c8 | — |
| block_7 | BlockNode | B7 | 0x7a08cc | — |
| block_8 | BlockNode | B8 | 0x7a05e4 | — |
| block_9 | BlockNode | B9 | 0x7a061c | — |
| block_10 | BlockNode | B10 | 0x7a0638 | — |
| block_11 | BlockNode | B11 | 0x7a0648 | — |
| block_12 | BlockNode | B12 | 0x7a068c | — |
| block_13 | BlockNode | B13 | 0x7a068c | — |
| block_14 | BlockNode | B14 | 0x7a06a4 | — |
| block_15 | BlockNode | B15 | 0x7a06b0 | — |
| block_16 | BlockNode | B16 | 0x7a06bc | — |
| block_17 | BlockNode | B17 | 0x7a0700 | — |
| block_18 | BlockNode | B18 | 0x7a0700 | — |
| block_19 | BlockNode | B19 | 0x7a0718 | — |
| block_20 | BlockNode | B20 | 0x7a0724 | — |
| block_21 | BlockNode | B21 | 0x7a0730 | — |
| block_22 | BlockNode | B22 | 0x7a0774 | — |
| block_23 | BlockNode | B23 | 0x7a0774 | — |
| block_24 | BlockNode | B24 | 0x7a078c | — |
| block_25 | BlockNode | B25 | 0x7a0798 | — |
| block_26 | BlockNode | B26 | 0x7a07a4 | — |
| block_27 | BlockNode | B27 | 0x7a07e8 | — |
| block_28 | BlockNode | B28 | 0x7a07e8 | — |
| block_29 | BlockNode | B29 | 0x7a0800 | — |
| block_30 | BlockNode | B30 | 0x7a0828 | — |
| stmt_0 | StmtNode | assignment | 0x7a05b8 | 0 |
| expr_1 | ExprNode | (ram, 0xdb2fe9, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a05c4 | 1 |
| expr_3 | ExprNode | (ram, 0xdb2fec, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a05c8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (ram, 0xdb3010, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x7a05c8 | 3 |
| expr_7 | ExprNode | None (ram, 0x7a0834, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a05d8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000224, 1) (unique, 0x1000024a, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x7a05d8 | 5 |
| expr_11 | ExprNode | None (ram, 0x7a0898, 1), (unique, 0x10000224, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a05d8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000225, 1) (ram, 0xdb2fe9, 1), (unique, 0x1000025c, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a05d8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000226, 4) (ram, 0xdb2fec, 4), (unique, 0x1000025d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a05d8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000022a, 4) (ram, 0xdb3000, 4), (unique, 0x10000261, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a05d8 | 9 |
| expr_19 | ExprNode | (unique, 0x1000022e, 4) (ram, 0xdb3004, 4), (unique, 0x10000265, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a05d8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000232, 4) (ram, 0xdb3008, 4), (unique, 0x10000269, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a05d8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000236, 4) (ram, 0xdb300c, 4), (unique, 0x1000026d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a05d8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000023a, 8) (ram, 0xdb3010, 8), (unique, 0x10000271, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a05d8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000242, 8) (ram, 0xdb3018, 8), (unique, 0x10000279, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a05d8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000024a, 8) (ram, 0xdb3020, 8), (unique, 0x10000281, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a05d8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000252, 8) (ram, 0xdb3028, 8), (unique, 0x10000289, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a05e4 | 16 |
| expr_33 | ExprNode | (ram, 0xdb2fe9, 1) (ram, 0xdb2fe9, 1), (ram, 0xdb2fe9, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a05e4 | 17 |
| expr_35 | ExprNode | (ram, 0xdb2fec, 4) (ram, 0xdb2fec, 4), (ram, 0xdb2fec, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a05e4 | 18 |
| expr_37 | ExprNode | (ram, 0xdb3000, 4) (ram, 0xdb3000, 4), (ram, 0xdb3000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a05e4 | 19 |
| expr_39 | ExprNode | (ram, 0xdb3004, 4) (ram, 0xdb3004, 4), (ram, 0xdb3004, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a05e4 | 20 |
| expr_41 | ExprNode | (ram, 0xdb3008, 4) (ram, 0xdb3008, 4), (ram, 0xdb3008, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a05e4 | 21 |
| expr_43 | ExprNode | (ram, 0xdb300c, 4) (ram, 0xdb300c, 4), (ram, 0xdb300c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a05e4 | 22 |
| expr_45 | ExprNode | (ram, 0xdb3010, 8) (ram, 0xdb3010, 8), (ram, 0xdb3010, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a05e4 | 23 |
| expr_47 | ExprNode | (ram, 0xdb3018, 8) (ram, 0xdb3018, 8), (ram, 0xdb3018, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a05e4 | 24 |
| expr_49 | ExprNode | (ram, 0xdb3020, 8) (ram, 0xdb3020, 8), (ram, 0xdb3020, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a05e4 | 25 |
| expr_51 | ExprNode | (ram, 0xdb3028, 8) (ram, 0xdb3028, 8), (ram, 0xdb3028, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a05fc | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (const, 0x47c34ff3, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a0604 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a061c | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a061c | 29 |
| expr_59 | ExprNode | (ram, 0xdb2fe9, 1) (ram, 0xdb2fe9, 1), (ram, 0xdb2fe9, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a061c | 30 |
| expr_61 | ExprNode | (ram, 0xdb2fec, 4) (ram, 0xdb2fec, 4), (ram, 0xdb2fec, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a061c | 31 |
| expr_63 | ExprNode | (ram, 0xdb3000, 4) (ram, 0xdb3000, 4), (ram, 0xdb3000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a061c | 32 |
| expr_65 | ExprNode | (ram, 0xdb3004, 4) (ram, 0xdb3004, 4), (ram, 0xdb3004, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a061c | 33 |
| expr_67 | ExprNode | (ram, 0xdb3008, 4) (ram, 0xdb3008, 4), (ram, 0xdb3008, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a061c | 34 |
| expr_69 | ExprNode | (ram, 0xdb300c, 4) (ram, 0xdb300c, 4), (ram, 0xdb300c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7a061c | 35 |
| expr_71 | ExprNode | (ram, 0xdb3010, 8) (ram, 0xdb3010, 8), (ram, 0xdb3010, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a061c | 36 |
| expr_73 | ExprNode | (ram, 0xdb3018, 8) (ram, 0xdb3018, 8), (ram, 0xdb3018, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a061c | 37 |
| expr_75 | ExprNode | (ram, 0xdb3020, 8) (ram, 0xdb3020, 8), (ram, 0xdb3020, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a061c | 38 |
| expr_77 | ExprNode | (ram, 0xdb3028, 8) (ram, 0xdb3028, 8), (ram, 0xdb3028, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7a061c | 39 |
| expr_79 | ExprNode | (unique, 0x100002b1, 8) (const, 0x0, 8), (const, 0x98dc78, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7a061c | 40 |
| expr_81 | ExprNode | (unique, 0x10000501, 8) (unique, 0x100002b1, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_82 | StmtNode | assignment | 0x7a061c | 41 |
| expr_83 | ExprNode | (register, 0x4070, 8) (unique, 0x10000501, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7a0620 | 42 |
| expr_85 | ExprNode | (register, 0x4078, 8) (ram, 0xdb3000, 4) | — | — |
| stmt_86 | StmtNode | load | 0x7a0624 | 43 |
| expr_87 | ExprNode | (unique, 0x10000050, 4) (const, 0x1b1, 4), (unique, 0x10000509, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7a0624 | 44 |
| expr_89 | ExprNode | (unique, 0x10000509, 8) (register, 0x4070, 8) | — | — |
| stmt_90 | StmtNode | load | 0x7a0628 | 45 |
| expr_91 | ExprNode | (register, 0x50a0, 8) (const, 0x1b1, 4), (unique, 0x10000511, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7a0628 | 46 |
| expr_93 | ExprNode | (unique, 0x100002b9, 8) (const, 0x0, 8), (const, 0x98dc78, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7a0628 | 47 |
| expr_95 | ExprNode | (unique, 0x10000491, 8) (unique, 0x100002b9, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_96 | StmtNode | assignment | 0x7a0628 | 48 |
| expr_97 | ExprNode | (unique, 0x10000499, 8) (unique, 0x10000491, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7a0628 | 49 |
| expr_99 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000499, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7a0628 | 50 |
| expr_101 | ExprNode | (unique, 0x10000511, 8) (unique, 0xcb00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7a0634 | 51 |
| expr_103 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xdb3000, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x7a0634 | 52 |
| expr_105 | ExprNode | None (ram, 0x7a06a4, 1), (unique, 0x2400, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7a0634 | 53 |
| expr_107 | ExprNode | (unique, 0x100004f9, 4) (register, 0x5020, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7a063c | 54 |
| expr_109 | ExprNode | (register, 0x4080, 8) (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7a0644 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (ram, 0xdb3010, 8), (const, 0x2, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7a0644 | 56 |
| expr_113 | ExprNode | (unique, 0x100004f1, 8) (ram, 0xdb3010, 8) | — | — |
| stmt_114 | StmtNode | load | 0x7a0648 | 57 |
| expr_115 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (register, 0x4088, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7a0648 | 58 |
| expr_117 | ExprNode | (register, 0x4070, 8) (unique, 0x100004f1, 8), (register, 0x4070, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7a0648 | 59 |
| expr_119 | ExprNode | (register, 0x4080, 8) (register, 0x4080, 8), (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7a0648 | 60 |
| expr_121 | ExprNode | (register, 0x4088, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7a0648 | 61 |
| expr_123 | ExprNode | (register, 0x50c0, 4) (unique, 0x100004f9, 4), (register, 0x50c0, 4) | — | — |
| stmt_124 | StmtNode | load | 0x7a064c | 62 |
| expr_125 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7a064c | 63 |
| expr_127 | ExprNode | (unique, 0xbe00, 8) (register, 0x4088, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_128 | StmtNode | load | 0x7a0650 | 64 |
| expr_129 | ExprNode | (register, 0x50e0, 2) (const, 0x1b1, 4), (unique, 0x100003a1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7a0650 | 65 |
| expr_131 | ExprNode | (unique, 0x10000519, 8) (register, 0x4088, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_132 | StmtNode | assignment | 0x7a0650 | 66 |
| expr_133 | ExprNode | (unique, 0x100003a1, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7a0650 | 67 |
| expr_135 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000519, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7a0658 | 68 |
| expr_137 | ExprNode | (register, 0x4090, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x7a065c | 69 |
| expr_139 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x7a065c | 70 |
| expr_141 | ExprNode | (register, 0x5200, 8) (register, 0x4000, 4), (register, 0x4090, 4) | — | — |
| stmt_142 | StmtNode | call | 0x7a0664 | 71 |
| expr_143 | ExprNode | (register, 0x5200, 8) (const, 0xc8, 4), (register, 0x5200, 8), (const, 0x4, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x7a0668 | 72 |
| expr_145 | ExprNode | (unique, 0x10000146, 4) (unique, 0x10000062, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7a0668 | 73 |
| expr_147 | ExprNode | (unique, 0x10000062, 4) (register, 0x50e0, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x7a066c | 74 |
| expr_149 | ExprNode | (register, 0x4800, 4) (register, 0x5200, 4), (const, 0x3e000000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7a066c | 75 |
| expr_151 | ExprNode | (register, 0x4804, 4) (register, 0x5204, 4), (const, 0x3e000000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7a066c | 76 |
| expr_153 | ExprNode | (register, 0x5220, 8) (register, 0x50a0, 8), (unique, 0x10000529, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7a066c | 77 |
| expr_155 | ExprNode | (register, 0x4800, 8) (register, 0x4804, 4), (register, 0x4800, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7a066c | 78 |
| expr_157 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7a066c | 79 |
| expr_159 | ExprNode | (register, 0x5204, 4) (unique, 0x100004b1, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7a066c | 80 |
| expr_161 | ExprNode | (unique, 0x100004b1, 8) (unique, 0x10000521, 8), (const, 0x20, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7a066c | 81 |
| expr_163 | ExprNode | (unique, 0x10000521, 8) (register, 0x5200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7a066c | 82 |
| expr_165 | ExprNode | (unique, 0x10000529, 8) (register, 0x4800, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7a0670 | 83 |
| expr_167 | ExprNode | (unique, 0x190f00, 4) (unique, 0x10000146, 4), (const, 0x3e000000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7a0670 | 84 |
| expr_169 | ExprNode | (unique, 0x1000014a, 4) (unique, 0x10000050, 4), (unique, 0x190f00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7a0674 | 85 |
| expr_171 | ExprNode | (register, 0x5200, 4) (register, 0x5220, 4), (register, 0x5220, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7a0674 | 86 |
| expr_173 | ExprNode | (register, 0x5204, 4) (register, 0x5224, 4), (register, 0x5224, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7a0674 | 87 |
| expr_175 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7a0674 | 88 |
| expr_177 | ExprNode | (register, 0x5224, 4) (unique, 0x100004b9, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7a0674 | 89 |
| expr_179 | ExprNode | (unique, 0x100004b9, 8) (unique, 0x10000531, 8), (const, 0x20, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7a0674 | 90 |
| expr_181 | ExprNode | (unique, 0x10000531, 8) (register, 0x5220, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7a0678 | 91 |
| expr_183 | ExprNode | (unique, 0x176400, 4) (unique, 0x1000014a, 4), (unique, 0x1000014a, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7a0678 | 92 |
| expr_185 | ExprNode | (unique, 0x1000014e, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7a0680 | 93 |
| expr_187 | ExprNode | (unique, 0x10000152, 4) (unique, 0x1000014e, 4), (register, 0x5204, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7a0684 | 94 |
| expr_189 | ExprNode | (unique, 0x10000156, 4) (unique, 0x10000152, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7a0688 | 95 |
| expr_191 | ExprNode | (register, 0x100, 1) (register, 0x50c0, 4), (unique, 0x10000156, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x7a068c | 96 |
| expr_193 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x7a068c | 97 |
| expr_195 | ExprNode | (unique, 0x10000539, 8) (unique, 0x3b200, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7a068c | 98 |
| expr_197 | ExprNode | (unique, 0x3b200, 4) (register, 0x4080, 4), (register, 0x4070, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7a068c | 99 |
| expr_199 | ExprNode | (register, 0x4070, 4) (register, 0x4070, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7a068c | 100 |
| expr_201 | ExprNode | (register, 0x4080, 4) (register, 0x4080, 8), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7a068c | 101 |
| expr_203 | ExprNode | (register, 0x4070, 8) (unique, 0x10000539, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7a0690 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (register, 0x4080, 8), (const, 0x1, 8) | — | — |
| stmt_206 | StmtNode | call | 0x7a0694 | 103 |
| expr_207 | ExprNode | (unique, 0x10000541, 4) (const, 0xa9, 4), (unique, 0x10000156, 4), (register,... | — | — |
| stmt_208 | StmtNode | assignment | 0x7a0694 | 104 |
| expr_209 | ExprNode | (register, 0x50c0, 4) (unique, 0x10000541, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7a069c | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x4088, 8), (const, 0x5, 8), (const, 0x2, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7a06a0 | 106 |
| expr_213 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4078, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x7a06a0 | 107 |
| expr_215 | ExprNode | None (ram, 0x7a0648, 1), (unique, 0x2400, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x7a06a4 | 108 |
| expr_217 | ExprNode | (register, 0x4078, 8) (ram, 0xdb3004, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7a06a4 | 109 |
| expr_219 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (register, 0x4070, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7a06a4 | 110 |
| expr_221 | ExprNode | (register, 0x50c0, 4) (unique, 0x100004f9, 4), (register, 0x50c0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7a06ac | 111 |
| expr_223 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xdb3004, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x7a06ac | 112 |
| expr_225 | ExprNode | None (ram, 0x7a0718, 1), (unique, 0x2400, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x7a06b4 | 113 |
| expr_227 | ExprNode | (register, 0x4080, 8) (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7a06b8 | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (ram, 0xdb3018, 8), (const, 0x2, 8) | — | — |
| stmt_230 | StmtNode | load | 0x7a06bc | 115 |
| expr_231 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (register, 0x4088, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7a06bc | 116 |
| expr_233 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (register, 0x4070, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7a06bc | 117 |
| expr_235 | ExprNode | (register, 0x4080, 8) (register, 0x4080, 8), (unique, 0x23700, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7a06bc | 118 |
| expr_237 | ExprNode | (register, 0x4088, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7a06bc | 119 |
| expr_239 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_240 | StmtNode | load | 0x7a06c0 | 120 |
| expr_241 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7a06c0 | 121 |
| expr_243 | ExprNode | (unique, 0xbe00, 8) (register, 0x4088, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_244 | StmtNode | load | 0x7a06c4 | 122 |
| expr_245 | ExprNode | (register, 0x50e0, 2) (const, 0x1b1, 4), (unique, 0x100003c9, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7a06c4 | 123 |
| expr_247 | ExprNode | (unique, 0x10000545, 8) (register, 0x4088, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_248 | StmtNode | assignment | 0x7a06c4 | 124 |
| expr_249 | ExprNode | (unique, 0x100003c9, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7a06c4 | 125 |
| expr_251 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000545, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7a06cc | 126 |
| expr_253 | ExprNode | (register, 0x4090, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x7a06d0 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_256 | StmtNode | assignment | 0x7a06d0 | 128 |
| expr_257 | ExprNode | (register, 0x5200, 8) (register, 0x4000, 4), (register, 0x4090, 4) | — | — |
| stmt_258 | StmtNode | call | 0x7a06d8 | 129 |
| expr_259 | ExprNode | (register, 0x5200, 8) (const, 0xc8, 4), (register, 0x5200, 8), (const, 0x4, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x7a06dc | 130 |
| expr_261 | ExprNode | (unique, 0x1000015e, 4) (unique, 0x1000008e, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7a06dc | 131 |
| expr_263 | ExprNode | (unique, 0x1000008e, 4) (register, 0x50e0, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x7a06e0 | 132 |
| expr_265 | ExprNode | (register, 0x4800, 4) (register, 0x5200, 4), (const, 0x3e000000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7a06e0 | 133 |
| expr_267 | ExprNode | (register, 0x4804, 4) (register, 0x5204, 4), (const, 0x3e000000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7a06e0 | 134 |
| expr_269 | ExprNode | (register, 0x5220, 8) (register, 0x50a0, 8), (unique, 0x10000555, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7a06e0 | 135 |
| expr_271 | ExprNode | (register, 0x4800, 8) (register, 0x4804, 4), (register, 0x4800, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7a06e0 | 136 |
| expr_273 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 8), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7a06e0 | 137 |
| expr_275 | ExprNode | (register, 0x5204, 4) (unique, 0x100004c1, 8), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7a06e0 | 138 |
| expr_277 | ExprNode | (unique, 0x100004c1, 8) (unique, 0x1000054d, 8), (const, 0x20, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7a06e0 | 139 |
| expr_279 | ExprNode | (unique, 0x1000054d, 8) (register, 0x5200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7a06e0 | 140 |
| expr_281 | ExprNode | (unique, 0x10000555, 8) (register, 0x4800, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7a06e4 | 141 |
| expr_283 | ExprNode | (unique, 0x190f00, 4) (unique, 0x1000015e, 4), (const, 0x3e000000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7a06e4 | 142 |
| expr_285 | ExprNode | (unique, 0x10000162, 4) (unique, 0x10000050, 4), (unique, 0x190f00, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7a06e8 | 143 |
| expr_287 | ExprNode | (register, 0x5200, 4) (register, 0x5220, 4), (register, 0x5220, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7a06e8 | 144 |
| expr_289 | ExprNode | (register, 0x5204, 4) (register, 0x5224, 4), (register, 0x5224, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7a06e8 | 145 |
| expr_291 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 8), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7a06e8 | 146 |
| expr_293 | ExprNode | (register, 0x5224, 4) (unique, 0x100004c9, 8), (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7a06e8 | 147 |
| expr_295 | ExprNode | (unique, 0x100004c9, 8) (unique, 0x1000055d, 8), (const, 0x20, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7a06e8 | 148 |
| expr_297 | ExprNode | (unique, 0x1000055d, 8) (register, 0x5220, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7a06ec | 149 |
| expr_299 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000162, 4), (unique, 0x10000162, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7a06ec | 150 |
| expr_301 | ExprNode | (unique, 0x10000166, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7a06f4 | 151 |
| expr_303 | ExprNode | (unique, 0x1000016a, 4) (unique, 0x10000166, 4), (register, 0x5204, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7a06f8 | 152 |
| expr_305 | ExprNode | (unique, 0x1000016e, 4) (unique, 0x1000016a, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7a06fc | 153 |
| expr_307 | ExprNode | (register, 0x100, 1) (register, 0x50c0, 4), (unique, 0x1000016e, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x7a0700 | 154 |
| expr_309 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x7a0700 | 155 |
| expr_311 | ExprNode | (unique, 0x10000565, 8) (unique, 0x3b200, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7a0700 | 156 |
| expr_313 | ExprNode | (unique, 0x3b200, 4) (register, 0x4080, 4), (register, 0x4070, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7a0700 | 157 |
| expr_315 | ExprNode | (register, 0x4070, 4) (register, 0x4070, 8), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7a0700 | 158 |
| expr_317 | ExprNode | (register, 0x4080, 4) (register, 0x4080, 8), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7a0700 | 159 |
| expr_319 | ExprNode | (register, 0x4070, 8) (unique, 0x10000565, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7a0704 | 160 |
| expr_321 | ExprNode | (unique, 0x23700, 8) (register, 0x4080, 8), (const, 0x1, 8) | — | — |
| stmt_322 | StmtNode | call | 0x7a0708 | 161 |
| expr_323 | ExprNode | (unique, 0x1000056d, 4) (const, 0xa9, 4), (unique, 0x1000016e, 4), (register,... | — | — |
| stmt_324 | StmtNode | assignment | 0x7a0708 | 162 |
| expr_325 | ExprNode | (register, 0x50c0, 4) (unique, 0x1000056d, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7a0710 | 163 |
| expr_327 | ExprNode | (unique, 0x23700, 8) (register, 0x4088, 8), (const, 0x5, 8), (const, 0x2, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7a0714 | 164 |
| expr_329 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4078, 8) | — | — |
| stmt_330 | StmtNode | branch | 0x7a0714 | 165 |
| expr_331 | ExprNode | None (ram, 0x7a06bc, 1), (unique, 0x2400, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x7a0718 | 166 |
| expr_333 | ExprNode | (register, 0x4078, 8) (ram, 0xdb3008, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7a0718 | 167 |
| expr_335 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (register, 0x4070, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7a0718 | 168 |
| expr_337 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7a0720 | 169 |
| expr_339 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xdb3008, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x7a0720 | 170 |
| expr_341 | ExprNode | None (ram, 0x7a078c, 1), (unique, 0x2400, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x7a0728 | 171 |
| expr_343 | ExprNode | (register, 0x4080, 8) (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7a072c | 172 |
| expr_345 | ExprNode | (unique, 0x23700, 8) (ram, 0xdb3020, 8), (const, 0x2, 8) | — | — |
| stmt_346 | StmtNode | load | 0x7a0730 | 173 |
| expr_347 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (register, 0x4088, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7a0730 | 174 |
| expr_349 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (register, 0x4070, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7a0730 | 175 |
| expr_351 | ExprNode | (register, 0x4080, 8) (register, 0x4080, 8), (unique, 0x23700, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7a0730 | 176 |
| expr_353 | ExprNode | (register, 0x4088, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7a0730 | 177 |
| expr_355 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_356 | StmtNode | load | 0x7a0734 | 178 |
| expr_357 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7a0734 | 179 |
| expr_359 | ExprNode | (unique, 0xbe00, 8) (register, 0x4088, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_360 | StmtNode | load | 0x7a0738 | 180 |
| expr_361 | ExprNode | (register, 0x50e0, 2) (const, 0x1b1, 4), (unique, 0x100003f1, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7a0738 | 181 |
| expr_363 | ExprNode | (unique, 0x10000571, 8) (register, 0x4088, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_364 | StmtNode | assignment | 0x7a0738 | 182 |
| expr_365 | ExprNode | (unique, 0x100003f1, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7a0738 | 183 |
| expr_367 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000571, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7a0740 | 184 |
| expr_369 | ExprNode | (register, 0x4090, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_370 | StmtNode | assignment | 0x7a0744 | 185 |
| expr_371 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_372 | StmtNode | assignment | 0x7a0744 | 186 |
| expr_373 | ExprNode | (register, 0x5200, 8) (register, 0x4000, 4), (register, 0x4090, 4) | — | — |
| stmt_374 | StmtNode | call | 0x7a074c | 187 |
| expr_375 | ExprNode | (register, 0x5200, 8) (const, 0xc8, 4), (register, 0x5200, 8), (const, 0x4, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x7a0750 | 188 |
| expr_377 | ExprNode | (unique, 0x10000176, 4) (unique, 0x100000ba, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7a0750 | 189 |
| expr_379 | ExprNode | (unique, 0x100000ba, 4) (register, 0x50e0, 2) | — | — |
| stmt_380 | StmtNode | assignment | 0x7a0754 | 190 |
| expr_381 | ExprNode | (register, 0x4800, 4) (register, 0x5200, 4), (const, 0x3e000000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7a0754 | 191 |
| expr_383 | ExprNode | (register, 0x4804, 4) (register, 0x5204, 4), (const, 0x3e000000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7a0754 | 192 |
| expr_385 | ExprNode | (register, 0x5220, 8) (register, 0x50a0, 8), (unique, 0x10000581, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7a0754 | 193 |
| expr_387 | ExprNode | (register, 0x4800, 8) (register, 0x4804, 4), (register, 0x4800, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7a0754 | 194 |
| expr_389 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 8), (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7a0754 | 195 |
| expr_391 | ExprNode | (register, 0x5204, 4) (unique, 0x100004d1, 8), (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7a0754 | 196 |
| expr_393 | ExprNode | (unique, 0x100004d1, 8) (unique, 0x10000579, 8), (const, 0x20, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7a0754 | 197 |
| expr_395 | ExprNode | (unique, 0x10000579, 8) (register, 0x5200, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7a0754 | 198 |
| expr_397 | ExprNode | (unique, 0x10000581, 8) (register, 0x4800, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7a0758 | 199 |
| expr_399 | ExprNode | (unique, 0x190f00, 4) (unique, 0x10000176, 4), (const, 0x3e000000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7a0758 | 200 |
| expr_401 | ExprNode | (unique, 0x1000017a, 4) (unique, 0x10000050, 4), (unique, 0x190f00, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7a075c | 201 |
| expr_403 | ExprNode | (register, 0x5200, 4) (register, 0x5220, 4), (register, 0x5220, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7a075c | 202 |
| expr_405 | ExprNode | (register, 0x5204, 4) (register, 0x5224, 4), (register, 0x5224, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7a075c | 203 |
| expr_407 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 8), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7a075c | 204 |
| expr_409 | ExprNode | (register, 0x5224, 4) (unique, 0x100004d9, 8), (const, 0x0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7a075c | 205 |
| expr_411 | ExprNode | (unique, 0x100004d9, 8) (unique, 0x10000589, 8), (const, 0x20, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7a075c | 206 |
| expr_413 | ExprNode | (unique, 0x10000589, 8) (register, 0x5220, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7a0760 | 207 |
| expr_415 | ExprNode | (unique, 0x176400, 4) (unique, 0x1000017a, 4), (unique, 0x1000017a, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7a0760 | 208 |
| expr_417 | ExprNode | (unique, 0x1000017e, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7a0768 | 209 |
| expr_419 | ExprNode | (unique, 0x10000182, 4) (unique, 0x1000017e, 4), (register, 0x5204, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7a076c | 210 |
| expr_421 | ExprNode | (unique, 0x10000186, 4) (unique, 0x10000182, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7a0770 | 211 |
| expr_423 | ExprNode | (register, 0x100, 1) (register, 0x50c0, 4), (unique, 0x10000186, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x7a0774 | 212 |
| expr_425 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x7a0774 | 213 |
| expr_427 | ExprNode | (unique, 0x10000591, 8) (unique, 0x3b200, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7a0774 | 214 |
| expr_429 | ExprNode | (unique, 0x3b200, 4) (register, 0x4080, 4), (register, 0x4070, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7a0774 | 215 |
| expr_431 | ExprNode | (register, 0x4070, 4) (register, 0x4070, 8), (const, 0x0, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7a0774 | 216 |
| expr_433 | ExprNode | (register, 0x4080, 4) (register, 0x4080, 8), (const, 0x0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7a0774 | 217 |
| expr_435 | ExprNode | (register, 0x4070, 8) (unique, 0x10000591, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7a0778 | 218 |
| expr_437 | ExprNode | (unique, 0x23700, 8) (register, 0x4080, 8), (const, 0x1, 8) | — | — |
| stmt_438 | StmtNode | call | 0x7a077c | 219 |
| expr_439 | ExprNode | (unique, 0x10000599, 4) (const, 0xa9, 4), (unique, 0x10000186, 4), (register,... | — | — |
| stmt_440 | StmtNode | assignment | 0x7a077c | 220 |
| expr_441 | ExprNode | (register, 0x50c0, 4) (unique, 0x10000599, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7a0784 | 221 |
| expr_443 | ExprNode | (unique, 0x23700, 8) (register, 0x4088, 8), (const, 0x5, 8), (const, 0x2, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7a0788 | 222 |
| expr_445 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4078, 8) | — | — |
| stmt_446 | StmtNode | branch | 0x7a0788 | 223 |
| expr_447 | ExprNode | None (ram, 0x7a0730, 1), (unique, 0x2400, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x7a078c | 224 |
| expr_449 | ExprNode | (register, 0x4078, 8) (ram, 0xdb300c, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7a078c | 225 |
| expr_451 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (register, 0x4070, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x7a078c | 226 |
| expr_453 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7a078c | 227 |
| expr_455 | ExprNode | (register, 0x4070, 4) (register, 0x4070, 8), (const, 0x0, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7a0794 | 228 |
| expr_457 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xdb300c, 4) | — | — |
| stmt_458 | StmtNode | branch | 0x7a0794 | 229 |
| expr_459 | ExprNode | None (ram, 0x7a0800, 1), (unique, 0x2400, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x7a079c | 230 |
| expr_461 | ExprNode | (register, 0x4080, 8) (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x7a07a0 | 231 |
| expr_463 | ExprNode | (unique, 0x23700, 8) (ram, 0xdb3028, 8), (const, 0x2, 8) | — | — |
| stmt_464 | StmtNode | load | 0x7a07a4 | 232 |
| expr_465 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (register, 0x4088, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x7a07a4 | 233 |
| expr_467 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (register, 0x4070, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a05b8 | (ram, 0xdb2fe9, 1) = copy((const, 0x0, 1)) | (ram, 0xdb2fe9, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x7a05c4 | (ram, 0xdb2fec, 4) = copy((const, 0x0, 4)) | (ram, 0xdb2fec, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x7a05c8 | (unique, 0x31600, 1) = int_equal((ram, 0xdb3010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdb3010, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7a05c8 | if ((unique, 0x31600, 1)) goto (ram, 0x7a0834, 1) |  | (ram, 0x7a0834, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x7a05d8 | (unique, 0x10000224, 1) = int_equal((unique, 0x1000024a, 8), (const, 0x0, 8)) | (unique, 0x10000224, 1) | (unique, 0x1000024a, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7a05d8 | if ((unique, 0x10000224, 1)) goto (ram, 0x7a0898, 1) |  | (ram, 0x7a0898, 1), (unique, 0x10000224, 1) | inferred |
| 6 | 0x7a05d8 | (unique, 0x10000225, 1) = phi((ram, 0xdb2fe9, 1), (unique, 0x1000025c, 1)) | (unique, 0x10000225, 1) | (ram, 0xdb2fe9, 1), (unique, 0x1000025c, 1) | inferred |
| 7 | 0x7a05d8 | (unique, 0x10000226, 4) = phi((ram, 0xdb2fec, 4), (unique, 0x1000025d, 4)) | (unique, 0x10000226, 4) | (ram, 0xdb2fec, 4), (unique, 0x1000025d, 4) | inferred |
| 8 | 0x7a05d8 | (unique, 0x1000022a, 4) = phi((ram, 0xdb3000, 4), (unique, 0x10000261, 4)) | (unique, 0x1000022a, 4) | (ram, 0xdb3000, 4), (unique, 0x10000261, 4) | inferred |
| 9 | 0x7a05d8 | (unique, 0x1000022e, 4) = phi((ram, 0xdb3004, 4), (unique, 0x10000265, 4)) | (unique, 0x1000022e, 4) | (ram, 0xdb3004, 4), (unique, 0x10000265, 4) | inferred |
| 10 | 0x7a05d8 | (unique, 0x10000232, 4) = phi((ram, 0xdb3008, 4), (unique, 0x10000269, 4)) | (unique, 0x10000232, 4) | (ram, 0xdb3008, 4), (unique, 0x10000269, 4) | inferred |
| 11 | 0x7a05d8 | (unique, 0x10000236, 4) = phi((ram, 0xdb300c, 4), (unique, 0x1000026d, 4)) | (unique, 0x10000236, 4) | (ram, 0xdb300c, 4), (unique, 0x1000026d, 4) | inferred |
| 12 | 0x7a05d8 | (unique, 0x1000023a, 8) = phi((ram, 0xdb3010, 8), (unique, 0x10000271, 8)) | (unique, 0x1000023a, 8) | (ram, 0xdb3010, 8), (unique, 0x10000271, 8) | inferred |
| 13 | 0x7a05d8 | (unique, 0x10000242, 8) = phi((ram, 0xdb3018, 8), (unique, 0x10000279, 8)) | (unique, 0x10000242, 8) | (ram, 0xdb3018, 8), (unique, 0x10000279, 8) | inferred |
| 14 | 0x7a05d8 | (unique, 0x1000024a, 8) = phi((ram, 0xdb3020, 8), (unique, 0x10000281, 8)) | (unique, 0x1000024a, 8) | (ram, 0xdb3020, 8), (unique, 0x10000281, 8) | inferred |
| 15 | 0x7a05d8 | (unique, 0x10000252, 8) = phi((ram, 0xdb3028, 8), (unique, 0x10000289, 8)) | (unique, 0x10000252, 8) | (ram, 0xdb3028, 8), (unique, 0x10000289, 8) | inferred |
| 16 | 0x7a05e4 | (ram, 0xdb2fe9, 1) = phi((ram, 0xdb2fe9, 1), (ram, 0xdb2fe9, 1)) | (ram, 0xdb2fe9, 1) | (ram, 0xdb2fe9, 1), (ram, 0xdb2fe9, 1) | inferred |
| 17 | 0x7a05e4 | (ram, 0xdb2fec, 4) = phi((ram, 0xdb2fec, 4), (ram, 0xdb2fec, 4)) | (ram, 0xdb2fec, 4) | (ram, 0xdb2fec, 4), (ram, 0xdb2fec, 4) | inferred |
| 18 | 0x7a05e4 | (ram, 0xdb3000, 4) = phi((ram, 0xdb3000, 4), (ram, 0xdb3000, 4)) | (ram, 0xdb3000, 4) | (ram, 0xdb3000, 4), (ram, 0xdb3000, 4) | inferred |
| 19 | 0x7a05e4 | (ram, 0xdb3004, 4) = phi((ram, 0xdb3004, 4), (ram, 0xdb3004, 4)) | (ram, 0xdb3004, 4) | (ram, 0xdb3004, 4), (ram, 0xdb3004, 4) | inferred |
| 20 | 0x7a05e4 | (ram, 0xdb3008, 4) = phi((ram, 0xdb3008, 4), (ram, 0xdb3008, 4)) | (ram, 0xdb3008, 4) | (ram, 0xdb3008, 4), (ram, 0xdb3008, 4) | inferred |
| 21 | 0x7a05e4 | (ram, 0xdb300c, 4) = phi((ram, 0xdb300c, 4), (ram, 0xdb300c, 4)) | (ram, 0xdb300c, 4) | (ram, 0xdb300c, 4), (ram, 0xdb300c, 4) | inferred |
| 22 | 0x7a05e4 | (ram, 0xdb3010, 8) = phi((ram, 0xdb3010, 8), (ram, 0xdb3010, 8)) | (ram, 0xdb3010, 8) | (ram, 0xdb3010, 8), (ram, 0xdb3010, 8) | inferred |
| 23 | 0x7a05e4 | (ram, 0xdb3018, 8) = phi((ram, 0xdb3018, 8), (ram, 0xdb3018, 8)) | (ram, 0xdb3018, 8) | (ram, 0xdb3018, 8), (ram, 0xdb3018, 8) | inferred |
| 24 | 0x7a05e4 | (ram, 0xdb3020, 8) = phi((ram, 0xdb3020, 8), (ram, 0xdb3020, 8)) | (ram, 0xdb3020, 8) | (ram, 0xdb3020, 8), (ram, 0xdb3020, 8) | inferred |
| 25 | 0x7a05e4 | (ram, 0xdb3028, 8) = phi((ram, 0xdb3028, 8), (ram, 0xdb3028, 8)) | (ram, 0xdb3028, 8) | (ram, 0xdb3028, 8), (ram, 0xdb3028, 8) | inferred |
| 26 | 0x7a05fc | (register, 0x5020, 4) = copy((const, 0x47c34ff3, 4)) | (register, 0x5020, 4) | (const, 0x47c34ff3, 4) | inferred |
| 27 | 0x7a0604 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 28 | 0x7a061c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x7a061c | (ram, 0xdb2fe9, 1) = phi((ram, 0xdb2fe9, 1), (ram, 0xdb2fe9, 1)) | (ram, 0xdb2fe9, 1) | (ram, 0xdb2fe9, 1), (ram, 0xdb2fe9, 1) | inferred |
| 30 | 0x7a061c | (ram, 0xdb2fec, 4) = phi((ram, 0xdb2fec, 4), (ram, 0xdb2fec, 4)) | (ram, 0xdb2fec, 4) | (ram, 0xdb2fec, 4), (ram, 0xdb2fec, 4) | inferred |
| 31 | 0x7a061c | (ram, 0xdb3000, 4) = phi((ram, 0xdb3000, 4), (ram, 0xdb3000, 4)) | (ram, 0xdb3000, 4) | (ram, 0xdb3000, 4), (ram, 0xdb3000, 4) | inferred |
| 32 | 0x7a061c | (ram, 0xdb3004, 4) = phi((ram, 0xdb3004, 4), (ram, 0xdb3004, 4)) | (ram, 0xdb3004, 4) | (ram, 0xdb3004, 4), (ram, 0xdb3004, 4) | inferred |
| 33 | 0x7a061c | (ram, 0xdb3008, 4) = phi((ram, 0xdb3008, 4), (ram, 0xdb3008, 4)) | (ram, 0xdb3008, 4) | (ram, 0xdb3008, 4), (ram, 0xdb3008, 4) | inferred |
| 34 | 0x7a061c | (ram, 0xdb300c, 4) = phi((ram, 0xdb300c, 4), (ram, 0xdb300c, 4)) | (ram, 0xdb300c, 4) | (ram, 0xdb300c, 4), (ram, 0xdb300c, 4) | inferred |
| 35 | 0x7a061c | (ram, 0xdb3010, 8) = phi((ram, 0xdb3010, 8), (ram, 0xdb3010, 8)) | (ram, 0xdb3010, 8) | (ram, 0xdb3010, 8), (ram, 0xdb3010, 8) | inferred |
| 36 | 0x7a061c | (ram, 0xdb3018, 8) = phi((ram, 0xdb3018, 8), (ram, 0xdb3018, 8)) | (ram, 0xdb3018, 8) | (ram, 0xdb3018, 8), (ram, 0xdb3018, 8) | inferred |
| 37 | 0x7a061c | (ram, 0xdb3020, 8) = phi((ram, 0xdb3020, 8), (ram, 0xdb3020, 8)) | (ram, 0xdb3020, 8) | (ram, 0xdb3020, 8), (ram, 0xdb3020, 8) | inferred |
| 38 | 0x7a061c | (ram, 0xdb3028, 8) = phi((ram, 0xdb3028, 8), (ram, 0xdb3028, 8)) | (ram, 0xdb3028, 8) | (ram, 0xdb3028, 8), (ram, 0xdb3028, 8) | inferred |
| 39 | 0x7a061c | (unique, 0x100002b1, 8) = ptrsub((const, 0x0, 8), (const, 0x98dc78, 8)) | (unique, 0x100002b1, 8) | (const, 0x0, 8), (const, 0x98dc78, 8) | inferred |
| 40 | 0x7a061c | (unique, 0x10000501, 8) = ptradd((unique, 0x100002b1, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x10000501, 8) | (unique, 0x100002b1, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 41 | 0x7a061c | (register, 0x4070, 8) = cast((unique, 0x10000501, 8)) | (register, 0x4070, 8) | (unique, 0x10000501, 8) | inferred |
| 42 | 0x7a0620 | (register, 0x4078, 8) = int_sext((ram, 0xdb3000, 4)) | (register, 0x4078, 8) | (ram, 0xdb3000, 4) | inferred |
| 43 | 0x7a0624 | (unique, 0x10000050, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000050, 4) | (const, 0x1b1, 4), (unique, 0x10000509, 8) | exact |
| 44 | 0x7a0624 | (unique, 0x10000509, 8) = cast((register, 0x4070, 8)) | (unique, 0x10000509, 8) | (register, 0x4070, 8) | inferred |
| 45 | 0x7a0628 | (register, 0x50a0, 8) = *((const, 0x1b1, 4)) | (register, 0x50a0, 8) | (const, 0x1b1, 4), (unique, 0x10000511, 8) | exact |
| 46 | 0x7a0628 | (unique, 0x100002b9, 8) = ptrsub((const, 0x0, 8), (const, 0x98dc78, 8)) | (unique, 0x100002b9, 8) | (const, 0x0, 8), (const, 0x98dc78, 8) | inferred |
| 47 | 0x7a0628 | (unique, 0x10000491, 8) = ptradd((unique, 0x100002b9, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x10000491, 8) | (unique, 0x100002b9, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 48 | 0x7a0628 | (unique, 0x10000499, 8) = ptrsub((unique, 0x10000491, 8), (const, 0x0, 8)) | (unique, 0x10000499, 8) | (unique, 0x10000491, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7a0628 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000499, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000499, 8), (const, 0x4, 8) | inferred |
| 50 | 0x7a0628 | (unique, 0x10000511, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000511, 8) | (unique, 0xcb00, 8) | inferred |
| 51 | 0x7a0634 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xdb3000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xdb3000, 4) | inferred |
| 52 | 0x7a0634 | if ((unique, 0x2400, 1)) goto (ram, 0x7a06a4, 1) |  | (ram, 0x7a06a4, 1), (unique, 0x2400, 1) | inferred |
| 53 | 0x7a0634 | (unique, 0x100004f9, 4) = copy((register, 0x5020, 4)) | (unique, 0x100004f9, 4) | (register, 0x5020, 4) | inferred |
| 54 | 0x7a063c | (register, 0x4080, 8) = copy((const, 0x0, 8)) | (register, 0x4080, 8) | (const, 0x0, 8) | inferred |
| 55 | 0x7a0644 | (unique, 0x23700, 8) = ptrsub((ram, 0xdb3010, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (ram, 0xdb3010, 8), (const, 0x2, 8) | inferred |
| 56 | 0x7a0644 | (unique, 0x100004f1, 8) = copy((ram, 0xdb3010, 8)) | (unique, 0x100004f1, 8) | (ram, 0xdb3010, 8) | inferred |
| 57 | 0x7a0648 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x4088, 8) | exact |
| 58 | 0x7a0648 | (register, 0x4070, 8) = phi((unique, 0x100004f1, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (unique, 0x100004f1, 8), (register, 0x4070, 8) | inferred |
| 59 | 0x7a0648 | (register, 0x4080, 8) = phi((register, 0x4080, 8), (unique, 0x23700, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (unique, 0x23700, 8) | inferred |
| 60 | 0x7a0648 | (register, 0x4088, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4088, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 61 | 0x7a0648 | (register, 0x50c0, 4) = phi((unique, 0x100004f9, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (unique, 0x100004f9, 4), (register, 0x50c0, 4) | inferred |
| 62 | 0x7a064c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 63 | 0x7a064c | (unique, 0xbe00, 8) = ptradd((register, 0x4088, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4088, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 64 | 0x7a0650 | (register, 0x50e0, 2) = *((const, 0x1b1, 4)) | (register, 0x50e0, 2) | (const, 0x1b1, 4), (unique, 0x100003a1, 8) | exact |
| 65 | 0x7a0650 | (unique, 0x10000519, 8) = ptradd((register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0x10000519, 8) | (register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 66 | 0x7a0650 | (unique, 0x100003a1, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100003a1, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 67 | 0x7a0650 | (unique, 0xcb00, 8) = cast((unique, 0x10000519, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000519, 8) | inferred |
| 68 | 0x7a0658 | (register, 0x4090, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4090, 4) | (unique, 0x4bb00, 2) | inferred |
| 69 | 0x7a065c | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 70 | 0x7a065c | (register, 0x5200, 8) = piece((register, 0x4000, 4), (register, 0x4090, 4)) | (register, 0x5200, 8) | (register, 0x4000, 4), (register, 0x4090, 4) | inferred |
| 71 | 0x7a0664 | (register, 0x5200, 8) = (const, 0xc8, 4)((register, 0x5200, 8), (const, 0x4, 1)) | (register, 0x5200, 8) | (const, 0xc8, 4), (register, 0x5200, 8), (const, 0x4, 1) | inferred |
| 72 | 0x7a0668 | (unique, 0x10000146, 4) = int2float((unique, 0x10000062, 4)) | (unique, 0x10000146, 4) | (unique, 0x10000062, 4) | inferred |
| 73 | 0x7a0668 | (unique, 0x10000062, 4) = int_sext((register, 0x50e0, 2)) | (unique, 0x10000062, 4) | (register, 0x50e0, 2) | inferred |
| 74 | 0x7a066c | (register, 0x4800, 4) = float_mult((register, 0x5200, 4), (const, 0x3e000000, 4)) | (register, 0x4800, 4) | (register, 0x5200, 4), (const, 0x3e000000, 4) | inferred |
| 75 | 0x7a066c | (register, 0x4804, 4) = float_mult((register, 0x5204, 4), (const, 0x3e000000, 4)) | (register, 0x4804, 4) | (register, 0x5204, 4), (const, 0x3e000000, 4) | inferred |
| 76 | 0x7a066c | (register, 0x5220, 8) = float_sub((register, 0x50a0, 8), (unique, 0x10000529, 8)) | (register, 0x5220, 8) | (register, 0x50a0, 8), (unique, 0x10000529, 8) | inferred |
| 77 | 0x7a066c | (register, 0x4800, 8) = piece((register, 0x4804, 4), (register, 0x4800, 4)) | (register, 0x4800, 8) | (register, 0x4804, 4), (register, 0x4800, 4) | inferred |
| 78 | 0x7a066c | (register, 0x5200, 4) = subpiece((register, 0x5200, 8), (const, 0x0, 4)) | (register, 0x5200, 4) | (register, 0x5200, 8), (const, 0x0, 4) | inferred |
| 79 | 0x7a066c | (register, 0x5204, 4) = subpiece((unique, 0x100004b1, 8), (const, 0x0, 4)) | (register, 0x5204, 4) | (unique, 0x100004b1, 8), (const, 0x0, 4) | inferred |
| 80 | 0x7a066c | (unique, 0x100004b1, 8) = int_right((unique, 0x10000521, 8), (const, 0x20, 4)) | (unique, 0x100004b1, 8) | (unique, 0x10000521, 8), (const, 0x20, 4) | inferred |
| 81 | 0x7a066c | (unique, 0x10000521, 8) = cast((register, 0x5200, 8)) | (unique, 0x10000521, 8) | (register, 0x5200, 8) | inferred |
| 82 | 0x7a066c | (unique, 0x10000529, 8) = cast((register, 0x4800, 8)) | (unique, 0x10000529, 8) | (register, 0x4800, 8) | inferred |
| 83 | 0x7a0670 | (unique, 0x190f00, 4) = float_mult((unique, 0x10000146, 4), (const, 0x3e000000, 4)) | (unique, 0x190f00, 4) | (unique, 0x10000146, 4), (const, 0x3e000000, 4) | inferred |
| 84 | 0x7a0670 | (unique, 0x1000014a, 4) = float_sub((unique, 0x10000050, 4), (unique, 0x190f00, 4)) | (unique, 0x1000014a, 4) | (unique, 0x10000050, 4), (unique, 0x190f00, 4) | inferred |
| 85 | 0x7a0674 | (register, 0x5200, 4) = float_mult((register, 0x5220, 4), (register, 0x5220, 4)) | (register, 0x5200, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 86 | 0x7a0674 | (register, 0x5204, 4) = float_mult((register, 0x5224, 4), (register, 0x5224, 4)) | (register, 0x5204, 4) | (register, 0x5224, 4), (register, 0x5224, 4) | inferred |
| 87 | 0x7a0674 | (register, 0x5220, 4) = subpiece((register, 0x5220, 8), (const, 0x0, 4)) | (register, 0x5220, 4) | (register, 0x5220, 8), (const, 0x0, 4) | inferred |
| 88 | 0x7a0674 | (register, 0x5224, 4) = subpiece((unique, 0x100004b9, 8), (const, 0x0, 4)) | (register, 0x5224, 4) | (unique, 0x100004b9, 8), (const, 0x0, 4) | inferred |
| 89 | 0x7a0674 | (unique, 0x100004b9, 8) = int_right((unique, 0x10000531, 8), (const, 0x20, 4)) | (unique, 0x100004b9, 8) | (unique, 0x10000531, 8), (const, 0x20, 4) | inferred |
| 90 | 0x7a0674 | (unique, 0x10000531, 8) = cast((register, 0x5220, 8)) | (unique, 0x10000531, 8) | (register, 0x5220, 8) | inferred |
| 91 | 0x7a0678 | (unique, 0x176400, 4) = float_mult((unique, 0x1000014a, 4), (unique, 0x1000014a, 4)) | (unique, 0x176400, 4) | (unique, 0x1000014a, 4), (unique, 0x1000014a, 4) | inferred |
| 92 | 0x7a0678 | (unique, 0x1000014e, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (unique, 0x1000014e, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 93 | 0x7a0680 | (unique, 0x10000152, 4) = float_add((unique, 0x1000014e, 4), (register, 0x5204, 4)) | (unique, 0x10000152, 4) | (unique, 0x1000014e, 4), (register, 0x5204, 4) | inferred |
| 94 | 0x7a0684 | (unique, 0x10000156, 4) = float_sqrt((unique, 0x10000152, 4)) | (unique, 0x10000156, 4) | (unique, 0x10000152, 4) | inferred |
| 95 | 0x7a0688 | (register, 0x100, 1) = float_lessequal((register, 0x50c0, 4), (unique, 0x10000156, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (unique, 0x10000156, 4) | inferred |
| 96 | 0x7a068c | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 97 | 0x7a068c | (unique, 0x10000539, 8) = int_zext((unique, 0x3b200, 4)) | (unique, 0x10000539, 8) | (unique, 0x3b200, 4) | inferred |
| 98 | 0x7a068c | (unique, 0x3b200, 4) = phi((register, 0x4080, 4), (register, 0x4070, 4)) | (unique, 0x3b200, 4) | (register, 0x4080, 4), (register, 0x4070, 4) | inferred |
| 99 | 0x7a068c | (register, 0x4070, 4) = subpiece((register, 0x4070, 8), (const, 0x0, 4)) | (register, 0x4070, 4) | (register, 0x4070, 8), (const, 0x0, 4) | inferred |
| 100 | 0x7a068c | (register, 0x4080, 4) = subpiece((register, 0x4080, 8), (const, 0x0, 4)) | (register, 0x4080, 4) | (register, 0x4080, 8), (const, 0x0, 4) | inferred |
| 101 | 0x7a068c | (register, 0x4070, 8) = cast((unique, 0x10000539, 8)) | (register, 0x4070, 8) | (unique, 0x10000539, 8) | inferred |
| 102 | 0x7a0690 | (unique, 0x23700, 8) = (register, 0x4080, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4080, 8), (const, 0x1, 8) | exact |
| 103 | 0x7a0694 | (unique, 0x10000541, 4) = (const, 0xa9, 4)((unique, 0x10000156, 4), (register, 0x50c0, 4)) | (unique, 0x10000541, 4) | (const, 0xa9, 4), (unique, 0x10000156, 4), (register, 0x50c0, 4) | inferred |
| 104 | 0x7a0694 | (register, 0x50c0, 4) = cast((unique, 0x10000541, 4)) | (register, 0x50c0, 4) | (unique, 0x10000541, 4) | inferred |
| 105 | 0x7a069c | (unique, 0x23700, 8) = ptradd((register, 0x4088, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4088, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 106 | 0x7a06a0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4078, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4078, 8) | inferred |
| 107 | 0x7a06a0 | if ((unique, 0x2400, 1)) goto (ram, 0x7a0648, 1) |  | (ram, 0x7a0648, 1), (unique, 0x2400, 1) | inferred |
| 108 | 0x7a06a4 | (register, 0x4078, 8) = int_sext((ram, 0xdb3004, 4)) | (register, 0x4078, 8) | (ram, 0xdb3004, 4) | inferred |
| 109 | 0x7a06a4 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (register, 0x4070, 8) | inferred |
| 110 | 0x7a06a4 | (register, 0x50c0, 4) = phi((unique, 0x100004f9, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (unique, 0x100004f9, 4), (register, 0x50c0, 4) | inferred |
| 111 | 0x7a06ac | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xdb3004, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xdb3004, 4) | inferred |
| 112 | 0x7a06ac | if ((unique, 0x2400, 1)) goto (ram, 0x7a0718, 1) |  | (ram, 0x7a0718, 1), (unique, 0x2400, 1) | inferred |
| 113 | 0x7a06b4 | (register, 0x4080, 8) = copy((const, 0x0, 8)) | (register, 0x4080, 8) | (const, 0x0, 8) | inferred |
| 114 | 0x7a06b8 | (unique, 0x23700, 8) = ptrsub((ram, 0xdb3018, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (ram, 0xdb3018, 8), (const, 0x2, 8) | inferred |
| 115 | 0x7a06bc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x4088, 8) | exact |
| 116 | 0x7a06bc | (register, 0x4070, 8) = phi((register, 0x4070, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (register, 0x4070, 8) | inferred |
| 117 | 0x7a06bc | (register, 0x4080, 8) = phi((register, 0x4080, 8), (unique, 0x23700, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (unique, 0x23700, 8) | inferred |
| 118 | 0x7a06bc | (register, 0x4088, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4088, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 119 | 0x7a06bc | (register, 0x50c0, 4) = phi((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 120 | 0x7a06c0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 121 | 0x7a06c0 | (unique, 0xbe00, 8) = ptradd((register, 0x4088, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4088, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 122 | 0x7a06c4 | (register, 0x50e0, 2) = *((const, 0x1b1, 4)) | (register, 0x50e0, 2) | (const, 0x1b1, 4), (unique, 0x100003c9, 8) | exact |
| 123 | 0x7a06c4 | (unique, 0x10000545, 8) = ptradd((register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0x10000545, 8) | (register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 124 | 0x7a06c4 | (unique, 0x100003c9, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100003c9, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 125 | 0x7a06c4 | (unique, 0xcb00, 8) = cast((unique, 0x10000545, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000545, 8) | inferred |
| 126 | 0x7a06cc | (register, 0x4090, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4090, 4) | (unique, 0x4bb00, 2) | inferred |
| 127 | 0x7a06d0 | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 128 | 0x7a06d0 | (register, 0x5200, 8) = piece((register, 0x4000, 4), (register, 0x4090, 4)) | (register, 0x5200, 8) | (register, 0x4000, 4), (register, 0x4090, 4) | inferred |
| 129 | 0x7a06d8 | (register, 0x5200, 8) = (const, 0xc8, 4)((register, 0x5200, 8), (const, 0x4, 1)) | (register, 0x5200, 8) | (const, 0xc8, 4), (register, 0x5200, 8), (const, 0x4, 1) | inferred |
| 130 | 0x7a06dc | (unique, 0x1000015e, 4) = int2float((unique, 0x1000008e, 4)) | (unique, 0x1000015e, 4) | (unique, 0x1000008e, 4) | inferred |
| 131 | 0x7a06dc | (unique, 0x1000008e, 4) = int_sext((register, 0x50e0, 2)) | (unique, 0x1000008e, 4) | (register, 0x50e0, 2) | inferred |
| 132 | 0x7a06e0 | (register, 0x4800, 4) = float_mult((register, 0x5200, 4), (const, 0x3e000000, 4)) | (register, 0x4800, 4) | (register, 0x5200, 4), (const, 0x3e000000, 4) | inferred |
| 133 | 0x7a06e0 | (register, 0x4804, 4) = float_mult((register, 0x5204, 4), (const, 0x3e000000, 4)) | (register, 0x4804, 4) | (register, 0x5204, 4), (const, 0x3e000000, 4) | inferred |
| 134 | 0x7a06e0 | (register, 0x5220, 8) = float_sub((register, 0x50a0, 8), (unique, 0x10000555, 8)) | (register, 0x5220, 8) | (register, 0x50a0, 8), (unique, 0x10000555, 8) | inferred |
| 135 | 0x7a06e0 | (register, 0x4800, 8) = piece((register, 0x4804, 4), (register, 0x4800, 4)) | (register, 0x4800, 8) | (register, 0x4804, 4), (register, 0x4800, 4) | inferred |
| 136 | 0x7a06e0 | (register, 0x5200, 4) = subpiece((register, 0x5200, 8), (const, 0x0, 4)) | (register, 0x5200, 4) | (register, 0x5200, 8), (const, 0x0, 4) | inferred |
| 137 | 0x7a06e0 | (register, 0x5204, 4) = subpiece((unique, 0x100004c1, 8), (const, 0x0, 4)) | (register, 0x5204, 4) | (unique, 0x100004c1, 8), (const, 0x0, 4) | inferred |
| 138 | 0x7a06e0 | (unique, 0x100004c1, 8) = int_right((unique, 0x1000054d, 8), (const, 0x20, 4)) | (unique, 0x100004c1, 8) | (unique, 0x1000054d, 8), (const, 0x20, 4) | inferred |
| 139 | 0x7a06e0 | (unique, 0x1000054d, 8) = cast((register, 0x5200, 8)) | (unique, 0x1000054d, 8) | (register, 0x5200, 8) | inferred |
| 140 | 0x7a06e0 | (unique, 0x10000555, 8) = cast((register, 0x4800, 8)) | (unique, 0x10000555, 8) | (register, 0x4800, 8) | inferred |
| 141 | 0x7a06e4 | (unique, 0x190f00, 4) = float_mult((unique, 0x1000015e, 4), (const, 0x3e000000, 4)) | (unique, 0x190f00, 4) | (unique, 0x1000015e, 4), (const, 0x3e000000, 4) | inferred |
| 142 | 0x7a06e4 | (unique, 0x10000162, 4) = float_sub((unique, 0x10000050, 4), (unique, 0x190f00, 4)) | (unique, 0x10000162, 4) | (unique, 0x10000050, 4), (unique, 0x190f00, 4) | inferred |
| 143 | 0x7a06e8 | (register, 0x5200, 4) = float_mult((register, 0x5220, 4), (register, 0x5220, 4)) | (register, 0x5200, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 144 | 0x7a06e8 | (register, 0x5204, 4) = float_mult((register, 0x5224, 4), (register, 0x5224, 4)) | (register, 0x5204, 4) | (register, 0x5224, 4), (register, 0x5224, 4) | inferred |
| 145 | 0x7a06e8 | (register, 0x5220, 4) = subpiece((register, 0x5220, 8), (const, 0x0, 4)) | (register, 0x5220, 4) | (register, 0x5220, 8), (const, 0x0, 4) | inferred |
| 146 | 0x7a06e8 | (register, 0x5224, 4) = subpiece((unique, 0x100004c9, 8), (const, 0x0, 4)) | (register, 0x5224, 4) | (unique, 0x100004c9, 8), (const, 0x0, 4) | inferred |
| 147 | 0x7a06e8 | (unique, 0x100004c9, 8) = int_right((unique, 0x1000055d, 8), (const, 0x20, 4)) | (unique, 0x100004c9, 8) | (unique, 0x1000055d, 8), (const, 0x20, 4) | inferred |
| 148 | 0x7a06e8 | (unique, 0x1000055d, 8) = cast((register, 0x5220, 8)) | (unique, 0x1000055d, 8) | (register, 0x5220, 8) | inferred |
| 149 | 0x7a06ec | (unique, 0x176400, 4) = float_mult((unique, 0x10000162, 4), (unique, 0x10000162, 4)) | (unique, 0x176400, 4) | (unique, 0x10000162, 4), (unique, 0x10000162, 4) | inferred |
| 150 | 0x7a06ec | (unique, 0x10000166, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (unique, 0x10000166, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 151 | 0x7a06f4 | (unique, 0x1000016a, 4) = float_add((unique, 0x10000166, 4), (register, 0x5204, 4)) | (unique, 0x1000016a, 4) | (unique, 0x10000166, 4), (register, 0x5204, 4) | inferred |
| 152 | 0x7a06f8 | (unique, 0x1000016e, 4) = float_sqrt((unique, 0x1000016a, 4)) | (unique, 0x1000016e, 4) | (unique, 0x1000016a, 4) | inferred |
| 153 | 0x7a06fc | (register, 0x100, 1) = float_lessequal((register, 0x50c0, 4), (unique, 0x1000016e, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (unique, 0x1000016e, 4) | inferred |
| 154 | 0x7a0700 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 155 | 0x7a0700 | (unique, 0x10000565, 8) = int_zext((unique, 0x3b200, 4)) | (unique, 0x10000565, 8) | (unique, 0x3b200, 4) | inferred |
| 156 | 0x7a0700 | (unique, 0x3b200, 4) = phi((register, 0x4080, 4), (register, 0x4070, 4)) | (unique, 0x3b200, 4) | (register, 0x4080, 4), (register, 0x4070, 4) | inferred |
| 157 | 0x7a0700 | (register, 0x4070, 4) = subpiece((register, 0x4070, 8), (const, 0x0, 4)) | (register, 0x4070, 4) | (register, 0x4070, 8), (const, 0x0, 4) | inferred |
| 158 | 0x7a0700 | (register, 0x4080, 4) = subpiece((register, 0x4080, 8), (const, 0x0, 4)) | (register, 0x4080, 4) | (register, 0x4080, 8), (const, 0x0, 4) | inferred |
| 159 | 0x7a0700 | (register, 0x4070, 8) = cast((unique, 0x10000565, 8)) | (register, 0x4070, 8) | (unique, 0x10000565, 8) | inferred |
| 160 | 0x7a0704 | (unique, 0x23700, 8) = (register, 0x4080, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4080, 8), (const, 0x1, 8) | exact |
| 161 | 0x7a0708 | (unique, 0x1000056d, 4) = (const, 0xa9, 4)((unique, 0x1000016e, 4), (register, 0x50c0, 4)) | (unique, 0x1000056d, 4) | (const, 0xa9, 4), (unique, 0x1000016e, 4), (register, 0x50c0, 4) | inferred |
| 162 | 0x7a0708 | (register, 0x50c0, 4) = cast((unique, 0x1000056d, 4)) | (register, 0x50c0, 4) | (unique, 0x1000056d, 4) | inferred |
| 163 | 0x7a0710 | (unique, 0x23700, 8) = ptradd((register, 0x4088, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4088, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 164 | 0x7a0714 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4078, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4078, 8) | inferred |
| 165 | 0x7a0714 | if ((unique, 0x2400, 1)) goto (ram, 0x7a06bc, 1) |  | (ram, 0x7a06bc, 1), (unique, 0x2400, 1) | inferred |
| 166 | 0x7a0718 | (register, 0x4078, 8) = int_sext((ram, 0xdb3008, 4)) | (register, 0x4078, 8) | (ram, 0xdb3008, 4) | inferred |
| 167 | 0x7a0718 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (register, 0x4070, 8) | inferred |
| 168 | 0x7a0718 | (register, 0x50c0, 4) = phi((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 169 | 0x7a0720 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xdb3008, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xdb3008, 4) | inferred |
| 170 | 0x7a0720 | if ((unique, 0x2400, 1)) goto (ram, 0x7a078c, 1) |  | (ram, 0x7a078c, 1), (unique, 0x2400, 1) | inferred |
| 171 | 0x7a0728 | (register, 0x4080, 8) = copy((const, 0x0, 8)) | (register, 0x4080, 8) | (const, 0x0, 8) | inferred |
| 172 | 0x7a072c | (unique, 0x23700, 8) = ptrsub((ram, 0xdb3020, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (ram, 0xdb3020, 8), (const, 0x2, 8) | inferred |
| 173 | 0x7a0730 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x4088, 8) | exact |
| 174 | 0x7a0730 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (register, 0x4070, 8) | inferred |
| 175 | 0x7a0730 | (register, 0x4080, 8) = phi((register, 0x4080, 8), (unique, 0x23700, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (unique, 0x23700, 8) | inferred |
| 176 | 0x7a0730 | (register, 0x4088, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4088, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 177 | 0x7a0730 | (register, 0x50c0, 4) = phi((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 178 | 0x7a0734 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 179 | 0x7a0734 | (unique, 0xbe00, 8) = ptradd((register, 0x4088, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4088, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 180 | 0x7a0738 | (register, 0x50e0, 2) = *((const, 0x1b1, 4)) | (register, 0x50e0, 2) | (const, 0x1b1, 4), (unique, 0x100003f1, 8) | exact |
| 181 | 0x7a0738 | (unique, 0x10000571, 8) = ptradd((register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0x10000571, 8) | (register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 182 | 0x7a0738 | (unique, 0x100003f1, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100003f1, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 183 | 0x7a0738 | (unique, 0xcb00, 8) = cast((unique, 0x10000571, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000571, 8) | inferred |
| 184 | 0x7a0740 | (register, 0x4090, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4090, 4) | (unique, 0x4bb00, 2) | inferred |
| 185 | 0x7a0744 | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 186 | 0x7a0744 | (register, 0x5200, 8) = piece((register, 0x4000, 4), (register, 0x4090, 4)) | (register, 0x5200, 8) | (register, 0x4000, 4), (register, 0x4090, 4) | inferred |
| 187 | 0x7a074c | (register, 0x5200, 8) = (const, 0xc8, 4)((register, 0x5200, 8), (const, 0x4, 1)) | (register, 0x5200, 8) | (const, 0xc8, 4), (register, 0x5200, 8), (const, 0x4, 1) | inferred |
| 188 | 0x7a0750 | (unique, 0x10000176, 4) = int2float((unique, 0x100000ba, 4)) | (unique, 0x10000176, 4) | (unique, 0x100000ba, 4) | inferred |
| 189 | 0x7a0750 | (unique, 0x100000ba, 4) = int_sext((register, 0x50e0, 2)) | (unique, 0x100000ba, 4) | (register, 0x50e0, 2) | inferred |
| 190 | 0x7a0754 | (register, 0x4800, 4) = float_mult((register, 0x5200, 4), (const, 0x3e000000, 4)) | (register, 0x4800, 4) | (register, 0x5200, 4), (const, 0x3e000000, 4) | inferred |
| 191 | 0x7a0754 | (register, 0x4804, 4) = float_mult((register, 0x5204, 4), (const, 0x3e000000, 4)) | (register, 0x4804, 4) | (register, 0x5204, 4), (const, 0x3e000000, 4) | inferred |
| 192 | 0x7a0754 | (register, 0x5220, 8) = float_sub((register, 0x50a0, 8), (unique, 0x10000581, 8)) | (register, 0x5220, 8) | (register, 0x50a0, 8), (unique, 0x10000581, 8) | inferred |
| 193 | 0x7a0754 | (register, 0x4800, 8) = piece((register, 0x4804, 4), (register, 0x4800, 4)) | (register, 0x4800, 8) | (register, 0x4804, 4), (register, 0x4800, 4) | inferred |
| 194 | 0x7a0754 | (register, 0x5200, 4) = subpiece((register, 0x5200, 8), (const, 0x0, 4)) | (register, 0x5200, 4) | (register, 0x5200, 8), (const, 0x0, 4) | inferred |
| 195 | 0x7a0754 | (register, 0x5204, 4) = subpiece((unique, 0x100004d1, 8), (const, 0x0, 4)) | (register, 0x5204, 4) | (unique, 0x100004d1, 8), (const, 0x0, 4) | inferred |
| 196 | 0x7a0754 | (unique, 0x100004d1, 8) = int_right((unique, 0x10000579, 8), (const, 0x20, 4)) | (unique, 0x100004d1, 8) | (unique, 0x10000579, 8), (const, 0x20, 4) | inferred |
| 197 | 0x7a0754 | (unique, 0x10000579, 8) = cast((register, 0x5200, 8)) | (unique, 0x10000579, 8) | (register, 0x5200, 8) | inferred |
| 198 | 0x7a0754 | (unique, 0x10000581, 8) = cast((register, 0x4800, 8)) | (unique, 0x10000581, 8) | (register, 0x4800, 8) | inferred |
| 199 | 0x7a0758 | (unique, 0x190f00, 4) = float_mult((unique, 0x10000176, 4), (const, 0x3e000000, 4)) | (unique, 0x190f00, 4) | (unique, 0x10000176, 4), (const, 0x3e000000, 4) | inferred |
| 200 | 0x7a0758 | (unique, 0x1000017a, 4) = float_sub((unique, 0x10000050, 4), (unique, 0x190f00, 4)) | (unique, 0x1000017a, 4) | (unique, 0x10000050, 4), (unique, 0x190f00, 4) | inferred |
| 201 | 0x7a075c | (register, 0x5200, 4) = float_mult((register, 0x5220, 4), (register, 0x5220, 4)) | (register, 0x5200, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 202 | 0x7a075c | (register, 0x5204, 4) = float_mult((register, 0x5224, 4), (register, 0x5224, 4)) | (register, 0x5204, 4) | (register, 0x5224, 4), (register, 0x5224, 4) | inferred |
| 203 | 0x7a075c | (register, 0x5220, 4) = subpiece((register, 0x5220, 8), (const, 0x0, 4)) | (register, 0x5220, 4) | (register, 0x5220, 8), (const, 0x0, 4) | inferred |
| 204 | 0x7a075c | (register, 0x5224, 4) = subpiece((unique, 0x100004d9, 8), (const, 0x0, 4)) | (register, 0x5224, 4) | (unique, 0x100004d9, 8), (const, 0x0, 4) | inferred |
| 205 | 0x7a075c | (unique, 0x100004d9, 8) = int_right((unique, 0x10000589, 8), (const, 0x20, 4)) | (unique, 0x100004d9, 8) | (unique, 0x10000589, 8), (const, 0x20, 4) | inferred |
| 206 | 0x7a075c | (unique, 0x10000589, 8) = cast((register, 0x5220, 8)) | (unique, 0x10000589, 8) | (register, 0x5220, 8) | inferred |
| 207 | 0x7a0760 | (unique, 0x176400, 4) = float_mult((unique, 0x1000017a, 4), (unique, 0x1000017a, 4)) | (unique, 0x176400, 4) | (unique, 0x1000017a, 4), (unique, 0x1000017a, 4) | inferred |
| 208 | 0x7a0760 | (unique, 0x1000017e, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (unique, 0x1000017e, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 209 | 0x7a0768 | (unique, 0x10000182, 4) = float_add((unique, 0x1000017e, 4), (register, 0x5204, 4)) | (unique, 0x10000182, 4) | (unique, 0x1000017e, 4), (register, 0x5204, 4) | inferred |
| 210 | 0x7a076c | (unique, 0x10000186, 4) = float_sqrt((unique, 0x10000182, 4)) | (unique, 0x10000186, 4) | (unique, 0x10000182, 4) | inferred |
| 211 | 0x7a0770 | (register, 0x100, 1) = float_lessequal((register, 0x50c0, 4), (unique, 0x10000186, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (unique, 0x10000186, 4) | inferred |
| 212 | 0x7a0774 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 213 | 0x7a0774 | (unique, 0x10000591, 8) = int_zext((unique, 0x3b200, 4)) | (unique, 0x10000591, 8) | (unique, 0x3b200, 4) | inferred |
| 214 | 0x7a0774 | (unique, 0x3b200, 4) = phi((register, 0x4080, 4), (register, 0x4070, 4)) | (unique, 0x3b200, 4) | (register, 0x4080, 4), (register, 0x4070, 4) | inferred |
| 215 | 0x7a0774 | (register, 0x4070, 4) = subpiece((register, 0x4070, 8), (const, 0x0, 4)) | (register, 0x4070, 4) | (register, 0x4070, 8), (const, 0x0, 4) | inferred |
| 216 | 0x7a0774 | (register, 0x4080, 4) = subpiece((register, 0x4080, 8), (const, 0x0, 4)) | (register, 0x4080, 4) | (register, 0x4080, 8), (const, 0x0, 4) | inferred |
| 217 | 0x7a0774 | (register, 0x4070, 8) = cast((unique, 0x10000591, 8)) | (register, 0x4070, 8) | (unique, 0x10000591, 8) | inferred |
| 218 | 0x7a0778 | (unique, 0x23700, 8) = (register, 0x4080, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4080, 8), (const, 0x1, 8) | exact |
| 219 | 0x7a077c | (unique, 0x10000599, 4) = (const, 0xa9, 4)((unique, 0x10000186, 4), (register, 0x50c0, 4)) | (unique, 0x10000599, 4) | (const, 0xa9, 4), (unique, 0x10000186, 4), (register, 0x50c0, 4) | inferred |
| 220 | 0x7a077c | (register, 0x50c0, 4) = cast((unique, 0x10000599, 4)) | (register, 0x50c0, 4) | (unique, 0x10000599, 4) | inferred |
| 221 | 0x7a0784 | (unique, 0x23700, 8) = ptradd((register, 0x4088, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4088, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 222 | 0x7a0788 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4078, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4078, 8) | inferred |
| 223 | 0x7a0788 | if ((unique, 0x2400, 1)) goto (ram, 0x7a0730, 1) |  | (ram, 0x7a0730, 1), (unique, 0x2400, 1) | inferred |
| 224 | 0x7a078c | (register, 0x4078, 8) = int_sext((ram, 0xdb300c, 4)) | (register, 0x4078, 8) | (ram, 0xdb300c, 4) | inferred |
| 225 | 0x7a078c | (register, 0x4070, 8) = phi((register, 0x4070, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (register, 0x4070, 8) | inferred |
| 226 | 0x7a078c | (register, 0x50c0, 4) = phi((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 227 | 0x7a078c | (register, 0x4070, 4) = subpiece((register, 0x4070, 8), (const, 0x0, 4)) | (register, 0x4070, 4) | (register, 0x4070, 8), (const, 0x0, 4) | inferred |
| 228 | 0x7a0794 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xdb300c, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xdb300c, 4) | inferred |
| 229 | 0x7a0794 | if ((unique, 0x2400, 1)) goto (ram, 0x7a0800, 1) |  | (ram, 0x7a0800, 1), (unique, 0x2400, 1) | inferred |
| 230 | 0x7a079c | (register, 0x4080, 8) = copy((const, 0x0, 8)) | (register, 0x4080, 8) | (const, 0x0, 8) | inferred |
| 231 | 0x7a07a0 | (unique, 0x23700, 8) = ptrsub((ram, 0xdb3028, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (ram, 0xdb3028, 8), (const, 0x2, 8) | inferred |
| 232 | 0x7a07a4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x4088, 8) | exact |
| 233 | 0x7a07a4 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (register, 0x4070, 8) | inferred |
| 234 | 0x7a07a4 | (register, 0x4080, 8) = phi((register, 0x4080, 8), (unique, 0x23700, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (unique, 0x23700, 8) | inferred |
| 235 | 0x7a07a4 | (register, 0x4088, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4088, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 236 | 0x7a07a4 | (register, 0x50c0, 4) = phi((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 237 | 0x7a07a8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 238 | 0x7a07a8 | (unique, 0xbe00, 8) = ptradd((register, 0x4088, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4088, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 239 | 0x7a07ac | (register, 0x50e0, 2) = *((const, 0x1b1, 4)) | (register, 0x50e0, 2) | (const, 0x1b1, 4), (unique, 0x10000419, 8) | exact |
| 240 | 0x7a07ac | (unique, 0x1000059d, 8) = ptradd((register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0x1000059d, 8) | (register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 241 | 0x7a07ac | (unique, 0x10000419, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000419, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 242 | 0x7a07ac | (unique, 0xcb00, 8) = cast((unique, 0x1000059d, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000059d, 8) | inferred |
| 243 | 0x7a07b4 | (register, 0x4090, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4090, 4) | (unique, 0x4bb00, 2) | inferred |
| 244 | 0x7a07b8 | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 245 | 0x7a07b8 | (register, 0x5200, 8) = piece((register, 0x4000, 4), (register, 0x4090, 4)) | (register, 0x5200, 8) | (register, 0x4000, 4), (register, 0x4090, 4) | inferred |
| 246 | 0x7a07c0 | (register, 0x5200, 8) = (const, 0xc8, 4)((register, 0x5200, 8), (const, 0x4, 1)) | (register, 0x5200, 8) | (const, 0xc8, 4), (register, 0x5200, 8), (const, 0x4, 1) | inferred |
| 247 | 0x7a07c4 | (unique, 0x1000018e, 4) = int2float((unique, 0x100000e6, 4)) | (unique, 0x1000018e, 4) | (unique, 0x100000e6, 4) | inferred |
| 248 | 0x7a07c4 | (unique, 0x100000e6, 4) = int_sext((register, 0x50e0, 2)) | (unique, 0x100000e6, 4) | (register, 0x50e0, 2) | inferred |
| 249 | 0x7a07c8 | (register, 0x4800, 4) = float_mult((register, 0x5200, 4), (const, 0x3e000000, 4)) | (register, 0x4800, 4) | (register, 0x5200, 4), (const, 0x3e000000, 4) | inferred |
| 250 | 0x7a07c8 | (register, 0x4804, 4) = float_mult((register, 0x5204, 4), (const, 0x3e000000, 4)) | (register, 0x4804, 4) | (register, 0x5204, 4), (const, 0x3e000000, 4) | inferred |
| 251 | 0x7a07c8 | (register, 0x5220, 8) = float_sub((register, 0x50a0, 8), (unique, 0x100005ad, 8)) | (register, 0x5220, 8) | (register, 0x50a0, 8), (unique, 0x100005ad, 8) | inferred |
| 252 | 0x7a07c8 | (register, 0x4800, 8) = piece((register, 0x4804, 4), (register, 0x4800, 4)) | (register, 0x4800, 8) | (register, 0x4804, 4), (register, 0x4800, 4) | inferred |
| 253 | 0x7a07c8 | (register, 0x5200, 4) = subpiece((register, 0x5200, 8), (const, 0x0, 4)) | (register, 0x5200, 4) | (register, 0x5200, 8), (const, 0x0, 4) | inferred |
| 254 | 0x7a07c8 | (register, 0x5204, 4) = subpiece((unique, 0x100004e1, 8), (const, 0x0, 4)) | (register, 0x5204, 4) | (unique, 0x100004e1, 8), (const, 0x0, 4) | inferred |
| 255 | 0x7a07c8 | (unique, 0x100004e1, 8) = int_right((unique, 0x100005a5, 8), (const, 0x20, 4)) | (unique, 0x100004e1, 8) | (unique, 0x100005a5, 8), (const, 0x20, 4) | inferred |
| 256 | 0x7a07c8 | (unique, 0x100005a5, 8) = cast((register, 0x5200, 8)) | (unique, 0x100005a5, 8) | (register, 0x5200, 8) | inferred |
| 257 | 0x7a07c8 | (unique, 0x100005ad, 8) = cast((register, 0x4800, 8)) | (unique, 0x100005ad, 8) | (register, 0x4800, 8) | inferred |
| 258 | 0x7a07cc | (unique, 0x190f00, 4) = float_mult((unique, 0x1000018e, 4), (const, 0x3e000000, 4)) | (unique, 0x190f00, 4) | (unique, 0x1000018e, 4), (const, 0x3e000000, 4) | inferred |
| 259 | 0x7a07cc | (unique, 0x10000192, 4) = float_sub((unique, 0x10000050, 4), (unique, 0x190f00, 4)) | (unique, 0x10000192, 4) | (unique, 0x10000050, 4), (unique, 0x190f00, 4) | inferred |
| 260 | 0x7a07d0 | (register, 0x5200, 4) = float_mult((register, 0x5220, 4), (register, 0x5220, 4)) | (register, 0x5200, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 261 | 0x7a07d0 | (register, 0x5204, 4) = float_mult((register, 0x5224, 4), (register, 0x5224, 4)) | (register, 0x5204, 4) | (register, 0x5224, 4), (register, 0x5224, 4) | inferred |
| 262 | 0x7a07d0 | (register, 0x5220, 4) = subpiece((register, 0x5220, 8), (const, 0x0, 4)) | (register, 0x5220, 4) | (register, 0x5220, 8), (const, 0x0, 4) | inferred |
| 263 | 0x7a07d0 | (register, 0x5224, 4) = subpiece((unique, 0x100004e9, 8), (const, 0x0, 4)) | (register, 0x5224, 4) | (unique, 0x100004e9, 8), (const, 0x0, 4) | inferred |
| 264 | 0x7a07d0 | (unique, 0x100004e9, 8) = int_right((unique, 0x100005b5, 8), (const, 0x20, 4)) | (unique, 0x100004e9, 8) | (unique, 0x100005b5, 8), (const, 0x20, 4) | inferred |
| 265 | 0x7a07d0 | (unique, 0x100005b5, 8) = cast((register, 0x5220, 8)) | (unique, 0x100005b5, 8) | (register, 0x5220, 8) | inferred |
| 266 | 0x7a07d4 | (unique, 0x176400, 4) = float_mult((unique, 0x10000192, 4), (unique, 0x10000192, 4)) | (unique, 0x176400, 4) | (unique, 0x10000192, 4), (unique, 0x10000192, 4) | inferred |
| 267 | 0x7a07d4 | (unique, 0x10000196, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (unique, 0x10000196, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 268 | 0x7a07dc | (unique, 0x1000019a, 4) = float_add((unique, 0x10000196, 4), (register, 0x5204, 4)) | (unique, 0x1000019a, 4) | (unique, 0x10000196, 4), (register, 0x5204, 4) | inferred |
| 269 | 0x7a07e0 | (unique, 0x1000019e, 4) = float_sqrt((unique, 0x1000019a, 4)) | (unique, 0x1000019e, 4) | (unique, 0x1000019a, 4) | inferred |
| 270 | 0x7a07e4 | (register, 0x100, 1) = float_lessequal((register, 0x50c0, 4), (unique, 0x1000019e, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (unique, 0x1000019e, 4) | inferred |
| 271 | 0x7a07e8 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 272 | 0x7a07e8 | (unique, 0x100005bd, 8) = int_zext((unique, 0x3b200, 4)) | (unique, 0x100005bd, 8) | (unique, 0x3b200, 4) | inferred |
| 273 | 0x7a07e8 | (unique, 0x3b200, 4) = phi((register, 0x4080, 4), (register, 0x4070, 4)) | (unique, 0x3b200, 4) | (register, 0x4080, 4), (register, 0x4070, 4) | inferred |
| 274 | 0x7a07e8 | (register, 0x4070, 4) = subpiece((register, 0x4070, 8), (const, 0x0, 4)) | (register, 0x4070, 4) | (register, 0x4070, 8), (const, 0x0, 4) | inferred |
| 275 | 0x7a07e8 | (register, 0x4080, 4) = subpiece((register, 0x4080, 8), (const, 0x0, 4)) | (register, 0x4080, 4) | (register, 0x4080, 8), (const, 0x0, 4) | inferred |
| 276 | 0x7a07e8 | (register, 0x4070, 8) = cast((unique, 0x100005bd, 8)) | (register, 0x4070, 8) | (unique, 0x100005bd, 8) | inferred |
| 277 | 0x7a07ec | (unique, 0x23700, 8) = (register, 0x4080, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4080, 8), (const, 0x1, 8) | exact |
| 278 | 0x7a07f0 | (unique, 0x100005c5, 4) = (const, 0xa9, 4)((unique, 0x1000019e, 4), (register, 0x50c0, 4)) | (unique, 0x100005c5, 4) | (const, 0xa9, 4), (unique, 0x1000019e, 4), (register, 0x50c0, 4) | inferred |
| 279 | 0x7a07f0 | (register, 0x50c0, 4) = cast((unique, 0x100005c5, 4)) | (register, 0x50c0, 4) | (unique, 0x100005c5, 4) | inferred |
| 280 | 0x7a07f8 | (unique, 0x23700, 8) = ptradd((register, 0x4088, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4088, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 281 | 0x7a07fc | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4078, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4078, 8) | inferred |
| 282 | 0x7a07fc | if ((unique, 0x2400, 1)) goto (ram, 0x7a07a4, 1) |  | (ram, 0x7a07a4, 1), (unique, 0x2400, 1) | inferred |
| 283 | 0x7a0800 | (register, 0x4070, 4) = phi((register, 0x4070, 4), (unique, 0x3b200, 4)) | (register, 0x4070, 4) | (register, 0x4070, 4), (unique, 0x3b200, 4) | inferred |
| 284 | 0x7a0808 | (unique, 0x6db00, 8) = int_sext((unique, 0x100005c9, 4)) | (unique, 0x6db00, 8) | (unique, 0x100005c9, 4) | inferred |
| 285 | 0x7a0808 | (unique, 0x100005c9, 4) = cast((register, 0x4070, 4)) | (unique, 0x100005c9, 4) | (register, 0x4070, 4) | inferred |
| 286 | 0x7a080c | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 287 | 0x7a080c | (unique, 0x10000431, 8) = ptradd((ram, 0xdb3010, 8), (unique, 0x6db00, 8), (const, 0xa, 8)) | (unique, 0x10000431, 8) | (ram, 0xdb3010, 8), (unique, 0x6db00, 8), (const, 0xa, 8) | inferred |
| 288 | 0x7a080c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000431, 8), (const, 0x6, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000431, 8), (const, 0x6, 8) | inferred |
| 289 | 0x7a0810 | (unique, 0x100005cd, 4) = (const, 0x10a, 4)((unique, 0x10000044, 4)) | (unique, 0x100005cd, 4) | (const, 0x10a, 4), (unique, 0x10000044, 4) | inferred |
| 290 | 0x7a0810 | (unique, 0x10000044, 4) = int_zext((register, 0x5080, 2)) | (unique, 0x10000044, 4) | (register, 0x5080, 2) | inferred |
| 291 | 0x7a0810 | (unique, 0x10000054, 4) = cast((unique, 0x100005cd, 4)) | (unique, 0x10000054, 4) | (unique, 0x100005cd, 4) | inferred |
| 292 | 0x7a0814 | (unique, 0x10000058, 4) = float_div((unique, 0x10000054, 4), (const, 0x40400000, 4)) | (unique, 0x10000058, 4) | (unique, 0x10000054, 4), (const, 0x40400000, 4) | inferred |
| 293 | 0x7a0818 | *((unique, 0x284300, 8)) = (unique, 0x10000058, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (unique, 0x10000058, 4) | exact |
| 294 | 0x7a0818 | (ram, 0xdb2fe9, 1) = indirect((ram, 0xdb2fe9, 1), (const, 0x292, 4)) | (ram, 0xdb2fe9, 1) | (ram, 0xdb2fe9, 1), (const, 0x292, 4) | inferred |
| 295 | 0x7a0818 | (ram, 0xdb2fec, 4) = indirect((ram, 0xdb2fec, 4), (const, 0x292, 4)) | (ram, 0xdb2fec, 4) | (ram, 0xdb2fec, 4), (const, 0x292, 4) | inferred |
| 296 | 0x7a0818 | (ram, 0xdb3000, 4) = indirect((ram, 0xdb3000, 4), (const, 0x292, 4)) | (ram, 0xdb3000, 4) | (ram, 0xdb3000, 4), (const, 0x292, 4) | inferred |
| 297 | 0x7a0818 | (ram, 0xdb3004, 4) = indirect((ram, 0xdb3004, 4), (const, 0x292, 4)) | (ram, 0xdb3004, 4) | (ram, 0xdb3004, 4), (const, 0x292, 4) | inferred |
| 298 | 0x7a0818 | (ram, 0xdb3008, 4) = indirect((ram, 0xdb3008, 4), (const, 0x292, 4)) | (ram, 0xdb3008, 4) | (ram, 0xdb3008, 4), (const, 0x292, 4) | inferred |
| 299 | 0x7a0818 | (ram, 0xdb300c, 4) = indirect((ram, 0xdb300c, 4), (const, 0x292, 4)) | (ram, 0xdb300c, 4) | (ram, 0xdb300c, 4), (const, 0x292, 4) | inferred |
| 300 | 0x7a0818 | (ram, 0xdb3010, 8) = indirect((ram, 0xdb3010, 8), (const, 0x292, 4)) | (ram, 0xdb3010, 8) | (ram, 0xdb3010, 8), (const, 0x292, 4) | inferred |
| 301 | 0x7a0818 | (ram, 0xdb3018, 8) = indirect((ram, 0xdb3018, 8), (const, 0x292, 4)) | (ram, 0xdb3018, 8) | (ram, 0xdb3018, 8), (const, 0x292, 4) | inferred |
| 302 | 0x7a0818 | (ram, 0xdb3020, 8) = indirect((ram, 0xdb3020, 8), (const, 0x292, 4)) | (ram, 0xdb3020, 8) | (ram, 0xdb3020, 8), (const, 0x292, 4) | inferred |
| 303 | 0x7a0818 | (ram, 0xdb3028, 8) = indirect((ram, 0xdb3028, 8), (const, 0x292, 4)) | (ram, 0xdb3028, 8) | (ram, 0xdb3028, 8), (const, 0x292, 4) | inferred |
| 304 | 0x7a0818 | (unique, 0x10000339, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3030, 8)) | (unique, 0x10000339, 8) | (const, 0x0, 8), (const, 0xdb3030, 8) | inferred |
| 305 | 0x7a0818 | (unique, 0x284300, 8) = ptradd((unique, 0x10000339, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000339, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 306 | 0x7a081c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 307 | 0x7a0820 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x6, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x6, 8) | inferred |
| 308 | 0x7a0824 | if ((register, 0x108, 1)) goto (ram, 0x7a061c, 1) |  | (ram, 0x7a061c, 1), (register, 0x108, 1) | inferred |
| 309 | 0x7a0830 | return  |  | (const, 0x0, 8) | inferred |
| 310 | 0x7a0830 | (ram, 0xdb2fe9, 1) = copy((ram, 0xdb2fe9, 1)) | (ram, 0xdb2fe9, 1) | (ram, 0xdb2fe9, 1) | inferred |
| 311 | 0x7a0830 | (ram, 0xdb2fec, 4) = copy((ram, 0xdb2fec, 4)) | (ram, 0xdb2fec, 4) | (ram, 0xdb2fec, 4) | inferred |
| 312 | 0x7a0830 | (ram, 0xdb3000, 4) = copy((ram, 0xdb3000, 4)) | (ram, 0xdb3000, 4) | (ram, 0xdb3000, 4) | inferred |
| 313 | 0x7a0830 | (ram, 0xdb3004, 4) = copy((ram, 0xdb3004, 4)) | (ram, 0xdb3004, 4) | (ram, 0xdb3004, 4) | inferred |
| 314 | 0x7a0830 | (ram, 0xdb3008, 4) = copy((ram, 0xdb3008, 4)) | (ram, 0xdb3008, 4) | (ram, 0xdb3008, 4) | inferred |
| 315 | 0x7a0830 | (ram, 0xdb300c, 4) = copy((ram, 0xdb300c, 4)) | (ram, 0xdb300c, 4) | (ram, 0xdb300c, 4) | inferred |
| 316 | 0x7a0830 | (ram, 0xdb3010, 8) = copy((ram, 0xdb3010, 8)) | (ram, 0xdb3010, 8) | (ram, 0xdb3010, 8) | inferred |
| 317 | 0x7a0830 | (ram, 0xdb3018, 8) = copy((ram, 0xdb3018, 8)) | (ram, 0xdb3018, 8) | (ram, 0xdb3018, 8) | inferred |
| 318 | 0x7a0830 | (ram, 0xdb3020, 8) = copy((ram, 0xdb3020, 8)) | (ram, 0xdb3020, 8) | (ram, 0xdb3020, 8) | inferred |
| 319 | 0x7a0830 | (ram, 0xdb3028, 8) = copy((ram, 0xdb3028, 8)) | (ram, 0xdb3028, 8) | (ram, 0xdb3028, 8) | inferred |
| 320 | 0x7a0858 | (ram, 0x7a01e4, 8)((unique, 0x10000291, 8), (unique, 0x10000301, 8), (unique, 0x100002c9, 8), (unique, 0x10000341, 8), (const, 0x0, 4)) |  | (ram, 0x7a01e4, 8), (unique, 0x10000291, 8), (unique, 0x10000301, 8... | inferred |
| 321 | 0x7a0858 | (ram, 0xdb2fe9, 1) = indirect((ram, 0xdb2fe9, 1), (const, 0x356, 4)) | (ram, 0xdb2fe9, 1) | (ram, 0xdb2fe9, 1), (const, 0x356, 4) | inferred |
| 322 | 0x7a0858 | (ram, 0xdb2fec, 4) = indirect((ram, 0xdb2fec, 4), (const, 0x356, 4)) | (ram, 0xdb2fec, 4) | (ram, 0xdb2fec, 4), (const, 0x356, 4) | inferred |
| 323 | 0x7a0858 | (ram, 0xdb3000, 4) = indirect((ram, 0xdb3000, 4), (const, 0x356, 4)) | (ram, 0xdb3000, 4) | (ram, 0xdb3000, 4), (const, 0x356, 4) | inferred |
| 324 | 0x7a0858 | (ram, 0xdb3004, 4) = indirect((ram, 0xdb3004, 4), (const, 0x356, 4)) | (ram, 0xdb3004, 4) | (ram, 0xdb3004, 4), (const, 0x356, 4) | inferred |
| 325 | 0x7a0858 | (ram, 0xdb3008, 4) = indirect((ram, 0xdb3008, 4), (const, 0x356, 4)) | (ram, 0xdb3008, 4) | (ram, 0xdb3008, 4), (const, 0x356, 4) | inferred |
| 326 | 0x7a0858 | (ram, 0xdb300c, 4) = indirect((ram, 0xdb300c, 4), (const, 0x356, 4)) | (ram, 0xdb300c, 4) | (ram, 0xdb300c, 4), (const, 0x356, 4) | inferred |
| 327 | 0x7a0858 | (ram, 0xdb3010, 8) = indirect((ram, 0xdb3010, 8), (const, 0x356, 4)) | (ram, 0xdb3010, 8) | (ram, 0xdb3010, 8), (const, 0x356, 4) | inferred |
| 328 | 0x7a0858 | (ram, 0xdb3018, 8) = indirect((ram, 0xdb3018, 8), (const, 0x356, 4)) | (ram, 0xdb3018, 8) | (ram, 0xdb3018, 8), (const, 0x356, 4) | inferred |
| 329 | 0x7a0858 | (ram, 0xdb3020, 8) = indirect((ram, 0xdb3020, 8), (const, 0x356, 4)) | (ram, 0xdb3020, 8) | (ram, 0xdb3020, 8), (const, 0x356, 4) | inferred |
| 330 | 0x7a0858 | (ram, 0xdb3028, 8) = indirect((ram, 0xdb3028, 8), (const, 0x356, 4)) | (ram, 0xdb3028, 8) | (ram, 0xdb3028, 8), (const, 0x356, 4) | inferred |
| 331 | 0x7a0858 | (unique, 0x10000291, 8) = copy((const, 0x8622f2, 8)) | (unique, 0x10000291, 8) | (const, 0x8622f2, 8) | inferred |
| 332 | 0x7a0858 | (unique, 0x100002c9, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3000, 8)) | (unique, 0x100002c9, 8) | (const, 0x0, 8), (const, 0xdb3000, 8) | inferred |
| 333 | 0x7a0858 | (unique, 0x10000301, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3010, 8)) | (unique, 0x10000301, 8) | (const, 0x0, 8), (const, 0xdb3010, 8) | inferred |
| 334 | 0x7a0858 | (unique, 0x10000341, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3048, 8)) | (unique, 0x10000341, 8) | (const, 0x0, 8), (const, 0xdb3048, 8) | inferred |
| 335 | 0x7a0860 | (unique, 0x1000025b, 1) = int_equal((unique, 0x10000279, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 1) | (unique, 0x10000279, 8), (const, 0x0, 8) | inferred |
| 336 | 0x7a0860 | if ((unique, 0x1000025b, 1)) goto (ram, 0x7a05d4, 1) |  | (ram, 0x7a05d4, 1), (unique, 0x1000025b, 1) | inferred |
| 337 | 0x7a0860 | (unique, 0x1000025c, 1) = phi((ram, 0xdb2fe9, 1), (ram, 0xdb2fe9, 1)) | (unique, 0x1000025c, 1) | (ram, 0xdb2fe9, 1), (ram, 0xdb2fe9, 1) | inferred |
| 338 | 0x7a0860 | (unique, 0x1000025d, 4) = phi((ram, 0xdb2fec, 4), (ram, 0xdb2fec, 4)) | (unique, 0x1000025d, 4) | (ram, 0xdb2fec, 4), (ram, 0xdb2fec, 4) | inferred |
| 339 | 0x7a0860 | (unique, 0x10000261, 4) = phi((ram, 0xdb3000, 4), (ram, 0xdb3000, 4)) | (unique, 0x10000261, 4) | (ram, 0xdb3000, 4), (ram, 0xdb3000, 4) | inferred |
| 340 | 0x7a0860 | (unique, 0x10000265, 4) = phi((ram, 0xdb3004, 4), (ram, 0xdb3004, 4)) | (unique, 0x10000265, 4) | (ram, 0xdb3004, 4), (ram, 0xdb3004, 4) | inferred |
| 341 | 0x7a0860 | (unique, 0x10000269, 4) = phi((ram, 0xdb3008, 4), (ram, 0xdb3008, 4)) | (unique, 0x10000269, 4) | (ram, 0xdb3008, 4), (ram, 0xdb3008, 4) | inferred |
| 342 | 0x7a0860 | (unique, 0x1000026d, 4) = phi((ram, 0xdb300c, 4), (ram, 0xdb300c, 4)) | (unique, 0x1000026d, 4) | (ram, 0xdb300c, 4), (ram, 0xdb300c, 4) | inferred |
| 343 | 0x7a0860 | (unique, 0x10000271, 8) = phi((ram, 0xdb3010, 8), (ram, 0xdb3010, 8)) | (unique, 0x10000271, 8) | (ram, 0xdb3010, 8), (ram, 0xdb3010, 8) | inferred |
| 344 | 0x7a0860 | (unique, 0x10000279, 8) = phi((ram, 0xdb3018, 8), (ram, 0xdb3018, 8)) | (unique, 0x10000279, 8) | (ram, 0xdb3018, 8), (ram, 0xdb3018, 8) | inferred |
| 345 | 0x7a0860 | (unique, 0x10000281, 8) = phi((ram, 0xdb3020, 8), (ram, 0xdb3020, 8)) | (unique, 0x10000281, 8) | (ram, 0xdb3020, 8), (ram, 0xdb3020, 8) | inferred |
| 346 | 0x7a0860 | (unique, 0x10000289, 8) = phi((ram, 0xdb3028, 8), (ram, 0xdb3028, 8)) | (unique, 0x10000289, 8) | (ram, 0xdb3028, 8), (ram, 0xdb3028, 8) | inferred |
| 347 | 0x7a088c | (ram, 0x7a01e4, 8)((unique, 0x10000299, 8), (unique, 0x10000311, 8), (unique, 0x100002d9, 8), (unique, 0x10000351, 8), (const, 0x1, 4)) |  | (ram, 0x7a01e4, 8), (unique, 0x10000299, 8), (unique, 0x10000311, 8... | inferred |
| 348 | 0x7a088c | (ram, 0xdb2fe9, 1) = indirect((unique, 0x1000025c, 1), (const, 0x338, 4)) | (ram, 0xdb2fe9, 1) | (unique, 0x1000025c, 1), (const, 0x338, 4) | inferred |
| 349 | 0x7a088c | (ram, 0xdb2fec, 4) = indirect((unique, 0x1000025d, 4), (const, 0x338, 4)) | (ram, 0xdb2fec, 4) | (unique, 0x1000025d, 4), (const, 0x338, 4) | inferred |
| 350 | 0x7a088c | (ram, 0xdb3000, 4) = indirect((unique, 0x10000261, 4), (const, 0x338, 4)) | (ram, 0xdb3000, 4) | (unique, 0x10000261, 4), (const, 0x338, 4) | inferred |
| 351 | 0x7a088c | (ram, 0xdb3004, 4) = indirect((unique, 0x10000265, 4), (const, 0x338, 4)) | (ram, 0xdb3004, 4) | (unique, 0x10000265, 4), (const, 0x338, 4) | inferred |
| 352 | 0x7a088c | (ram, 0xdb3008, 4) = indirect((unique, 0x10000269, 4), (const, 0x338, 4)) | (ram, 0xdb3008, 4) | (unique, 0x10000269, 4), (const, 0x338, 4) | inferred |
| 353 | 0x7a088c | (ram, 0xdb300c, 4) = indirect((unique, 0x1000026d, 4), (const, 0x338, 4)) | (ram, 0xdb300c, 4) | (unique, 0x1000026d, 4), (const, 0x338, 4) | inferred |
| 354 | 0x7a088c | (ram, 0xdb3010, 8) = indirect((unique, 0x10000271, 8), (const, 0x338, 4)) | (ram, 0xdb3010, 8) | (unique, 0x10000271, 8), (const, 0x338, 4) | inferred |
| 355 | 0x7a088c | (ram, 0xdb3018, 8) = indirect((unique, 0x10000279, 8), (const, 0x338, 4)) | (ram, 0xdb3018, 8) | (unique, 0x10000279, 8), (const, 0x338, 4) | inferred |
| 356 | 0x7a088c | (ram, 0xdb3020, 8) = indirect((unique, 0x10000281, 8), (const, 0x338, 4)) | (ram, 0xdb3020, 8) | (unique, 0x10000281, 8), (const, 0x338, 4) | inferred |
| 357 | 0x7a088c | (ram, 0xdb3028, 8) = indirect((unique, 0x10000289, 8), (const, 0x338, 4)) | (ram, 0xdb3028, 8) | (unique, 0x10000289, 8), (const, 0x338, 4) | inferred |
| 358 | 0x7a088c | (unique, 0x10000299, 8) = copy((const, 0x862308, 8)) | (unique, 0x10000299, 8) | (const, 0x862308, 8) | inferred |
| 359 | 0x7a088c | (unique, 0x100002d1, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3000, 8)) | (unique, 0x100002d1, 8) | (const, 0x0, 8), (const, 0xdb3000, 8) | inferred |
| 360 | 0x7a088c | (unique, 0x10000309, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3010, 8)) | (unique, 0x10000309, 8) | (const, 0x0, 8), (const, 0xdb3010, 8) | inferred |
| 361 | 0x7a088c | (unique, 0x10000349, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3048, 8)) | (unique, 0x10000349, 8) | (const, 0x0, 8), (const, 0xdb3048, 8) | inferred |
| 362 | 0x7a088c | (unique, 0x100002d9, 8) = ptradd((unique, 0x100002d1, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100002d9, 8) | (unique, 0x100002d1, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 363 | 0x7a088c | (unique, 0x10000311, 8) = ptradd((unique, 0x10000309, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000311, 8) | (unique, 0x10000309, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 364 | 0x7a088c | (unique, 0x10000351, 8) = ptradd((unique, 0x10000349, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000351, 8) | (unique, 0x10000349, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 365 | 0x7a08c0 | (ram, 0x7a01e4, 8)((unique, 0x100002a1, 8), (unique, 0x10000321, 8), (unique, 0x100002e9, 8), (unique, 0x10000361, 8), (const, 0x2, 4)) |  | (ram, 0x7a01e4, 8), (unique, 0x100002a1, 8), (unique, 0x10000321, 8... | inferred |
| 366 | 0x7a08c0 | (ram, 0xdb2fe9, 1) = indirect((unique, 0x10000225, 1), (const, 0x309, 4)) | (ram, 0xdb2fe9, 1) | (unique, 0x10000225, 1), (const, 0x309, 4) | inferred |
| 367 | 0x7a08c0 | (ram, 0xdb2fec, 4) = indirect((unique, 0x10000226, 4), (const, 0x309, 4)) | (ram, 0xdb2fec, 4) | (unique, 0x10000226, 4), (const, 0x309, 4) | inferred |
| 368 | 0x7a08c0 | (ram, 0xdb3000, 4) = indirect((unique, 0x1000022a, 4), (const, 0x309, 4)) | (ram, 0xdb3000, 4) | (unique, 0x1000022a, 4), (const, 0x309, 4) | inferred |
| 369 | 0x7a08c0 | (ram, 0xdb3004, 4) = indirect((unique, 0x1000022e, 4), (const, 0x309, 4)) | (ram, 0xdb3004, 4) | (unique, 0x1000022e, 4), (const, 0x309, 4) | inferred |
| 370 | 0x7a08c0 | (ram, 0xdb3008, 4) = indirect((unique, 0x10000232, 4), (const, 0x309, 4)) | (ram, 0xdb3008, 4) | (unique, 0x10000232, 4), (const, 0x309, 4) | inferred |
| 371 | 0x7a08c0 | (ram, 0xdb300c, 4) = indirect((unique, 0x10000236, 4), (const, 0x309, 4)) | (ram, 0xdb300c, 4) | (unique, 0x10000236, 4), (const, 0x309, 4) | inferred |
| 372 | 0x7a08c0 | (ram, 0xdb3010, 8) = indirect((unique, 0x1000023a, 8), (const, 0x309, 4)) | (ram, 0xdb3010, 8) | (unique, 0x1000023a, 8), (const, 0x309, 4) | inferred |
| 373 | 0x7a08c0 | (ram, 0xdb3018, 8) = indirect((unique, 0x10000242, 8), (const, 0x309, 4)) | (ram, 0xdb3018, 8) | (unique, 0x10000242, 8), (const, 0x309, 4) | inferred |
| 374 | 0x7a08c0 | (ram, 0xdb3020, 8) = indirect((unique, 0x1000024a, 8), (const, 0x309, 4)) | (ram, 0xdb3020, 8) | (unique, 0x1000024a, 8), (const, 0x309, 4) | inferred |
| 375 | 0x7a08c0 | (ram, 0xdb3028, 8) = indirect((unique, 0x10000252, 8), (const, 0x309, 4)) | (ram, 0xdb3028, 8) | (unique, 0x10000252, 8), (const, 0x309, 4) | inferred |
| 376 | 0x7a08c0 | (unique, 0x100002a1, 8) = copy((const, 0x86231f, 8)) | (unique, 0x100002a1, 8) | (const, 0x86231f, 8) | inferred |
| 377 | 0x7a08c0 | (unique, 0x100002e1, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3000, 8)) | (unique, 0x100002e1, 8) | (const, 0x0, 8), (const, 0xdb3000, 8) | inferred |
| 378 | 0x7a08c0 | (unique, 0x10000319, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3010, 8)) | (unique, 0x10000319, 8) | (const, 0x0, 8), (const, 0xdb3010, 8) | inferred |
| 379 | 0x7a08c0 | (unique, 0x10000359, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3048, 8)) | (unique, 0x10000359, 8) | (const, 0x0, 8), (const, 0xdb3048, 8) | inferred |
| 380 | 0x7a08c0 | (unique, 0x100002e9, 8) = ptradd((unique, 0x100002e1, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100002e9, 8) | (unique, 0x100002e1, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 381 | 0x7a08c0 | (unique, 0x10000321, 8) = ptradd((unique, 0x10000319, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x10000321, 8) | (unique, 0x10000319, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 382 | 0x7a08c0 | (unique, 0x10000361, 8) = ptradd((unique, 0x10000359, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000361, 8) | (unique, 0x10000359, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 383 | 0x7a08c8 | (unique, 0x1000021f, 1) = int_equal((ram, 0xdb3028, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 1) | (ram, 0xdb3028, 8), (const, 0x0, 8) | inferred |
| 384 | 0x7a08c8 | if ((unique, 0x1000021f, 1)) goto (ram, 0x7a05e4, 1) |  | (ram, 0x7a05e4, 1), (unique, 0x1000021f, 1) | inferred |
| 385 | 0x7a08c8 | (ram, 0xdb2fe9, 1) = phi((ram, 0xdb2fe9, 1), (unique, 0x10000225, 1)) | (ram, 0xdb2fe9, 1) | (ram, 0xdb2fe9, 1), (unique, 0x10000225, 1) | inferred |
| 386 | 0x7a08c8 | (ram, 0xdb2fec, 4) = phi((ram, 0xdb2fec, 4), (unique, 0x10000226, 4)) | (ram, 0xdb2fec, 4) | (ram, 0xdb2fec, 4), (unique, 0x10000226, 4) | inferred |
| 387 | 0x7a08c8 | (ram, 0xdb3000, 4) = phi((ram, 0xdb3000, 4), (unique, 0x1000022a, 4)) | (ram, 0xdb3000, 4) | (ram, 0xdb3000, 4), (unique, 0x1000022a, 4) | inferred |
| 388 | 0x7a08c8 | (ram, 0xdb3004, 4) = phi((ram, 0xdb3004, 4), (unique, 0x1000022e, 4)) | (ram, 0xdb3004, 4) | (ram, 0xdb3004, 4), (unique, 0x1000022e, 4) | inferred |
| 389 | 0x7a08c8 | (ram, 0xdb3008, 4) = phi((ram, 0xdb3008, 4), (unique, 0x10000232, 4)) | (ram, 0xdb3008, 4) | (ram, 0xdb3008, 4), (unique, 0x10000232, 4) | inferred |
| 390 | 0x7a08c8 | (ram, 0xdb300c, 4) = phi((ram, 0xdb300c, 4), (unique, 0x10000236, 4)) | (ram, 0xdb300c, 4) | (ram, 0xdb300c, 4), (unique, 0x10000236, 4) | inferred |
| 391 | 0x7a08c8 | (ram, 0xdb3010, 8) = phi((ram, 0xdb3010, 8), (unique, 0x1000023a, 8)) | (ram, 0xdb3010, 8) | (ram, 0xdb3010, 8), (unique, 0x1000023a, 8) | inferred |
| 392 | 0x7a08c8 | (ram, 0xdb3018, 8) = phi((ram, 0xdb3018, 8), (unique, 0x10000242, 8)) | (ram, 0xdb3018, 8) | (ram, 0xdb3018, 8), (unique, 0x10000242, 8) | inferred |
| 393 | 0x7a08c8 | (ram, 0xdb3020, 8) = phi((ram, 0xdb3020, 8), (unique, 0x1000024a, 8)) | (ram, 0xdb3020, 8) | (ram, 0xdb3020, 8), (unique, 0x1000024a, 8) | inferred |
| 394 | 0x7a08c8 | (ram, 0xdb3028, 8) = phi((ram, 0xdb3028, 8), (unique, 0x10000252, 8)) | (ram, 0xdb3028, 8) | (ram, 0xdb3028, 8), (unique, 0x10000252, 8) | inferred |
| 395 | 0x7a08f4 | (ram, 0x7a01e4, 8)((unique, 0x100002a9, 8), (unique, 0x10000331, 8), (unique, 0x100002f9, 8), (unique, 0x10000371, 8), (const, 0x3, 4)) |  | (ram, 0x7a01e4, 8), (unique, 0x100002a9, 8), (unique, 0x10000331, 8... | inferred |
| 396 | 0x7a08f4 | (ram, 0xdb2fe9, 1) = indirect((ram, 0xdb2fe9, 1), (const, 0x2dd, 4)) | (ram, 0xdb2fe9, 1) | (ram, 0xdb2fe9, 1), (const, 0x2dd, 4) | inferred |
| 397 | 0x7a08f4 | (ram, 0xdb2fec, 4) = indirect((ram, 0xdb2fec, 4), (const, 0x2dd, 4)) | (ram, 0xdb2fec, 4) | (ram, 0xdb2fec, 4), (const, 0x2dd, 4) | inferred |
| 398 | 0x7a08f4 | (ram, 0xdb3000, 4) = indirect((ram, 0xdb3000, 4), (const, 0x2dd, 4)) | (ram, 0xdb3000, 4) | (ram, 0xdb3000, 4), (const, 0x2dd, 4) | inferred |
| 399 | 0x7a08f4 | (ram, 0xdb3004, 4) = indirect((ram, 0xdb3004, 4), (const, 0x2dd, 4)) | (ram, 0xdb3004, 4) | (ram, 0xdb3004, 4), (const, 0x2dd, 4) | inferred |
| 400 | 0x7a08f4 | (ram, 0xdb3008, 4) = indirect((ram, 0xdb3008, 4), (const, 0x2dd, 4)) | (ram, 0xdb3008, 4) | (ram, 0xdb3008, 4), (const, 0x2dd, 4) | inferred |
| 401 | 0x7a08f4 | (ram, 0xdb300c, 4) = indirect((ram, 0xdb300c, 4), (const, 0x2dd, 4)) | (ram, 0xdb300c, 4) | (ram, 0xdb300c, 4), (const, 0x2dd, 4) | inferred |
| 402 | 0x7a08f4 | (ram, 0xdb3010, 8) = indirect((ram, 0xdb3010, 8), (const, 0x2dd, 4)) | (ram, 0xdb3010, 8) | (ram, 0xdb3010, 8), (const, 0x2dd, 4) | inferred |
| 403 | 0x7a08f4 | (ram, 0xdb3018, 8) = indirect((ram, 0xdb3018, 8), (const, 0x2dd, 4)) | (ram, 0xdb3018, 8) | (ram, 0xdb3018, 8), (const, 0x2dd, 4) | inferred |
| 404 | 0x7a08f4 | (ram, 0xdb3020, 8) = indirect((ram, 0xdb3020, 8), (const, 0x2dd, 4)) | (ram, 0xdb3020, 8) | (ram, 0xdb3020, 8), (const, 0x2dd, 4) | inferred |
| 405 | 0x7a08f4 | (ram, 0xdb3028, 8) = indirect((ram, 0xdb3028, 8), (const, 0x2dd, 4)) | (ram, 0xdb3028, 8) | (ram, 0xdb3028, 8), (const, 0x2dd, 4) | inferred |
| 406 | 0x7a08f4 | (unique, 0x100002a9, 8) = copy((const, 0x862336, 8)) | (unique, 0x100002a9, 8) | (const, 0x862336, 8) | inferred |
| 407 | 0x7a08f4 | (unique, 0x100002f1, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3000, 8)) | (unique, 0x100002f1, 8) | (const, 0x0, 8), (const, 0xdb3000, 8) | inferred |
| 408 | 0x7a08f4 | (unique, 0x10000329, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3010, 8)) | (unique, 0x10000329, 8) | (const, 0x0, 8), (const, 0xdb3010, 8) | inferred |
| 409 | 0x7a08f4 | (unique, 0x10000369, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3048, 8)) | (unique, 0x10000369, 8) | (const, 0x0, 8), (const, 0xdb3048, 8) | inferred |
| 410 | 0x7a08f4 | (unique, 0x100002f9, 8) = ptradd((unique, 0x100002f1, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100002f9, 8) | (unique, 0x100002f1, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 411 | 0x7a08f4 | (unique, 0x10000331, 8) = ptradd((unique, 0x10000329, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000331, 8) | (unique, 0x10000329, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 412 | 0x7a08f4 | (unique, 0x10000371, 8) = ptradd((unique, 0x10000369, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000371, 8) | (unique, 0x10000369, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 413 | 0x7a08f8 | branch((ram, 0x7a05e4, 1)) |  | (ram, 0x7a05e4, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x7a0598\n0x7a05c8"]
    BB1["Block 1\n0x7a0834\n0x7a0860"]
    BB2["Block 2\n0x7a0860\n0x7a0860"]
    BB3["Block 3\n0x7a0864\n0x7a0894"]
    BB4["Block 4\n0x7a05d8\n0x7a05d8"]
    BB5["Block 5\n0x7a0898\n0x7a08c8"]
    BB6["Block 6\n0x7a08c8\n0x7a08c8"]
    BB7["Block 7\n0x7a08cc\n0x7a08f8"]
    BB8["Block 8\n0x7a05e4\n0x7a0618"]
    BB9["Block 9\n0x7a061c\n0x7a0634"]
    BB10["Block 10\n0x7a0638\n0x7a0644"]
    BB11["Block 11\n0x7a0648\n0x7a068c"]
    BB12["Block 12\n0x7a068c\n0x7a068c"]
    BB13["Block 13\n0x7a068c\n0x7a06a0"]
    BB14["Block 14\n0x7a06a4\n0x7a06ac"]
    BB15["Block 15\n0x7a06b0\n0x7a06b8"]
    BB16["Block 16\n0x7a06bc\n0x7a0700"]
    BB17["Block 17\n0x7a0700\n0x7a0700"]
    BB18["Block 18\n0x7a0700\n0x7a0714"]
    BB19["Block 19\n0x7a0718\n0x7a0720"]
    BB20["Block 20\n0x7a0724\n0x7a072c"]
    BB21["Block 21\n0x7a0730\n0x7a0774"]
    BB22["Block 22\n0x7a0774\n0x7a0774"]
    BB23["Block 23\n0x7a0774\n0x7a0788"]
    BB24["Block 24\n0x7a078c\n0x7a0794"]
    BB25["Block 25\n0x7a0798\n0x7a07a0"]
    BB26["Block 26\n0x7a07a4\n0x7a07e8"]
    BB27["Block 27\n0x7a07e8\n0x7a07e8"]
    BB28["Block 28\n0x7a07e8\n0x7a07fc"]
    BB29["Block 29\n0x7a0800\n0x7a0824"]
    BB30["Block 30\n0x7a0828\n0x7a0830"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB11
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB16
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB21
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB26
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a0598 | 0x7a05c8 | 0 | 2 |
| 1 | 0x7a0834 | 0x7a0860 | 1 | 1 |
| 2 | 0x7a0860 | 0x7a0860 | 2 | 2 |
| 3 | 0x7a0864 | 0x7a0894 | 1 | 1 |
| 4 | 0x7a05d8 | 0x7a05d8 | 2 | 2 |
| 5 | 0x7a0898 | 0x7a08c8 | 1 | 1 |
| 6 | 0x7a08c8 | 0x7a08c8 | 2 | 2 |
| 7 | 0x7a08cc | 0x7a08f8 | 1 | 1 |
| 8 | 0x7a05e4 | 0x7a0618 | 2 | 1 |
| 9 | 0x7a061c | 0x7a0634 | 2 | 2 |
| 10 | 0x7a0638 | 0x7a0644 | 1 | 1 |
| 11 | 0x7a0648 | 0x7a068c | 2 | 2 |
| 12 | 0x7a068c | 0x7a068c | 1 | 1 |
| 13 | 0x7a068c | 0x7a06a0 | 2 | 2 |
| 14 | 0x7a06a4 | 0x7a06ac | 2 | 2 |
| 15 | 0x7a06b0 | 0x7a06b8 | 1 | 1 |
| 16 | 0x7a06bc | 0x7a0700 | 2 | 2 |
| 17 | 0x7a0700 | 0x7a0700 | 1 | 1 |
| 18 | 0x7a0700 | 0x7a0714 | 2 | 2 |
| 19 | 0x7a0718 | 0x7a0720 | 2 | 2 |
| 20 | 0x7a0724 | 0x7a072c | 1 | 1 |
| 21 | 0x7a0730 | 0x7a0774 | 2 | 2 |
| 22 | 0x7a0774 | 0x7a0774 | 1 | 1 |
| 23 | 0x7a0774 | 0x7a0788 | 2 | 2 |
| 24 | 0x7a078c | 0x7a0794 | 2 | 2 |
| 25 | 0x7a0798 | 0x7a07a0 | 1 | 1 |
| 26 | 0x7a07a4 | 0x7a07e8 | 2 | 2 |
| 27 | 0x7a07e8 | 0x7a07e8 | 1 | 1 |
| 28 | 0x7a07e8 | 0x7a07fc | 2 | 2 |
| 29 | 0x7a0800 | 0x7a0824 | 2 | 2 |
| 30 | 0x7a0828 | 0x7a0830 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x7a0598\n0x7a05cb"]
    BB1["Block 1\n0x7a05cc\n0x7a05d3"]
    BB2["Block 2\n0x7a05d4\n0x7a05db"]
    BB3["Block 3\n0x7a05dc\n0x7a05e3"]
    BB4["Block 4\n0x7a05e4\n0x7a061b"]
    BB5["Block 5\n0x7a061c\n0x7a0637"]
    BB6["Block 6\n0x7a0638\n0x7a0647"]
    BB7["Block 7\n0x7a0648\n0x7a06a3"]
    BB8["Block 8\n0x7a06a4\n0x7a06af"]
    BB9["Block 9\n0x7a06b0\n0x7a06bb"]
    BB10["Block 10\n0x7a06bc\n0x7a0717"]
    BB11["Block 11\n0x7a0718\n0x7a0723"]
    BB12["Block 12\n0x7a0724\n0x7a072f"]
    BB13["Block 13\n0x7a0730\n0x7a078b"]
    BB14["Block 14\n0x7a078c\n0x7a0797"]
    BB15["Block 15\n0x7a0798\n0x7a07a3"]
    BB16["Block 16\n0x7a07a4\n0x7a07ff"]
    BB17["Block 17\n0x7a0800\n0x7a0827"]
    BB18["Block 18\n0x7a0828\n0x7a0833"]
    BB19["Block 19\n0x7a0834\n0x7a0863"]
    BB20["Block 20\n0x7a0864\n0x7a0897"]
    BB21["Block 21\n0x7a0898\n0x7a08cb"]
    BB22["Block 22\n0x7a08cc\n0x7a08fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB20
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB21
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB22
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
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
    BB17 -->|"CONDITIONAL JUMP"| BB5
    BB17 -->|"FALL THROUGH"| BB18
    BB19 -->|"CONDITIONAL JUMP"| BB2
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB3
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB4
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a0598 | 0x7a05cb | 13 |
| 1 | 0x7a05cc | 0x7a05d3 | 2 |
| 2 | 0x7a05d4 | 0x7a05db | 2 |
| 3 | 0x7a05dc | 0x7a05e3 | 2 |
| 4 | 0x7a05e4 | 0x7a061b | 14 |
| 5 | 0x7a061c | 0x7a0637 | 7 |
| 6 | 0x7a0638 | 0x7a0647 | 4 |
| 7 | 0x7a0648 | 0x7a06a3 | 23 |
| 8 | 0x7a06a4 | 0x7a06af | 3 |
| 9 | 0x7a06b0 | 0x7a06bb | 3 |
| 10 | 0x7a06bc | 0x7a0717 | 23 |
| 11 | 0x7a0718 | 0x7a0723 | 3 |
| 12 | 0x7a0724 | 0x7a072f | 3 |
| 13 | 0x7a0730 | 0x7a078b | 23 |
| 14 | 0x7a078c | 0x7a0797 | 3 |
| 15 | 0x7a0798 | 0x7a07a3 | 3 |
| 16 | 0x7a07a4 | 0x7a07ff | 23 |
| 17 | 0x7a0800 | 0x7a0827 | 10 |
| 18 | 0x7a0828 | 0x7a0833 | 3 |
| 19 | 0x7a0834 | 0x7a0863 | 12 |
| 20 | 0x7a0864 | 0x7a0897 | 13 |
| 21 | 0x7a0898 | 0x7a08cb | 13 |
| 22 | 0x7a08cc | 0x7a08fb | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 9 | 10 |
| 14 | 15 |
| 19 | 20 |
| 24 | 25 |
| 29 | 30 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0x284300, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x7a01e4, 8) |
| call_arg | callee: (ram, 0x7a01e4, 8) |
| call_arg | callee: (ram, 0x7a01e4, 8) |
| call_arg | callee: (ram, 0x7a01e4, 8) |

## Call Graph

```mermaid
flowchart LR
    InitTrains["InitTrains"]
    InitTrains_caller["InitTrains"]
    InitTrains_caller --> InitTrains
    None_callee[""]
    InitTrains -->|"call"| None_callee
    None_callee[""]
    InitTrains -->|"call"| None_callee
    None_callee[""]
    InitTrains -->|"call"| None_callee
    None_callee[""]
    InitTrains -->|"call"| None_callee
    None_callee[""]
    InitTrains -->|"call"| None_callee
    None_callee[""]
    InitTrains -->|"call"| None_callee
    None_callee[""]
    InitTrains -->|"call"| None_callee
    None_callee[""]
    InitTrains -->|"call"| None_callee
    None_callee[""]
    InitTrains -->|"call"| None_callee
    ReadAndInterpretTrackFile_callee["ReadAndInterpretTrackFile"]
    InitTrains -->|"call"| ReadAndInterpretTrackFile_callee
    ReadAndInterpretTrackFile_callee["ReadAndInterpretTrackFile"]
    InitTrains -->|"call"| ReadAndInterpretTrackFile_callee
    ReadAndInterpretTrackFile_callee["ReadAndInterpretTrackFile"]
    InitTrains -->|"call"| ReadAndInterpretTrackFile_callee
    ReadAndInterpretTrackFile_callee["ReadAndInterpretTrackFile"]
    InitTrains -->|"call"| ReadAndInterpretTrackFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitTrains` | `CTrain` | `0x31beb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x7a0664` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7a0694` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x7a06d8` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7a0708` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x7a074c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7a077c` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x7a07c0` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7a07f0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7a0810` | No | No |  |
| `ReadAndInterpretTrackFile` | `CTrain` | `0x7a01e4` | `0x7a0858` | No | No |  |
| `ReadAndInterpretTrackFile` | `CTrain` | `0x7a01e4` | `0x7a088c` | No | No |  |
| `ReadAndInterpretTrackFile` | `CTrain` | `0x7a01e4` | `0x7a08c0` | No | No |  |
| `ReadAndInterpretTrackFile` | `CTrain` | `0x7a01e4` | `0x7a08f4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f008` | — | — | DATA | No | Yes |
| `0x31bebc` | CTrain::InitTrains | CTrain | COMPUTED_CALL | Yes | Yes |
| `0x8855b0` | — | — | INDIRECTION | No | Yes |
| `0x905f28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTrain::InitTrains | CTrain | WRITE | Yes | Yes |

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
