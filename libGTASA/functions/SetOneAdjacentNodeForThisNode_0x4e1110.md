# Function: `SetOneAdjacentNodeForThisNode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e1110` |
| **Signature** | `void SetOneAdjacentNodeForThisNode(Int32 Region, Int8 Node, Int32 AdjRegion, Int32 AdjNode, Int32 FreeSlot, Int32 * CurrentAdjacentNode)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 79 |
| **Body Range** | `0x4e1110` .. `0x4e124b` |

## Function Metadata

**Comment:**

pathfind.cpp:6547
DWARF DIE: 59c83d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e1110
 * Signature: void SetOneAdjacentNodeForThisNode(Int32 Region, Int8 Node, Int32 AdjRegion, Int32 AdjNode, Int32 FreeSlot, Int32 * CurrentAdjacentNode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: CPathNode * | CPathNode
 * TYPE: float | float
 * TYPE: Int32 * | Int32
 * TYPE: undefined8 | undefined8
 * TYPE: ushort | ushort
 * TYPE: CCarPathLink * | CCarPathLink
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: UInt8 * | UInt8
 */

/* pathfind.cpp:6547
   DWARF DIE: 59c83d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void SetOneAdjacentNodeForThisNode
               (Int32 Region,Int8 Node,Int32 AdjRegion,Int32 AdjNode,Int32 FreeSlot,
               Int32 *CurrentAdjacentNode)

{
  ushort uVar1;
  CCarPathLink *pCVar2;
  ushort *puVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  CPathNode *pCVar7;
  UInt8 *pUVar8;
  CPathNode *pCVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  float fVar13;
  undefined8 uVar14;
  
  lVar4 = (long)FreeSlot;
  iVar6 = *CurrentAdjacentNode;
  pUVar8 = ThePaths.pAdjacentNodesDist[lVar4 + -8];
  lVar5 = (long)Node;
                    /* Begin: inline void Set(CNodeAddress * this, UInt32 ArgRegion, UInt32
                       ArgIndex) */
  *(short *)(pUVar8 + (long)iVar6 * 4) = (short)AdjRegion;
  *(short *)(pUVar8 + (long)iVar6 * 4 + 2) = (short)AdjNode;
  pCVar7 = ThePaths.pNodes[Region];
  pCVar9 = ThePaths.pNodes[AdjRegion];
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar10 = (float)(int)pCVar9[AdjNode].CoorsX * -0.125 + (float)(int)pCVar7[lVar5].CoorsX * 0.125;
  uVar12 = NEON_scvtf(CONCAT44((int)pCVar9[AdjNode].CoorsZ,(int)pCVar9[AdjNode].CoorsY),4);
  uVar14 = NEON_scvtf(CONCAT44((int)pCVar7[lVar5].CoorsZ,(int)pCVar7[lVar5].CoorsY),4);
  fVar11 = -((float)uVar12 * 0.125) + (float)uVar14 * 0.125;
  fVar13 = -((float)((ulong)uVar12 >> 0x20) * 0.125) + (float)((ulong)uVar14 >> 0x20) * 0.125;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar10 = SQRT(fVar11 * fVar11 + fVar10 * fVar10 + fVar13 * fVar13);
  iVar6 = (int)fVar10;
  if ((255.0 < fVar10) || (iVar6 != 0)) {
    if (255.0 < fVar10) {
      iVar6 = 0xff;
    }
  }
  else {
    iVar6 = 1;
  }
  ThePaths.pAdjacentNodesFlags[lVar4 + -8][*CurrentAdjacentNode] = (UInt8)iVar6;
  *(undefined1 *)((long)&ThePaths.pAdjacentLinks[lVar4 + -8]->Address + (long)*CurrentAdjacentNode)
       = 0;
  pCVar2 = ThePaths.pLinks[lVar4 + -8];
  puVar3 = (ushort *)((long)pCVar2 + lVar5 * 0x28 + 0x20);
  uVar1 = *puVar3;
  *(undefined1 *)((long)pCVar2 + lVar5 * 0x28 + 0x22) =
       *(undefined1 *)((long)pCVar2 + lVar5 * 0x28 + 0x22);
  *puVar3 = uVar1 & 0xfff0 | uVar1 + 1 & 0xf;
  *CurrentAdjacentNode = *CurrentAdjacentNode + 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e1118` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4020, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4e1120` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 2 | `0x4e1120` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x4e1128` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x4e1128` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4e1128` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x10000093, 8), (const, 0x16c8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4e1128` | **INT_ADD** | `(unique, 0x1000019b, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 7 | `0x4e1128` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000010b, 8), (unique, 0x1000019b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x4e1134` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 9 | `0x4e1138` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 10 | `0x4e1138` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4e113c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000313, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 12 | `0x4e113c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x4e113c` | **CAST** | `(unique, 0x10000313, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 14 | `0x4e1140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031b, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 15 | `0x4e1140` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x4e1140` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4e1140` | **CAST** | `(unique, 0x1000031b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 18 | `0x4e1144` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x4e1144` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x4e1144` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4e1144` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(unique, 0x10000063, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4e1144` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000123, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x4e1148` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x4e1148` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 25 | `0x4e1148` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4e1148` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x10000073, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4e1148` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000013b, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x4e1158` | **INT_SEXT** | `(unique, 0x1000024b, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x4e1158` | **INT_SEXT** | `(unique, 0x10000253, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x4e1158` | **INT_SEXT** | `(unique, 0x1000025b, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x4e115c` | **LOAD** | `(register, 0x50a0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 32 | `0x4e115c` | **PTRADD** | `(unique, 0x10000263, 8)` | `(register, 0x4068, 8), (unique, 0x1000024b, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x4e115c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000263, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4e1160` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 35 | `0x4e1160` | **PTRADD** | `(unique, 0x10000273, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x4e1160` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000273, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4e1168` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 38 | `0x4e1168` | **PTRADD** | `(unique, 0x10000283, 8)` | `(register, 0x4068, 8), (unique, 0x10000253, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x4e1168` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000283, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4e116c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 41 | `0x4e116c` | **PTRADD** | `(unique, 0x10000293, 8)` | `(register, 0x4068, 8), (unique, 0x1000025b, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x4e116c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000293, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4e1178` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 44 | `0x4e1178` | **PTRADD** | `(unique, 0x100002a3, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x4e1178` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002a3, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4e117c` | **INT_SEXT** | `(register, 0x5080, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 47 | `0x4e1180` | **INT2FLOAT** | `(unique, 0x10000024, 4)` | `(unique, 0x10000000, 4)` | P-code operation |
| 48 | `0x4e1180` | **INT_SEXT** | `(unique, 0x10000000, 4)` | `(register, 0x50a0, 2)` | Sign-extend integer to a larger bit-width |
| 49 | `0x4e1188` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 50 | `0x4e1188` | **PTRADD** | `(unique, 0x100002b3, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x4e1188` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002b3, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4e118c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x10000024, 4), (const, 0xbe000000, 4)` | Floating-point multiplication |
| 53 | `0x4e1190` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 54 | `0x4e1194` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 55 | `0x4e1194` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 56 | `0x4e1198` | **INT_SEXT** | `(register, 0x4070, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 57 | `0x4e119c` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 58 | `0x4e119c` | **PIECE** | `(register, 0x5060, 8)` | `(register, 0x4060, 4), (register, 0x4070, 4)` | Concatenate two values into a larger one |
| 59 | `0x4e11a8` | **CALLOTHER** | `(register, 0x5060, 8)` | `(const, 0xc8, 4), (register, 0x5060, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 60 | `0x4e11ac` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 61 | `0x4e11b0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 62 | `0x4e11b0` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 63 | `0x4e11b0` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x4e11b0` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000303, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x4e11b0` | **INT_RIGHT** | `(unique, 0x10000303, 8)` | `(unique, 0x10000323, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 66 | `0x4e11b0` | **CAST** | `(unique, 0x10000323, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 67 | `0x4e11b4` | **CALLOTHER** | `(register, 0x5080, 8)` | `(const, 0xc8, 4), (unique, 0x10000014, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 68 | `0x4e11b4` | **INT_SEXT** | `(unique, 0x1000001c, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 69 | `0x4e11b4` | **PIECE** | `(unique, 0x10000014, 8)` | `(register, 0x4058, 4), (unique, 0x1000001c, 4)` | Concatenate two values into a larger one |
| 70 | `0x4e11b8` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 71 | `0x4e11b8` | **FLOAT_NEG** | `(register, 0x5064, 4)` | `(register, 0x5064, 4)` | Floating-point negation (unary minus) |
| 72 | `0x4e11bc` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5080, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 73 | `0x4e11bc` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5084, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 74 | `0x4e11bc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x4800, 4)` | Floating-point addition |
| 75 | `0x4e11bc` | **FLOAT_ADD** | `(register, 0x5064, 4)` | `(register, 0x5064, 4), (register, 0x4804, 4)` | Floating-point addition |
| 76 | `0x4e11bc` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 77 | `0x4e11bc` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x1000030b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 78 | `0x4e11bc` | **INT_RIGHT** | `(unique, 0x1000030b, 8)` | `(unique, 0x1000032b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 79 | `0x4e11bc` | **CAST** | `(unique, 0x1000032b, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 80 | `0x4e11c0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 81 | `0x4e11c0` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5064, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 82 | `0x4e11c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 83 | `0x4e11c4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 84 | `0x4e11cc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5024, 4)` | Floating-point addition |
| 85 | `0x4e11d0` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 86 | `0x4e11d8` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 87 | `0x4e11dc` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x437f0000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 88 | `0x4e11dc` | **CBRANCH** | `` | `(ram, 0x4e11ec, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 89 | `0x4e11e0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 90 | `0x4e11e0` | **CBRANCH** | `` | `(ram, 0x4e11ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 91 | `0x4e11e4` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 92 | `0x4e11e8` | **BRANCH** | `` | `(ram, 0x4e11f8, 1)` | Unconditional jump to target address |
| 93 | `0x4e11f0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x437f0000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 94 | `0x4e11f0` | **CBRANCH** | `` | `(ram, 0x4e11f8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 95 | `0x4e11f4` | **COPY** | `(register, 0x4058, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 96 | `0x4e11f8` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x4e11fc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 98 | `0x4e11fc` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 99 | `0x4e1200` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x4e1200` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4e1200` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x100000a3, 8), (const, 0x1908, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4e1200` | **INT_ADD** | `(unique, 0x100001bb, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 103 | `0x4e1200` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000015b, 8), (unique, 0x100001bb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x4e1204` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x4e1204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 106 | `0x4e1204` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 107 | `0x4e1208` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x4e1208` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4e1208` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x100000b3, 8), (const, 0x1b48, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4e1208` | **INT_ADD** | `(unique, 0x100001cb, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 111 | `0x4e1208` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000173, 8), (unique, 0x100001cb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x4e120c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 113 | `0x4e120c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 114 | `0x4e1210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 115 | `0x4e1210` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4e1210` | **INT_ADD** | `(unique, 0x1000033b, 8)` | `(unique, 0x10000333, 8), (register, 0x4058, 8)` | Integer addition |
| 117 | `0x4e1210` | **CAST** | `(unique, 0x10000333, 8)` | `(unique, 0x100002c3, 8)` | Type cast without changing bit representation |
| 118 | `0x4e1210` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000033b, 8)` | Type cast without changing bit representation |
| 119 | `0x4e1214` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x4e1214` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4e1214` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x10000083, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4e1214` | **INT_ADD** | `(unique, 0x100001db, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 123 | `0x4e1214` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000018b, 8), (unique, 0x100001db, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x4e121c` | **INT_MULT** | `(unique, 0x100002eb, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer multiplication |
| 125 | `0x4e121c` | **INT_MULT** | `(unique, 0x100002f3, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer multiplication |
| 126 | `0x4e121c` | **INT_MULT** | `(unique, 0x100002fb, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer multiplication |
| 127 | `0x4e1220` | **INT_ADD** | `(unique, 0x1000034b, 8)` | `(unique, 0x10000343, 8), (unique, 0x100002d3, 8)` | Integer addition |
| 128 | `0x4e1220` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 129 | `0x4e1220` | **INT_ADD** | `(unique, 0x100002d3, 8)` | `(unique, 0x100002eb, 8), (const, 0x20, 8)` | Integer addition |
| 130 | `0x4e1220` | **CAST** | `(unique, 0x10000343, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 131 | `0x4e1220` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000034b, 8)` | Type cast without changing bit representation |
| 132 | `0x4e1224` | **INT_ADD** | `(unique, 0x1000035b, 8)` | `(unique, 0x10000353, 8), (unique, 0x100002db, 8)` | Integer addition |
| 133 | `0x4e1224` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 134 | `0x4e1224` | **INT_ADD** | `(unique, 0x100002db, 8)` | `(unique, 0x100002f3, 8), (const, 0x22, 8)` | Integer addition |
| 135 | `0x4e1224` | **CAST** | `(unique, 0x10000353, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 136 | `0x4e1224` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000035b, 8)` | Type cast without changing bit representation |
| 137 | `0x4e122c` | **INT_ADD** | `(unique, 0x10000052, 2)` | `(unique, 0x4a700, 2), (const, 0x1, 2)` | Integer addition |
| 138 | `0x4e1230` | **INT_AND** | `(unique, 0x1000004c, 2)` | `(unique, 0x10000052, 2), (const, 0xf, 2)` | Bitwise AND |
| 139 | `0x4e1230` | **INT_AND** | `(unique, 0x1000004a, 2)` | `(unique, 0x4a700, 2), (const, 0xfff0, 2)` | Bitwise AND |
| 140 | `0x4e1230` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x1000004a, 2), (unique, 0x1000004c, 2)` | Bitwise OR |
| 141 | `0x4e1234` | **INT_ADD** | `(unique, 0x1000036b, 8)` | `(unique, 0x10000363, 8), (unique, 0x100002e3, 8)` | Integer addition |
| 142 | `0x4e1234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 143 | `0x4e1234` | **INT_ADD** | `(unique, 0x100002e3, 8)` | `(unique, 0x100002fb, 8), (const, 0x22, 8)` | Integer addition |
| 144 | `0x4e1234` | **CAST** | `(unique, 0x10000363, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 145 | `0x4e1234` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000036b, 8)` | Type cast without changing bit representation |
| 146 | `0x4e1238` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 147 | `0x4e123c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 148 | `0x4e1240` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 149 | `0x4e1244` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 150 | `0x4e1248` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_MULT | Integer multiplication |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| PIECE | Concatenate two values into a larger one |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_SQRT | Floating-point square root |
| TRUNC | P-code operation |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Region | (register, 0x4000, 4) | ? | — | 48 | 48 | 0 |
| AdjRegion | (register, 0x4010, 4) | ? | — | 53 | 349 | 296 |
| Node | (register, 0x4008, 1) | ? | — | 33 | 33 | 0 |
| FreeSlot | (register, 0x4020, 4) | ? | — | 3 | 3 | 0 |
| pCVar9 | (register, 0x4068, 8) | ? | — | 57 | 666 | 609 |
| AdjNode | (register, 0x4018, 4) | ? | — | 350 | 659 | 309 |
| fVar10 | (register, 0x5020, 4) | ? | — | 193 | 327 | 134 |
| fVar10 | (register, 0x5040, 4) | ? | — | 136 | 181 | 45 |
| fVar11 | (register, 0x5060, 4) | ? | — | 171 | 176 | 5 |
| CurrentAdjacentNode | (register, 0x4028, 8) | ? | — | 12 | 311 | 299 |
| uVar12 | (register, 0x5060, 8) | ? | — | 154 | 684 | 530 |
| fVar13 | (register, 0x5064, 4) | ? | — | 172 | 177 | 5 |
| uVar14 | (register, 0x5080, 8) | ? | — | 163 | 685 | 522 |
| uVar1 | (unique, 0x4a700, 2) | ? | — | 257 | 291 | 34 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 252 | 692 | 440 |
| puVar3 | (register, 0x4040, 8) | ? | — | 257 | 689 | 432 |
| lVar4 | (register, 0x4048, 8) | ? | — | 3 | 643 | 640 |
| lVar5 | (register, 0x4048, 8) | ? | — | 33 | 679 | 646 |
| iVar6 | (unique, 0x4cd00, 4) | ? | — | 12 | 13 | 1 |
| iVar6 | (register, 0x4058, 4) | ? | — | 347 | 554 | 207 |
| iVar6 | (register, 0x4058, 4) | ? | — | 554 | 556 | 2 |
| iVar6 | (register, 0x4058, 4) | ? | — | 210 | 554 | 344 |
| iVar6 | (register, 0x4058, 4) | ? | — | 554 | 555 | 1 |
| pCVar7 | (register, 0x4058, 8) | ? | — | 52 | 670 | 618 |
| pUVar8 | (register, 0x4060, 8) | ? | — | 23 | 38 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Region | typedef Int32 sdword | 1 |
| AdjRegion | typedef Int32 sdword | 1 |
| Node | typedef Int8 char | 1 |
| FreeSlot | typedef Int32 sdword | 1 |
| AdjNode | typedef Int32 sdword | 1 |
| CurrentAdjacentNode | Int32 * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar6 | (register, 0x4058, 4) | 0x4e11f8 | SUBPIECE@0x4e1204 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 76

## Decompiler AST

Nodes: 309 | Edges: 308

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e1110 | — |
| block_1 | BlockNode | B1 | 0x4e11e0 | — |
| block_2 | BlockNode | B2 | 0x4e11ec | — |
| block_3 | BlockNode | B3 | 0x4e11f4 | — |
| block_4 | BlockNode | B4 | 0x4e11e4 | — |
| block_5 | BlockNode | B5 | 0x4e11f8 | — |
| stmt_0 | StmtNode | assignment | 0x4e1118 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (register, 0x4020, 4) | — | — |
| stmt_2 | StmtNode | load | 0x4e1120 | 1 |
| expr_3 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (register, 0x4028, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e1120 | 2 |
| expr_5 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_6 | StmtNode | load | 0x4e1128 | 3 |
| expr_7 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e1128 | 4 |
| expr_9 | ExprNode | (unique, 0x10000093, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e1128 | 5 |
| expr_11 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x10000093, 8), (const, 0x16c8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e1128 | 6 |
| expr_13 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e1128 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010b, 8), (unique, 0x1000019b, 8), (const,... | — | — |
| stmt_16 | StmtNode | assignment | 0x4e1134 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e1138 | 9 |
| expr_19 | ExprNode | (unique, 0x8800, 8) (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e1138 | 10 |
| expr_21 | ExprNode | (unique, 0x24100, 8) (register, 0x4060, 8), (unique, 0x8800, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | store | 0x4e113c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000313, 8), (unique, 0x74a00, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e113c | 12 |
| expr_25 | ExprNode | (unique, 0x74a00, 2) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e113c | 13 |
| expr_27 | ExprNode | (unique, 0x10000313, 8) (unique, 0x24100, 8) | — | — |
| stmt_28 | StmtNode | store | 0x4e1140 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000031b, 8), (unique, 0x74a00, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e1140 | 15 |
| expr_31 | ExprNode | (unique, 0x74a00, 2) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e1140 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e1140 | 17 |
| expr_35 | ExprNode | (unique, 0x1000031b, 8) (unique, 0xbe00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e1144 | 18 |
| expr_37 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | load | 0x4e1144 | 19 |
| expr_39 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4e1144 | 20 |
| expr_41 | ExprNode | (unique, 0x10000063, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e1144 | 21 |
| expr_43 | ExprNode | (unique, 0x10000123, 8) (unique, 0x10000063, 8), (const, 0x1008, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e1144 | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000123, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_46 | StmtNode | assignment | 0x4e1148 | 23 |
| expr_47 | ExprNode | (unique, 0xb700, 8) (register, 0x4010, 4) | — | — |
| stmt_48 | StmtNode | load | 0x4e1148 | 24 |
| expr_49 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e1148 | 25 |
| expr_51 | ExprNode | (unique, 0x10000073, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4e1148 | 26 |
| expr_53 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x10000073, 8), (const, 0x1008, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e1148 | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000013b, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_56 | StmtNode | assignment | 0x4e1158 | 28 |
| expr_57 | ExprNode | (unique, 0x1000024b, 8) (register, 0x4018, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4e1158 | 29 |
| expr_59 | ExprNode | (unique, 0x10000253, 8) (register, 0x4018, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e1158 | 30 |
| expr_61 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4018, 4) | — | — |
| stmt_62 | StmtNode | load | 0x4e115c | 31 |
| expr_63 | ExprNode | (register, 0x50a0, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4e115c | 32 |
| expr_65 | ExprNode | (unique, 0x10000263, 8) (register, 0x4068, 8), (unique, 0x1000024b, 8), (cons... | — | — |
| stmt_66 | StmtNode | assignment | 0x4e115c | 33 |
| expr_67 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000263, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4e1160 | 34 |
| expr_69 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4e1160 | 35 |
| expr_71 | ExprNode | (unique, 0x10000273, 8) (register, 0x4058, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_72 | StmtNode | assignment | 0x4e1160 | 36 |
| expr_73 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000273, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | load | 0x4e1168 | 37 |
| expr_75 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4e1168 | 38 |
| expr_77 | ExprNode | (unique, 0x10000283, 8) (register, 0x4068, 8), (unique, 0x10000253, 8), (cons... | — | — |
| stmt_78 | StmtNode | assignment | 0x4e1168 | 39 |
| expr_79 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000283, 8), (const, 0x12, 8) | — | — |
| stmt_80 | StmtNode | load | 0x4e116c | 40 |
| expr_81 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4e116c | 41 |
| expr_83 | ExprNode | (unique, 0x10000293, 8) (register, 0x4068, 8), (unique, 0x1000025b, 8), (cons... | — | — |
| stmt_84 | StmtNode | assignment | 0x4e116c | 42 |
| expr_85 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000293, 8), (const, 0x14, 8) | — | — |
| stmt_86 | StmtNode | load | 0x4e1178 | 43 |
| expr_87 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4e1178 | 44 |
| expr_89 | ExprNode | (unique, 0x100002a3, 8) (register, 0x4058, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_90 | StmtNode | assignment | 0x4e1178 | 45 |
| expr_91 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002a3, 8), (const, 0x12, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4e117c | 46 |
| expr_93 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x4e1180 | 47 |
| expr_95 | ExprNode | (unique, 0x10000024, 4) (unique, 0x10000000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4e1180 | 48 |
| expr_97 | ExprNode | (unique, 0x10000000, 4) (register, 0x50a0, 2) | — | — |
| stmt_98 | StmtNode | load | 0x4e1188 | 49 |
| expr_99 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4e1188 | 50 |
| expr_101 | ExprNode | (unique, 0x100002b3, 8) (register, 0x4058, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_102 | StmtNode | assignment | 0x4e1188 | 51 |
| expr_103 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002b3, 8), (const, 0x14, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4e118c | 52 |
| expr_105 | ExprNode | (register, 0x5040, 4) (unique, 0x10000024, 4), (const, 0xbe000000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4e1190 | 53 |
| expr_107 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4e1194 | 54 |
| expr_109 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (const, 0x3e000000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4e1194 | 55 |
| expr_111 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4e1198 | 56 |
| expr_113 | ExprNode | (register, 0x4070, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x4e119c | 57 |
| expr_115 | ExprNode | (register, 0x4060, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x4e119c | 58 |
| expr_117 | ExprNode | (register, 0x5060, 8) (register, 0x4060, 4), (register, 0x4070, 4) | — | — |
| stmt_118 | StmtNode | call | 0x4e11a8 | 59 |
| expr_119 | ExprNode | (register, 0x5060, 8) (const, 0xc8, 4), (register, 0x5060, 8), (const, 0x4, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4e11ac | 60 |
| expr_121 | ExprNode | (register, 0x4058, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x4e11b0 | 61 |
| expr_123 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x3e000000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4e11b0 | 62 |
| expr_125 | ExprNode | (register, 0x5064, 4) (register, 0x5064, 4), (const, 0x3e000000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4e11b0 | 63 |
| expr_127 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4e11b0 | 64 |
| expr_129 | ExprNode | (register, 0x5064, 4) (unique, 0x10000303, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4e11b0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000303, 8) (unique, 0x10000323, 8), (const, 0x20, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4e11b0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000323, 8) (register, 0x5060, 8) | — | — |
| stmt_134 | StmtNode | call | 0x4e11b4 | 67 |
| expr_135 | ExprNode | (register, 0x5080, 8) (const, 0xc8, 4), (unique, 0x10000014, 8), (const, 0x4, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x4e11b4 | 68 |
| expr_137 | ExprNode | (unique, 0x1000001c, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x4e11b4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000014, 8) (register, 0x4058, 4), (unique, 0x1000001c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4e11b8 | 70 |
| expr_141 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4e11b8 | 71 |
| expr_143 | ExprNode | (register, 0x5064, 4) (register, 0x5064, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4e11bc | 72 |
| expr_145 | ExprNode | (register, 0x4800, 4) (register, 0x5080, 4), (const, 0x3e000000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4e11bc | 73 |
| expr_147 | ExprNode | (register, 0x4804, 4) (register, 0x5084, 4), (const, 0x3e000000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4e11bc | 74 |
| expr_149 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x4800, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4e11bc | 75 |
| expr_151 | ExprNode | (register, 0x5064, 4) (register, 0x5064, 4), (register, 0x4804, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4e11bc | 76 |
| expr_153 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4e11bc | 77 |
| expr_155 | ExprNode | (register, 0x5084, 4) (unique, 0x1000030b, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4e11bc | 78 |
| expr_157 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x1000032b, 8), (const, 0x20, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4e11bc | 79 |
| expr_159 | ExprNode | (unique, 0x1000032b, 8) (register, 0x5080, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4e11c0 | 80 |
| expr_161 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4e11c0 | 81 |
| expr_163 | ExprNode | (register, 0x5024, 4) (register, 0x5064, 4), (register, 0x5064, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4e11c4 | 82 |
| expr_165 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4e11c4 | 83 |
| expr_167 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4e11cc | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5024, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4e11d0 | 85 |
| expr_171 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4e11d8 | 86 |
| expr_173 | ExprNode | (register, 0x4058, 4) (register, 0x5020, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4e11dc | 87 |
| expr_175 | ExprNode | (unique, 0x2800, 1) (const, 0x437f0000, 4), (register, 0x5020, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x4e11dc | 88 |
| expr_177 | ExprNode | None (ram, 0x4e11ec, 1), (unique, 0x2800, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x4e11e0 | 89 |
| expr_179 | ExprNode | (unique, 0x31300, 1) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x4e11e0 | 90 |
| expr_181 | ExprNode | None (ram, 0x4e11ec, 1), (unique, 0x31300, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x4e11e4 | 91 |
| expr_183 | ExprNode | (register, 0x4058, 4) (const, 0x1, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x4e11e8 | 92 |
| expr_185 | ExprNode | None (ram, 0x4e11f8, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x4e11f0 | 93 |
| expr_187 | ExprNode | (unique, 0x2b00, 1) (const, 0x437f0000, 4), (register, 0x5020, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x4e11f0 | 94 |
| expr_189 | ExprNode | None (ram, 0x4e11f8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x4e11f4 | 95 |
| expr_191 | ExprNode | (register, 0x4058, 4) (const, 0xff, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4e11f8 | 96 |
| expr_193 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4), (register... | — | — |
| stmt_194 | StmtNode | load | 0x4e11fc | 97 |
| expr_195 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (register, 0x4028, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4e11fc | 98 |
| expr_197 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_198 | StmtNode | load | 0x4e1200 | 99 |
| expr_199 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4e1200 | 100 |
| expr_201 | ExprNode | (unique, 0x100000a3, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4e1200 | 101 |
| expr_203 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x100000a3, 8), (const, 0x1908, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4e1200 | 102 |
| expr_205 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4e1200 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015b, 8), (unique, 0x100001bb, 8), (const,... | — | — |
| stmt_208 | StmtNode | assignment | 0x4e1204 | 104 |
| expr_209 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_210 | StmtNode | store | 0x4e1204 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x4e1204 | 106 |
| expr_213 | ExprNode | (unique, 0x74900, 1) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | load | 0x4e1208 | 107 |
| expr_215 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4e1208 | 108 |
| expr_217 | ExprNode | (unique, 0x100000b3, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4e1208 | 109 |
| expr_219 | ExprNode | (unique, 0x10000173, 8) (unique, 0x100000b3, 8), (const, 0x1b48, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4e1208 | 110 |
| expr_221 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4e1208 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000173, 8), (unique, 0x100001cb, 8), (const,... | — | — |
| stmt_224 | StmtNode | load | 0x4e120c | 112 |
| expr_225 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (register, 0x4028, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4e120c | 113 |
| expr_227 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_228 | StmtNode | store | 0x4e1210 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x4e1210 | 115 |
| expr_231 | ExprNode | (unique, 0x100002c3, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4e1210 | 116 |
| expr_233 | ExprNode | (unique, 0x1000033b, 8) (unique, 0x10000333, 8), (register, 0x4058, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4e1210 | 117 |
| expr_235 | ExprNode | (unique, 0x10000333, 8) (unique, 0x100002c3, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4e1210 | 118 |
| expr_237 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000033b, 8) | — | — |
| stmt_238 | StmtNode | load | 0x4e1214 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4e1214 | 120 |
| expr_241 | ExprNode | (unique, 0x10000083, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4e1214 | 121 |
| expr_243 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x10000083, 8), (const, 0x1248, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4e1214 | 122 |
| expr_245 | ExprNode | (unique, 0x100001db, 8) (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4e1214 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018b, 8), (unique, 0x100001db, 8), (const,... | — | — |
| stmt_248 | StmtNode | assignment | 0x4e121c | 124 |
| expr_249 | ExprNode | (unique, 0x100002eb, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4e121c | 125 |
| expr_251 | ExprNode | (unique, 0x100002f3, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4e121c | 126 |
| expr_253 | ExprNode | (unique, 0x100002fb, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4e1220 | 127 |
| expr_255 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x10000343, 8), (unique, 0x100002d3, 8) | — | — |
| stmt_256 | StmtNode | load | 0x4e1220 | 128 |
| expr_257 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4e1220 | 129 |
| expr_259 | ExprNode | (unique, 0x100002d3, 8) (unique, 0x100002eb, 8), (const, 0x20, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4e1220 | 130 |
| expr_261 | ExprNode | (unique, 0x10000343, 8) (register, 0x4040, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4e1220 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (unique, 0x1000034b, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4e1224 | 132 |
| expr_265 | ExprNode | (unique, 0x1000035b, 8) (unique, 0x10000353, 8), (unique, 0x100002db, 8) | — | — |
| stmt_266 | StmtNode | load | 0x4e1224 | 133 |
| expr_267 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4e1224 | 134 |
| expr_269 | ExprNode | (unique, 0x100002db, 8) (unique, 0x100002f3, 8), (const, 0x22, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4e1224 | 135 |
| expr_271 | ExprNode | (unique, 0x10000353, 8) (register, 0x4040, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4e1224 | 136 |
| expr_273 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000035b, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4e122c | 137 |
| expr_275 | ExprNode | (unique, 0x10000052, 2) (unique, 0x4a700, 2), (const, 0x1, 2) | — | — |
| stmt_276 | StmtNode | assignment | 0x4e1230 | 138 |
| expr_277 | ExprNode | (unique, 0x1000004c, 2) (unique, 0x10000052, 2), (const, 0xf, 2) | — | — |
| stmt_278 | StmtNode | assignment | 0x4e1230 | 139 |
| expr_279 | ExprNode | (unique, 0x1000004a, 2) (unique, 0x4a700, 2), (const, 0xfff0, 2) | — | — |
| stmt_280 | StmtNode | assignment | 0x4e1230 | 140 |
| expr_281 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000004a, 2), (unique, 0x1000004c, 2) | — | — |
| stmt_282 | StmtNode | assignment | 0x4e1234 | 141 |
| expr_283 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x10000363, 8), (unique, 0x100002e3, 8) | — | — |
| stmt_284 | StmtNode | store | 0x4e1234 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x4e1234 | 143 |
| expr_287 | ExprNode | (unique, 0x100002e3, 8) (unique, 0x100002fb, 8), (const, 0x22, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4e1234 | 144 |
| expr_289 | ExprNode | (unique, 0x10000363, 8) (register, 0x4040, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4e1234 | 145 |
| expr_291 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000036b, 8) | — | — |
| stmt_292 | StmtNode | store | 0x4e1238 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x74a00, 2) | — | — |
| stmt_294 | StmtNode | load | 0x4e123c | 147 |
| expr_295 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4028, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4e1240 | 148 |
| expr_297 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_298 | StmtNode | store | 0x4e1244 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x22f00, 4) | — | — |
| stmt_300 | StmtNode | return | 0x4e1248 | 150 |
| expr_301 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e1118 | (register, 0x4048, 8) = int_sext((register, 0x4020, 4)) | (register, 0x4048, 8) | (register, 0x4020, 4) | inferred |
| 1 | 0x4e1120 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 2 | 0x4e1120 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 3 | 0x4e1128 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x4e1128 | (unique, 0x10000093, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000093, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 5 | 0x4e1128 | (unique, 0x1000010b, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x16c8, 8)) | (unique, 0x1000010b, 8) | (unique, 0x10000093, 8), (const, 0x16c8, 8) | inferred |
| 6 | 0x4e1128 | (unique, 0x1000019b, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x1000019b, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 7 | 0x4e1128 | (unique, 0xc200, 8) = ptradd((unique, 0x1000010b, 8), (unique, 0x1000019b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010b, 8), (unique, 0x1000019b, 8), (const, 0x8, 8) | inferred |
| 8 | 0x4e1134 | (register, 0x4048, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4048, 8) | (register, 0x4008, 1) | inferred |
| 9 | 0x4e1138 | (unique, 0x8800, 8) = int_mult((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 10 | 0x4e1138 | (unique, 0x24100, 8) = ptradd((register, 0x4060, 8), (unique, 0x8800, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4060, 8), (unique, 0x8800, 8), (const, 0x1, 8) | inferred |
| 11 | 0x4e113c | *((unique, 0x10000313, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000313, 8), (unique, 0x74a00, 2) | exact |
| 12 | 0x4e113c | (unique, 0x74a00, 2) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 13 | 0x4e113c | (unique, 0x10000313, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000313, 8) | (unique, 0x24100, 8) | inferred |
| 14 | 0x4e1140 | *((unique, 0x1000031b, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000031b, 8), (unique, 0x74a00, 2) | exact |
| 15 | 0x4e1140 | (unique, 0x74a00, 2) = subpiece((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 16 | 0x4e1140 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 17 | 0x4e1140 | (unique, 0x1000031b, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000031b, 8) | (unique, 0xbe00, 8) | inferred |
| 18 | 0x4e1144 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 19 | 0x4e1144 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x4e1144 | (unique, 0x10000063, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000063, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 21 | 0x4e1144 | (unique, 0x10000123, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x1008, 8)) | (unique, 0x10000123, 8) | (unique, 0x10000063, 8), (const, 0x1008, 8) | inferred |
| 22 | 0x4e1144 | (unique, 0xe300, 8) = ptradd((unique, 0x10000123, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000123, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 23 | 0x4e1148 | (unique, 0xb700, 8) = int_sext((register, 0x4010, 4)) | (unique, 0xb700, 8) | (register, 0x4010, 4) | inferred |
| 24 | 0x4e1148 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 25 | 0x4e1148 | (unique, 0x10000073, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000073, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 26 | 0x4e1148 | (unique, 0x1000013b, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x1008, 8)) | (unique, 0x1000013b, 8) | (unique, 0x10000073, 8), (const, 0x1008, 8) | inferred |
| 27 | 0x4e1148 | (unique, 0xe300, 8) = ptradd((unique, 0x1000013b, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000013b, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 28 | 0x4e1158 | (unique, 0x1000024b, 8) = int_sext((register, 0x4018, 4)) | (unique, 0x1000024b, 8) | (register, 0x4018, 4) | inferred |
| 29 | 0x4e1158 | (unique, 0x10000253, 8) = int_sext((register, 0x4018, 4)) | (unique, 0x10000253, 8) | (register, 0x4018, 4) | inferred |
| 30 | 0x4e1158 | (unique, 0x1000025b, 8) = int_sext((register, 0x4018, 4)) | (unique, 0x1000025b, 8) | (register, 0x4018, 4) | inferred |
| 31 | 0x4e115c | (register, 0x50a0, 2) = *((const, 0x1b1, 4)) | (register, 0x50a0, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 32 | 0x4e115c | (unique, 0x10000263, 8) = ptradd((register, 0x4068, 8), (unique, 0x1000024b, 8), (const, 0x28, 8)) | (unique, 0x10000263, 8) | (register, 0x4068, 8), (unique, 0x1000024b, 8), (const, 0x28, 8) | inferred |
| 33 | 0x4e115c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000263, 8), (const, 0x10, 8) | inferred |
| 34 | 0x4e1160 | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 35 | 0x4e1160 | (unique, 0x10000273, 8) = ptradd((register, 0x4058, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x10000273, 8) | (register, 0x4058, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 36 | 0x4e1160 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000273, 8), (const, 0x10, 8) | inferred |
| 37 | 0x4e1168 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 38 | 0x4e1168 | (unique, 0x10000283, 8) = ptradd((register, 0x4068, 8), (unique, 0x10000253, 8), (const, 0x28, 8)) | (unique, 0x10000283, 8) | (register, 0x4068, 8), (unique, 0x10000253, 8), (const, 0x28, 8) | inferred |
| 39 | 0x4e1168 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000283, 8), (const, 0x12, 8) | inferred |
| 40 | 0x4e116c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 41 | 0x4e116c | (unique, 0x10000293, 8) = ptradd((register, 0x4068, 8), (unique, 0x1000025b, 8), (const, 0x28, 8)) | (unique, 0x10000293, 8) | (register, 0x4068, 8), (unique, 0x1000025b, 8), (const, 0x28, 8) | inferred |
| 42 | 0x4e116c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000293, 8), (const, 0x14, 8) | inferred |
| 43 | 0x4e1178 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 44 | 0x4e1178 | (unique, 0x100002a3, 8) = ptradd((register, 0x4058, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x100002a3, 8) | (register, 0x4058, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 45 | 0x4e1178 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002a3, 8), (const, 0x12, 8) | inferred |
| 46 | 0x4e117c | (register, 0x5080, 4) = int_sext((register, 0x5080, 2)) | (register, 0x5080, 4) | (register, 0x5080, 2) | inferred |
| 47 | 0x4e1180 | (unique, 0x10000024, 4) = int2float((unique, 0x10000000, 4)) | (unique, 0x10000024, 4) | (unique, 0x10000000, 4) | inferred |
| 48 | 0x4e1180 | (unique, 0x10000000, 4) = int_sext((register, 0x50a0, 2)) | (unique, 0x10000000, 4) | (register, 0x50a0, 2) | inferred |
| 49 | 0x4e1188 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 50 | 0x4e1188 | (unique, 0x100002b3, 8) = ptradd((register, 0x4058, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x100002b3, 8) | (register, 0x4058, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 51 | 0x4e1188 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002b3, 8), (const, 0x14, 8) | inferred |
| 52 | 0x4e118c | (register, 0x5040, 4) = float_mult((unique, 0x10000024, 4), (const, 0xbe000000, 4)) | (register, 0x5040, 4) | (unique, 0x10000024, 4), (const, 0xbe000000, 4) | inferred |
| 53 | 0x4e1190 | (register, 0x5080, 4) = int2float((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 54 | 0x4e1194 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x3e000000, 4) | inferred |
| 55 | 0x4e1194 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 56 | 0x4e1198 | (register, 0x4070, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4070, 4) | (unique, 0x4bb00, 2) | inferred |
| 57 | 0x4e119c | (register, 0x4060, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4060, 4) | (unique, 0x4bb00, 2) | inferred |
| 58 | 0x4e119c | (register, 0x5060, 8) = piece((register, 0x4060, 4), (register, 0x4070, 4)) | (register, 0x5060, 8) | (register, 0x4060, 4), (register, 0x4070, 4) | inferred |
| 59 | 0x4e11a8 | (register, 0x5060, 8) = (const, 0xc8, 4)((register, 0x5060, 8), (const, 0x4, 1)) | (register, 0x5060, 8) | (const, 0xc8, 4), (register, 0x5060, 8), (const, 0x4, 1) | inferred |
| 60 | 0x4e11ac | (register, 0x4058, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4058, 4) | (unique, 0x4bb00, 2) | inferred |
| 61 | 0x4e11b0 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3e000000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3e000000, 4) | inferred |
| 62 | 0x4e11b0 | (register, 0x5064, 4) = float_mult((register, 0x5064, 4), (const, 0x3e000000, 4)) | (register, 0x5064, 4) | (register, 0x5064, 4), (const, 0x3e000000, 4) | inferred |
| 63 | 0x4e11b0 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 64 | 0x4e11b0 | (register, 0x5064, 4) = subpiece((unique, 0x10000303, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000303, 8), (const, 0x0, 4) | inferred |
| 65 | 0x4e11b0 | (unique, 0x10000303, 8) = int_right((unique, 0x10000323, 8), (const, 0x20, 4)) | (unique, 0x10000303, 8) | (unique, 0x10000323, 8), (const, 0x20, 4) | inferred |
| 66 | 0x4e11b0 | (unique, 0x10000323, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000323, 8) | (register, 0x5060, 8) | inferred |
| 67 | 0x4e11b4 | (register, 0x5080, 8) = (const, 0xc8, 4)((unique, 0x10000014, 8), (const, 0x4, 1)) | (register, 0x5080, 8) | (const, 0xc8, 4), (unique, 0x10000014, 8), (const, 0x4, 1) | inferred |
| 68 | 0x4e11b4 | (unique, 0x1000001c, 4) = int_sext((unique, 0x4bb00, 2)) | (unique, 0x1000001c, 4) | (unique, 0x4bb00, 2) | inferred |
| 69 | 0x4e11b4 | (unique, 0x10000014, 8) = piece((register, 0x4058, 4), (unique, 0x1000001c, 4)) | (unique, 0x10000014, 8) | (register, 0x4058, 4), (unique, 0x1000001c, 4) | inferred |
| 70 | 0x4e11b8 | (register, 0x5060, 4) = float_neg((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 71 | 0x4e11b8 | (register, 0x5064, 4) = float_neg((register, 0x5064, 4)) | (register, 0x5064, 4) | (register, 0x5064, 4) | inferred |
| 72 | 0x4e11bc | (register, 0x4800, 4) = float_mult((register, 0x5080, 4), (const, 0x3e000000, 4)) | (register, 0x4800, 4) | (register, 0x5080, 4), (const, 0x3e000000, 4) | inferred |
| 73 | 0x4e11bc | (register, 0x4804, 4) = float_mult((register, 0x5084, 4), (const, 0x3e000000, 4)) | (register, 0x4804, 4) | (register, 0x5084, 4), (const, 0x3e000000, 4) | inferred |
| 74 | 0x4e11bc | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x4800, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x4800, 4) | inferred |
| 75 | 0x4e11bc | (register, 0x5064, 4) = float_add((register, 0x5064, 4), (register, 0x4804, 4)) | (register, 0x5064, 4) | (register, 0x5064, 4), (register, 0x4804, 4) | inferred |
| 76 | 0x4e11bc | (register, 0x5080, 4) = subpiece((register, 0x5080, 8), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 8), (const, 0x0, 4) | inferred |
| 77 | 0x4e11bc | (register, 0x5084, 4) = subpiece((unique, 0x1000030b, 8), (const, 0x0, 4)) | (register, 0x5084, 4) | (unique, 0x1000030b, 8), (const, 0x0, 4) | inferred |
| 78 | 0x4e11bc | (unique, 0x1000030b, 8) = int_right((unique, 0x1000032b, 8), (const, 0x20, 4)) | (unique, 0x1000030b, 8) | (unique, 0x1000032b, 8), (const, 0x20, 4) | inferred |
| 79 | 0x4e11bc | (unique, 0x1000032b, 8) = cast((register, 0x5080, 8)) | (unique, 0x1000032b, 8) | (register, 0x5080, 8) | inferred |
| 80 | 0x4e11c0 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 81 | 0x4e11c0 | (register, 0x5024, 4) = float_mult((register, 0x5064, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5064, 4), (register, 0x5064, 4) | inferred |
| 82 | 0x4e11c4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 83 | 0x4e11c4 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 84 | 0x4e11cc | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5024, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5024, 4) | inferred |
| 85 | 0x4e11d0 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 86 | 0x4e11d8 | (register, 0x4058, 4) = trunc((register, 0x5020, 4)) | (register, 0x4058, 4) | (register, 0x5020, 4) | inferred |
| 87 | 0x4e11dc | (unique, 0x2800, 1) = float_less((const, 0x437f0000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (const, 0x437f0000, 4), (register, 0x5020, 4) | inferred |
| 88 | 0x4e11dc | if ((unique, 0x2800, 1)) goto (ram, 0x4e11ec, 1) |  | (ram, 0x4e11ec, 1), (unique, 0x2800, 1) | inferred |
| 89 | 0x4e11e0 | (unique, 0x31300, 1) = int_notequal((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 90 | 0x4e11e0 | if ((unique, 0x31300, 1)) goto (ram, 0x4e11ec, 1) |  | (ram, 0x4e11ec, 1), (unique, 0x31300, 1) | inferred |
| 91 | 0x4e11e4 | (register, 0x4058, 4) = copy((const, 0x1, 4)) | (register, 0x4058, 4) | (const, 0x1, 4) | inferred |
| 92 | 0x4e11e8 | branch((ram, 0x4e11f8, 1)) |  | (ram, 0x4e11f8, 1) | inferred |
| 93 | 0x4e11f0 | (unique, 0x2b00, 1) = float_less((const, 0x437f0000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x437f0000, 4), (register, 0x5020, 4) | inferred |
| 94 | 0x4e11f0 | if ((unique, 0x2b00, 1)) goto (ram, 0x4e11f8, 1) |  | (ram, 0x4e11f8, 1), (unique, 0x2b00, 1) | inferred |
| 95 | 0x4e11f4 | (register, 0x4058, 4) = copy((const, 0xff, 4)) | (register, 0x4058, 4) | (const, 0xff, 4) | inferred |
| 96 | 0x4e11f8 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 97 | 0x4e11fc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 98 | 0x4e11fc | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 99 | 0x4e1200 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x4e1200 | (unique, 0x100000a3, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100000a3, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 101 | 0x4e1200 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x1908, 8)) | (unique, 0x1000015b, 8) | (unique, 0x100000a3, 8), (const, 0x1908, 8) | inferred |
| 102 | 0x4e1200 | (unique, 0x100001bb, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x100001bb, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 103 | 0x4e1200 | (unique, 0xc200, 8) = ptradd((unique, 0x1000015b, 8), (unique, 0x100001bb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015b, 8), (unique, 0x100001bb, 8), (const, 0x8, 8) | inferred |
| 104 | 0x4e1204 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 105 | 0x4e1204 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 106 | 0x4e1204 | (unique, 0x74900, 1) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 107 | 0x4e1208 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x4e1208 | (unique, 0x100000b3, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100000b3, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 109 | 0x4e1208 | (unique, 0x10000173, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x1b48, 8)) | (unique, 0x10000173, 8) | (unique, 0x100000b3, 8), (const, 0x1b48, 8) | inferred |
| 110 | 0x4e1208 | (unique, 0x100001cb, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x100001cb, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 111 | 0x4e1208 | (unique, 0xc200, 8) = ptradd((unique, 0x10000173, 8), (unique, 0x100001cb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000173, 8), (unique, 0x100001cb, 8), (const, 0x8, 8) | inferred |
| 112 | 0x4e120c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 113 | 0x4e120c | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 114 | 0x4e1210 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 115 | 0x4e1210 | (unique, 0x100002c3, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100002c3, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 116 | 0x4e1210 | (unique, 0x1000033b, 8) = (unique, 0x10000333, 8) + (register, 0x4058, 8) | (unique, 0x1000033b, 8) | (unique, 0x10000333, 8), (register, 0x4058, 8) | exact |
| 117 | 0x4e1210 | (unique, 0x10000333, 8) = cast((unique, 0x100002c3, 8)) | (unique, 0x10000333, 8) | (unique, 0x100002c3, 8) | inferred |
| 118 | 0x4e1210 | (unique, 0xe300, 8) = cast((unique, 0x1000033b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000033b, 8) | inferred |
| 119 | 0x4e1214 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x4e1214 | (unique, 0x10000083, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000083, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 121 | 0x4e1214 | (unique, 0x1000018b, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x1248, 8)) | (unique, 0x1000018b, 8) | (unique, 0x10000083, 8), (const, 0x1248, 8) | inferred |
| 122 | 0x4e1214 | (unique, 0x100001db, 8) = (register, 0x4048, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x100001db, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 123 | 0x4e1214 | (unique, 0xc200, 8) = ptradd((unique, 0x1000018b, 8), (unique, 0x100001db, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018b, 8), (unique, 0x100001db, 8), (const, 0x8, 8) | inferred |
| 124 | 0x4e121c | (unique, 0x100002eb, 8) = int_mult((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x100002eb, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 125 | 0x4e121c | (unique, 0x100002f3, 8) = int_mult((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x100002f3, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 126 | 0x4e121c | (unique, 0x100002fb, 8) = int_mult((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x100002fb, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 127 | 0x4e1220 | (unique, 0x1000034b, 8) = (unique, 0x10000343, 8) + (unique, 0x100002d3, 8) | (unique, 0x1000034b, 8) | (unique, 0x10000343, 8), (unique, 0x100002d3, 8) | exact |
| 128 | 0x4e1220 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 129 | 0x4e1220 | (unique, 0x100002d3, 8) = (unique, 0x100002eb, 8) + (const, 0x20, 8) | (unique, 0x100002d3, 8) | (unique, 0x100002eb, 8), (const, 0x20, 8) | exact |
| 130 | 0x4e1220 | (unique, 0x10000343, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000343, 8) | (register, 0x4040, 8) | inferred |
| 131 | 0x4e1220 | (register, 0x4040, 8) = cast((unique, 0x1000034b, 8)) | (register, 0x4040, 8) | (unique, 0x1000034b, 8) | inferred |
| 132 | 0x4e1224 | (unique, 0x1000035b, 8) = (unique, 0x10000353, 8) + (unique, 0x100002db, 8) | (unique, 0x1000035b, 8) | (unique, 0x10000353, 8), (unique, 0x100002db, 8) | exact |
| 133 | 0x4e1224 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 134 | 0x4e1224 | (unique, 0x100002db, 8) = (unique, 0x100002f3, 8) + (const, 0x22, 8) | (unique, 0x100002db, 8) | (unique, 0x100002f3, 8), (const, 0x22, 8) | exact |
| 135 | 0x4e1224 | (unique, 0x10000353, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000353, 8) | (register, 0x4040, 8) | inferred |
| 136 | 0x4e1224 | (unique, 0xbc00, 8) = cast((unique, 0x1000035b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000035b, 8) | inferred |
| 137 | 0x4e122c | (unique, 0x10000052, 2) = (unique, 0x4a700, 2) + (const, 0x1, 2) | (unique, 0x10000052, 2) | (unique, 0x4a700, 2), (const, 0x1, 2) | exact |
| 138 | 0x4e1230 | (unique, 0x1000004c, 2) = int_and((unique, 0x10000052, 2), (const, 0xf, 2)) | (unique, 0x1000004c, 2) | (unique, 0x10000052, 2), (const, 0xf, 2) | inferred |
| 139 | 0x4e1230 | (unique, 0x1000004a, 2) = int_and((unique, 0x4a700, 2), (const, 0xfff0, 2)) | (unique, 0x1000004a, 2) | (unique, 0x4a700, 2), (const, 0xfff0, 2) | inferred |
| 140 | 0x4e1230 | (unique, 0x74a00, 2) = int_or((unique, 0x1000004a, 2), (unique, 0x1000004c, 2)) | (unique, 0x74a00, 2) | (unique, 0x1000004a, 2), (unique, 0x1000004c, 2) | inferred |
| 141 | 0x4e1234 | (unique, 0x1000036b, 8) = (unique, 0x10000363, 8) + (unique, 0x100002e3, 8) | (unique, 0x1000036b, 8) | (unique, 0x10000363, 8), (unique, 0x100002e3, 8) | exact |
| 142 | 0x4e1234 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 143 | 0x4e1234 | (unique, 0x100002e3, 8) = (unique, 0x100002fb, 8) + (const, 0x22, 8) | (unique, 0x100002e3, 8) | (unique, 0x100002fb, 8), (const, 0x22, 8) | exact |
| 144 | 0x4e1234 | (unique, 0x10000363, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000363, 8) | (register, 0x4040, 8) | inferred |
| 145 | 0x4e1234 | (unique, 0xbc00, 8) = cast((unique, 0x1000036b, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000036b, 8) | inferred |
| 146 | 0x4e1238 | *((register, 0x4040, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (unique, 0x74a00, 2) | exact |
| 147 | 0x4e123c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 148 | 0x4e1240 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 149 | 0x4e1244 | *((register, 0x4028, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x22f00, 4) | exact |
| 150 | 0x4e1248 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4e1110\n0x4e11dc"]
    BB1["Block 1\n0x4e11e0\n0x4e11e0"]
    BB2["Block 2\n0x4e11ec\n0x4e11f0"]
    BB3["Block 3\n0x4e11f4\n0x4e11f4"]
    BB4["Block 4\n0x4e11e4\n0x4e11e8"]
    BB5["Block 5\n0x4e11f8\n0x4e1248"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e1110 | 0x4e11dc | 0 | 2 |
| 1 | 0x4e11e0 | 0x4e11e0 | 1 | 2 |
| 2 | 0x4e11ec | 0x4e11f0 | 2 | 2 |
| 3 | 0x4e11f4 | 0x4e11f4 | 1 | 1 |
| 4 | 0x4e11e4 | 0x4e11e8 | 1 | 1 |
| 5 | 0x4e11f8 | 0x4e1248 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4e1110\n0x4e11df"]
    BB1["Block 1\n0x4e11e0\n0x4e11e3"]
    BB2["Block 2\n0x4e11e4\n0x4e11eb"]
    BB3["Block 3\n0x4e11ec\n0x4e11f3"]
    BB4["Block 4\n0x4e11f4\n0x4e11f7"]
    BB5["Block 5\n0x4e11f8\n0x4e124b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e1110 | 0x4e11df | 52 |
| 1 | 0x4e11e0 | 0x4e11e3 | 1 |
| 2 | 0x4e11e4 | 0x4e11eb | 2 |
| 3 | 0x4e11ec | 0x4e11f3 | 2 |
| 4 | 0x4e11f4 | 0x4e11f7 | 1 |
| 5 | 0x4e11f8 | 0x4e124b | 21 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Region | typedef Int32 sdword |
| parameter | AdjRegion | typedef Int32 sdword |
| parameter | Node | typedef Int8 char |
| parameter | FreeSlot | typedef Int32 sdword |
| parameter | AdjNode | typedef Int32 sdword |
| parameter | CurrentAdjacentNode | Int32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000313, 8) |
| global_write | addr: (unique, 0x1000031b, 8) |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (const, 0xc8, 4) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4028, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetOneAdjacentNodeForThisNode["SetOneAdjacentNodeForThisNode"]
    CompleteNewInterior_caller["CompleteNewInterior"]
    CompleteNewInterior_caller --> SetOneAdjacentNodeForThisNode
    None_callee[""]
    SetOneAdjacentNodeForThisNode -->|"call"| None_callee
    None_callee[""]
    SetOneAdjacentNodeForThisNode -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CompleteNewInterior` | `CPathFind` | `0x4e124c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x4e11a8` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x4e11b4` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872438` | — | — | INDIRECTION | No | Yes |
| `0x8b7108` | — | — | DATA | No | Yes |
| `0x4e1778` | CPathFind::CompleteNewInterior | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e1798` | CPathFind::CompleteNewInterior | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e17b8` | CPathFind::CompleteNewInterior | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e17d8` | CPathFind::CompleteNewInterior | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e17f8` | CPathFind::CompleteNewInterior | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e1818` | CPathFind::CompleteNewInterior | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | SetOneAdjacentNodeForThisNode | — | DATA | Yes | Yes |
