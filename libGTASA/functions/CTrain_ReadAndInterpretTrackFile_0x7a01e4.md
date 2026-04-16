# Function: `ReadAndInterpretTrackFile`

> **Qualified Name:** `CTrain::ReadAndInterpretTrackFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a01e4` |
| **Signature** | `void ReadAndInterpretTrackFile(char * pFileName, CTrainNode * * ppTrackNodes, Int32 * pNumTrackNodes, float * pTotalLengthOfTrack, Int32 TrackType)` |
| **Return Type** | `void` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 237 |
| **Body Range** | `0x7a01e4` .. `0x7a0597` |

## Function Metadata

**Comment:**

train.cpp:351
DWARF DIE: 1192751
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a01e4
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: void ReadAndInterpretTrackFile(char * pFileName, CTrainNode * * ppTrackNodes, Int32 * pNumTrackNodes, float * pTotalLengthOfTrack, Int32 TrackType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: LoadFile @ 0x326d50 | CFileMgr
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: uint8 * | uint8
 * TYPE: bool * | bool
 * TYPE: CTrainNode * * | CTrainNode
 * TYPE: char * | char
 * TYPE: Int32 * | Int32
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: int | int
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: short * | short
 * TYPE: long | long
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* train.cpp:351
   DWARF DIE: 1192751
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTrain::ReadAndInterpretTrackFile
               (char *pFileName,CTrainNode **ppTrackNodes,Int32 *pNumTrackNodes,
               float *pTotalLengthOfTrack,Int32 TrackType)

{
  short *psVar1;
  int iVar2;
  undefined1[16] auVar3 [16];
  int iVar4;
  uint8 *pBuffer;
  CTrainNode *pCVar5;
  uint8 uVar6;
  long lVar7;
  long lVar8;
  CTrainNode *pCVar9;
  ulong uVar10;
  ulong uVar11;
  uint8 *puVar12;
  uint8 *puVar13;
  bool *pbVar14;
  ulong uVar15;
  ulong uVar16;
  uint uVar17;
  ulong uVar18;
  float fVar19;
  undefined8 uVar20;
  float fVar21;
  undefined8 uVar22;
  float fVar23;
  int local_70;
  float local_6c;
  float local_68;
  float local_64;
  
                    /* Unresolved local var: bool bFreshFile@[???]
                       Unresolved local var: bool bProcessed@[???]
                       Unresolved local var: Int32 NumStations@[???]
                       Unresolved local var: UInt8 * pFileBuffer@[???]
                       Unresolved local var: int32 pos@[???]
                       Unresolved local var: int32 fpos@[???]
                       Unresolved local var: Int32 Node@[???]
                       Unresolved local var: Int32 C@[???]
                       Unresolved local var: float RunningLength@[???]
                       Unresolved local var: float Length@[???]
                       Unresolved local var: Int32 nFileSize@[???]
                       Unresolved local var: CVector TempVec@[???]
                       Unresolved local var: CVector VectorToNext@[???]
                       Unresolved local var: CVector VectorPerp@[???]
                       Unresolved local var: CVector FirstVector@[???]
                       Unresolved local var: CColPoint TestColPoint@[???] */
  if (*ppTrackNodes != (CTrainNode *)0x0) goto LAB_007a04c8;
  pBuffer = operator_new__(0xb530);
  CFileMgr::LoadFile(pFileName,pBuffer,0xb530,"rb");
  uVar6 = *pBuffer;
  if (uVar6 == '\n') {
    lVar7 = 0;
    uVar18 = 1;
  }
  else {
    lVar7 = 0;
    lVar8 = 0;
    do {
      gString[lVar8] = uVar6;
      uVar6 = pBuffer[lVar8 + 1];
      lVar8 = lVar8 + 1;
      lVar7 = lVar7 + 0x100000000;
    } while (uVar6 != '\n');
    lVar7 = lVar7 >> 0x20;
    uVar18 = (ulong)((int)lVar8 + 1);
  }
  uVar17 = (uint)uVar18;
  gString[lVar7] = '\0';
  iVar4 = strcmp("processed",gString);
  if (iVar4 == 0) {
    uVar6 = pBuffer[(int)uVar17];
    if (uVar6 == '\n') {
      lVar8 = 0;
    }
    else {
      puVar13 = pBuffer + (int)uVar17;
      lVar8 = 0;
      puVar12 = (uint8 *)gString;
      do {
        puVar13 = puVar13 + 1;
        *puVar12 = uVar6;
        uVar6 = *puVar13;
        uVar17 = (int)uVar18 + 1;
        uVar18 = (ulong)uVar17;
        lVar8 = lVar8 + 0x100000000;
        puVar12 = puVar12 + 1;
      } while (uVar6 != '\n');
      lVar8 = lVar8 >> 0x20;
    }
    uVar18 = (ulong)(uVar17 + 1);
    gString[lVar8] = '\0';
  }
  sscanf(gString,"%d",pNumTrackNodes);
  iVar4 = *pNumTrackNodes;
  uVar16 = (ulong)iVar4;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar16;
  uVar10 = uVar16 * 10;
  if (SUB168(auVar3 * ZEXT816(10),8) != 0) {
    uVar10 = 0xffffffffffffffff;
  }
  pCVar5 = operator_new__(uVar10);
  if (iVar4 != 0) {
    uVar10 = (uVar16 * 10 - 10) / 10 + 1;
    pCVar9 = pCVar5;
    if ((1 < uVar10) && (uVar11 = uVar10 & 0x3ffffffffffffffe, uVar11 != 0)) {
      pbVar14 = &pCVar5->bLightingHasBeenCalculated;
      uVar15 = uVar11;
      do {
                    /* Begin: inline void CTrainNode(CTrainNode * this) */
        *pbVar14 = false;
        pbVar14[10] = false;
        uVar15 = uVar15 - 2;
        pbVar14 = pbVar14 + 0x14;
      } while (uVar15 != 0);
      pCVar9 = pCVar5 + uVar11;
      if (uVar10 == uVar11) goto LAB_007a03c8;
    }
    do {
      pCVar9->bLightingHasBeenCalculated = false;
      pCVar9 = pCVar9 + 1;
    } while (pCVar5 + uVar16 != pCVar9);
  }
LAB_007a03c8:
  *ppTrackNodes = pCVar5;
  if (0 < *pNumTrackNodes) {
    lVar8 = 0;
    iVar4 = 0;
    do {
                    /* Begin: lexical_block_1
                       Unresolved local var: Int32 Station@[???]
                       Unresolved local var: float Z@[???]
                       Unresolved local var: float Y@[???]
                       Unresolved local var: float X@[???] */
      uVar6 = pBuffer[(int)uVar18];
      uVar18 = (long)(int)uVar18 + 1;
      if (uVar6 != '\n') {
        puVar13 = pBuffer + uVar18;
        puVar12 = (uint8 *)gString;
        do {
          *puVar12 = uVar6;
          uVar6 = *puVar13;
          uVar18 = (ulong)((int)uVar18 + 1);
          puVar13 = puVar13 + 1;
          puVar12 = puVar12 + 1;
        } while (uVar6 != '\n');
      }
      sscanf(gString,"%f %f %f %d",(double *)&local_64,(double *)&local_68,(double *)&local_6c,
             &local_70);
                    /* Begin: inline void SetCoorsX(CTrainNode * this, float Coor) */
      (*ppTrackNodes)[lVar8].CoorX = (Int16)(int)(local_64 * 8.0);
                    /* Begin: inline void SetCoorsY(CTrainNode * this, float Coor) */
      (*ppTrackNodes)[lVar8].CoorY = (Int16)(int)(local_68 * 8.0);
                    /* Begin: inline void SetCoorsZ(CTrainNode * this, float Coor) */
      (*ppTrackNodes)[lVar8].CoorZ = (Int16)(int)(local_6c * 8.0);
      if ((TrackType == 0) && (local_70 != 0)) {
        aStationCoors[iVar4].super_RwV3d.x = local_64;
        aStationCoors[iVar4].super_RwV3d.y = local_68;
        aStationCoors[iVar4].super_RwV3d.z = local_6c;
        iVar4 = iVar4 + 1;
      }
      lVar8 = lVar8 + 1;
    } while (lVar8 < *pNumTrackNodes);
  }
  operator_delete__(pBuffer);
LAB_007a04c8:
  if (*pNumTrackNodes < 1) {
    fVar19 = 0.0;
  }
  else {
    pCVar5 = *ppTrackNodes;
    lVar7 = 0;
    lVar8 = 0;
    fVar19 = 0.0;
    do {
                    /* Begin: inline void SetLengthFromStart(CTrainNode * this, float Length) */
      *(short *)((long)&pCVar5->LengthFromStart + lVar7) = (short)(int)(fVar19 * 3.0);
      iVar4 = *pNumTrackNodes;
      pCVar5 = *ppTrackNodes;
      lVar8 = lVar8 + 1;
      iVar2 = 0;
      if (iVar4 != 0) {
        iVar2 = (int)lVar8 / iVar4;
      }
                    /* Begin: inline float GetCoorsX(CTrainNode * this) */
                    /* Begin: inline float GetCoorsX(CTrainNode * this) */
      psVar1 = (short *)((long)&pCVar5->CoorX + lVar7);
      uVar22 = NEON_scvtf(CONCAT44((int)pCVar5[(int)lVar8 - iVar2 * iVar4].CoorY,
                                   (int)pCVar5[(int)lVar8 - iVar2 * iVar4].CoorX),4);
      uVar20 = NEON_scvtf(CONCAT44((int)psVar1[1],(int)*psVar1),4);
      fVar21 = -((float)uVar22 * 0.125) + (float)uVar20 * 0.125;
      fVar23 = -((float)((ulong)uVar22 >> 0x20) * 0.125) + (float)((ulong)uVar20 >> 0x20) * 0.125;
      fVar19 = fVar19 + SQRT(fVar21 * fVar21 + fVar23 * fVar23);
      lVar7 = lVar7 + 10;
    } while (lVar8 < iVar4);
  }
  *pTotalLengthOfTrack = fVar19;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a0208` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 1 | `0x7a021c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x7a021c` | **CBRANCH** | `` | `(ram, 0x7a04c8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7a0224` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0xb530, 8)` | Direct function call |
| 4 | `0x7a0224` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7a0224` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7a0224` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7a0224` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7a0240` | **CALL** | `` | `(ram, 0x326d50, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 9 | `0x7a0240` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7a0240` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7a0240` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7a0240` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7a0240` | **COPY** | `(unique, 0x100000c5, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 14 | `0x7a0244` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 15 | `0x7a0248` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| 16 | `0x7a024c` | **CBRANCH** | `` | `(ram, 0x7a025c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7a0250` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x7a0254` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 19 | `0x7a0258` | **BRANCH** | `` | `(ram, 0x7a0294, 1)` | Unconditional jump to target address |
| 20 | `0x7a0264` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x7a0268` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x7a0274` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000011d, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x7a0274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 1)` | Store value to memory address |
| 24 | `0x7a0274` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x7a0274` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x7a0274` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x7a0274` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7a0278` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0x1000014d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x7a0278` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x7a0278` | **INT_ADD** | `(unique, 0x1000014d, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 31 | `0x7a027c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 32 | `0x7a0280` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (const, 0x100000000, 8)` | Integer addition |
| 33 | `0x7a0284` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0xa, 1)` | Integer inequality comparison (!=) |
| 34 | `0x7a0288` | **CBRANCH** | `` | `(ram, 0x7a0274, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7a028c` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 36 | `0x7a0290` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 37 | `0x7a0290` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 38 | `0x7a0290` | **SUBPIECE** | `(register, 0x4058, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x7a0294` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7a0294` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x7a0294` | **SUBPIECE** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x7a02a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000125, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x7a02a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 44 | `0x7a02a8` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7a02ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x100000dd, 8), (unique, 0x1000012d, 8)` | Direct function call |
| 46 | `0x7a02ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7a02ac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7a02ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7a02ac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7a02ac` | **COPY** | `(unique, 0x100000dd, 8)` | `(const, 0x8622e8, 8)` | Direct copy/assignment of a value |
| 51 | `0x7a02ac` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7a02b4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 53 | `0x7a02b4` | **CBRANCH** | `` | `(ram, 0x7a030c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 54 | `0x7a02b8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x1000031a, 4)` | Sign-extend integer to a larger bit-width |
| 55 | `0x7a02b8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x1000031e, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x7a02b8` | **CAST** | `(unique, 0x1000031a, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 57 | `0x7a02b8` | **CAST** | `(unique, 0x1000031e, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 58 | `0x7a02bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x7a02bc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 60 | `0x7a02c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| 61 | `0x7a02c4` | **CBRANCH** | `` | `(ram, 0x7a02d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x7a02c8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 63 | `0x7a02cc` | **BRANCH** | `` | `(ram, 0x7a0304, 1)` | Unconditional jump to target address |
| 64 | `0x7a02d0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x7a02d8` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7a02dc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 67 | `0x7a02e0` | **PTRADD** | `(register, 0x4058, 8)` | `(unique, 0x100000a3, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x7a02e4` | **COPY** | `(unique, 0x100002f6, 8)` | `(unique, 0x10000322, 8)` | Direct copy/assignment of a value |
| 69 | `0x7a02e4` | **CAST** | `(unique, 0x10000322, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 70 | `0x7a02e8` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x7a02e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4040, 1)` | Store value to memory address |
| 72 | `0x7a02e8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x7a02e8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100002f6, 8), (unique, 0x100002fe, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x7a02e8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x7a02e8` | **MULTIEQUAL** | `(unique, 0x100000a3, 8)` | `(unique, 0x24100, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x7a02e8` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4a300, 1), (unique, 0x49f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x7a02ec` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 78 | `0x7a02f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 79 | `0x7a02f0` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 80 | `0x7a02f0` | **SUBPIECE** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 81 | `0x7a02f4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (const, 0x100000000, 8)` | Integer addition |
| 82 | `0x7a02f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0xa, 1)` | Integer inequality comparison (!=) |
| 83 | `0x7a02fc` | **CBRANCH** | `` | `(ram, 0x7a02e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x7a02fc` | **COPY** | `(unique, 0x100002fe, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 85 | `0x7a0300` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 86 | `0x7a0304` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 87 | `0x7a0304` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 88 | `0x7a0304` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x7a0304` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x7a0308` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000135, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x7a0308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 92 | `0x7a0308` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7a030c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x7a0320` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x1000013d, 8), (unique, 0x100000ed, 8),...` | Direct function call |
| 95 | `0x7a0320` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7a0320` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7a0320` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7a0320` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7a0320` | **COPY** | `(unique, 0x100000ed, 8)` | `(const, 0x8646a4, 8)` | Direct copy/assignment of a value |
| 100 | `0x7a0320` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7a0324` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 102 | `0x7a0324` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 103 | `0x7a032c` | **PIECE** | `(unique, 0x84a00, 16)` | `(unique, 0x84a08, 8), (unique, 0x84a00, 8)` | Concatenate two values into a larger one |
| 104 | `0x7a032c` | **INT_ZEXT** | `(unique, 0x84b00, 16)` | `(const, 0xa, 8)` | Zero-extend integer to a larger bit-width |
| 105 | `0x7a032c` | **INT_MULT** | `(unique, 0x84d00, 16)` | `(unique, 0x84a00, 16), (unique, 0x84b00, 16)` | Integer multiplication |
| 106 | `0x7a032c` | **SUBPIECE** | `(register, 0x4040, 8)` | `(unique, 0x84d00, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 107 | `0x7a032c` | **COPY** | `(unique, 0x84a08, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 108 | `0x7a032c` | **COPY** | `(unique, 0x84a00, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 109 | `0x7a0334` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x4098, 8), (const, 0xa, 8)` | Integer multiplication |
| 110 | `0x7a0338` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 111 | `0x7a033c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x7a033c` | **COPY** | `(unique, 0x3d000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 113 | `0x7a033c` | **MULTIEQUAL** | `(unique, 0x3d000, 8)` | `(register, 0x4048, 8), (unique, 0x3d000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x7a0340` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (unique, 0x3d000, 8)` | Direct function call |
| 115 | `0x7a0340` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7a0340` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7a0340` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7a0340` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7a0344` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 120 | `0x7a0344` | **CBRANCH** | `` | `(ram, 0x7a03c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 121 | `0x7a034c` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4098, 8), (const, 0xa, 8)` | Integer multiplication |
| 122 | `0x7a0354` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xa, 8)` | Integer subtraction |
| 123 | `0x7a0360` | **INT_DIV** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xa, 8)` | Unsigned integer division |
| 124 | `0x7a0364` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 125 | `0x7a0368` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 126 | `0x7a0370` | **CBRANCH** | `` | `(ram, 0x7a03b0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 127 | `0x7a0370` | **COPY** | `(unique, 0x100002be, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 128 | `0x7a0374` | **INT_AND** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (const, 0x3ffffffffffffffe, 8)` | Bitwise AND |
| 129 | `0x7a0378` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 130 | `0x7a0378` | **CBRANCH** | `` | `(ram, 0x7a03ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 131 | `0x7a0380` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x7a0384` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7a0388` | **COPY** | `(unique, 0x10000306, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 134 | `0x7a038c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (const, 0x0, 1)` | Store value to memory address |
| 135 | `0x7a038c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x7a038c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000306, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x7a0390` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x7a0390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 139 | `0x7a0394` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x2, 8)` | Integer subtraction |
| 140 | `0x7a0398` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x7a039c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 142 | `0x7a039c` | **CBRANCH** | `` | `(ram, 0x7a038c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 143 | `0x7a03a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Integer equality comparison (==) |
| 144 | `0x7a03a4` | **CBRANCH** | `` | `(ram, 0x7a03b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 145 | `0x7a03a4` | **COPY** | `(unique, 0x100002c6, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 146 | `0x7a03b0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100002be, 8), (unique, 0x100002c6, 8), (unique, 0x100002be...` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x7a03b4` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x7a03b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 149 | `0x7a03b8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x7a03b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7a03bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x7a03c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 153 | `0x7a03c4` | **CBRANCH** | `` | `(ram, 0x7a03b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 154 | `0x7a03c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8)` | Store value to memory address |
| 155 | `0x7a03cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 156 | `0x7a03d4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 157 | `0x7a03d4` | **CBRANCH** | `` | `(ram, 0x7a04bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 158 | `0x7a03dc` | **PTRSUB** | `(register, 0x40c0, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7a03e4` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 160 | `0x7a03e8` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 161 | `0x7a03f4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x40d0, 4)` | Sign-extend integer to a larger bit-width |
| 162 | `0x7a03f4` | **SUBPIECE** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 163 | `0x7a03f4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x7a03f4` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x7a03f4` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x7a03f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x7a03f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x7a03f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x7a03f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x7a03f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x7a03f8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 172 | `0x7a03fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 173 | `0x7a0400` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0xa, 1)` | Integer inequality comparison (!=) |
| 174 | `0x7a0404` | **CBRANCH** | `` | `(ram, 0x7a0424, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 175 | `0x7a0408` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x7a040c` | **COPY** | `(unique, 0x100002d6, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 177 | `0x7a040c` | **COPY** | `(unique, 0x100002e6, 8)` | `(unique, 0x1000032a, 8)` | Direct copy/assignment of a value |
| 178 | `0x7a040c` | **CAST** | `(unique, 0x1000032a, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 179 | `0x7a0410` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x7a0410` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4040, 1)` | Store value to memory address |
| 181 | `0x7a0410` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100002d6, 8), (unique, 0x100002de, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x7a0410` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100002e6, 8), (unique, 0x100002ee, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x7a0410` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x23700, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x7a0410` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4a300, 1), (unique, 0x49f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x7a0414` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x7a0414` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 187 | `0x7a0418` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 188 | `0x7a0418` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 189 | `0x7a0418` | **SUBPIECE** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 190 | `0x7a041c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0xa, 1)` | Integer inequality comparison (!=) |
| 191 | `0x7a0420` | **CBRANCH** | `` | `(ram, 0x7a0410, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 192 | `0x7a0420` | **COPY** | `(unique, 0x100002de, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 193 | `0x7a0420` | **COPY** | `(unique, 0x100002ee, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 194 | `0x7a0424` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x23700, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x7a0424` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7a0428` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7a042c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7a0430` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7a043c` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x10000145, 8), (unique, 0x100000d5, 8),...` | Direct function call |
| 200 | `0x7a043c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7a043c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7a043c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7a043c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7a043c` | **COPY** | `(unique, 0x100000d5, 8)` | `(const, 0x857b16, 8)` | Direct copy/assignment of a value |
| 205 | `0x7a043c` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7a043c` | **CAST** | `(unique, 0x10000332, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 207 | `0x7a043c` | **CAST** | `(unique, 0x1000033a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 208 | `0x7a043c` | **CAST** | `(unique, 0x10000342, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 209 | `0x7a0444` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 210 | `0x7a0450` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 211 | `0x7a0450` | **TRUNC** | `(register, 0x4050, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 212 | `0x7a0454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a5, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 213 | `0x7a0454` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 214 | `0x7a0454` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x7a0454` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x7a045c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 217 | `0x7a0460` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 218 | `0x7a0460` | **TRUNC** | `(register, 0x4050, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 219 | `0x7a0468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 220 | `0x7a0468` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 221 | `0x7a0468` | **PTRADD** | `(unique, 0x100001b5, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x7a0468` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001b5, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x7a0470` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 224 | `0x7a0474` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 225 | `0x7a0474` | **TRUNC** | `(register, 0x4050, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 226 | `0x7a047c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 227 | `0x7a047c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 228 | `0x7a047c` | **PTRADD** | `(unique, 0x100001cd, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x7a047c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001cd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x7a0480` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 231 | `0x7a0480` | **CBRANCH** | `` | `(ram, 0x7a04ac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 232 | `0x7a0480` | **COPY** | `(unique, 0x1000030e, 4)` | `(register, 0x40e0, 4)` | Direct copy/assignment of a value |
| 233 | `0x7a0488` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff90, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 234 | `0x7a0488` | **CBRANCH** | `` | `(ram, 0x7a04ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 235 | `0x7a0488` | **COPY** | `(unique, 0x10000312, 4)` | `(register, 0x40e0, 4)` | Direct copy/assignment of a value |
| 236 | `0x7a049c` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(const, 0x0, 8), (const, 0x98dc78, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x7a049c` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x100000f5, 8), (unique, 0x10000296, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x7a049c` | **INT_SEXT** | `(unique, 0x10000296, 8)` | `(register, 0x40e0, 4)` | Sign-extend integer to a larger bit-width |
| 239 | `0x7a049c` | **INT_SEXT** | `(unique, 0x1000029e, 8)` | `(register, 0x40e0, 4)` | Sign-extend integer to a larger bit-width |
| 240 | `0x7a049c` | **INT_SEXT** | `(unique, 0x100002a6, 8)` | `(register, 0x40e0, 4)` | Sign-extend integer to a larger bit-width |
| 241 | `0x7a04a0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Integer addition |
| 242 | `0x7a04a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028e, 8), (stack, 0xffffffffffffff9...` | Store value to memory address |
| 243 | `0x7a04a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff98, 4)` | Store value to memory address |
| 244 | `0x7a04a4` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(const, 0x0, 8), (const, 0x98dc78, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x7a04a4` | **PTRADD** | `(unique, 0x10000245, 8)` | `(unique, 0x100000fd, 8), (unique, 0x1000029e, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x7a04a4` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0x10000245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x7a04a4` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x7a04a4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000024d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x7a04a4` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(unique, 0x10000276, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x7a04a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff94, 4)` | Store value to memory address |
| 251 | `0x7a04a8` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(const, 0x0, 8), (const, 0x98dc78, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x7a04a8` | **PTRADD** | `(unique, 0x1000025d, 8)` | `(unique, 0x1000010d, 8), (unique, 0x100002a6, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x7a04a8` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0x1000025d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x7a04a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000265, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x7a04a8` | **COPY** | `(unique, 0x10000316, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 256 | `0x7a04ac` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 257 | `0x7a04ac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 258 | `0x7a04ac` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x1000030e, 4), (unique, 0x10000312, 4), (unique, 0x10000316...` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x7a04b0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer addition |
| 260 | `0x7a04b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 261 | `0x7a04b8` | **CBRANCH** | `` | `(ram, 0x7a03f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 262 | `0x7a04c0` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x4000, 8)` | Direct function call |
| 263 | `0x7a04c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 264 | `0x7a04d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 265 | `0x7a04d0` | **CBRANCH** | `` | `(ram, 0x7a0570, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 266 | `0x7a04d4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 267 | `0x7a04d8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 268 | `0x7a04dc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 269 | `0x7a04e0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 270 | `0x7a04f0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 271 | `0x7a04f0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x7a04f0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x7a04f0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x7a04f0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x7a04f8` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 276 | `0x7a04fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 277 | `0x7a04fc` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 278 | `0x7a04fc` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(register, 0x4058, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x7a04fc` | **INT_ADD** | `(unique, 0x10000352, 8)` | `(unique, 0x1000034a, 8), (register, 0x4040, 8)` | Integer addition |
| 280 | `0x7a04fc` | **CAST** | `(unique, 0x1000034a, 8)` | `(unique, 0x10000205, 8)` | Type cast without changing bit representation |
| 281 | `0x7a04fc` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000352, 8)` | Type cast without changing bit representation |
| 282 | `0x7a0500` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 283 | `0x7a0500` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 284 | `0x7a0504` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 285 | `0x7a0508` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 286 | `0x7a050c` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 287 | `0x7a050c` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 288 | `0x7a050c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 289 | `0x7a050c` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(register, 0x4048, 4), (unique, 0x4cd00, 4)` | Signed integer division |
| 290 | `0x7a050c` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x7a050c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 292 | `0x7a0510` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (unique, 0x4cd00, 4)` | Integer multiplication |
| 293 | `0x7a0510` | **INT_SUB** | `(unique, 0x55700, 4)` | `(register, 0x4048, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 294 | `0x7a0514` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x55700, 4)` | Sign-extend integer to a larger bit-width |
| 295 | `0x7a0514` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4058, 8), (unique, 0x6db00, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x7a0518` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000021d, 8)` | Load value from memory address |
| 297 | `0x7a0518` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x7a051c` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x7a051c` | **INT_ADD** | `(unique, 0x10000362, 8)` | `(unique, 0x1000035a, 8), (register, 0x4040, 8)` | Integer addition |
| 300 | `0x7a051c` | **CAST** | `(unique, 0x1000035a, 8)` | `(unique, 0x10000225, 8)` | Type cast without changing bit representation |
| 301 | `0x7a051c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000362, 8)` | Type cast without changing bit representation |
| 302 | `0x7a0520` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 303 | `0x7a0520` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4068, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x7a0524` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 305 | `0x7a0528` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 306 | `0x7a0528` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x7a052c` | **INT_SEXT** | `(register, 0x4080, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 308 | `0x7a0530` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 309 | `0x7a0530` | **PIECE** | `(register, 0x5080, 8)` | `(register, 0x4068, 4), (register, 0x4080, 4)` | Concatenate two values into a larger one |
| 310 | `0x7a0534` | **INT_SEXT** | `(register, 0x4078, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 311 | `0x7a0538` | **CALLOTHER** | `(register, 0x5080, 8)` | `(const, 0xc8, 4), (register, 0x5080, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 312 | `0x7a053c` | **INT_SEXT** | `(register, 0x4070, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 313 | `0x7a053c` | **PIECE** | `(register, 0x5060, 8)` | `(register, 0x4070, 4), (register, 0x4078, 4)` | Concatenate two values into a larger one |
| 314 | `0x7a0540` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 315 | `0x7a0540` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(register, 0x5084, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 316 | `0x7a0540` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 317 | `0x7a0540` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x100002ae, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 318 | `0x7a0540` | **INT_RIGHT** | `(unique, 0x100002ae, 8)` | `(unique, 0x1000036a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 319 | `0x7a0540` | **CAST** | `(unique, 0x1000036a, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 320 | `0x7a0544` | **CALLOTHER** | `(register, 0x5060, 8)` | `(const, 0xc8, 4), (register, 0x5060, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 321 | `0x7a0548` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point negation (unary minus) |
| 322 | `0x7a0548` | **FLOAT_NEG** | `(register, 0x5084, 4)` | `(register, 0x5084, 4)` | Floating-point negation (unary minus) |
| 323 | `0x7a054c` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5060, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 324 | `0x7a054c` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5064, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 325 | `0x7a054c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x4800, 4)` | Floating-point addition |
| 326 | `0x7a054c` | **FLOAT_ADD** | `(register, 0x5084, 4)` | `(register, 0x5084, 4), (register, 0x4804, 4)` | Floating-point addition |
| 327 | `0x7a054c` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 328 | `0x7a054c` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x100002b6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 329 | `0x7a054c` | **INT_RIGHT** | `(unique, 0x100002b6, 8)` | `(unique, 0x10000372, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 330 | `0x7a054c` | **CAST** | `(unique, 0x10000372, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 331 | `0x7a0550` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 332 | `0x7a0550` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5084, 4), (register, 0x5084, 4)` | Floating-point multiplication |
| 333 | `0x7a0554` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5064, 4)` | Floating-point addition |
| 334 | `0x7a0558` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 335 | `0x7a0560` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 336 | `0x7a0564` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xa, 8)` | Integer addition |
| 337 | `0x7a0568` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 338 | `0x7a0568` | **CBRANCH** | `` | `(ram, 0x7a04f0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 339 | `0x7a0570` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 340 | `0x7a0574` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 341 | `0x7a0574` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x7a0594` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| INT_DIV | Unsigned integer division |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SDIV | Signed integer division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar19 | (register, 0x5000, 4) | ? | — | 705 | 1842 | 1137 |
| fVar19 | (register, 0x5000, 4) | ? | — | 752 | 1842 | 1090 |
| fVar19 | (register, 0x5000, 4) | ? | — | 570 | 1841 | 1271 |
| fVar19 | (register, 0x5000, 4) | ? | — | 555 | 1841 | 1286 |
| fVar19 | (register, 0x5000, 4) | ? | — | 689 | 1842 | 1153 |
| uVar20 | (register, 0x5060, 8) | ? | — | 652 | 2498 | 1846 |
| uVar17 | (unique, 0x22f00, 4) | ? | — | 814 | 2163 | 1349 |
| uVar17 | (register, 0x40d0, 4) | ? | — | 137 | 2163 | 2026 |
| uVar17 | (register, 0x40d0, 4) | ? | — | 2161 | 2487 | 326 |
| uVar18 | (unique, 0x23700, 8) | ? | — | 319 | 1785 | 1466 |
| uVar18 | (register, 0x40d0, 8) | ? | — | 1777 | 1787 | 10 |
| uVar18 | (register, 0x40d0, 8) | ? | — | 1787 | 1791 | 4 |
| uVar18 | (register, 0x40d0, 8) | ? | — | 1780 | 1785 | 5 |
| uVar18 | (register, 0x40d0, 8) | ? | — | 1784 | 1787 | 3 |
| uVar18 | (register, 0x40d0, 8) | ? | — | 356 | 1785 | 1429 |
| uVar18 | (register, 0x40d0, 8) | ? | — | 1783 | 1789 | 6 |
| uVar18 | (register, 0x40d0, 8) | ? | — | 1789 | 2161 | 372 |
| uVar18 | (register, 0x40d0, 8) | ? | — | 817 | 1789 | 972 |
| uVar18 | (register, 0x40d0, 8) | ? | — | 140 | 1791 | 1651 |
| uVar18 | (register, 0x40d0, 8) | ? | — | 86 | 1792 | 1706 |
| uVar18 | (register, 0x40d0, 8) | ? | — | 897 | 1792 | 895 |
| uVar15 | (unique, 0x10000306, 8) | ? | — | 1699 | 2482 | 783 |
| uVar15 | (register, 0x4060, 8) | ? | — | 253 | 1699 | 1446 |
| uVar15 | (register, 0x4060, 8) | ? | — | 253 | 1699 | 1446 |
| uVar16 | (register, 0x4098, 8) | ? | — | 164 | 2467 | 2303 |
| puVar13 | (unique, 0x24100, 8) | ? | — | 786 | 2213 | 1427 |
| puVar13 | (unique, 0x100000a3, 8) | ? | — | 797 | 2213 | 1416 |
| puVar13 | (unique, 0x100002d6, 8) | ? | — | 1613 | 2476 | 863 |
| puVar13 | (unique, 0x100002de, 8) | ? | — | 1613 | 2477 | 864 |
| puVar13 | (register, 0x4048, 8) | ? | — | 347 | 1613 | 1266 |
| puVar13 | (register, 0x4058, 8) | ? | — | 797 | 2213 | 1416 |
| pbVar14 | (unique, 0x23700, 8) | ? | — | 1671 | 2424 | 753 |
| pbVar14 | (unique, 0x23700, 8) | ? | — | 257 | 1671 | 1414 |
| pbVar14 | (register, 0x4058, 8) | ? | — | 248 | 1671 | 1423 |
| ppTrackNodes | (register, 0x4008, 8) | ? | — | 46 | 591 | 545 |
| pFileName | (register, 0x4000, 8) | ? | — | 69 | 69 | 0 |
| pTotalLengthOfTrack | (register, 0x4018, 8) | ? | — | 705 | 705 | 0 |
| pNumTrackNodes | (register, 0x4010, 8) | ? | — | 161 | 588 | 427 |
| fVar23 | (register, 0x5084, 4) | ? | — | 661 | 666 | 5 |
| TrackType | (register, 0x4020, 4) | ? | — | 472 | 472 | 0 |
| fVar21 | (register, 0x5080, 4) | ? | — | 660 | 665 | 5 |
| uVar22 | (register, 0x5080, 8) | ? | — | 643 | 2497 | 1854 |
| iVar4 | (unique, 0x4cd00, 4) | ? | — | 163 | 197 | 34 |
| iVar4 | (unique, 0x4cd00, 4) | ? | — | 588 | 604 | 16 |
| iVar4 | (unique, 0x1000030e, 4) | ? | — | 2173 | 2483 | 310 |
| iVar4 | (unique, 0x10000312, 4) | ? | — | 2173 | 2484 | 311 |
| iVar4 | (unique, 0x10000316, 4) | ? | — | 2173 | 2485 | 312 |
| iVar4 | (register, 0x4000, 4) | ? | — | 108 | 111 | 3 |
| iVar4 | (register, 0x40e0, 4) | ? | — | 497 | 2484 | 1987 |
| iVar4 | (register, 0x40e0, 4) | ? | — | 2171 | 2172 | 1 |
| iVar4 | (register, 0x40e0, 4) | ? | — | 2172 | 2173 | 1 |
| pBuffer | (register, 0x4000, 8) | ? | — | 55 | 861 | 806 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 604 | 1202 | 598 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 599 | 1202 | 603 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 602 | 1202 | 600 |
| auVar3 | (unique, 0x84a00, 16) | ? | — | 166 | 168 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2226 | 2226 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2226 | 2227 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2227 | 2228 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2228 | 2229 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2229 | 2230 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2230 | 2234 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2231 | 2234 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 477 | 2234 | 1757 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2236 | 2236 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2236 | 2237 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2237 | 2238 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2238 | 2239 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2239 | 2240 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2240 | 2244 | 4 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 2241 | 2244 | 3 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 459 | 2244 | 1785 |
| psVar1 | (unique, 0x24100, 8) | ? | — | 625 | 2496 | 1871 |
| uVar11 | (register, 0x4050, 8) | ? | — | 231 | 2482 | 2251 |
| puVar12 | (unique, 0x100002e6, 8) | ? | — | 1650 | 2478 | 828 |
| puVar12 | (unique, 0x100002ee, 8) | ? | — | 1650 | 2479 | 829 |
| puVar12 | (unique, 0x100002f6, 8) | ? | — | 1654 | 2480 | 826 |
| puVar12 | (unique, 0x100002fe, 8) | ? | — | 1654 | 2481 | 827 |
| puVar12 | (register, 0x4050, 8) | ? | — | 805 | 1654 | 849 |
| puVar12 | (register, 0x4050, 8) | ? | — | 344 | 1650 | 1306 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2246 | 2246 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2246 | 2247 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2247 | 2248 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2248 | 2249 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2249 | 2250 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2250 | 2254 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2251 | 2254 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 437 | 2254 | 1817 |
| pCVar9 | (unique, 0x23700, 8) | ? | — | 775 | 2427 | 1652 |
| pCVar9 | (unique, 0x100002be, 8) | ? | — | 1590 | 2473 | 883 |
| pCVar9 | (unique, 0x100002c6, 8) | ? | — | 1590 | 2474 | 884 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 1589 | 2427 | 838 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 1589 | 1590 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2256 | 2256 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2256 | 2257 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2257 | 2258 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2258 | 2259 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2259 | 2260 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2260 | 2264 | 4 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2261 | 2264 | 3 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 419 | 2264 | 1845 |
| uVar10 | (unique, 0x23700, 8) | ? | — | 214 | 267 | 53 |
| uVar10 | (unique, 0x3d000, 8) | ? | — | 196 | 1143 | 947 |
| uVar10 | (unique, 0x3d000, 8) | ? | — | 193 | 1143 | 950 |
| uVar10 | (register, 0x4048, 8) | ? | — | 178 | 1143 | 965 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 697 | 1595 | 898 |
| lVar7 | (unique, 0x24100, 8) | ? | — | 874 | 1621 | 747 |
| lVar7 | (register, 0x4040, 8) | ? | — | 105 | 1597 | 1492 |
| lVar7 | (register, 0x4040, 8) | ? | — | 85 | 1597 | 1512 |
| lVar7 | (register, 0x4040, 8) | ? | — | 890 | 1597 | 707 |
| lVar7 | (register, 0x4040, 8) | ? | — | 697 | 2450 | 1753 |
| lVar7 | (register, 0x4040, 8) | ? | — | 552 | 1595 | 1043 |
| lVar7 | (register, 0x4048, 8) | ? | — | 874 | 1621 | 747 |
| lVar7 | (register, 0x4048, 8) | ? | — | 841 | 1621 | 780 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 867 | 1680 | 813 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 515 | 1794 | 1279 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 595 | 2200 | 1605 |
| lVar8 | (unique, 0x24100, 8) | ? | — | 821 | 1616 | 795 |
| lVar8 | (register, 0x4040, 8) | ? | — | 146 | 1592 | 1446 |
| lVar8 | (register, 0x4040, 8) | ? | — | 132 | 1592 | 1460 |
| lVar8 | (register, 0x4040, 8) | ? | — | 837 | 1592 | 755 |
| lVar8 | (register, 0x4048, 8) | ? | — | 821 | 1616 | 795 |
| lVar8 | (register, 0x4048, 8) | ? | — | 793 | 1616 | 823 |
| lVar8 | (register, 0x4048, 8) | ? | — | 595 | 1620 | 1025 |
| lVar8 | (register, 0x4048, 8) | ? | — | 553 | 1620 | 1067 |
| lVar8 | (register, 0x4058, 8) | ? | — | 856 | 2422 | 1566 |
| lVar8 | (register, 0x4058, 8) | ? | — | 842 | 1680 | 838 |
| lVar8 | (register, 0x40d8, 8) | ? | — | 515 | 2438 | 1923 |
| lVar8 | (register, 0x40d8, 8) | ? | — | 296 | 1794 | 1498 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 196 | 2473 | 2277 |
| pCVar5 | (register, 0x4058, 8) | ? | — | 1679 | 2445 | 766 |
| pCVar5 | (register, 0x4058, 8) | ? | — | 551 | 1679 | 1128 |
| pCVar5 | (register, 0x4058, 8) | ? | — | 591 | 2449 | 1858 |
| uVar6 | (unique, 0x49f00, 1) | ? | — | 809 | 2400 | 1591 |
| uVar6 | (unique, 0x49f00, 1) | ? | — | 348 | 2403 | 2055 |
| uVar6 | (unique, 0x4a100, 1) | ? | — | 71 | 2397 | 2326 |
| uVar6 | (unique, 0x4a300, 1) | ? | — | 862 | 2397 | 1535 |
| uVar6 | (unique, 0x4a300, 1) | ? | — | 118 | 2400 | 2282 |
| uVar6 | (unique, 0x4a300, 1) | ? | — | 314 | 2403 | 2089 |
| uVar6 | (register, 0x4040, 1) | ? | — | 857 | 2397 | 1540 |
| uVar6 | (register, 0x4040, 1) | ? | — | 806 | 2400 | 1594 |
| uVar6 | (register, 0x4040, 1) | ? | — | 345 | 2403 | 2058 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ppTrackNodes | CTrainNode * * | 1 |
| pFileName | char * | 1 |
| pTotalLengthOfTrack | float * | 1 |
| pNumTrackNodes | Int32 * | 1 |
| TrackType | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar19 | (register, 0x5000, 4) | 0x7a0574 | STORE@0x7a0574 |
| fVar19 | (register, 0x5000, 4) | 0x7a04f0 | FLOAT_MULT@0x7a04f0, FLOAT_ADD@0x7a0560 |
| uVar17 | (register, 0x40d0, 4) | 0x7a0304 | INT_ADD@0x7a0304 |
| uVar18 | (register, 0x40d0, 8) | 0x7a03f4 | SUBPIECE@0x7a03f4 |
| uVar18 | (register, 0x40d0, 8) | 0x7a030c | MULTIEQUAL@0x7a03f4 |
| uVar18 | (register, 0x40d0, 8) | 0x7a0410 | SUBPIECE@0x7a0418 |
| uVar18 | (register, 0x40d0, 8) | 0x7a0424 | MULTIEQUAL@0x7a03f4 |
| uVar18 | (register, 0x40d0, 8) | 0x7a02e8 | SUBPIECE@0x7a02f0 |
| uVar18 | (register, 0x40d0, 8) | 0x7a0294 | SUBPIECE@0x7a0294, MULTIEQUAL@0x7a02e8, MULTIEQUAL@0x7a030c |
| uVar15 | (register, 0x4060, 8) | 0x7a038c | INT_SUB@0x7a0394 |
| puVar13 | (unique, 0x100000a3, 8) | 0x7a02e8 | PTRADD@0x7a02e0 |
| puVar13 | (register, 0x4048, 8) | 0x7a0410 | PTRADD@0x7a0414, LOAD@0x7a0414 |
| pbVar14 | (register, 0x4058, 8) | 0x7a038c | STORE@0x7a038c, PTRADD@0x7a0390, PTRADD@0x7a0398 |
| iVar4 | (register, 0x40e0, 4) | 0x7a03f4 | COPY@0x7a0480, COPY@0x7a0488, INT_SEXT@0x7a049c, INT_ADD@0x7a04a0, INT_SEXT@0x7a049c, I... |
| iVar4 | (register, 0x40e0, 4) | 0x7a04ac | MULTIEQUAL@0x7a03f4 |
| iVar2 | (unique, 0x6bf00, 4) | 0x7a050c | INT_MULT@0x7a0510 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x7a03f4 | INDIRECT@0x7a043c |
| local_6c | (stack, 0xffffffffffffff94, 4) | 0x7a03f4 | INDIRECT@0x7a043c |
| puVar12 | (register, 0x4050, 8) | 0x7a02e8 | PTRADD@0x7a02e8, STORE@0x7a02e8 |
| puVar12 | (register, 0x4050, 8) | 0x7a0410 | PTRADD@0x7a0410, STORE@0x7a0410 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x7a03f4 | INDIRECT@0x7a043c |
| pCVar9 | (register, 0x4040, 8) | 0x7a03b8 | PTRSUB@0x7a03b8, PTRADD@0x7a03bc |
| pCVar9 | (register, 0x4040, 8) | 0x7a03b0 | MULTIEQUAL@0x7a03b8 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x7a03f4 | INDIRECT@0x7a043c |
| uVar10 | (unique, 0x3d000, 8) | 0x7a033c | CALL@0x7a0340 |
| lVar7 | (register, 0x4040, 8) | 0x7a0294 | PTRADD@0x7a02a8 |
| lVar7 | (register, 0x4040, 8) | 0x7a04f0 | INT_ADD@0x7a04fc, INT_ADD@0x7a051c, INT_ADD@0x7a0564 |
| lVar7 | (register, 0x4048, 8) | 0x7a0274 | INT_ADD@0x7a0280 |
| lVar8 | (register, 0x4040, 8) | 0x7a0304 | PTRADD@0x7a0308 |
| lVar8 | (register, 0x4048, 8) | 0x7a02e8 | INT_ADD@0x7a02f4 |
| lVar8 | (register, 0x4048, 8) | 0x7a04f0 | INT_ADD@0x7a0508 |
| lVar8 | (register, 0x4058, 8) | 0x7a0274 | PTRADD@0x7a0274, INT_ADD@0x7a0278, INT_ADD@0x7a027c |
| lVar8 | (register, 0x40d8, 8) | 0x7a03f4 | PTRADD@0x7a0454, PTRADD@0x7a0468, PTRADD@0x7a047c, INT_ADD@0x7a04b0 |
| pCVar5 | (register, 0x4058, 8) | 0x7a04f0 | PTRSUB@0x7a04fc |
| uVar6 | (register, 0x4040, 1) | 0x7a0274 | STORE@0x7a0274 |
| uVar6 | (register, 0x4040, 1) | 0x7a02e8 | STORE@0x7a02e8 |
| uVar6 | (register, 0x4040, 1) | 0x7a0410 | STORE@0x7a0410 |

### SSA Def-Use Graph

Nodes: 142 | Edges: 367

## Decompiler AST

Nodes: 727 | Edges: 726

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a01e4 | — |
| block_1 | BlockNode | B1 | 0x7a0220 | — |
| block_2 | BlockNode | B2 | 0x7a025c | — |
| block_3 | BlockNode | B3 | 0x7a0274 | — |
| block_4 | BlockNode | B4 | 0x7a028c | — |
| block_5 | BlockNode | B5 | 0x7a0250 | — |
| block_6 | BlockNode | B6 | 0x7a0294 | — |
| block_7 | BlockNode | B7 | 0x7a02b8 | — |
| block_8 | BlockNode | B8 | 0x7a02d0 | — |
| block_9 | BlockNode | B9 | 0x7a02e8 | — |
| block_10 | BlockNode | B10 | 0x7a0300 | — |
| block_11 | BlockNode | B11 | 0x7a02c8 | — |
| block_12 | BlockNode | B12 | 0x7a0304 | — |
| block_13 | BlockNode | B13 | 0x7a030c | — |
| block_14 | BlockNode | B14 | 0x7a033c | — |
| block_15 | BlockNode | B15 | 0x7a033c | — |
| block_16 | BlockNode | B16 | 0x7a0348 | — |
| block_17 | BlockNode | B17 | 0x7a0374 | — |
| block_18 | BlockNode | B18 | 0x7a037c | — |
| block_19 | BlockNode | B19 | 0x7a038c | — |
| block_20 | BlockNode | B20 | 0x7a03a0 | — |
| block_21 | BlockNode | B21 | 0x7a03b0 | — |
| block_22 | BlockNode | B22 | 0x7a03b8 | — |
| block_23 | BlockNode | B23 | 0x7a03c8 | — |
| block_24 | BlockNode | B24 | 0x7a03d8 | — |
| block_25 | BlockNode | B25 | 0x7a03f4 | — |
| block_26 | BlockNode | B26 | 0x7a0408 | — |
| block_27 | BlockNode | B27 | 0x7a0410 | — |
| block_28 | BlockNode | B28 | 0x7a0424 | — |
| block_29 | BlockNode | B29 | 0x7a0484 | — |
| block_30 | BlockNode | B30 | 0x7a048c | — |
| block_31 | BlockNode | B31 | 0x7a04ac | — |
| block_32 | BlockNode | B32 | 0x7a04bc | — |
| block_33 | BlockNode | B33 | 0x7a04c8 | — |
| block_34 | BlockNode | B34 | 0x7a0570 | — |
| block_35 | BlockNode | B35 | 0x7a04d4 | — |
| block_36 | BlockNode | B36 | 0x7a04f0 | — |
| block_37 | BlockNode | B37 | 0x7a050c | — |
| block_38 | BlockNode | B38 | 0x7a050c | — |
| block_39 | BlockNode | B39 | 0x7a0574 | — |
| stmt_0 | StmtNode | load | 0x7a0208 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a021c | 1 |
| expr_3 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x7a021c | 2 |
| expr_5 | ExprNode | None (ram, 0x7a04c8, 1), (unique, 0x31400, 1) | — | — |
| stmt_6 | StmtNode | call | 0x7a0224 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (const, 0xb530, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a0224 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x37, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a0224 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x37, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a0224 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x37, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a0224 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x37, 4) | — | — |
| stmt_16 | StmtNode | call | 0x7a0240 | 8 |
| expr_17 | ExprNode | None (ram, 0x326d50, 8), (register, 0x4000, 8), (register, 0x4000, 8), (const... | — | — |
| stmt_18 | StmtNode | assignment | 0x7a0240 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x45, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a0240 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x45, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a0240 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x45, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a0240 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x45, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a0240 | 13 |
| expr_27 | ExprNode | (unique, 0x100000c5, 8) (const, 0x83e378, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7a0244 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a0248 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xa, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x7a024c | 16 |
| expr_33 | ExprNode | None (ram, 0x7a025c, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a0250 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a0254 | 18 |
| expr_37 | ExprNode | (register, 0x40d0, 8) (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x7a0258 | 19 |
| expr_39 | ExprNode | None (ram, 0x7a0294, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a0264 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a0268 | 21 |
| expr_43 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a0274 | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000011d, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_46 | StmtNode | store | 0x7a0274 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a0274 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x24100, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a0274 | 25 |
| expr_51 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a0274 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 1) (unique, 0x4a100, 1), (unique, 0x4a300, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a0274 | 27 |
| expr_55 | ExprNode | (unique, 0x1000011d, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a0278 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0x1000014d, 8), (const, 0... | — | — |
| stmt_58 | StmtNode | load | 0x7a0278 | 29 |
| expr_59 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a0278 | 30 |
| expr_61 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a027c | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a0280 | 32 |
| expr_65 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (const, 0x100000000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a0284 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0xa, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x7a0288 | 34 |
| expr_69 | ExprNode | None (ram, 0x7a0274, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7a028c | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a0290 | 36 |
| expr_73 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a0290 | 37 |
| expr_75 | ExprNode | (register, 0x40d0, 8) (unique, 0x22f00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a0290 | 38 |
| expr_77 | ExprNode | (register, 0x4058, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7a0294 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7a0294 | 40 |
| expr_81 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (register, 0x40d0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a0294 | 41 |
| expr_83 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7a02a8 | 42 |
| expr_85 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000125, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_86 | StmtNode | store | 0x7a02a8 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7a02a8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000125, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_90 | StmtNode | call | 0x7a02ac | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x100000dd, 8), (unique, 0... | — | — |
| stmt_92 | StmtNode | assignment | 0x7a02ac | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x6c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7a02ac | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x6c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7a02ac | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x6c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7a02ac | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x6c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7a02ac | 50 |
| expr_101 | ExprNode | (unique, 0x100000dd, 8) (const, 0x8622e8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7a02ac | 51 |
| expr_103 | ExprNode | (unique, 0x1000012d, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7a02b4 | 52 |
| expr_105 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x7a02b4 | 53 |
| expr_107 | ExprNode | None (ram, 0x7a030c, 1), (unique, 0x31300, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x7a02b8 | 54 |
| expr_109 | ExprNode | (register, 0x4050, 8) (unique, 0x1000031a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7a02b8 | 55 |
| expr_111 | ExprNode | (register, 0x4050, 8) (unique, 0x1000031e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7a02b8 | 56 |
| expr_113 | ExprNode | (unique, 0x1000031a, 4) (register, 0x40d0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7a02b8 | 57 |
| expr_115 | ExprNode | (unique, 0x1000031e, 4) (register, 0x40d0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7a02bc | 58 |
| expr_117 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_118 | StmtNode | load | 0x7a02bc | 59 |
| expr_119 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7a02c0 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0xa, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x7a02c4 | 61 |
| expr_123 | ExprNode | None (ram, 0x7a02d0, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7a02c8 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x7a02cc | 63 |
| expr_127 | ExprNode | None (ram, 0x7a0304, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x7a02d0 | 64 |
| expr_129 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x... | — | — |
| stmt_130 | StmtNode | assignment | 0x7a02d8 | 65 |
| expr_131 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7a02dc | 66 |
| expr_133 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7a02e0 | 67 |
| expr_135 | ExprNode | (register, 0x4058, 8) (unique, 0x100000a3, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7a02e4 | 68 |
| expr_137 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x10000322, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7a02e4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000322, 8) (register, 0x4050, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7a02e8 | 70 |
| expr_141 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_142 | StmtNode | store | 0x7a02e8 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4040, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x7a02e8 | 72 |
| expr_145 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x24100, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7a02e8 | 73 |
| expr_147 | ExprNode | (register, 0x4050, 8) (unique, 0x100002f6, 8), (unique, 0x100002fe, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7a02e8 | 74 |
| expr_149 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (register, 0x40d0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7a02e8 | 75 |
| expr_151 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x24100, 8), (register, 0x4058, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7a02e8 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 1) (unique, 0x4a300, 1), (unique, 0x49f00, 1) | — | — |
| stmt_154 | StmtNode | load | 0x7a02ec | 77 |
| expr_155 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7a02f0 | 78 |
| expr_157 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d0, 4), (const, 0x1, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7a02f0 | 79 |
| expr_159 | ExprNode | (register, 0x40d0, 8) (unique, 0x22f00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7a02f0 | 80 |
| expr_161 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7a02f4 | 81 |
| expr_163 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (const, 0x100000000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7a02f8 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (const, 0xa, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x7a02fc | 83 |
| expr_167 | ExprNode | None (ram, 0x7a02e8, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x7a02fc | 84 |
| expr_169 | ExprNode | (unique, 0x100002fe, 8) (register, 0x4050, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7a0300 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7a0304 | 86 |
| expr_173 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d0, 4), (const, 0x1, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7a0304 | 87 |
| expr_175 | ExprNode | (register, 0x40d0, 8) (unique, 0x22f00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7a0304 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7a0304 | 89 |
| expr_179 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7a0308 | 90 |
| expr_181 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000135, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_182 | StmtNode | store | 0x7a0308 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x7a0308 | 92 |
| expr_185 | ExprNode | (unique, 0x10000135, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7a030c | 93 |
| expr_187 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (register, 0x40d0, 8) | — | — |
| stmt_188 | StmtNode | call | 0x7a0320 | 94 |
| expr_189 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x1000013d, 8), (unique, 0x100000ed, 8), (r... | — | — |
| stmt_190 | StmtNode | assignment | 0x7a0320 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xa1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7a0320 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xa1, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7a0320 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xa1, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7a0320 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xa1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7a0320 | 99 |
| expr_199 | ExprNode | (unique, 0x100000ed, 8) (const, 0x8646a4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7a0320 | 100 |
| expr_201 | ExprNode | (unique, 0x1000013d, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_202 | StmtNode | load | 0x7a0324 | 101 |
| expr_203 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7a0324 | 102 |
| expr_205 | ExprNode | (register, 0x4098, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7a032c | 103 |
| expr_207 | ExprNode | (unique, 0x84a00, 16) (unique, 0x84a08, 8), (unique, 0x84a00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7a032c | 104 |
| expr_209 | ExprNode | (unique, 0x84b00, 16) (const, 0xa, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7a032c | 105 |
| expr_211 | ExprNode | (unique, 0x84d00, 16) (unique, 0x84a00, 16), (unique, 0x84b00, 16) | — | — |
| stmt_212 | StmtNode | assignment | 0x7a032c | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (unique, 0x84d00, 16), (const, 0x8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7a032c | 107 |
| expr_215 | ExprNode | (unique, 0x84a08, 8) (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7a032c | 108 |
| expr_217 | ExprNode | (unique, 0x84a00, 8) (register, 0x4098, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7a0334 | 109 |
| expr_219 | ExprNode | (register, 0x4048, 8) (register, 0x4098, 8), (const, 0xa, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7a0338 | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x7a033c | 111 |
| expr_223 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x7a033c | 112 |
| expr_225 | ExprNode | (unique, 0x3d000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7a033c | 113 |
| expr_227 | ExprNode | (unique, 0x3d000, 8) (register, 0x4048, 8), (unique, 0x3d000, 8) | — | — |
| stmt_228 | StmtNode | call | 0x7a0340 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7a0340 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xc4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7a0340 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xc4, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7a0340 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xc4, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7a0340 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xc4, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7a0344 | 119 |
| expr_239 | ExprNode | (unique, 0x31500, 1) (unique, 0x4cd00, 4), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x7a0344 | 120 |
| expr_241 | ExprNode | None (ram, 0x7a03c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x7a034c | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (register, 0x4098, 8), (const, 0xa, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7a0354 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xa, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7a0360 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xa, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7a0364 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7a0368 | 125 |
| expr_251 | ExprNode | (register, 0x105, 1) (const, 0x1, 8), (unique, 0x23700, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x7a0370 | 126 |
| expr_253 | ExprNode | None (ram, 0x7a03b0, 1), (register, 0x105, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x7a0370 | 127 |
| expr_255 | ExprNode | (unique, 0x100002be, 8) (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7a0374 | 128 |
| expr_257 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (const, 0x3ffffffffffffffe, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7a0378 | 129 |
| expr_259 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x7a0378 | 130 |
| expr_261 | ExprNode | None (ram, 0x7a03ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x7a0380 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_264 | StmtNode | assignment | 0x7a0384 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x9, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7a0388 | 133 |
| expr_267 | ExprNode | (unique, 0x10000306, 8) (register, 0x4050, 8) | — | — |
| stmt_268 | StmtNode | store | 0x7a038c | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (register, 0x4058, 8), (const, 0x0, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x7a038c | 135 |
| expr_271 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7a038c | 136 |
| expr_273 | ExprNode | (register, 0x4060, 8) (unique, 0x10000306, 8), (register, 0x4060, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7a0390 | 137 |
| expr_275 | ExprNode | (unique, 0xbc00, 8) (register, 0x4058, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_276 | StmtNode | store | 0x7a0390 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x7a0394 | 139 |
| expr_279 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x2, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7a0398 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7a039c | 141 |
| expr_283 | ExprNode | (unique, 0x31400, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x7a039c | 142 |
| expr_285 | ExprNode | None (ram, 0x7a038c, 1), (unique, 0x31400, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x7a03a0 | 143 |
| expr_287 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x7a03a4 | 144 |
| expr_289 | ExprNode | None (ram, 0x7a03b0, 1), (register, 0x108, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x7a03a4 | 145 |
| expr_291 | ExprNode | (unique, 0x100002c6, 8) (register, 0x4040, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7a03b0 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (unique, 0x100002be, 8), (unique, 0x100002c6, 8), (uniq... | — | — |
| stmt_294 | StmtNode | assignment | 0x7a03b4 | 147 |
| expr_295 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_296 | StmtNode | store | 0x7a03b8 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x7a03b8 | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7a03b8 | 150 |
| expr_301 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x9, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7a03bc | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0xa, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7a03c0 | 152 |
| expr_305 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x7a03c4 | 153 |
| expr_307 | ExprNode | None (ram, 0x7a03b8, 1), (register, 0x108, 1) | — | — |
| stmt_308 | StmtNode | store | 0x7a03c8 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_310 | StmtNode | load | 0x7a03cc | 155 |
| expr_311 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7a03d4 | 156 |
| expr_313 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x7a03d4 | 157 |
| expr_315 | ExprNode | None (ram, 0x7a04bc, 1), (unique, 0x2400, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x7a03dc | 158 |
| expr_317 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7a03e4 | 159 |
| expr_319 | ExprNode | (register, 0x40d8, 8) (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7a03e8 | 160 |
| expr_321 | ExprNode | (register, 0x40e0, 4) (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7a03f4 | 161 |
| expr_323 | ExprNode | (register, 0x4048, 8) (register, 0x40d0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7a03f4 | 162 |
| expr_325 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 8), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7a03f4 | 163 |
| expr_327 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (register, 0x40d0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7a03f4 | 164 |
| expr_329 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (unique, 0x23700, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7a03f4 | 165 |
| expr_331 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 4), (register, 0x40e0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7a03f4 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x7a03f4 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x7a03f4 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x7a03f4 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x7a03f8 | 170 |
| expr_341 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_342 | StmtNode | load | 0x7a03f8 | 171 |
| expr_343 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7a03fc | 172 |
| expr_345 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7a0400 | 173 |
| expr_347 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0xa, 1) | — | — |
| stmt_348 | StmtNode | branch | 0x7a0404 | 174 |
| expr_349 | ExprNode | None (ram, 0x7a0424, 1), (register, 0x108, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x7a0408 | 175 |
| expr_351 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1... | — | — |
| stmt_352 | StmtNode | assignment | 0x7a040c | 176 |
| expr_353 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x24100, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7a040c | 177 |
| expr_355 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x1000032a, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7a040c | 178 |
| expr_357 | ExprNode | (unique, 0x1000032a, 8) (register, 0x40c0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7a0410 | 179 |
| expr_359 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_360 | StmtNode | store | 0x7a0410 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4040, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x7a0410 | 181 |
| expr_363 | ExprNode | (register, 0x4048, 8) (unique, 0x100002d6, 8), (unique, 0x100002de, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7a0410 | 182 |
| expr_365 | ExprNode | (register, 0x4050, 8) (unique, 0x100002e6, 8), (unique, 0x100002ee, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7a0410 | 183 |
| expr_367 | ExprNode | (register, 0x40d0, 8) (unique, 0x23700, 8), (register, 0x40d0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7a0410 | 184 |
| expr_369 | ExprNode | (register, 0x4040, 1) (unique, 0x4a300, 1), (unique, 0x49f00, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x7a0414 | 185 |
| expr_371 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_372 | StmtNode | load | 0x7a0414 | 186 |
| expr_373 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7a0418 | 187 |
| expr_375 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d0, 4), (const, 0x1, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7a0418 | 188 |
| expr_377 | ExprNode | (register, 0x40d0, 8) (unique, 0x22f00, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7a0418 | 189 |
| expr_379 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 8), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7a041c | 190 |
| expr_381 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (const, 0xa, 1) | — | — |
| stmt_382 | StmtNode | branch | 0x7a0420 | 191 |
| expr_383 | ExprNode | None (ram, 0x7a0410, 1), (register, 0x108, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x7a0420 | 192 |
| expr_385 | ExprNode | (unique, 0x100002de, 8) (register, 0x4048, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7a0420 | 193 |
| expr_387 | ExprNode | (unique, 0x100002ee, 8) (register, 0x4050, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7a0424 | 194 |
| expr_389 | ExprNode | (register, 0x40d0, 8) (unique, 0x23700, 8), (register, 0x40d0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7a0424 | 195 |
| expr_391 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7a0428 | 196 |
| expr_393 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7a042c | 197 |
| expr_395 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7a0430 | 198 |
| expr_397 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_398 | StmtNode | call | 0x7a043c | 199 |
| expr_399 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x10000145, 8), (unique, 0x100000d5, 8), (u... | — | — |
| stmt_400 | StmtNode | assignment | 0x7a043c | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x190, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7a043c | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x190, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7a043c | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x190, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7a043c | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x190, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7a043c | 204 |
| expr_409 | ExprNode | (unique, 0x100000d5, 8) (const, 0x857b16, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7a043c | 205 |
| expr_411 | ExprNode | (unique, 0x10000145, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7a043c | 206 |
| expr_413 | ExprNode | (unique, 0x10000332, 8) (unique, 0x23700, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7a043c | 207 |
| expr_415 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x23700, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7a043c | 208 |
| expr_417 | ExprNode | (unique, 0x10000342, 8) (unique, 0x23700, 8) | — | — |
| stmt_418 | StmtNode | load | 0x7a0444 | 209 |
| expr_419 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7a0450 | 210 |
| expr_421 | ExprNode | (unique, 0x170900, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x41000000, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7a0450 | 211 |
| expr_423 | ExprNode | (register, 0x4050, 4) (unique, 0x170900, 4) | — | — |
| stmt_424 | StmtNode | store | 0x7a0454 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a5, 8), (unique, 0x74c00, 2) | — | — |
| stmt_426 | StmtNode | assignment | 0x7a0454 | 213 |
| expr_427 | ExprNode | (unique, 0x74c00, 2) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7a0454 | 214 |
| expr_429 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40d8, 8), (const, 0xa... | — | — |
| stmt_430 | StmtNode | assignment | 0x7a0454 | 215 |
| expr_431 | ExprNode | (unique, 0x100001a5, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | load | 0x7a045c | 216 |
| expr_433 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7a0460 | 217 |
| expr_435 | ExprNode | (unique, 0x170900, 4) (stack, 0xffffffffffffff98, 4), (const, 0x41000000, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7a0460 | 218 |
| expr_437 | ExprNode | (register, 0x4050, 4) (unique, 0x170900, 4) | — | — |
| stmt_438 | StmtNode | store | 0x7a0468 | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_440 | StmtNode | assignment | 0x7a0468 | 220 |
| expr_441 | ExprNode | (unique, 0x74a00, 2) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7a0468 | 221 |
| expr_443 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4040, 8), (register, 0x40d8, 8), (const,... | — | — |
| stmt_444 | StmtNode | assignment | 0x7a0468 | 222 |
| expr_445 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001b5, 8), (const, 0x2, 8) | — | — |
| stmt_446 | StmtNode | load | 0x7a0470 | 223 |
| expr_447 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7a0474 | 224 |
| expr_449 | ExprNode | (unique, 0x170900, 4) (stack, 0xffffffffffffff94, 4), (const, 0x41000000, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7a0474 | 225 |
| expr_451 | ExprNode | (register, 0x4050, 4) (unique, 0x170900, 4) | — | — |
| stmt_452 | StmtNode | store | 0x7a047c | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_454 | StmtNode | assignment | 0x7a047c | 227 |
| expr_455 | ExprNode | (unique, 0x74a00, 2) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7a047c | 228 |
| expr_457 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4040, 8), (register, 0x40d8, 8), (const,... | — | — |
| stmt_458 | StmtNode | assignment | 0x7a047c | 229 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a0208 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 1 | 0x7a021c | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7a021c | if ((unique, 0x31400, 1)) goto (ram, 0x7a04c8, 1) |  | (ram, 0x7a04c8, 1), (unique, 0x31400, 1) | inferred |
| 3 | 0x7a0224 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0xb530, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0xb530, 8) | inferred |
| 4 | 0x7a0224 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x37, 4) | inferred |
| 5 | 0x7a0224 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x37, 4) | inferred |
| 6 | 0x7a0224 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x37, 4) | inferred |
| 7 | 0x7a0224 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x37, 4) | inferred |
| 8 | 0x7a0240 | (ram, 0x326d50, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0xb530, 4), (unique, 0x100000c5, 8)) |  | (ram, 0x326d50, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 9 | 0x7a0240 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x45, 4) | inferred |
| 10 | 0x7a0240 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x45, 4) | inferred |
| 11 | 0x7a0240 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x45, 4) | inferred |
| 12 | 0x7a0240 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x45, 4) | inferred |
| 13 | 0x7a0240 | (unique, 0x100000c5, 8) = copy((const, 0x83e378, 8)) | (unique, 0x100000c5, 8) | (const, 0x83e378, 8) | inferred |
| 14 | 0x7a0244 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 15 | 0x7a0248 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xa, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xa, 1) | inferred |
| 16 | 0x7a024c | if ((register, 0x108, 1)) goto (ram, 0x7a025c, 1) |  | (ram, 0x7a025c, 1), (register, 0x108, 1) | inferred |
| 17 | 0x7a0250 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x7a0254 | (register, 0x40d0, 8) = copy((const, 0x1, 8)) | (register, 0x40d0, 8) | (const, 0x1, 8) | inferred |
| 19 | 0x7a0258 | branch((ram, 0x7a0294, 1)) |  | (ram, 0x7a0294, 1) | inferred |
| 20 | 0x7a0264 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x7a0268 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x7a0274 | (unique, 0xe300, 8) = ptradd((unique, 0x1000011d, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000011d, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 23 | 0x7a0274 | *((unique, 0xe300, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 1) | exact |
| 24 | 0x7a0274 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x24100, 8) | inferred |
| 25 | 0x7a0274 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x7a0274 | (register, 0x4040, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a300, 1)) | (register, 0x4040, 1) | (unique, 0x4a100, 1), (unique, 0x4a300, 1) | inferred |
| 27 | 0x7a0274 | (unique, 0x1000011d, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x1000011d, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 28 | 0x7a0278 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0x1000014d, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0x1000014d, 8), (const, 0x1, 8) | inferred |
| 29 | 0x7a0278 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x7a0278 | (unique, 0x1000014d, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x1000014d, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 31 | 0x7a027c | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 32 | 0x7a0280 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (const, 0x100000000, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (const, 0x100000000, 8) | exact |
| 33 | 0x7a0284 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0xa, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0xa, 1) | inferred |
| 34 | 0x7a0288 | if ((register, 0x108, 1)) goto (ram, 0x7a0274, 1) |  | (ram, 0x7a0274, 1), (register, 0x108, 1) | inferred |
| 35 | 0x7a028c | (register, 0x4040, 8) = int_sright((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 36 | 0x7a0290 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 37 | 0x7a0290 | (register, 0x40d0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40d0, 8) | (unique, 0x22f00, 4) | inferred |
| 38 | 0x7a0290 | (register, 0x4058, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 39 | 0x7a0294 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 40 | 0x7a0294 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 41 | 0x7a0294 | (register, 0x40d0, 4) = subpiece((register, 0x40d0, 8), (const, 0x0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 8), (const, 0x0, 4) | inferred |
| 42 | 0x7a02a8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000125, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000125, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 43 | 0x7a02a8 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 44 | 0x7a02a8 | (unique, 0x10000125, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x10000125, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 45 | 0x7a02ac | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x100000dd, 8), (unique, 0x1000012d, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x100000dd, 8), (unique, 0x1000012d, 8) | inferred |
| 46 | 0x7a02ac | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x6c, 4) | inferred |
| 47 | 0x7a02ac | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x6c, 4) | inferred |
| 48 | 0x7a02ac | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x6c, 4) | inferred |
| 49 | 0x7a02ac | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x6c, 4) | inferred |
| 50 | 0x7a02ac | (unique, 0x100000dd, 8) = copy((const, 0x8622e8, 8)) | (unique, 0x100000dd, 8) | (const, 0x8622e8, 8) | inferred |
| 51 | 0x7a02ac | (unique, 0x1000012d, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x1000012d, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 52 | 0x7a02b4 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 53 | 0x7a02b4 | if ((unique, 0x31300, 1)) goto (ram, 0x7a030c, 1) |  | (ram, 0x7a030c, 1), (unique, 0x31300, 1) | inferred |
| 54 | 0x7a02b8 | (register, 0x4050, 8) = int_sext((unique, 0x1000031a, 4)) | (register, 0x4050, 8) | (unique, 0x1000031a, 4) | inferred |
| 55 | 0x7a02b8 | (register, 0x4050, 8) = int_sext((unique, 0x1000031e, 4)) | (register, 0x4050, 8) | (unique, 0x1000031e, 4) | inferred |
| 56 | 0x7a02b8 | (unique, 0x1000031a, 4) = cast((register, 0x40d0, 4)) | (unique, 0x1000031a, 4) | (register, 0x40d0, 4) | inferred |
| 57 | 0x7a02b8 | (unique, 0x1000031e, 4) = cast((register, 0x40d0, 4)) | (unique, 0x1000031e, 4) | (register, 0x40d0, 4) | inferred |
| 58 | 0x7a02bc | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 59 | 0x7a02bc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 60 | 0x7a02c0 | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0xa, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0xa, 1) | inferred |
| 61 | 0x7a02c4 | if ((register, 0x108, 1)) goto (ram, 0x7a02d0, 1) |  | (ram, 0x7a02d0, 1), (register, 0x108, 1) | inferred |
| 62 | 0x7a02c8 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 63 | 0x7a02cc | branch((ram, 0x7a0304, 1)) |  | (ram, 0x7a0304, 1) | inferred |
| 64 | 0x7a02d0 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 65 | 0x7a02d8 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 66 | 0x7a02dc | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 67 | 0x7a02e0 | (register, 0x4058, 8) = ptradd((unique, 0x100000a3, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (unique, 0x100000a3, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 68 | 0x7a02e4 | (unique, 0x100002f6, 8) = copy((unique, 0x10000322, 8)) | (unique, 0x100002f6, 8) | (unique, 0x10000322, 8) | inferred |
| 69 | 0x7a02e4 | (unique, 0x10000322, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000322, 8) | (register, 0x4050, 8) | inferred |
| 70 | 0x7a02e8 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 71 | 0x7a02e8 | *((register, 0x4050, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4040, 1) | exact |
| 72 | 0x7a02e8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x24100, 8) | inferred |
| 73 | 0x7a02e8 | (register, 0x4050, 8) = phi((unique, 0x100002f6, 8), (unique, 0x100002fe, 8)) | (register, 0x4050, 8) | (unique, 0x100002f6, 8), (unique, 0x100002fe, 8) | inferred |
| 74 | 0x7a02e8 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 75 | 0x7a02e8 | (unique, 0x100000a3, 8) = phi((unique, 0x24100, 8), (register, 0x4058, 8)) | (unique, 0x100000a3, 8) | (unique, 0x24100, 8), (register, 0x4058, 8) | inferred |
| 76 | 0x7a02e8 | (register, 0x4040, 1) = phi((unique, 0x4a300, 1), (unique, 0x49f00, 1)) | (register, 0x4040, 1) | (unique, 0x4a300, 1), (unique, 0x49f00, 1) | inferred |
| 77 | 0x7a02ec | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 78 | 0x7a02f0 | (unique, 0x22f00, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 79 | 0x7a02f0 | (register, 0x40d0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40d0, 8) | (unique, 0x22f00, 4) | inferred |
| 80 | 0x7a02f0 | (register, 0x40d0, 4) = subpiece((register, 0x40d0, 8), (const, 0x0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 8), (const, 0x0, 4) | inferred |
| 81 | 0x7a02f4 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (const, 0x100000000, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (const, 0x100000000, 8) | exact |
| 82 | 0x7a02f8 | (register, 0x108, 1) = int_notequal((unique, 0x49f00, 1), (const, 0xa, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0xa, 1) | inferred |
| 83 | 0x7a02fc | if ((register, 0x108, 1)) goto (ram, 0x7a02e8, 1) |  | (ram, 0x7a02e8, 1), (register, 0x108, 1) | inferred |
| 84 | 0x7a02fc | (unique, 0x100002fe, 8) = copy((register, 0x4050, 8)) | (unique, 0x100002fe, 8) | (register, 0x4050, 8) | inferred |
| 85 | 0x7a0300 | (register, 0x4040, 8) = int_sright((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 86 | 0x7a0304 | (unique, 0x22f00, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 87 | 0x7a0304 | (register, 0x40d0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40d0, 8) | (unique, 0x22f00, 4) | inferred |
| 88 | 0x7a0304 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 89 | 0x7a0304 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (unique, 0x22f00, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (unique, 0x22f00, 4) | inferred |
| 90 | 0x7a0308 | (unique, 0xe300, 8) = ptradd((unique, 0x10000135, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000135, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 91 | 0x7a0308 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 92 | 0x7a0308 | (unique, 0x10000135, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x10000135, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 93 | 0x7a030c | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 94 | 0x7a0320 | (ram, 0x31cbd0, 8)((unique, 0x1000013d, 8), (unique, 0x100000ed, 8), (register, 0x4010, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x1000013d, 8), (unique, 0x100000ed, 8... | inferred |
| 95 | 0x7a0320 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xa1, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xa1, 4) | inferred |
| 96 | 0x7a0320 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xa1, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xa1, 4) | inferred |
| 97 | 0x7a0320 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xa1, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xa1, 4) | inferred |
| 98 | 0x7a0320 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xa1, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xa1, 4) | inferred |
| 99 | 0x7a0320 | (unique, 0x100000ed, 8) = copy((const, 0x8646a4, 8)) | (unique, 0x100000ed, 8) | (const, 0x8646a4, 8) | inferred |
| 100 | 0x7a0320 | (unique, 0x1000013d, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x1000013d, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 101 | 0x7a0324 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 102 | 0x7a0324 | (register, 0x4098, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4098, 8) | (unique, 0x4cd00, 4) | inferred |
| 103 | 0x7a032c | (unique, 0x84a00, 16) = piece((unique, 0x84a08, 8), (unique, 0x84a00, 8)) | (unique, 0x84a00, 16) | (unique, 0x84a08, 8), (unique, 0x84a00, 8) | inferred |
| 104 | 0x7a032c | (unique, 0x84b00, 16) = int_zext((const, 0xa, 8)) | (unique, 0x84b00, 16) | (const, 0xa, 8) | inferred |
| 105 | 0x7a032c | (unique, 0x84d00, 16) = int_mult((unique, 0x84a00, 16), (unique, 0x84b00, 16)) | (unique, 0x84d00, 16) | (unique, 0x84a00, 16), (unique, 0x84b00, 16) | inferred |
| 106 | 0x7a032c | (register, 0x4040, 8) = subpiece((unique, 0x84d00, 16), (const, 0x8, 4)) | (register, 0x4040, 8) | (unique, 0x84d00, 16), (const, 0x8, 4) | inferred |
| 107 | 0x7a032c | (unique, 0x84a08, 8) = copy((const, 0x0, 8)) | (unique, 0x84a08, 8) | (const, 0x0, 8) | inferred |
| 108 | 0x7a032c | (unique, 0x84a00, 8) = copy((register, 0x4098, 8)) | (unique, 0x84a00, 8) | (register, 0x4098, 8) | inferred |
| 109 | 0x7a0334 | (register, 0x4048, 8) = int_mult((register, 0x4098, 8), (const, 0xa, 8)) | (register, 0x4048, 8) | (register, 0x4098, 8), (const, 0xa, 8) | inferred |
| 110 | 0x7a0338 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7a033c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 112 | 0x7a033c | (unique, 0x3d000, 8) = copy((const, 0xffffffffffffffff, 8)) | (unique, 0x3d000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 113 | 0x7a033c | (unique, 0x3d000, 8) = phi((register, 0x4048, 8), (unique, 0x3d000, 8)) | (unique, 0x3d000, 8) | (register, 0x4048, 8), (unique, 0x3d000, 8) | inferred |
| 114 | 0x7a0340 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((unique, 0x3d000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | inferred |
| 115 | 0x7a0340 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xc4, 4) | inferred |
| 116 | 0x7a0340 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xc4, 4) | inferred |
| 117 | 0x7a0340 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xc4, 4) | inferred |
| 118 | 0x7a0340 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xc4, 4) | inferred |
| 119 | 0x7a0344 | (unique, 0x31500, 1) = int_notequal((unique, 0x4cd00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x4cd00, 4), (const, 0x0, 4) | inferred |
| 120 | 0x7a0344 | if ((unique, 0x31500, 1)) goto (ram, 0x7a03c8, 1) |  | (ram, 0x7a03c8, 1), (unique, 0x31500, 1) | inferred |
| 121 | 0x7a034c | (register, 0x4040, 8) = int_mult((register, 0x4098, 8), (const, 0xa, 8)) | (register, 0x4040, 8) | (register, 0x4098, 8), (const, 0xa, 8) | inferred |
| 122 | 0x7a0354 | (register, 0x4040, 8) = (register, 0x4040, 8) - (const, 0xa, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xa, 8) | exact |
| 123 | 0x7a0360 | (register, 0x4040, 8) = int_div((register, 0x4040, 8), (const, 0xa, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xa, 8) | inferred |
| 124 | 0x7a0364 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 125 | 0x7a0368 | (register, 0x105, 1) = int_less((const, 0x1, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (const, 0x1, 8), (unique, 0x23700, 8) | inferred |
| 126 | 0x7a0370 | if ((register, 0x105, 1)) goto (ram, 0x7a03b0, 1) |  | (ram, 0x7a03b0, 1), (register, 0x105, 1) | inferred |
| 127 | 0x7a0370 | (unique, 0x100002be, 8) = copy((register, 0x4000, 8)) | (unique, 0x100002be, 8) | (register, 0x4000, 8) | inferred |
| 128 | 0x7a0374 | (register, 0x4050, 8) = int_and((unique, 0x23700, 8), (const, 0x3ffffffffffffffe, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (const, 0x3ffffffffffffffe, 8) | inferred |
| 129 | 0x7a0378 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 130 | 0x7a0378 | if ((unique, 0x31600, 1)) goto (ram, 0x7a03ac, 1) |  | (ram, 0x7a03ac, 1), (unique, 0x31600, 1) | inferred |
| 131 | 0x7a0380 | (register, 0x4040, 8) = ptradd((register, 0x4000, 8), (register, 0x4050, 8), (const, 0xa, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (register, 0x4050, 8), (const, 0xa, 8) | inferred |
| 132 | 0x7a0384 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x9, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x9, 8) | inferred |
| 133 | 0x7a0388 | (unique, 0x10000306, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000306, 8) | (register, 0x4050, 8) | inferred |
| 134 | 0x7a038c | *((register, 0x4058, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (const, 0x0, 1) | exact |
| 135 | 0x7a038c | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 136 | 0x7a038c | (register, 0x4060, 8) = phi((unique, 0x10000306, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (unique, 0x10000306, 8), (register, 0x4060, 8) | inferred |
| 137 | 0x7a0390 | (unique, 0xbc00, 8) = ptradd((register, 0x4058, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 138 | 0x7a0390 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 139 | 0x7a0394 | (register, 0x4060, 8) = (register, 0x4060, 8) - (const, 0x2, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x2, 8) | exact |
| 140 | 0x7a0398 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 141 | 0x7a039c | (unique, 0x31400, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 142 | 0x7a039c | if ((unique, 0x31400, 1)) goto (ram, 0x7a038c, 1) |  | (ram, 0x7a038c, 1), (unique, 0x31400, 1) | inferred |
| 143 | 0x7a03a0 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (register, 0x4050, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 144 | 0x7a03a4 | if ((register, 0x108, 1)) goto (ram, 0x7a03b0, 1) |  | (ram, 0x7a03b0, 1), (register, 0x108, 1) | inferred |
| 145 | 0x7a03a4 | (unique, 0x100002c6, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002c6, 8) | (register, 0x4040, 8) | inferred |
| 146 | 0x7a03b0 | (register, 0x4040, 8) = phi((unique, 0x100002be, 8), (unique, 0x100002c6, 8), (unique, 0x100002be, 8)) | (register, 0x4040, 8) | (unique, 0x100002be, 8), (unique, 0x100002c6, 8), (unique, 0x100002... | inferred |
| 147 | 0x7a03b4 | (register, 0x4048, 8) = ptradd((register, 0x4000, 8), (register, 0x4098, 8), (const, 0xa, 8)) | (register, 0x4048, 8) | (register, 0x4000, 8), (register, 0x4098, 8), (const, 0xa, 8) | inferred |
| 148 | 0x7a03b8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 149 | 0x7a03b8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 150 | 0x7a03b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x9, 8) | inferred |
| 151 | 0x7a03bc | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0xa, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0xa, 8) | inferred |
| 152 | 0x7a03c0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 153 | 0x7a03c4 | if ((register, 0x108, 1)) goto (ram, 0x7a03b8, 1) |  | (ram, 0x7a03b8, 1), (register, 0x108, 1) | inferred |
| 154 | 0x7a03c8 | *((register, 0x4008, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8) | exact |
| 155 | 0x7a03cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 156 | 0x7a03d4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 157 | 0x7a03d4 | if ((unique, 0x2400, 1)) goto (ram, 0x7a04bc, 1) |  | (ram, 0x7a04bc, 1), (unique, 0x2400, 1) | inferred |
| 158 | 0x7a03dc | (register, 0x40c0, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 159 | 0x7a03e4 | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 160 | 0x7a03e8 | (register, 0x40e0, 4) = copy((const, 0x0, 4)) | (register, 0x40e0, 4) | (const, 0x0, 4) | inferred |
| 161 | 0x7a03f4 | (register, 0x4048, 8) = int_sext((register, 0x40d0, 4)) | (register, 0x4048, 8) | (register, 0x40d0, 4) | inferred |
| 162 | 0x7a03f4 | (register, 0x40d0, 4) = subpiece((register, 0x40d0, 8), (const, 0x0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 8), (const, 0x0, 4) | inferred |
| 163 | 0x7a03f4 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 164 | 0x7a03f4 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x23700, 8) | inferred |
| 165 | 0x7a03f4 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (register, 0x40e0, 4) | inferred |
| 166 | 0x7a03f4 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 167 | 0x7a03f4 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 168 | 0x7a03f4 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 169 | 0x7a03f4 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 170 | 0x7a03f8 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 171 | 0x7a03f8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 172 | 0x7a03fc | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 173 | 0x7a0400 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0xa, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0xa, 1) | inferred |
| 174 | 0x7a0404 | if ((register, 0x108, 1)) goto (ram, 0x7a0424, 1) |  | (ram, 0x7a0424, 1), (register, 0x108, 1) | inferred |
| 175 | 0x7a0408 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 8) | inferred |
| 176 | 0x7a040c | (unique, 0x100002d6, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100002d6, 8) | (unique, 0x24100, 8) | inferred |
| 177 | 0x7a040c | (unique, 0x100002e6, 8) = copy((unique, 0x1000032a, 8)) | (unique, 0x100002e6, 8) | (unique, 0x1000032a, 8) | inferred |
| 178 | 0x7a040c | (unique, 0x1000032a, 8) = cast((register, 0x40c0, 8)) | (unique, 0x1000032a, 8) | (register, 0x40c0, 8) | inferred |
| 179 | 0x7a0410 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 180 | 0x7a0410 | *((register, 0x4050, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x4040, 1) | exact |
| 181 | 0x7a0410 | (register, 0x4048, 8) = phi((unique, 0x100002d6, 8), (unique, 0x100002de, 8)) | (register, 0x4048, 8) | (unique, 0x100002d6, 8), (unique, 0x100002de, 8) | inferred |
| 182 | 0x7a0410 | (register, 0x4050, 8) = phi((unique, 0x100002e6, 8), (unique, 0x100002ee, 8)) | (register, 0x4050, 8) | (unique, 0x100002e6, 8), (unique, 0x100002ee, 8) | inferred |
| 183 | 0x7a0410 | (register, 0x40d0, 8) = phi((unique, 0x23700, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (unique, 0x23700, 8), (register, 0x40d0, 8) | inferred |
| 184 | 0x7a0410 | (register, 0x4040, 1) = phi((unique, 0x4a300, 1), (unique, 0x49f00, 1)) | (register, 0x4040, 1) | (unique, 0x4a300, 1), (unique, 0x49f00, 1) | inferred |
| 185 | 0x7a0414 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 186 | 0x7a0414 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 187 | 0x7a0418 | (unique, 0x22f00, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 188 | 0x7a0418 | (register, 0x40d0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40d0, 8) | (unique, 0x22f00, 4) | inferred |
| 189 | 0x7a0418 | (register, 0x40d0, 4) = subpiece((register, 0x40d0, 8), (const, 0x0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 8), (const, 0x0, 4) | inferred |
| 190 | 0x7a041c | (register, 0x108, 1) = int_notequal((unique, 0x49f00, 1), (const, 0xa, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0xa, 1) | inferred |
| 191 | 0x7a0420 | if ((register, 0x108, 1)) goto (ram, 0x7a0410, 1) |  | (ram, 0x7a0410, 1), (register, 0x108, 1) | inferred |
| 192 | 0x7a0420 | (unique, 0x100002de, 8) = copy((register, 0x4048, 8)) | (unique, 0x100002de, 8) | (register, 0x4048, 8) | inferred |
| 193 | 0x7a0420 | (unique, 0x100002ee, 8) = copy((register, 0x4050, 8)) | (unique, 0x100002ee, 8) | (register, 0x4050, 8) | inferred |
| 194 | 0x7a0424 | (register, 0x40d0, 8) = phi((unique, 0x23700, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (unique, 0x23700, 8), (register, 0x40d0, 8) | inferred |
| 195 | 0x7a0424 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 196 | 0x7a0428 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 197 | 0x7a042c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | inferred |
| 198 | 0x7a0430 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 199 | 0x7a043c | (ram, 0x31cbd0, 8)((unique, 0x10000145, 8), (unique, 0x100000d5, 8), (unique, 0x10000332, 8), (unique, 0x1000033a, 8), (unique, 0x10000342, 8), (unique, 0x23700, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x10000145, 8), (unique, 0x100000d5, 8... | inferred |
| 200 | 0x7a043c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x190, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x190, 4) | inferred |
| 201 | 0x7a043c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x190, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x190, 4) | inferred |
| 202 | 0x7a043c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x190, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x190, 4) | inferred |
| 203 | 0x7a043c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x190, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x190, 4) | inferred |
| 204 | 0x7a043c | (unique, 0x100000d5, 8) = copy((const, 0x857b16, 8)) | (unique, 0x100000d5, 8) | (const, 0x857b16, 8) | inferred |
| 205 | 0x7a043c | (unique, 0x10000145, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x10000145, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 206 | 0x7a043c | (unique, 0x10000332, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000332, 8) | (unique, 0x23700, 8) | inferred |
| 207 | 0x7a043c | (unique, 0x1000033a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000033a, 8) | (unique, 0x23700, 8) | inferred |
| 208 | 0x7a043c | (unique, 0x10000342, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000342, 8) | (unique, 0x23700, 8) | inferred |
| 209 | 0x7a0444 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 210 | 0x7a0450 | (unique, 0x170900, 4) = float_mult((stack, 0xffffffffffffff9c, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x41000000, 4) | inferred |
| 211 | 0x7a0450 | (register, 0x4050, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4050, 4) | (unique, 0x170900, 4) | inferred |
| 212 | 0x7a0454 | *((unique, 0x100001a5, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0x100001a5, 8), (unique, 0x74c00, 2) | exact |
| 213 | 0x7a0454 | (unique, 0x74c00, 2) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 214 | 0x7a0454 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40d8, 8), (const, 0xa, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40d8, 8), (const, 0xa, 8) | inferred |
| 215 | 0x7a0454 | (unique, 0x100001a5, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 216 | 0x7a045c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 217 | 0x7a0460 | (unique, 0x170900, 4) = float_mult((stack, 0xffffffffffffff98, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x41000000, 4) | inferred |
| 218 | 0x7a0460 | (register, 0x4050, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4050, 4) | (unique, 0x170900, 4) | inferred |
| 219 | 0x7a0468 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 220 | 0x7a0468 | (unique, 0x74a00, 2) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 221 | 0x7a0468 | (unique, 0x100001b5, 8) = ptradd((register, 0x4040, 8), (register, 0x40d8, 8), (const, 0xa, 8)) | (unique, 0x100001b5, 8) | (register, 0x4040, 8), (register, 0x40d8, 8), (const, 0xa, 8) | inferred |
| 222 | 0x7a0468 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001b5, 8), (const, 0x2, 8) | inferred |
| 223 | 0x7a0470 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 224 | 0x7a0474 | (unique, 0x170900, 4) = float_mult((stack, 0xffffffffffffff94, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x41000000, 4) | inferred |
| 225 | 0x7a0474 | (register, 0x4050, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4050, 4) | (unique, 0x170900, 4) | inferred |
| 226 | 0x7a047c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 227 | 0x7a047c | (unique, 0x74a00, 2) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 228 | 0x7a047c | (unique, 0x100001cd, 8) = ptradd((register, 0x4040, 8), (register, 0x40d8, 8), (const, 0xa, 8)) | (unique, 0x100001cd, 8) | (register, 0x4040, 8), (register, 0x40d8, 8), (const, 0xa, 8) | inferred |
| 229 | 0x7a047c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001cd, 8), (const, 0x4, 8) | inferred |
| 230 | 0x7a0480 | (unique, 0x31300, 1) = int_equal((register, 0x4020, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 231 | 0x7a0480 | if ((unique, 0x31300, 1)) goto (ram, 0x7a04ac, 1) |  | (ram, 0x7a04ac, 1), (unique, 0x31300, 1) | inferred |
| 232 | 0x7a0480 | (unique, 0x1000030e, 4) = copy((register, 0x40e0, 4)) | (unique, 0x1000030e, 4) | (register, 0x40e0, 4) | inferred |
| 233 | 0x7a0488 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffff90, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff90, 4), (const, 0x0, 4) | inferred |
| 234 | 0x7a0488 | if ((unique, 0x31500, 1)) goto (ram, 0x7a04ac, 1) |  | (ram, 0x7a04ac, 1), (unique, 0x31500, 1) | inferred |
| 235 | 0x7a0488 | (unique, 0x10000312, 4) = copy((register, 0x40e0, 4)) | (unique, 0x10000312, 4) | (register, 0x40e0, 4) | inferred |
| 236 | 0x7a049c | (unique, 0x100000f5, 8) = ptrsub((const, 0x0, 8), (const, 0x98dc78, 8)) | (unique, 0x100000f5, 8) | (const, 0x0, 8), (const, 0x98dc78, 8) | inferred |
| 237 | 0x7a049c | (register, 0x4050, 8) = ptradd((unique, 0x100000f5, 8), (unique, 0x10000296, 8), (const, 0xc, 8)) | (register, 0x4050, 8) | (unique, 0x100000f5, 8), (unique, 0x10000296, 8), (const, 0xc, 8) | inferred |
| 238 | 0x7a049c | (unique, 0x10000296, 8) = int_sext((register, 0x40e0, 4)) | (unique, 0x10000296, 8) | (register, 0x40e0, 4) | inferred |
| 239 | 0x7a049c | (unique, 0x1000029e, 8) = int_sext((register, 0x40e0, 4)) | (unique, 0x1000029e, 8) | (register, 0x40e0, 4) | inferred |
| 240 | 0x7a049c | (unique, 0x100002a6, 8) = int_sext((register, 0x40e0, 4)) | (unique, 0x100002a6, 8) | (register, 0x40e0, 4) | inferred |
| 241 | 0x7a04a0 | (unique, 0x22f00, 4) = (register, 0x40e0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40e0, 4), (const, 0x1, 4) | exact |
| 242 | 0x7a04a4 | *((unique, 0x1000028e, 8)) = (stack, 0xffffffffffffff9c, 4) |  | (const, 0x1b1, 4), (unique, 0x1000028e, 8), (stack, 0xfffffffffffff... | exact |
| 243 | 0x7a04a4 | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffff98, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff98... | exact |
| 244 | 0x7a04a4 | (unique, 0x100000fd, 8) = ptrsub((const, 0x0, 8), (const, 0x98dc78, 8)) | (unique, 0x100000fd, 8) | (const, 0x0, 8), (const, 0x98dc78, 8) | inferred |
| 245 | 0x7a04a4 | (unique, 0x10000245, 8) = ptradd((unique, 0x100000fd, 8), (unique, 0x1000029e, 8), (const, 0xc, 8)) | (unique, 0x10000245, 8) | (unique, 0x100000fd, 8), (unique, 0x1000029e, 8), (const, 0xc, 8) | inferred |
| 246 | 0x7a04a4 | (unique, 0x1000024d, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (unique, 0x10000245, 8), (const, 0x0, 8) | inferred |
| 247 | 0x7a04a4 | (unique, 0x10000276, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 248 | 0x7a04a4 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000024d, 8), (const, 0x4, 8) | inferred |
| 249 | 0x7a04a4 | (unique, 0x1000028e, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (unique, 0x10000276, 8), (const, 0x0, 8) | inferred |
| 250 | 0x7a04a8 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff94, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff94, 4) | exact |
| 251 | 0x7a04a8 | (unique, 0x1000010d, 8) = ptrsub((const, 0x0, 8), (const, 0x98dc78, 8)) | (unique, 0x1000010d, 8) | (const, 0x0, 8), (const, 0x98dc78, 8) | inferred |
| 252 | 0x7a04a8 | (unique, 0x1000025d, 8) = ptradd((unique, 0x1000010d, 8), (unique, 0x100002a6, 8), (const, 0xc, 8)) | (unique, 0x1000025d, 8) | (unique, 0x1000010d, 8), (unique, 0x100002a6, 8), (const, 0xc, 8) | inferred |
| 253 | 0x7a04a8 | (unique, 0x10000265, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (unique, 0x1000025d, 8), (const, 0x0, 8) | inferred |
| 254 | 0x7a04a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000265, 8), (const, 0x8, 8) | inferred |
| 255 | 0x7a04a8 | (unique, 0x10000316, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000316, 4) | (unique, 0x22f00, 4) | inferred |
| 256 | 0x7a04ac | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 257 | 0x7a04ac | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 258 | 0x7a04ac | (register, 0x40e0, 4) = phi((unique, 0x1000030e, 4), (unique, 0x10000312, 4), (unique, 0x10000316, 4)) | (register, 0x40e0, 4) | (unique, 0x1000030e, 4), (unique, 0x10000312, 4), (unique, 0x100003... | inferred |
| 259 | 0x7a04b0 | (unique, 0x23700, 8) = (register, 0x40d8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x1, 8) | exact |
| 260 | 0x7a04b8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 261 | 0x7a04b8 | if ((unique, 0x2400, 1)) goto (ram, 0x7a03f4, 1) |  | (ram, 0x7a03f4, 1), (unique, 0x2400, 1) | inferred |
| 262 | 0x7a04c0 | (ram, 0x31de60, 8)((register, 0x4000, 8)) |  | (ram, 0x31de60, 8), (register, 0x4000, 8) | inferred |
| 263 | 0x7a04c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 264 | 0x7a04d0 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 265 | 0x7a04d0 | if ((unique, 0x2400, 1)) goto (ram, 0x7a0570, 1) |  | (ram, 0x7a0570, 1), (unique, 0x2400, 1) | inferred |
| 266 | 0x7a04d4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 267 | 0x7a04d8 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 268 | 0x7a04dc | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 269 | 0x7a04e0 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 270 | 0x7a04f0 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 271 | 0x7a04f0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 272 | 0x7a04f0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 273 | 0x7a04f0 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 274 | 0x7a04f0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 275 | 0x7a04f8 | (register, 0x4060, 4) = trunc((register, 0x5060, 4)) | (register, 0x4060, 4) | (register, 0x5060, 4) | inferred |
| 276 | 0x7a04fc | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 277 | 0x7a04fc | (unique, 0x74a00, 2) = subpiece((register, 0x4060, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4060, 4), (const, 0x0, 4) | inferred |
| 278 | 0x7a04fc | (unique, 0x10000205, 8) = ptrsub((register, 0x4058, 8), (const, 0x6, 8)) | (unique, 0x10000205, 8) | (register, 0x4058, 8), (const, 0x6, 8) | inferred |
| 279 | 0x7a04fc | (unique, 0x10000352, 8) = (unique, 0x1000034a, 8) + (register, 0x4040, 8) | (unique, 0x10000352, 8) | (unique, 0x1000034a, 8), (register, 0x4040, 8) | exact |
| 280 | 0x7a04fc | (unique, 0x1000034a, 8) = cast((unique, 0x10000205, 8)) | (unique, 0x1000034a, 8) | (unique, 0x10000205, 8) | inferred |
| 281 | 0x7a04fc | (unique, 0xbe00, 8) = cast((unique, 0x10000352, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000352, 8) | inferred |
| 282 | 0x7a0500 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 283 | 0x7a0500 | (register, 0x4060, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4060, 8) | (unique, 0x4cd00, 4) | inferred |
| 284 | 0x7a0504 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 285 | 0x7a0508 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 286 | 0x7a050c | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 287 | 0x7a050c | (unique, 0x6c000, 1) = int_notequal((unique, 0x4cd00, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (unique, 0x4cd00, 4), (const, 0x0, 4) | inferred |
| 288 | 0x7a050c | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 289 | 0x7a050c | (unique, 0x6bf00, 4) = int_sdiv((register, 0x4048, 4), (unique, 0x4cd00, 4)) | (unique, 0x6bf00, 4) | (register, 0x4048, 4), (unique, 0x4cd00, 4) | inferred |
| 290 | 0x7a050c | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 291 | 0x7a050c | (register, 0x4048, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 292 | 0x7a0510 | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (unique, 0x4cd00, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (unique, 0x4cd00, 4) | inferred |
| 293 | 0x7a0510 | (unique, 0x55700, 4) = (register, 0x4048, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (register, 0x4048, 4), (unique, 0x55500, 4) | exact |
| 294 | 0x7a0514 | (unique, 0x6db00, 8) = int_sext((unique, 0x55700, 4)) | (unique, 0x6db00, 8) | (unique, 0x55700, 4) | inferred |
| 295 | 0x7a0514 | (register, 0x4068, 8) = ptradd((register, 0x4058, 8), (unique, 0x6db00, 8), (const, 0xa, 8)) | (register, 0x4068, 8) | (register, 0x4058, 8), (unique, 0x6db00, 8), (const, 0xa, 8) | inferred |
| 296 | 0x7a0518 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000021d, 8) | exact |
| 297 | 0x7a0518 | (unique, 0x1000021d, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 298 | 0x7a051c | (unique, 0x10000225, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 299 | 0x7a051c | (unique, 0x10000362, 8) = (unique, 0x1000035a, 8) + (register, 0x4040, 8) | (unique, 0x10000362, 8) | (unique, 0x1000035a, 8), (register, 0x4040, 8) | exact |
| 300 | 0x7a051c | (unique, 0x1000035a, 8) = cast((unique, 0x10000225, 8)) | (unique, 0x1000035a, 8) | (unique, 0x10000225, 8) | inferred |
| 301 | 0x7a051c | (unique, 0x24100, 8) = cast((unique, 0x10000362, 8)) | (unique, 0x24100, 8) | (unique, 0x10000362, 8) | inferred |
| 302 | 0x7a0520 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 303 | 0x7a0520 | (unique, 0xbe00, 8) = ptrsub((register, 0x4068, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4068, 8), (const, 0x2, 8) | inferred |
| 304 | 0x7a0524 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 305 | 0x7a0528 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 306 | 0x7a0528 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 307 | 0x7a052c | (register, 0x4080, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4080, 4) | (unique, 0x4bb00, 2) | inferred |
| 308 | 0x7a0530 | (register, 0x4068, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4068, 4) | (unique, 0x4bb00, 2) | inferred |
| 309 | 0x7a0530 | (register, 0x5080, 8) = piece((register, 0x4068, 4), (register, 0x4080, 4)) | (register, 0x5080, 8) | (register, 0x4068, 4), (register, 0x4080, 4) | inferred |
| 310 | 0x7a0534 | (register, 0x4078, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4078, 4) | (unique, 0x4bb00, 2) | inferred |
| 311 | 0x7a0538 | (register, 0x5080, 8) = (const, 0xc8, 4)((register, 0x5080, 8), (const, 0x4, 1)) | (register, 0x5080, 8) | (const, 0xc8, 4), (register, 0x5080, 8), (const, 0x4, 1) | inferred |
| 312 | 0x7a053c | (register, 0x4070, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4070, 4) | (unique, 0x4bb00, 2) | inferred |
| 313 | 0x7a053c | (register, 0x5060, 8) = piece((register, 0x4070, 4), (register, 0x4078, 4)) | (register, 0x5060, 8) | (register, 0x4070, 4), (register, 0x4078, 4) | inferred |
| 314 | 0x7a0540 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x3e000000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x3e000000, 4) | inferred |
| 315 | 0x7a0540 | (register, 0x5084, 4) = float_mult((register, 0x5084, 4), (const, 0x3e000000, 4)) | (register, 0x5084, 4) | (register, 0x5084, 4), (const, 0x3e000000, 4) | inferred |
| 316 | 0x7a0540 | (register, 0x5080, 4) = subpiece((register, 0x5080, 8), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 8), (const, 0x0, 4) | inferred |
| 317 | 0x7a0540 | (register, 0x5084, 4) = subpiece((unique, 0x100002ae, 8), (const, 0x0, 4)) | (register, 0x5084, 4) | (unique, 0x100002ae, 8), (const, 0x0, 4) | inferred |
| 318 | 0x7a0540 | (unique, 0x100002ae, 8) = int_right((unique, 0x1000036a, 8), (const, 0x20, 4)) | (unique, 0x100002ae, 8) | (unique, 0x1000036a, 8), (const, 0x20, 4) | inferred |
| 319 | 0x7a0540 | (unique, 0x1000036a, 8) = cast((register, 0x5080, 8)) | (unique, 0x1000036a, 8) | (register, 0x5080, 8) | inferred |
| 320 | 0x7a0544 | (register, 0x5060, 8) = (const, 0xc8, 4)((register, 0x5060, 8), (const, 0x4, 1)) | (register, 0x5060, 8) | (const, 0xc8, 4), (register, 0x5060, 8), (const, 0x4, 1) | inferred |
| 321 | 0x7a0548 | (register, 0x5080, 4) = float_neg((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 322 | 0x7a0548 | (register, 0x5084, 4) = float_neg((register, 0x5084, 4)) | (register, 0x5084, 4) | (register, 0x5084, 4) | inferred |
| 323 | 0x7a054c | (register, 0x4800, 4) = float_mult((register, 0x5060, 4), (const, 0x3e000000, 4)) | (register, 0x4800, 4) | (register, 0x5060, 4), (const, 0x3e000000, 4) | inferred |
| 324 | 0x7a054c | (register, 0x4804, 4) = float_mult((register, 0x5064, 4), (const, 0x3e000000, 4)) | (register, 0x4804, 4) | (register, 0x5064, 4), (const, 0x3e000000, 4) | inferred |
| 325 | 0x7a054c | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (register, 0x4800, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x4800, 4) | inferred |
| 326 | 0x7a054c | (register, 0x5084, 4) = float_add((register, 0x5084, 4), (register, 0x4804, 4)) | (register, 0x5084, 4) | (register, 0x5084, 4), (register, 0x4804, 4) | inferred |
| 327 | 0x7a054c | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 328 | 0x7a054c | (register, 0x5064, 4) = subpiece((unique, 0x100002b6, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x100002b6, 8), (const, 0x0, 4) | inferred |
| 329 | 0x7a054c | (unique, 0x100002b6, 8) = int_right((unique, 0x10000372, 8), (const, 0x20, 4)) | (unique, 0x100002b6, 8) | (unique, 0x10000372, 8), (const, 0x20, 4) | inferred |
| 330 | 0x7a054c | (unique, 0x10000372, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000372, 8) | (register, 0x5060, 8) | inferred |
| 331 | 0x7a0550 | (register, 0x5060, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 332 | 0x7a0550 | (register, 0x5064, 4) = float_mult((register, 0x5084, 4), (register, 0x5084, 4)) | (register, 0x5064, 4) | (register, 0x5084, 4), (register, 0x5084, 4) | inferred |
| 333 | 0x7a0554 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5064, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5064, 4) | inferred |
| 334 | 0x7a0558 | (register, 0x5060, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 335 | 0x7a0560 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 336 | 0x7a0564 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0xa, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xa, 8) | exact |
| 337 | 0x7a0568 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4060, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 338 | 0x7a0568 | if ((unique, 0x2400, 1)) goto (ram, 0x7a04f0, 1) |  | (ram, 0x7a04f0, 1), (unique, 0x2400, 1) | inferred |
| 339 | 0x7a0570 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 340 | 0x7a0574 | *((register, 0x4018, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | exact |
| 341 | 0x7a0574 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 342 | 0x7a0594 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x7a01e4\n0x7a021c"]
    BB1["Block 1\n0x7a0220\n0x7a024c"]
    BB2["Block 2\n0x7a025c\n0x7a0270"]
    BB3["Block 3\n0x7a0274\n0x7a0288"]
    BB4["Block 4\n0x7a028c\n0x7a0290"]
    BB5["Block 5\n0x7a0250\n0x7a0258"]
    BB6["Block 6\n0x7a0294\n0x7a02b4"]
    BB7["Block 7\n0x7a02b8\n0x7a02c4"]
    BB8["Block 8\n0x7a02d0\n0x7a02e4"]
    BB9["Block 9\n0x7a02e8\n0x7a02fc"]
    BB10["Block 10\n0x7a0300\n0x7a0300"]
    BB11["Block 11\n0x7a02c8\n0x7a02cc"]
    BB12["Block 12\n0x7a0304\n0x7a0308"]
    BB13["Block 13\n0x7a030c\n0x7a033c"]
    BB14["Block 14\n0x7a033c\n0x7a033c"]
    BB15["Block 15\n0x7a033c\n0x7a0344"]
    BB16["Block 16\n0x7a0348\n0x7a0370"]
    BB17["Block 17\n0x7a0374\n0x7a0378"]
    BB18["Block 18\n0x7a037c\n0x7a0388"]
    BB19["Block 19\n0x7a038c\n0x7a039c"]
    BB20["Block 20\n0x7a03a0\n0x7a03a4"]
    BB21["Block 21\n0x7a03b0\n0x7a03b4"]
    BB22["Block 22\n0x7a03b8\n0x7a03c4"]
    BB23["Block 23\n0x7a03c8\n0x7a03d4"]
    BB24["Block 24\n0x7a03d8\n0x7a03f0"]
    BB25["Block 25\n0x7a03f4\n0x7a0404"]
    BB26["Block 26\n0x7a0408\n0x7a040c"]
    BB27["Block 27\n0x7a0410\n0x7a0420"]
    BB28["Block 28\n0x7a0424\n0x7a0480"]
    BB29["Block 29\n0x7a0484\n0x7a0488"]
    BB30["Block 30\n0x7a048c\n0x7a04a8"]
    BB31["Block 31\n0x7a04ac\n0x7a04b8"]
    BB32["Block 32\n0x7a04bc\n0x7a04c4"]
    BB33["Block 33\n0x7a04c8\n0x7a04d0"]
    BB34["Block 34\n0x7a0570\n0x7a0570"]
    BB35["Block 35\n0x7a04d4\n0x7a04ec"]
    BB36["Block 36\n0x7a04f0\n0x7a050c"]
    BB37["Block 37\n0x7a050c\n0x7a050c"]
    BB38["Block 38\n0x7a050c\n0x7a0568"]
    BB39["Block 39\n0x7a0574\n0x7a0594"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB33
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB23
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB23
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB32
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB25
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB39
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a01e4 | 0x7a021c | 0 | 2 |
| 1 | 0x7a0220 | 0x7a024c | 1 | 2 |
| 2 | 0x7a025c | 0x7a0270 | 1 | 1 |
| 3 | 0x7a0274 | 0x7a0288 | 2 | 2 |
| 4 | 0x7a028c | 0x7a0290 | 1 | 1 |
| 5 | 0x7a0250 | 0x7a0258 | 1 | 1 |
| 6 | 0x7a0294 | 0x7a02b4 | 2 | 2 |
| 7 | 0x7a02b8 | 0x7a02c4 | 1 | 2 |
| 8 | 0x7a02d0 | 0x7a02e4 | 1 | 1 |
| 9 | 0x7a02e8 | 0x7a02fc | 2 | 2 |
| 10 | 0x7a0300 | 0x7a0300 | 1 | 1 |
| 11 | 0x7a02c8 | 0x7a02cc | 1 | 1 |
| 12 | 0x7a0304 | 0x7a0308 | 2 | 1 |
| 13 | 0x7a030c | 0x7a033c | 2 | 2 |
| 14 | 0x7a033c | 0x7a033c | 1 | 1 |
| 15 | 0x7a033c | 0x7a0344 | 2 | 2 |
| 16 | 0x7a0348 | 0x7a0370 | 1 | 2 |
| 17 | 0x7a0374 | 0x7a0378 | 1 | 2 |
| 18 | 0x7a037c | 0x7a0388 | 1 | 1 |
| 19 | 0x7a038c | 0x7a039c | 2 | 2 |
| 20 | 0x7a03a0 | 0x7a03a4 | 1 | 2 |
| 21 | 0x7a03b0 | 0x7a03b4 | 3 | 1 |
| 22 | 0x7a03b8 | 0x7a03c4 | 2 | 2 |
| 23 | 0x7a03c8 | 0x7a03d4 | 3 | 2 |
| 24 | 0x7a03d8 | 0x7a03f0 | 1 | 1 |
| 25 | 0x7a03f4 | 0x7a0404 | 2 | 2 |
| 26 | 0x7a0408 | 0x7a040c | 1 | 1 |
| 27 | 0x7a0410 | 0x7a0420 | 2 | 2 |
| 28 | 0x7a0424 | 0x7a0480 | 2 | 2 |
| 29 | 0x7a0484 | 0x7a0488 | 1 | 2 |
| 30 | 0x7a048c | 0x7a04a8 | 1 | 1 |
| 31 | 0x7a04ac | 0x7a04b8 | 3 | 2 |
| 32 | 0x7a04bc | 0x7a04c4 | 2 | 1 |
| 33 | 0x7a04c8 | 0x7a04d0 | 2 | 2 |
| 34 | 0x7a0570 | 0x7a0570 | 1 | 1 |
| 35 | 0x7a04d4 | 0x7a04ec | 1 | 1 |
| 36 | 0x7a04f0 | 0x7a050c | 2 | 2 |
| 37 | 0x7a050c | 0x7a050c | 1 | 1 |
| 38 | 0x7a050c | 0x7a0568 | 2 | 2 |
| 39 | 0x7a0574 | 0x7a0594 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 41 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x7a01e4\n0x7a021f"]
    BB1["Block 1\n0x7a0220\n0x7a024f"]
    BB2["Block 2\n0x7a0250\n0x7a025b"]
    BB3["Block 3\n0x7a025c\n0x7a0273"]
    BB4["Block 4\n0x7a0274\n0x7a028b"]
    BB5["Block 5\n0x7a028c\n0x7a0293"]
    BB6["Block 6\n0x7a0294\n0x7a02b7"]
    BB7["Block 7\n0x7a02b8\n0x7a02c7"]
    BB8["Block 8\n0x7a02c8\n0x7a02cf"]
    BB9["Block 9\n0x7a02d0\n0x7a02e7"]
    BB10["Block 10\n0x7a02e8\n0x7a02ff"]
    BB11["Block 11\n0x7a0300\n0x7a0303"]
    BB12["Block 12\n0x7a0304\n0x7a030b"]
    BB13["Block 13\n0x7a030c\n0x7a031f"]
    BB14["Block 14\n0x7a0320\n0x7a0347"]
    BB15["Block 15\n0x7a0348\n0x7a0373"]
    BB16["Block 16\n0x7a0374\n0x7a037b"]
    BB17["Block 17\n0x7a037c\n0x7a038b"]
    BB18["Block 18\n0x7a038c\n0x7a039f"]
    BB19["Block 19\n0x7a03a0\n0x7a03a7"]
    BB20["Block 20\n0x7a03a8\n0x7a03ab"]
    BB21["Block 21\n0x7a03ac\n0x7a03af"]
    BB22["Block 22\n0x7a03b0\n0x7a03b7"]
    BB23["Block 23\n0x7a03b8\n0x7a03c7"]
    BB24["Block 24\n0x7a03c8\n0x7a03d7"]
    BB25["Block 25\n0x7a03d8\n0x7a03f3"]
    BB26["Block 26\n0x7a03f4\n0x7a0407"]
    BB27["Block 27\n0x7a0408\n0x7a040f"]
    BB28["Block 28\n0x7a0410\n0x7a0423"]
    BB29["Block 29\n0x7a0424\n0x7a043b"]
    BB30["Block 30\n0x7a043c\n0x7a0483"]
    BB31["Block 31\n0x7a0484\n0x7a048b"]
    BB32["Block 32\n0x7a048c\n0x7a04ab"]
    BB33["Block 33\n0x7a04ac\n0x7a04bb"]
    BB34["Block 34\n0x7a04bc\n0x7a04c7"]
    BB35["Block 35\n0x7a04c8\n0x7a04d3"]
    BB36["Block 36\n0x7a04d4\n0x7a04ef"]
    BB37["Block 37\n0x7a04f0\n0x7a056b"]
    BB38["Block 38\n0x7a056c\n0x7a056f"]
    BB39["Block 39\n0x7a0570\n0x7a0573"]
    BB40["Block 40\n0x7a0574\n0x7a0597"]
    BB0 -->|"CONDITIONAL JUMP"| BB35
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB24
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB34
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB26
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB39
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB40
    BB39 -->|"FALL THROUGH"| BB40
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a01e4 | 0x7a021f | 15 |
| 1 | 0x7a0220 | 0x7a024f | 12 |
| 2 | 0x7a0250 | 0x7a025b | 3 |
| 3 | 0x7a025c | 0x7a0273 | 6 |
| 4 | 0x7a0274 | 0x7a028b | 6 |
| 5 | 0x7a028c | 0x7a0293 | 2 |
| 6 | 0x7a0294 | 0x7a02b7 | 9 |
| 7 | 0x7a02b8 | 0x7a02c7 | 4 |
| 8 | 0x7a02c8 | 0x7a02cf | 2 |
| 9 | 0x7a02d0 | 0x7a02e7 | 6 |
| 10 | 0x7a02e8 | 0x7a02ff | 6 |
| 11 | 0x7a0300 | 0x7a0303 | 1 |
| 12 | 0x7a0304 | 0x7a030b | 2 |
| 13 | 0x7a030c | 0x7a031f | 5 |
| 14 | 0x7a0320 | 0x7a0347 | 10 |
| 15 | 0x7a0348 | 0x7a0373 | 11 |
| 16 | 0x7a0374 | 0x7a037b | 2 |
| 17 | 0x7a037c | 0x7a038b | 4 |
| 18 | 0x7a038c | 0x7a039f | 5 |
| 19 | 0x7a03a0 | 0x7a03a7 | 2 |
| 20 | 0x7a03a8 | 0x7a03ab | 1 |
| 21 | 0x7a03ac | 0x7a03af | 1 |
| 22 | 0x7a03b0 | 0x7a03b7 | 2 |
| 23 | 0x7a03b8 | 0x7a03c7 | 4 |
| 24 | 0x7a03c8 | 0x7a03d7 | 4 |
| 25 | 0x7a03d8 | 0x7a03f3 | 7 |
| 26 | 0x7a03f4 | 0x7a0407 | 5 |
| 27 | 0x7a0408 | 0x7a040f | 2 |
| 28 | 0x7a0410 | 0x7a0423 | 5 |
| 29 | 0x7a0424 | 0x7a043b | 6 |
| 30 | 0x7a043c | 0x7a0483 | 18 |
| 31 | 0x7a0484 | 0x7a048b | 2 |
| 32 | 0x7a048c | 0x7a04ab | 8 |
| 33 | 0x7a04ac | 0x7a04bb | 4 |
| 34 | 0x7a04bc | 0x7a04c7 | 3 |
| 35 | 0x7a04c8 | 0x7a04d3 | 3 |
| 36 | 0x7a04d4 | 0x7a04ef | 7 |
| 37 | 0x7a04f0 | 0x7a056b | 31 |
| 38 | 0x7a056c | 0x7a056f | 1 |
| 39 | 0x7a0570 | 0x7a0573 | 1 |
| 40 | 0x7a0574 | 0x7a0597 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 1 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 7 | 11 |
| 7 | 12 |
| 6 | 13 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 16 | 21 |
| 21 | 22 |
| 15 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 25 | 28 |
| 28 | 29 |
| 29 | 30 |
| 28 | 31 |
| 23 | 32 |
| 33 | 34 |
| 33 | 35 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ppTrackNodes | CTrainNode * * |
| parameter | pFileName | char * |
| parameter | pTotalLengthOfTrack | float * |
| parameter | pNumTrackNodes | Int32 * |
| parameter | TrackType | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| call_arg | callee: (ram, 0x326d50, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (register, 0x4058, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4050, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| global_write | addr: (unique, 0x100001a5, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000028e, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (const, 0xc8, 4) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReadAndInterpretTrackFile["ReadAndInterpretTrackFile"]
    InitTrains_caller["InitTrains"]
    InitTrains_caller --> ReadAndInterpretTrackFile
    operator_new___callee["operator.new[]"]
    ReadAndInterpretTrackFile -->|"call"| operator_new___callee
    LoadFile_callee["LoadFile"]
    ReadAndInterpretTrackFile -->|"call"| LoadFile_callee
    strcmp_callee["strcmp"]
    ReadAndInterpretTrackFile -->|"call"| strcmp_callee
    sscanf_callee["sscanf"]
    ReadAndInterpretTrackFile -->|"call"| sscanf_callee
    operator_new___callee["operator.new[]"]
    ReadAndInterpretTrackFile -->|"call"| operator_new___callee
    sscanf_callee["sscanf"]
    ReadAndInterpretTrackFile -->|"call"| sscanf_callee
    operator_delete___callee["operator.delete[]"]
    ReadAndInterpretTrackFile -->|"call"| operator_delete___callee
    None_callee[""]
    ReadAndInterpretTrackFile -->|"call"| None_callee
    None_callee[""]
    ReadAndInterpretTrackFile -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitTrains` | `CTrain` | `0x7a0598` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x7a0224` | No | Yes | operator.new[] |
| `LoadFile` | `CFileMgr` | `0x326d50` | `0x7a0240` | No | Yes | LoadFile |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x7a02ac` | No | Yes | strcmp |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x7a0320` | No | Yes | sscanf |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x7a0340` | No | Yes | operator.new[] |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x7a043c` | No | Yes | sscanf |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x7a04c0` | No | Yes | operator.delete[] |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x7a0538` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x7a0544` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8855a8` | — | — | INDIRECTION | No | Yes |
| `0x905ef8` | — | — | DATA | No | Yes |
| `0x7a0858` | CTrain::InitTrains | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a088c` | CTrain::InitTrains | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a08c0` | CTrain::InitTrains | CTrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a08f4` | CTrain::InitTrains | CTrain | UNCONDITIONAL_CALL | Yes | Yes |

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
