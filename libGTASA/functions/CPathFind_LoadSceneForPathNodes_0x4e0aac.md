# Function: `LoadSceneForPathNodes`

> **Qualified Name:** `CPathFind::LoadSceneForPathNodes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e0aac` |
| **Signature** | `void LoadSceneForPathNodes(CPathFind * this, CVector CenterCoors)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 136 |
| **Body Range** | `0x4e0aac` .. `0x4e0ccb` |

## Function Metadata

**Comment:**

pathfind.cpp:6293
DWARF DIE: 59c3d2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void LoadSceneForPathNodes(CPathFind * this, CVector CenterCoors)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e0aac
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void LoadSceneForPathNodes(CPathFind * this, CVector CenterCoors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: uint | uint
 * TYPE: CPathFind * | CPathFind
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: UInt8 * | UInt8
 */

/* pathfind.cpp:6293
   DWARF DIE: 59c3d2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void LoadSceneForPathNodes(CPathFind * this, CVector CenterCoors) */

void __thiscall CPathFind::LoadSceneForPathNodes(CPathFind *this,CVector CenterCoors)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  UInt8 *pUVar9;
  long lVar10;
  
                    /* Unresolved local var: Int32 RegionX@[???]
                       Unresolved local var: Int32 RegionY@[???] */
                    /* Begin: inline void MarkRegionsForCoors(CPathFind * this, CVector Coors, float
                       Range)
                       Unresolved local var: Int32 MinRegionX@[???]
                       Unresolved local var: Int32 MaxRegionX@[???]
                       Unresolved local var: Int32 MinRegionY@[???]
                       Unresolved local var: Int32 MaxRegionY@[???] */
                    /* Begin: inline Int32 FindXRegionForCoors(CPathFind * this, float X)
                       Unresolved local var: Int32 ResultX@[???] */
                    /* Begin: inline Int32 FindXRegionForCoors(CPathFind * this, float X)
                       Unresolved local var: Int32 ResultX@[???] */
                    /* Begin: inline Int32 FindXRegionForCoors(CPathFind * this, float X)
                       Unresolved local var: Int32 ResultX@[???] */
                    /* Begin: inline Int32 FindYRegionForCoors(CPathFind * this, float Y)
                       Unresolved local var: Int32 ResultY@[???] */
  uVar3 = (uint)((CenterCoors.super_RwV3d.x + -350.0 + 3000.0) / 750.0);
  uVar4 = (uint)((CenterCoors.super_RwV3d.x + 350.0 + 3000.0) / 750.0);
  uVar3 = uVar3 & ((int)uVar3 >> 0x1f ^ 0xffffffffU);
  uVar5 = (uint)((CenterCoors.super_RwV3d.y + -350.0 + 3000.0) / 750.0);
  uVar4 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
  uVar6 = (uint)((CenterCoors.super_RwV3d.y + 350.0 + 3000.0) / 750.0);
  uVar5 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
  if (6 < (int)uVar3) {
    uVar3 = 7;
  }
  uVar6 = uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU);
  if (6 < (int)uVar4) {
    uVar4 = 7;
  }
  uVar1 = uVar5;
  if (6 < (int)uVar5) {
    uVar1 = 7;
  }
  if (6 < (int)uVar6) {
    uVar6 = 7;
  }
  ToBeStreamed[5][0] = '\0';
  ToBeStreamed[5][1] = '\0';
  ToBeStreamed[5][2] = '\0';
  ToBeStreamed[5][3] = '\0';
  ToBeStreamed[5][4] = '\0';
  ToBeStreamed[5][5] = '\0';
  ToBeStreamed[5][6] = '\0';
  ToBeStreamed[5][7] = '\0';
                    /* Begin: lexical_block_0_4 - Disjoint
                       Unresolved local var: Int32 RegionX@[???] */
  ToBeStreamed[4][0] = '\0';
  ToBeStreamed[4][1] = '\0';
  ToBeStreamed[4][2] = '\0';
  ToBeStreamed[4][3] = '\0';
  ToBeStreamed[4][4] = '\0';
  ToBeStreamed[4][5] = '\0';
  ToBeStreamed[4][6] = '\0';
  ToBeStreamed[4][7] = '\0';
  ToBeStreamed[7][0] = '\0';
  ToBeStreamed[7][1] = '\0';
  ToBeStreamed[7][2] = '\0';
  ToBeStreamed[7][3] = '\0';
  ToBeStreamed[7][4] = '\0';
  ToBeStreamed[7][5] = '\0';
  ToBeStreamed[7][6] = '\0';
  ToBeStreamed[7][7] = '\0';
  ToBeStreamed[6][0] = '\0';
  ToBeStreamed[6][1] = '\0';
  ToBeStreamed[6][2] = '\0';
  ToBeStreamed[6][3] = '\0';
  ToBeStreamed[6][4] = '\0';
  ToBeStreamed[6][5] = '\0';
  ToBeStreamed[6][6] = '\0';
  ToBeStreamed[6][7] = '\0';
  ToBeStreamed[1][0] = '\0';
  ToBeStreamed[1][1] = '\0';
  ToBeStreamed[1][2] = '\0';
  ToBeStreamed[1][3] = '\0';
  ToBeStreamed[1][4] = '\0';
  ToBeStreamed[1][5] = '\0';
  ToBeStreamed[1][6] = '\0';
  ToBeStreamed[1][7] = '\0';
  ToBeStreamed[0][0] = '\0';
  ToBeStreamed[0][1] = '\0';
  ToBeStreamed[0][2] = '\0';
  ToBeStreamed[0][3] = '\0';
  ToBeStreamed[0][4] = '\0';
  ToBeStreamed[0][5] = '\0';
  ToBeStreamed[0][6] = '\0';
  ToBeStreamed[0][7] = '\0';
  ToBeStreamed[3][0] = '\0';
  ToBeStreamed[3][1] = '\0';
  ToBeStreamed[3][2] = '\0';
  ToBeStreamed[3][3] = '\0';
  ToBeStreamed[3][4] = '\0';
  ToBeStreamed[3][5] = '\0';
  ToBeStreamed[3][6] = '\0';
  ToBeStreamed[3][7] = '\0';
  ToBeStreamed[2][0] = '\0';
  ToBeStreamed[2][1] = '\0';
  ToBeStreamed[2][2] = '\0';
  ToBeStreamed[2][3] = '\0';
  ToBeStreamed[2][4] = '\0';
  ToBeStreamed[2][5] = '\0';
  ToBeStreamed[2][6] = '\0';
  ToBeStreamed[2][7] = '\0';
  if ((int)uVar3 <= (int)uVar4) {
    uVar7 = 0xfffffff8;
    uVar2 = uVar1;
    if ((int)uVar1 <= (int)uVar6) {
      uVar2 = uVar6;
    }
    if (0xfffffff8 < ~uVar5) {
      uVar7 = ~uVar5;
    }
    lVar10 = (ulong)uVar3 - 1;
    pUVar9 = ToBeStreamed[uVar3] + uVar1;
    do {
                    /* Begin: lexical_block_0_4_0
                       Unresolved local var: Int32 RegionY@[???] */
      if ((int)uVar1 <= (int)uVar6) {
        memset(pUVar9,1,(ulong)(uVar7 + uVar2 + 1) + 1);
      }
      lVar10 = lVar10 + 1;
      pUVar9 = pUVar9 + 8;
    } while (lVar10 < (long)(ulong)uVar4);
  }
  lVar10 = 0;
  pUVar9 = ToBeStreamed[0] + 3;
  do {
    iVar8 = (int)lVar10;
    if ((*(UInt8 (*) [8])(pUVar9 + -3))[0] != '\0') {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: Int32 RegionIndex@[???]
                       Begin: inline void RequestPathRegion(int32 index, int32 flags) */
      CStreaming::RequestModel(iVar8 + 0x63a7,0);
    }
    if (pUVar9[-2] != '\0') {
      CStreaming::RequestModel(iVar8 + 0x63af,0);
    }
    if (pUVar9[-1] != '\0') {
      CStreaming::RequestModel(iVar8 + 0x63b7,0);
    }
    if (*pUVar9 != '\0') {
      CStreaming::RequestModel(iVar8 + 0x63bf,0);
    }
    if (pUVar9[1] != '\0') {
      CStreaming::RequestModel(iVar8 + 0x63c7,0);
    }
    if (pUVar9[2] != '\0') {
      CStreaming::RequestModel(iVar8 + 0x63cf,0);
    }
    if (pUVar9[3] != '\0') {
      CStreaming::RequestModel(iVar8 + 0x63d7,0);
    }
    if (pUVar9[4] != '\0') {
      CStreaming::RequestModel(iVar8 + 0x63df,0);
    }
    lVar10 = lVar10 + 1;
    pUVar9 = pUVar9 + 8;
  } while (lVar10 != 8);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e0aac` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x4e0aac` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4e0ae0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (const, 0xc3af0000, 4)` | Floating-point addition |
| 3 | `0x4e0ae4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43af0000, 4)` | Floating-point addition |
| 4 | `0x4e0ae8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0xc3af0000, 4)` | Floating-point addition |
| 5 | `0x4e0aec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43af0000, 4)` | Floating-point addition |
| 6 | `0x4e0af4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 7 | `0x4e0af8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 8 | `0x4e0afc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 9 | `0x4e0b00` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 10 | `0x4e0b14` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x443b8000, 4)` | Floating-point division |
| 11 | `0x4e0b18` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x443b8000, 4)` | Floating-point division |
| 12 | `0x4e0b1c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 13 | `0x4e0b20` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x443b8000, 4)` | Floating-point division |
| 14 | `0x4e0b24` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 15 | `0x4e0b28` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000111, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 16 | `0x4e0b28` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 17 | `0x4e0b28` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4040, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 18 | `0x4e0b28` | **CAST** | `(unique, 0x10000111, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 19 | `0x4e0b2c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x443b8000, 4)` | Floating-point division |
| 20 | `0x4e0b30` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 21 | `0x4e0b34` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000115, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 22 | `0x4e0b34` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 23 | `0x4e0b34` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4048, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 24 | `0x4e0b34` | **CAST** | `(unique, 0x10000115, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 25 | `0x4e0b3c` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 26 | `0x4e0b40` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000119, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 27 | `0x4e0b40` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 28 | `0x4e0b40` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4050, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 29 | `0x4e0b40` | **CAST** | `(unique, 0x10000119, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 30 | `0x4e0b44` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x6, 4), (unique, 0x1000011d, 4)` | Signed integer less-than (<) |
| 31 | `0x4e0b44` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4e0b44` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 33 | `0x4e0b44` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x4e0b44` | **CAST** | `(unique, 0x1000011d, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 35 | `0x4e0b4c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000121, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 36 | `0x4e0b4c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 37 | `0x4e0b4c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4060, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 38 | `0x4e0b4c` | **CAST** | `(unique, 0x10000121, 4)` | `(register, 0x4060, 4)` | Type cast without changing bit representation |
| 39 | `0x4e0b50` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x6, 4), (unique, 0x10000125, 4)` | Signed integer less-than (<) |
| 40 | `0x4e0b50` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4e0b50` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 42 | `0x4e0b50` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x4e0b50` | **CAST** | `(unique, 0x10000125, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 44 | `0x4e0b58` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x6, 4), (unique, 0x10000129, 4)` | Signed integer less-than (<) |
| 45 | `0x4e0b58` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4e0b58` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 47 | `0x4e0b58` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000010d, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x4e0b58` | **COPY** | `(unique, 0x1000010d, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 49 | `0x4e0b58` | **CAST** | `(unique, 0x10000129, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 50 | `0x4e0b64` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x6, 4), (unique, 0x1000012d, 4)` | Signed integer less-than (<) |
| 51 | `0x4e0b64` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 52 | `0x4e0b64` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 53 | `0x4e0b64` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x4e0b64` | **CAST** | `(unique, 0x1000012d, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 55 | `0x4e0b6c` | **PIECE** | `(ram, 0xa9056a, 2)` | `(ram, 0xa9056b, 1), (ram, 0xa9056a, 1)` | Concatenate two values into a larger one |
| 56 | `0x4e0b6c` | **PIECE** | `(ram, 0xa90569, 3)` | `(ram, 0xa9056a, 2), (ram, 0xa90569, 1)` | Concatenate two values into a larger one |
| 57 | `0x4e0b6c` | **PIECE** | `(ram, 0xa90568, 4)` | `(ram, 0xa90569, 3), (ram, 0xa90568, 1)` | Concatenate two values into a larger one |
| 58 | `0x4e0b6c` | **PIECE** | `(ram, 0xa90567, 5)` | `(ram, 0xa90568, 4), (ram, 0xa90567, 1)` | Concatenate two values into a larger one |
| 59 | `0x4e0b6c` | **PIECE** | `(ram, 0xa90566, 6)` | `(ram, 0xa90567, 5), (ram, 0xa90566, 1)` | Concatenate two values into a larger one |
| 60 | `0x4e0b6c` | **PIECE** | `(ram, 0xa90565, 7)` | `(ram, 0xa90566, 6), (ram, 0xa90565, 1)` | Concatenate two values into a larger one |
| 61 | `0x4e0b6c` | **PIECE** | `(ram, 0xa90564, 8)` | `(ram, 0xa90565, 7), (ram, 0xa90564, 1)` | Concatenate two values into a larger one |
| 62 | `0x4e0b6c` | **COPY** | `(ram, 0xa90564, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 63 | `0x4e0b6c` | **COPY** | `(ram, 0xa90565, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 64 | `0x4e0b6c` | **COPY** | `(ram, 0xa90566, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 65 | `0x4e0b6c` | **COPY** | `(ram, 0xa90567, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 66 | `0x4e0b6c` | **COPY** | `(ram, 0xa90568, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 67 | `0x4e0b6c` | **COPY** | `(ram, 0xa90569, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 68 | `0x4e0b6c` | **COPY** | `(ram, 0xa9056a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 69 | `0x4e0b6c` | **COPY** | `(ram, 0xa9056b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 70 | `0x4e0b6c` | **PIECE** | `(ram, 0xa90562, 2)` | `(ram, 0xa90563, 1), (ram, 0xa90562, 1)` | Concatenate two values into a larger one |
| 71 | `0x4e0b6c` | **PIECE** | `(ram, 0xa90561, 3)` | `(ram, 0xa90562, 2), (ram, 0xa90561, 1)` | Concatenate two values into a larger one |
| 72 | `0x4e0b6c` | **PIECE** | `(ram, 0xa90560, 4)` | `(ram, 0xa90561, 3), (ram, 0xa90560, 1)` | Concatenate two values into a larger one |
| 73 | `0x4e0b6c` | **PIECE** | `(ram, 0xa9055f, 5)` | `(ram, 0xa90560, 4), (ram, 0xa9055f, 1)` | Concatenate two values into a larger one |
| 74 | `0x4e0b6c` | **PIECE** | `(ram, 0xa9055e, 6)` | `(ram, 0xa9055f, 5), (ram, 0xa9055e, 1)` | Concatenate two values into a larger one |
| 75 | `0x4e0b6c` | **PIECE** | `(ram, 0xa9055d, 7)` | `(ram, 0xa9055e, 6), (ram, 0xa9055d, 1)` | Concatenate two values into a larger one |
| 76 | `0x4e0b6c` | **PIECE** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055d, 7), (ram, 0xa9055c, 1)` | Concatenate two values into a larger one |
| 77 | `0x4e0b6c` | **COPY** | `(ram, 0xa9055c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 78 | `0x4e0b6c` | **COPY** | `(ram, 0xa9055d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 79 | `0x4e0b6c` | **COPY** | `(ram, 0xa9055e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 80 | `0x4e0b6c` | **COPY** | `(ram, 0xa9055f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 81 | `0x4e0b6c` | **COPY** | `(ram, 0xa90560, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 82 | `0x4e0b6c` | **COPY** | `(ram, 0xa90561, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 83 | `0x4e0b6c` | **COPY** | `(ram, 0xa90562, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 84 | `0x4e0b6c` | **COPY** | `(ram, 0xa90563, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 85 | `0x4e0b6c` | **PIECE** | `(ram, 0xa9057a, 2)` | `(ram, 0xa9057b, 1), (ram, 0xa9057a, 1)` | Concatenate two values into a larger one |
| 86 | `0x4e0b6c` | **PIECE** | `(ram, 0xa90579, 3)` | `(ram, 0xa9057a, 2), (ram, 0xa90579, 1)` | Concatenate two values into a larger one |
| 87 | `0x4e0b6c` | **PIECE** | `(ram, 0xa90578, 4)` | `(ram, 0xa90579, 3), (ram, 0xa90578, 1)` | Concatenate two values into a larger one |
| 88 | `0x4e0b6c` | **PIECE** | `(ram, 0xa90577, 5)` | `(ram, 0xa90578, 4), (ram, 0xa90577, 1)` | Concatenate two values into a larger one |
| 89 | `0x4e0b6c` | **PIECE** | `(ram, 0xa90576, 6)` | `(ram, 0xa90577, 5), (ram, 0xa90576, 1)` | Concatenate two values into a larger one |
| 90 | `0x4e0b6c` | **PIECE** | `(ram, 0xa90575, 7)` | `(ram, 0xa90576, 6), (ram, 0xa90575, 1)` | Concatenate two values into a larger one |
| 91 | `0x4e0b6c` | **PIECE** | `(ram, 0xa90574, 8)` | `(ram, 0xa90575, 7), (ram, 0xa90574, 1)` | Concatenate two values into a larger one |
| 92 | `0x4e0b6c` | **COPY** | `(ram, 0xa90574, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 93 | `0x4e0b6c` | **COPY** | `(ram, 0xa90575, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 94 | `0x4e0b6c` | **COPY** | `(ram, 0xa90576, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 95 | `0x4e0b6c` | **COPY** | `(ram, 0xa90577, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 96 | `0x4e0b6c` | **COPY** | `(ram, 0xa90578, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 97 | `0x4e0b6c` | **COPY** | `(ram, 0xa90579, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 98 | `0x4e0b6c` | **COPY** | `(ram, 0xa9057a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 99 | `0x4e0b6c` | **COPY** | `(ram, 0xa9057b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 100 | `0x4e0b6c` | **PIECE** | `(ram, 0xa90572, 2)` | `(ram, 0xa90573, 1), (ram, 0xa90572, 1)` | Concatenate two values into a larger one |
| 101 | `0x4e0b6c` | **PIECE** | `(ram, 0xa90571, 3)` | `(ram, 0xa90572, 2), (ram, 0xa90571, 1)` | Concatenate two values into a larger one |
| 102 | `0x4e0b6c` | **PIECE** | `(ram, 0xa90570, 4)` | `(ram, 0xa90571, 3), (ram, 0xa90570, 1)` | Concatenate two values into a larger one |
| 103 | `0x4e0b6c` | **PIECE** | `(ram, 0xa9056f, 5)` | `(ram, 0xa90570, 4), (ram, 0xa9056f, 1)` | Concatenate two values into a larger one |
| 104 | `0x4e0b6c` | **PIECE** | `(ram, 0xa9056e, 6)` | `(ram, 0xa9056f, 5), (ram, 0xa9056e, 1)` | Concatenate two values into a larger one |
| 105 | `0x4e0b6c` | **PIECE** | `(ram, 0xa9056d, 7)` | `(ram, 0xa9056e, 6), (ram, 0xa9056d, 1)` | Concatenate two values into a larger one |
| 106 | `0x4e0b6c` | **PIECE** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056d, 7), (ram, 0xa9056c, 1)` | Concatenate two values into a larger one |
| 107 | `0x4e0b6c` | **COPY** | `(ram, 0xa9056c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 108 | `0x4e0b6c` | **COPY** | `(ram, 0xa9056d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 109 | `0x4e0b6c` | **COPY** | `(ram, 0xa9056e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 110 | `0x4e0b6c` | **COPY** | `(ram, 0xa9056f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 111 | `0x4e0b6c` | **COPY** | `(ram, 0xa90570, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 112 | `0x4e0b6c` | **COPY** | `(ram, 0xa90571, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 113 | `0x4e0b6c` | **COPY** | `(ram, 0xa90572, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 114 | `0x4e0b6c` | **COPY** | `(ram, 0xa90573, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 115 | `0x4e0b70` | **PIECE** | `(ram, 0xa9054a, 2)` | `(ram, 0xa9054b, 1), (ram, 0xa9054a, 1)` | Concatenate two values into a larger one |
| 116 | `0x4e0b70` | **PIECE** | `(ram, 0xa90549, 3)` | `(ram, 0xa9054a, 2), (ram, 0xa90549, 1)` | Concatenate two values into a larger one |
| 117 | `0x4e0b70` | **PIECE** | `(ram, 0xa90548, 4)` | `(ram, 0xa90549, 3), (ram, 0xa90548, 1)` | Concatenate two values into a larger one |
| 118 | `0x4e0b70` | **PIECE** | `(ram, 0xa90547, 5)` | `(ram, 0xa90548, 4), (ram, 0xa90547, 1)` | Concatenate two values into a larger one |
| 119 | `0x4e0b70` | **PIECE** | `(ram, 0xa90546, 6)` | `(ram, 0xa90547, 5), (ram, 0xa90546, 1)` | Concatenate two values into a larger one |
| 120 | `0x4e0b70` | **PIECE** | `(ram, 0xa90545, 7)` | `(ram, 0xa90546, 6), (ram, 0xa90545, 1)` | Concatenate two values into a larger one |
| 121 | `0x4e0b70` | **PIECE** | `(ram, 0xa90544, 8)` | `(ram, 0xa90545, 7), (ram, 0xa90544, 1)` | Concatenate two values into a larger one |
| 122 | `0x4e0b70` | **COPY** | `(ram, 0xa90544, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 123 | `0x4e0b70` | **COPY** | `(ram, 0xa90545, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 124 | `0x4e0b70` | **COPY** | `(ram, 0xa90546, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 125 | `0x4e0b70` | **COPY** | `(ram, 0xa90547, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 126 | `0x4e0b70` | **COPY** | `(ram, 0xa90548, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 127 | `0x4e0b70` | **COPY** | `(ram, 0xa90549, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 128 | `0x4e0b70` | **COPY** | `(ram, 0xa9054a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 129 | `0x4e0b70` | **COPY** | `(ram, 0xa9054b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 130 | `0x4e0b70` | **PIECE** | `(ram, 0xa90542, 2)` | `(ram, 0xa90543, 1), (ram, 0xa90542, 1)` | Concatenate two values into a larger one |
| 131 | `0x4e0b70` | **PIECE** | `(ram, 0xa90541, 3)` | `(ram, 0xa90542, 2), (ram, 0xa90541, 1)` | Concatenate two values into a larger one |
| 132 | `0x4e0b70` | **PIECE** | `(ram, 0xa90540, 4)` | `(ram, 0xa90541, 3), (ram, 0xa90540, 1)` | Concatenate two values into a larger one |
| 133 | `0x4e0b70` | **PIECE** | `(ram, 0xa9053f, 5)` | `(ram, 0xa90540, 4), (ram, 0xa9053f, 1)` | Concatenate two values into a larger one |
| 134 | `0x4e0b70` | **PIECE** | `(ram, 0xa9053e, 6)` | `(ram, 0xa9053f, 5), (ram, 0xa9053e, 1)` | Concatenate two values into a larger one |
| 135 | `0x4e0b70` | **PIECE** | `(ram, 0xa9053d, 7)` | `(ram, 0xa9053e, 6), (ram, 0xa9053d, 1)` | Concatenate two values into a larger one |
| 136 | `0x4e0b70` | **PIECE** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053d, 7), (ram, 0xa9053c, 1)` | Concatenate two values into a larger one |
| 137 | `0x4e0b70` | **COPY** | `(ram, 0xa9053c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 138 | `0x4e0b70` | **COPY** | `(ram, 0xa9053d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 139 | `0x4e0b70` | **COPY** | `(ram, 0xa9053e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 140 | `0x4e0b70` | **COPY** | `(ram, 0xa9053f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 141 | `0x4e0b70` | **COPY** | `(ram, 0xa90540, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 142 | `0x4e0b70` | **COPY** | `(ram, 0xa90541, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 143 | `0x4e0b70` | **COPY** | `(ram, 0xa90542, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 144 | `0x4e0b70` | **COPY** | `(ram, 0xa90543, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 145 | `0x4e0b70` | **PIECE** | `(ram, 0xa9055a, 2)` | `(ram, 0xa9055b, 1), (ram, 0xa9055a, 1)` | Concatenate two values into a larger one |
| 146 | `0x4e0b70` | **PIECE** | `(ram, 0xa90559, 3)` | `(ram, 0xa9055a, 2), (ram, 0xa90559, 1)` | Concatenate two values into a larger one |
| 147 | `0x4e0b70` | **PIECE** | `(ram, 0xa90558, 4)` | `(ram, 0xa90559, 3), (ram, 0xa90558, 1)` | Concatenate two values into a larger one |
| 148 | `0x4e0b70` | **PIECE** | `(ram, 0xa90557, 5)` | `(ram, 0xa90558, 4), (ram, 0xa90557, 1)` | Concatenate two values into a larger one |
| 149 | `0x4e0b70` | **PIECE** | `(ram, 0xa90556, 6)` | `(ram, 0xa90557, 5), (ram, 0xa90556, 1)` | Concatenate two values into a larger one |
| 150 | `0x4e0b70` | **PIECE** | `(ram, 0xa90555, 7)` | `(ram, 0xa90556, 6), (ram, 0xa90555, 1)` | Concatenate two values into a larger one |
| 151 | `0x4e0b70` | **PIECE** | `(ram, 0xa90554, 8)` | `(ram, 0xa90555, 7), (ram, 0xa90554, 1)` | Concatenate two values into a larger one |
| 152 | `0x4e0b70` | **COPY** | `(ram, 0xa90554, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 153 | `0x4e0b70` | **COPY** | `(ram, 0xa90555, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 154 | `0x4e0b70` | **COPY** | `(ram, 0xa90556, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 155 | `0x4e0b70` | **COPY** | `(ram, 0xa90557, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 156 | `0x4e0b70` | **COPY** | `(ram, 0xa90558, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 157 | `0x4e0b70` | **COPY** | `(ram, 0xa90559, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 158 | `0x4e0b70` | **COPY** | `(ram, 0xa9055a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 159 | `0x4e0b70` | **COPY** | `(ram, 0xa9055b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 160 | `0x4e0b70` | **PIECE** | `(ram, 0xa90552, 2)` | `(ram, 0xa90553, 1), (ram, 0xa90552, 1)` | Concatenate two values into a larger one |
| 161 | `0x4e0b70` | **PIECE** | `(ram, 0xa90551, 3)` | `(ram, 0xa90552, 2), (ram, 0xa90551, 1)` | Concatenate two values into a larger one |
| 162 | `0x4e0b70` | **PIECE** | `(ram, 0xa90550, 4)` | `(ram, 0xa90551, 3), (ram, 0xa90550, 1)` | Concatenate two values into a larger one |
| 163 | `0x4e0b70` | **PIECE** | `(ram, 0xa9054f, 5)` | `(ram, 0xa90550, 4), (ram, 0xa9054f, 1)` | Concatenate two values into a larger one |
| 164 | `0x4e0b70` | **PIECE** | `(ram, 0xa9054e, 6)` | `(ram, 0xa9054f, 5), (ram, 0xa9054e, 1)` | Concatenate two values into a larger one |
| 165 | `0x4e0b70` | **PIECE** | `(ram, 0xa9054d, 7)` | `(ram, 0xa9054e, 6), (ram, 0xa9054d, 1)` | Concatenate two values into a larger one |
| 166 | `0x4e0b70` | **PIECE** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054d, 7), (ram, 0xa9054c, 1)` | Concatenate two values into a larger one |
| 167 | `0x4e0b70` | **COPY** | `(ram, 0xa9054c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 168 | `0x4e0b70` | **COPY** | `(ram, 0xa9054d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 169 | `0x4e0b70` | **COPY** | `(ram, 0xa9054e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 170 | `0x4e0b70` | **COPY** | `(ram, 0xa9054f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 171 | `0x4e0b70` | **COPY** | `(ram, 0xa90550, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 172 | `0x4e0b70` | **COPY** | `(ram, 0xa90551, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 173 | `0x4e0b70` | **COPY** | `(ram, 0xa90552, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 174 | `0x4e0b70` | **COPY** | `(ram, 0xa90553, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 175 | `0x4e0b74` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000131, 4), (unique, 0x10000135, 4)` | Signed integer less-than-or-equal (<=) |
| 176 | `0x4e0b74` | **CBRANCH** | `` | `(ram, 0x4e0bd8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 177 | `0x4e0b74` | **CAST** | `(unique, 0x10000131, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 178 | `0x4e0b74` | **CAST** | `(unique, 0x10000135, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 179 | `0x4e0b7c` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x2b900, 4)` | Bitwise NOT (one's complement) |
| 180 | `0x4e0b80` | **COPY** | `(register, 0x4068, 4)` | `(const, 0xfffffff8, 4)` | Direct copy/assignment of a value |
| 181 | `0x4e0b84` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 182 | `0x4e0b88` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x10000139, 4), (unique, 0x1000013d, 4)` | Signed integer less-than-or-equal (<=) |
| 183 | `0x4e0b88` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 184 | `0x4e0b88` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000105, 4), (unique, 0x10000109, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x4e0b88` | **COPY** | `(unique, 0x10000105, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 186 | `0x4e0b88` | **COPY** | `(unique, 0x10000109, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 187 | `0x4e0b88` | **CAST** | `(unique, 0x10000139, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 188 | `0x4e0b88` | **CAST** | `(unique, 0x1000013d, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 189 | `0x4e0b90` | **INT_LESS** | `(unique, 0x3900, 1)` | `(const, 0xfffffff8, 4), (unique, 0x56300, 4)` | Unsigned integer less-than (<) |
| 190 | `0x4e0b90` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3900, 1)` | Conditional branch based on boolean condition |
| 191 | `0x4e0b90` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(unique, 0x2b900, 4)` | Bitwise NOT (one's complement) |
| 192 | `0x4e0b90` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4068, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x4e0b94` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3cc00, 4), (unique, 0x3b200, 4)` | Integer addition |
| 194 | `0x4e0b98` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 195 | `0x4e0b9c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 196 | `0x4e0b9c` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(const, 0x0, 8), (const, 0xa9053c, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x4e0ba0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 198 | `0x4e0ba0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 199 | `0x4e0ba4` | **INT_SUB** | `(register, 0x40c8, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer subtraction |
| 200 | `0x4e0ba8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 201 | `0x4e0bac` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 202 | `0x4e0bac` | **PTRADD** | `(unique, 0x100000d5, 8)` | `(unique, 0x100000bd, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x4e0bac` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x4e0bac` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100000dd, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x4e0bb0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x22800, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x4e0bb0` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x4e0bb0` | **MULTIEQUAL** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053c, 8), (ram, 0xa9053c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x4e0bb0` | **MULTIEQUAL** | `(ram, 0xa90544, 8)` | `(ram, 0xa90544, 8), (ram, 0xa90544, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x4e0bb0` | **MULTIEQUAL** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054c, 8), (ram, 0xa9054c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x4e0bb0` | **MULTIEQUAL** | `(ram, 0xa90554, 8)` | `(ram, 0xa90554, 8), (ram, 0xa90554, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x4e0bb0` | **MULTIEQUAL** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055c, 8), (ram, 0xa9055c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x4e0bb0` | **MULTIEQUAL** | `(ram, 0xa90564, 8)` | `(ram, 0xa90564, 8), (ram, 0xa90564, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x4e0bb0` | **MULTIEQUAL** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056c, 8), (ram, 0xa9056c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x4e0bb0` | **MULTIEQUAL** | `(ram, 0xa90574, 8)` | `(ram, 0xa90574, 8), (ram, 0xa90574, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x4e0bb4` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000141, 4), (unique, 0x10000145, 4)` | Signed integer less-than-or-equal (<=) |
| 216 | `0x4e0bb4` | **CBRANCH** | `` | `(ram, 0x4e0bc8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 217 | `0x4e0bb4` | **CAST** | `(unique, 0x10000141, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 218 | `0x4e0bb4` | **CAST** | `(unique, 0x10000145, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 219 | `0x4e0bc4` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x40a0, 8), (const, 0x1, 4), (unique, ...` | Direct function call |
| 220 | `0x4e0bc4` | **INDIRECT** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053c, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4e0bc4` | **INDIRECT** | `(ram, 0xa90544, 8)` | `(ram, 0xa90544, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4e0bc4` | **INDIRECT** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054c, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4e0bc4` | **INDIRECT** | `(ram, 0xa90554, 8)` | `(ram, 0xa90554, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x4e0bc4` | **INDIRECT** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055c, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x4e0bc4` | **INDIRECT** | `(ram, 0xa90564, 8)` | `(ram, 0xa90564, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x4e0bc4` | **INDIRECT** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056c, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4e0bc4` | **INDIRECT** | `(ram, 0xa90574, 8)` | `(ram, 0xa90574, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4e0bc8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 229 | `0x4e0bc8` | **MULTIEQUAL** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053c, 8), (ram, 0xa9053c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x4e0bc8` | **MULTIEQUAL** | `(ram, 0xa90544, 8)` | `(ram, 0xa90544, 8), (ram, 0xa90544, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x4e0bc8` | **MULTIEQUAL** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054c, 8), (ram, 0xa9054c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x4e0bc8` | **MULTIEQUAL** | `(ram, 0xa90554, 8)` | `(ram, 0xa90554, 8), (ram, 0xa90554, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x4e0bc8` | **MULTIEQUAL** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055c, 8), (ram, 0xa9055c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x4e0bc8` | **MULTIEQUAL** | `(ram, 0xa90564, 8)` | `(ram, 0xa90564, 8), (ram, 0xa90564, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x4e0bc8` | **MULTIEQUAL** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056c, 8), (ram, 0xa9056c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x4e0bc8` | **MULTIEQUAL** | `(ram, 0xa90574, 8)` | `(ram, 0xa90574, 8), (ram, 0xa90574, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x4e0bd0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x4e0bd4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000149, 8)` | Signed integer less-than (<) |
| 239 | `0x4e0bd4` | **CBRANCH** | `` | `(ram, 0x4e0bb0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 240 | `0x4e0bd4` | **CAST** | `(unique, 0x10000149, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 241 | `0x4e0bd8` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 242 | `0x4e0bd8` | **MULTIEQUAL** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053c, 8), (ram, 0xa9053c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x4e0bd8` | **MULTIEQUAL** | `(ram, 0xa90544, 8)` | `(ram, 0xa90544, 8), (ram, 0xa90544, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x4e0bd8` | **MULTIEQUAL** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054c, 8), (ram, 0xa9054c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x4e0bd8` | **MULTIEQUAL** | `(ram, 0xa90554, 8)` | `(ram, 0xa90554, 8), (ram, 0xa90554, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x4e0bd8` | **MULTIEQUAL** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055c, 8), (ram, 0xa9055c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x4e0bd8` | **MULTIEQUAL** | `(ram, 0xa90564, 8)` | `(ram, 0xa90564, 8), (ram, 0xa90564, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x4e0bd8` | **MULTIEQUAL** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056c, 8), (ram, 0xa9056c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x4e0bd8` | **MULTIEQUAL** | `(ram, 0xa90574, 8)` | `(ram, 0xa90574, 8), (ram, 0xa90574, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x4e0bdc` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(const, 0x0, 8), (const, 0xa9053c, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x4e0bdc` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x4e0bdc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000ed, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x4e0c00` | **PTRADD** | `(unique, 0x10000151, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x4e0c00` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0x100000fd, 8)` | Load value from memory address |
| 255 | `0x4e0c00` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x4e0c00` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x4e0c00` | **MULTIEQUAL** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053c, 8), (ram, 0xa9053c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x4e0c00` | **MULTIEQUAL** | `(ram, 0xa90544, 8)` | `(ram, 0xa90544, 8), (ram, 0xa90544, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x4e0c00` | **MULTIEQUAL** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054c, 8), (ram, 0xa9054c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x4e0c00` | **MULTIEQUAL** | `(ram, 0xa90554, 8)` | `(ram, 0xa90554, 8), (ram, 0xa90554, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x4e0c00` | **MULTIEQUAL** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055c, 8), (ram, 0xa9055c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x4e0c00` | **MULTIEQUAL** | `(ram, 0xa90564, 8)` | `(ram, 0xa90564, 8), (ram, 0xa90564, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x4e0c00` | **MULTIEQUAL** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056c, 8), (ram, 0xa9056c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x4e0c00` | **MULTIEQUAL** | `(ram, 0xa90574, 8)` | `(ram, 0xa90574, 8), (ram, 0xa90574, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x4e0c00` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x4e0c00` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000151, 8)` | Type cast without changing bit representation |
| 267 | `0x4e0c04` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4d400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 268 | `0x4e0c04` | **CBRANCH** | `` | `(ram, 0x4e0c14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 269 | `0x4e0c04` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 270 | `0x4e0c08` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4098, 4), (const, 0x63a7, 4)` | Integer addition |
| 271 | `0x4e0c10` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x0, 4)` | Direct function call |
| 272 | `0x4e0c10` | **INDIRECT** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053c, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4e0c10` | **INDIRECT** | `(ram, 0xa90544, 8)` | `(ram, 0xa90544, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4e0c10` | **INDIRECT** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054c, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4e0c10` | **INDIRECT** | `(ram, 0xa90554, 8)` | `(ram, 0xa90554, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4e0c10` | **INDIRECT** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055c, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4e0c10` | **INDIRECT** | `(ram, 0xa90564, 8)` | `(ram, 0xa90564, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4e0c10` | **INDIRECT** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056c, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4e0c10` | **INDIRECT** | `(ram, 0xa90574, 8)` | `(ram, 0xa90574, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4e0c14` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x4e0c14` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 282 | `0x4e0c14` | **MULTIEQUAL** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053c, 8), (ram, 0xa9053c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x4e0c14` | **MULTIEQUAL** | `(ram, 0xa90544, 8)` | `(ram, 0xa90544, 8), (ram, 0xa90544, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x4e0c14` | **MULTIEQUAL** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054c, 8), (ram, 0xa9054c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x4e0c14` | **MULTIEQUAL** | `(ram, 0xa90554, 8)` | `(ram, 0xa90554, 8), (ram, 0xa90554, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x4e0c14` | **MULTIEQUAL** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055c, 8), (ram, 0xa9055c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x4e0c14` | **MULTIEQUAL** | `(ram, 0xa90564, 8)` | `(ram, 0xa90564, 8), (ram, 0xa90564, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x4e0c14` | **MULTIEQUAL** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056c, 8), (ram, 0xa9056c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x4e0c14` | **MULTIEQUAL** | `(ram, 0xa90574, 8)` | `(ram, 0xa90574, 8), (ram, 0xa90574, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x4e0c18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4d400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 291 | `0x4e0c18` | **CBRANCH** | `` | `(ram, 0x4e0c28, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 292 | `0x4e0c1c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4098, 4), (const, 0x63af, 4)` | Integer addition |
| 293 | `0x4e0c24` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x0, 4)` | Direct function call |
| 294 | `0x4e0c24` | **INDIRECT** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053c, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4e0c24` | **INDIRECT** | `(ram, 0xa90544, 8)` | `(ram, 0xa90544, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4e0c24` | **INDIRECT** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054c, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4e0c24` | **INDIRECT** | `(ram, 0xa90554, 8)` | `(ram, 0xa90554, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4e0c24` | **INDIRECT** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055c, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4e0c24` | **INDIRECT** | `(ram, 0xa90564, 8)` | `(ram, 0xa90564, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4e0c24` | **INDIRECT** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056c, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4e0c24` | **INDIRECT** | `(ram, 0xa90574, 8)` | `(ram, 0xa90574, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4e0c28` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x4e0c28` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 304 | `0x4e0c28` | **MULTIEQUAL** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053c, 8), (ram, 0xa9053c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x4e0c28` | **MULTIEQUAL** | `(ram, 0xa90544, 8)` | `(ram, 0xa90544, 8), (ram, 0xa90544, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x4e0c28` | **MULTIEQUAL** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054c, 8), (ram, 0xa9054c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x4e0c28` | **MULTIEQUAL** | `(ram, 0xa90554, 8)` | `(ram, 0xa90554, 8), (ram, 0xa90554, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x4e0c28` | **MULTIEQUAL** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055c, 8), (ram, 0xa9055c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x4e0c28` | **MULTIEQUAL** | `(ram, 0xa90564, 8)` | `(ram, 0xa90564, 8), (ram, 0xa90564, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x4e0c28` | **MULTIEQUAL** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056c, 8), (ram, 0xa9056c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x4e0c28` | **MULTIEQUAL** | `(ram, 0xa90574, 8)` | `(ram, 0xa90574, 8), (ram, 0xa90574, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x4e0c2c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4d400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 313 | `0x4e0c2c` | **CBRANCH** | `` | `(ram, 0x4e0c3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 314 | `0x4e0c30` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4098, 4), (const, 0x63b7, 4)` | Integer addition |
| 315 | `0x4e0c38` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x0, 4)` | Direct function call |
| 316 | `0x4e0c38` | **INDIRECT** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053c, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4e0c38` | **INDIRECT** | `(ram, 0xa90544, 8)` | `(ram, 0xa90544, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4e0c38` | **INDIRECT** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054c, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4e0c38` | **INDIRECT** | `(ram, 0xa90554, 8)` | `(ram, 0xa90554, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4e0c38` | **INDIRECT** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055c, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4e0c38` | **INDIRECT** | `(ram, 0xa90564, 8)` | `(ram, 0xa90564, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4e0c38` | **INDIRECT** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056c, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4e0c38` | **INDIRECT** | `(ram, 0xa90574, 8)` | `(ram, 0xa90574, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4e0c3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 325 | `0x4e0c3c` | **MULTIEQUAL** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053c, 8), (ram, 0xa9053c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x4e0c3c` | **MULTIEQUAL** | `(ram, 0xa90544, 8)` | `(ram, 0xa90544, 8), (ram, 0xa90544, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x4e0c3c` | **MULTIEQUAL** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054c, 8), (ram, 0xa9054c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x4e0c3c` | **MULTIEQUAL** | `(ram, 0xa90554, 8)` | `(ram, 0xa90554, 8), (ram, 0xa90554, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x4e0c3c` | **MULTIEQUAL** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055c, 8), (ram, 0xa9055c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x4e0c3c` | **MULTIEQUAL** | `(ram, 0xa90564, 8)` | `(ram, 0xa90564, 8), (ram, 0xa90564, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x4e0c3c` | **MULTIEQUAL** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056c, 8), (ram, 0xa9056c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x4e0c3c` | **MULTIEQUAL** | `(ram, 0xa90574, 8)` | `(ram, 0xa90574, 8), (ram, 0xa90574, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x4e0c40` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 334 | `0x4e0c40` | **CBRANCH** | `` | `(ram, 0x4e0c50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 335 | `0x4e0c44` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4098, 4), (const, 0x63bf, 4)` | Integer addition |
| 336 | `0x4e0c4c` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x0, 4)` | Direct function call |
| 337 | `0x4e0c4c` | **INDIRECT** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053c, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4e0c4c` | **INDIRECT** | `(ram, 0xa90544, 8)` | `(ram, 0xa90544, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4e0c4c` | **INDIRECT** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054c, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4e0c4c` | **INDIRECT** | `(ram, 0xa90554, 8)` | `(ram, 0xa90554, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x4e0c4c` | **INDIRECT** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055c, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x4e0c4c` | **INDIRECT** | `(ram, 0xa90564, 8)` | `(ram, 0xa90564, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x4e0c4c` | **INDIRECT** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056c, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x4e0c4c` | **INDIRECT** | `(ram, 0xa90574, 8)` | `(ram, 0xa90574, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4e0c50` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x4e0c50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 347 | `0x4e0c50` | **MULTIEQUAL** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053c, 8), (ram, 0xa9053c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x4e0c50` | **MULTIEQUAL** | `(ram, 0xa90544, 8)` | `(ram, 0xa90544, 8), (ram, 0xa90544, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x4e0c50` | **MULTIEQUAL** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054c, 8), (ram, 0xa9054c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x4e0c50` | **MULTIEQUAL** | `(ram, 0xa90554, 8)` | `(ram, 0xa90554, 8), (ram, 0xa90554, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x4e0c50` | **MULTIEQUAL** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055c, 8), (ram, 0xa9055c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x4e0c50` | **MULTIEQUAL** | `(ram, 0xa90564, 8)` | `(ram, 0xa90564, 8), (ram, 0xa90564, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x4e0c50` | **MULTIEQUAL** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056c, 8), (ram, 0xa9056c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x4e0c50` | **MULTIEQUAL** | `(ram, 0xa90574, 8)` | `(ram, 0xa90574, 8), (ram, 0xa90574, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x4e0c54` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 356 | `0x4e0c54` | **CBRANCH** | `` | `(ram, 0x4e0c64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 357 | `0x4e0c58` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4098, 4), (const, 0x63c7, 4)` | Integer addition |
| 358 | `0x4e0c60` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x0, 4)` | Direct function call |
| 359 | `0x4e0c60` | **INDIRECT** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053c, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x4e0c60` | **INDIRECT** | `(ram, 0xa90544, 8)` | `(ram, 0xa90544, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x4e0c60` | **INDIRECT** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054c, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x4e0c60` | **INDIRECT** | `(ram, 0xa90554, 8)` | `(ram, 0xa90554, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4e0c60` | **INDIRECT** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055c, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4e0c60` | **INDIRECT** | `(ram, 0xa90564, 8)` | `(ram, 0xa90564, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4e0c60` | **INDIRECT** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056c, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4e0c60` | **INDIRECT** | `(ram, 0xa90574, 8)` | `(ram, 0xa90574, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4e0c64` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x4e0c64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 369 | `0x4e0c64` | **MULTIEQUAL** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053c, 8), (ram, 0xa9053c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x4e0c64` | **MULTIEQUAL** | `(ram, 0xa90544, 8)` | `(ram, 0xa90544, 8), (ram, 0xa90544, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x4e0c64` | **MULTIEQUAL** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054c, 8), (ram, 0xa9054c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x4e0c64` | **MULTIEQUAL** | `(ram, 0xa90554, 8)` | `(ram, 0xa90554, 8), (ram, 0xa90554, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x4e0c64` | **MULTIEQUAL** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055c, 8), (ram, 0xa9055c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x4e0c64` | **MULTIEQUAL** | `(ram, 0xa90564, 8)` | `(ram, 0xa90564, 8), (ram, 0xa90564, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x4e0c64` | **MULTIEQUAL** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056c, 8), (ram, 0xa9056c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x4e0c64` | **MULTIEQUAL** | `(ram, 0xa90574, 8)` | `(ram, 0xa90574, 8), (ram, 0xa90574, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x4e0c68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 378 | `0x4e0c68` | **CBRANCH** | `` | `(ram, 0x4e0c78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 379 | `0x4e0c6c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4098, 4), (const, 0x63cf, 4)` | Integer addition |
| 380 | `0x4e0c74` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x0, 4)` | Direct function call |
| 381 | `0x4e0c74` | **INDIRECT** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053c, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x4e0c74` | **INDIRECT** | `(ram, 0xa90544, 8)` | `(ram, 0xa90544, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4e0c74` | **INDIRECT** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054c, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x4e0c74` | **INDIRECT** | `(ram, 0xa90554, 8)` | `(ram, 0xa90554, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x4e0c74` | **INDIRECT** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055c, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x4e0c74` | **INDIRECT** | `(ram, 0xa90564, 8)` | `(ram, 0xa90564, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4e0c74` | **INDIRECT** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056c, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x4e0c74` | **INDIRECT** | `(ram, 0xa90574, 8)` | `(ram, 0xa90574, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x4e0c78` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 390 | `0x4e0c78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 391 | `0x4e0c78` | **MULTIEQUAL** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053c, 8), (ram, 0xa9053c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x4e0c78` | **MULTIEQUAL** | `(ram, 0xa90544, 8)` | `(ram, 0xa90544, 8), (ram, 0xa90544, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x4e0c78` | **MULTIEQUAL** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054c, 8), (ram, 0xa9054c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x4e0c78` | **MULTIEQUAL** | `(ram, 0xa90554, 8)` | `(ram, 0xa90554, 8), (ram, 0xa90554, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x4e0c78` | **MULTIEQUAL** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055c, 8), (ram, 0xa9055c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x4e0c78` | **MULTIEQUAL** | `(ram, 0xa90564, 8)` | `(ram, 0xa90564, 8), (ram, 0xa90564, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x4e0c78` | **MULTIEQUAL** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056c, 8), (ram, 0xa9056c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x4e0c78` | **MULTIEQUAL** | `(ram, 0xa90574, 8)` | `(ram, 0xa90574, 8), (ram, 0xa90574, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x4e0c7c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 400 | `0x4e0c7c` | **CBRANCH** | `` | `(ram, 0x4e0c8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 401 | `0x4e0c80` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4098, 4), (const, 0x63d7, 4)` | Integer addition |
| 402 | `0x4e0c88` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x0, 4)` | Direct function call |
| 403 | `0x4e0c88` | **INDIRECT** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053c, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x4e0c88` | **INDIRECT** | `(ram, 0xa90544, 8)` | `(ram, 0xa90544, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x4e0c88` | **INDIRECT** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054c, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x4e0c88` | **INDIRECT** | `(ram, 0xa90554, 8)` | `(ram, 0xa90554, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x4e0c88` | **INDIRECT** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055c, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4e0c88` | **INDIRECT** | `(ram, 0xa90564, 8)` | `(ram, 0xa90564, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x4e0c88` | **INDIRECT** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056c, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x4e0c88` | **INDIRECT** | `(ram, 0xa90574, 8)` | `(ram, 0xa90574, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x4e0c8c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 412 | `0x4e0c8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 413 | `0x4e0c8c` | **MULTIEQUAL** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053c, 8), (ram, 0xa9053c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x4e0c8c` | **MULTIEQUAL** | `(ram, 0xa90544, 8)` | `(ram, 0xa90544, 8), (ram, 0xa90544, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x4e0c8c` | **MULTIEQUAL** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054c, 8), (ram, 0xa9054c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x4e0c8c` | **MULTIEQUAL** | `(ram, 0xa90554, 8)` | `(ram, 0xa90554, 8), (ram, 0xa90554, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x4e0c8c` | **MULTIEQUAL** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055c, 8), (ram, 0xa9055c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x4e0c8c` | **MULTIEQUAL** | `(ram, 0xa90564, 8)` | `(ram, 0xa90564, 8), (ram, 0xa90564, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x4e0c8c` | **MULTIEQUAL** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056c, 8), (ram, 0xa9056c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x4e0c8c` | **MULTIEQUAL** | `(ram, 0xa90574, 8)` | `(ram, 0xa90574, 8), (ram, 0xa90574, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x4e0c90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 422 | `0x4e0c90` | **CBRANCH** | `` | `(ram, 0x4e0ca0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 423 | `0x4e0c94` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4098, 4), (const, 0x63df, 4)` | Integer addition |
| 424 | `0x4e0c9c` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x0, 4)` | Direct function call |
| 425 | `0x4e0c9c` | **INDIRECT** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053c, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x4e0c9c` | **INDIRECT** | `(ram, 0xa90544, 8)` | `(ram, 0xa90544, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x4e0c9c` | **INDIRECT** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054c, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x4e0c9c` | **INDIRECT** | `(ram, 0xa90554, 8)` | `(ram, 0xa90554, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x4e0c9c` | **INDIRECT** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055c, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x4e0c9c` | **INDIRECT** | `(ram, 0xa90564, 8)` | `(ram, 0xa90564, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x4e0c9c` | **INDIRECT** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056c, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x4e0c9c` | **INDIRECT** | `(ram, 0xa90574, 8)` | `(ram, 0xa90574, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x4e0ca0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 434 | `0x4e0ca0` | **MULTIEQUAL** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053c, 8), (ram, 0xa9053c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x4e0ca0` | **MULTIEQUAL** | `(ram, 0xa90544, 8)` | `(ram, 0xa90544, 8), (ram, 0xa90544, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x4e0ca0` | **MULTIEQUAL** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054c, 8), (ram, 0xa9054c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x4e0ca0` | **MULTIEQUAL** | `(ram, 0xa90554, 8)` | `(ram, 0xa90554, 8), (ram, 0xa90554, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x4e0ca0` | **MULTIEQUAL** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055c, 8), (ram, 0xa9055c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x4e0ca0` | **MULTIEQUAL** | `(ram, 0xa90564, 8)` | `(ram, 0xa90564, 8), (ram, 0xa90564, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x4e0ca0` | **MULTIEQUAL** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056c, 8), (ram, 0xa9056c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x4e0ca0` | **MULTIEQUAL** | `(ram, 0xa90574, 8)` | `(ram, 0xa90574, 8), (ram, 0xa90574, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x4e0ca4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer inequality comparison (!=) |
| 443 | `0x4e0ca8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 444 | `0x4e0cac` | **CBRANCH** | `` | `(ram, 0x4e0c00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 445 | `0x4e0cc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 446 | `0x4e0cc8` | **COPY** | `(ram, 0xa9053c, 8)` | `(ram, 0xa9053c, 8)` | Direct copy/assignment of a value |
| 447 | `0x4e0cc8` | **COPY** | `(ram, 0xa90544, 8)` | `(ram, 0xa90544, 8)` | Direct copy/assignment of a value |
| 448 | `0x4e0cc8` | **COPY** | `(ram, 0xa9054c, 8)` | `(ram, 0xa9054c, 8)` | Direct copy/assignment of a value |
| 449 | `0x4e0cc8` | **COPY** | `(ram, 0xa90554, 8)` | `(ram, 0xa90554, 8)` | Direct copy/assignment of a value |
| 450 | `0x4e0cc8` | **COPY** | `(ram, 0xa9055c, 8)` | `(ram, 0xa9055c, 8)` | Direct copy/assignment of a value |
| 451 | `0x4e0cc8` | **COPY** | `(ram, 0xa90564, 8)` | `(ram, 0xa90564, 8)` | Direct copy/assignment of a value |
| 452 | `0x4e0cc8` | **COPY** | `(ram, 0xa9056c, 8)` | `(ram, 0xa9056c, 8)` | Direct copy/assignment of a value |
| 453 | `0x4e0cc8` | **COPY** | `(ram, 0xa90574, 8)` | `(ram, 0xa90574, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ADD | Integer addition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CenterCoors | (VARIABLE, 0x0, 12) | ? | — | 604 | 605 | 1 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 292 | 686 | 394 |
| uVar2 | (unique, 0x10000105, 4) | ? | — | 686 | 2496 | 1810 |
| uVar2 | (unique, 0x10000109, 4) | ? | — | 686 | 2497 | 1811 |
| uVar3 | (unique, 0x2b900, 4) | ? | — | 139 | 2502 | 2363 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 296 | 2507 | 2211 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 173 | 691 | 518 |
| uVar3 | (register, 0x4040, 4) | ? | — | 127 | 2499 | 2372 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 322 | 2511 | 2189 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 208 | 689 | 481 |
| uVar1 | (unique, 0x1000010d, 4) | ? | — | 689 | 2498 | 1809 |
| uVar6 | (unique, 0x2b900, 4) | ? | — | 188 | 2506 | 2318 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 688 | 2512 | 1824 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 228 | 688 | 460 |
| uVar6 | (register, 0x4060, 4) | ? | — | 163 | 2503 | 2340 |
| uVar7 | (unique, 0x3cc00, 4) | ? | — | 292 | 692 | 400 |
| uVar7 | (unique, 0x3cc00, 4) | ? | — | 287 | 692 | 405 |
| uVar7 | (register, 0x4068, 4) | ? | — | 692 | 1895 | 1203 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| uVar4 | (unique, 0x2b900, 4) | ? | — | 151 | 2504 | 2353 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 265 | 2508 | 2243 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 193 | 690 | 497 |
| uVar4 | (register, 0x4048, 4) | ? | — | 134 | 2500 | 2366 |
| uVar5 | (unique, 0x2b900, 4) | ? | — | 168 | 2505 | 2337 |
| uVar5 | (register, 0x4050, 4) | ? | — | 146 | 2501 | 2355 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 353 | 1238 | 885 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 522 | 1211 | 689 |
| lVar10 | (register, 0x4098, 8) | ? | — | 522 | 1903 | 1381 |
| lVar10 | (register, 0x4098, 8) | ? | — | 375 | 1211 | 836 |
| lVar10 | (register, 0x40c8, 8) | ? | — | 353 | 1238 | 885 |
| lVar10 | (register, 0x40c8, 8) | ? | — | 314 | 1238 | 924 |
| iVar8 | (register, 0x4098, 4) | ? | — | 399 | 1903 | 1504 |
| pUVar9 | (unique, 0x22800, 8) | ? | — | 1215 | 2372 | 1157 |
| pUVar9 | (unique, 0x23700, 8) | ? | — | 369 | 1215 | 846 |
| pUVar9 | (unique, 0x23700, 8) | ? | — | 1213 | 2374 | 1161 |
| pUVar9 | (unique, 0x23700, 8) | ? | — | 539 | 1213 | 674 |
| pUVar9 | (register, 0x40a0, 8) | ? | — | 349 | 1215 | 866 |
| pUVar9 | (register, 0x40a0, 8) | ? | — | 391 | 1213 | 822 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CenterCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| this | CPathFind * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x3b200, 4) | 0x4e0b88 | INT_ADD@0x4e0b94 |
| uVar3 | (unique, 0x3b200, 4) | 0x4e0b44 | CAST@0x4e0b74, INT_ZEXT@0x4e0b98, INT_ZEXT@0x4e0b9c |
| uVar1 | (unique, 0x3b200, 4) | 0x4e0b58 | CAST@0x4e0b88, COPY@0x4e0b88, INT_ZEXT@0x4e0bac, CAST@0x4e0bb4 |
| uVar6 | (unique, 0x3b200, 4) | 0x4e0b64 | CAST@0x4e0b88, COPY@0x4e0b88, CAST@0x4e0bb4 |
| uVar7 | (unique, 0x3cc00, 4) | 0x4e0b90 | INT_ADD@0x4e0b94 |
| uVar4 | (unique, 0x3b200, 4) | 0x4e0b50 | CAST@0x4e0b74, INT_ZEXT@0x4e0b84 |
| lVar10 | (register, 0x4098, 8) | 0x4e0c00 | SUBPIECE@0x4e0c04, INT_ADD@0x4e0ca0 |
| lVar10 | (register, 0x40c8, 8) | 0x4e0bb0 | INT_ADD@0x4e0bc8 |
| pUVar9 | (register, 0x40a0, 8) | 0x4e0bb0 | CALL@0x4e0bc4, PTRADD@0x4e0bd0 |
| pUVar9 | (register, 0x40a0, 8) | 0x4e0c00 | PTRADD@0x4e0c00, PTRADD@0x4e0c14, PTRADD@0x4e0c28, LOAD@0x4e0c3c, PTRADD@0x4e0c50, PTRA... |

### SSA Def-Use Graph

Nodes: 38 | Edges: 111

## Decompiler AST

Nodes: 945 | Edges: 944

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e0aac | — |
| block_1 | BlockNode | B1 | 0x4e0b44 | — |
| block_2 | BlockNode | B2 | 0x4e0b44 | — |
| block_3 | BlockNode | B3 | 0x4e0b50 | — |
| block_4 | BlockNode | B4 | 0x4e0b50 | — |
| block_5 | BlockNode | B5 | 0x4e0b58 | — |
| block_6 | BlockNode | B6 | 0x4e0b58 | — |
| block_7 | BlockNode | B7 | 0x4e0b64 | — |
| block_8 | BlockNode | B8 | 0x4e0b64 | — |
| block_9 | BlockNode | B9 | 0x4e0b78 | — |
| block_10 | BlockNode | B10 | 0x4e0b88 | — |
| block_11 | BlockNode | B11 | 0x4e0b88 | — |
| block_12 | BlockNode | B12 | 0x4e0b90 | — |
| block_13 | BlockNode | B13 | 0x4e0b90 | — |
| block_14 | BlockNode | B14 | 0x4e0bb0 | — |
| block_15 | BlockNode | B15 | 0x4e0bb8 | — |
| block_16 | BlockNode | B16 | 0x4e0bc8 | — |
| block_17 | BlockNode | B17 | 0x4e0bd8 | — |
| block_18 | BlockNode | B18 | 0x4e0c00 | — |
| block_19 | BlockNode | B19 | 0x4e0c08 | — |
| block_20 | BlockNode | B20 | 0x4e0c14 | — |
| block_21 | BlockNode | B21 | 0x4e0c1c | — |
| block_22 | BlockNode | B22 | 0x4e0c28 | — |
| block_23 | BlockNode | B23 | 0x4e0c30 | — |
| block_24 | BlockNode | B24 | 0x4e0c3c | — |
| block_25 | BlockNode | B25 | 0x4e0c44 | — |
| block_26 | BlockNode | B26 | 0x4e0c50 | — |
| block_27 | BlockNode | B27 | 0x4e0c58 | — |
| block_28 | BlockNode | B28 | 0x4e0c64 | — |
| block_29 | BlockNode | B29 | 0x4e0c6c | — |
| block_30 | BlockNode | B30 | 0x4e0c78 | — |
| block_31 | BlockNode | B31 | 0x4e0c80 | — |
| block_32 | BlockNode | B32 | 0x4e0c8c | — |
| block_33 | BlockNode | B33 | 0x4e0c94 | — |
| block_34 | BlockNode | B34 | 0x4e0ca0 | — |
| block_35 | BlockNode | B35 | 0x4e0cb0 | — |
| stmt_0 | StmtNode | assignment | 0x4e0aac | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e0aac | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e0ae0 | 2 |
| expr_5 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (const, 0xc3af0000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e0ae4 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43af0000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e0ae8 | 4 |
| expr_9 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (const, 0xc3af0000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e0aec | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43af0000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e0af4 | 6 |
| expr_13 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0x453b8000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e0af8 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x453b8000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e0afc | 8 |
| expr_17 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x453b8000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e0b00 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x453b8000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e0b14 | 10 |
| expr_21 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0x443b8000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e0b18 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x443b8000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e0b1c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 4) (register, 0x50a0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e0b20 | 13 |
| expr_27 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x443b8000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e0b24 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e0b28 | 15 |
| expr_31 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000111, 4), (const, 0x1f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e0b28 | 16 |
| expr_33 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e0b28 | 17 |
| expr_35 | ExprNode | (unique, 0x2b900, 4) (register, 0x4040, 4), (unique, 0x2b700, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e0b28 | 18 |
| expr_37 | ExprNode | (unique, 0x10000111, 4) (register, 0x4040, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e0b2c | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x443b8000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4e0b30 | 20 |
| expr_41 | ExprNode | (register, 0x4050, 4) (register, 0x5040, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e0b34 | 21 |
| expr_43 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000115, 4), (const, 0x1f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e0b34 | 22 |
| expr_45 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e0b34 | 23 |
| expr_47 | ExprNode | (unique, 0x2b900, 4) (register, 0x4048, 4), (unique, 0x2b700, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4e0b34 | 24 |
| expr_49 | ExprNode | (unique, 0x10000115, 4) (register, 0x4048, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e0b3c | 25 |
| expr_51 | ExprNode | (register, 0x4060, 4) (register, 0x5020, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4e0b40 | 26 |
| expr_53 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000119, 4), (const, 0x1f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e0b40 | 27 |
| expr_55 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4e0b40 | 28 |
| expr_57 | ExprNode | (unique, 0x2b900, 4) (register, 0x4050, 4), (unique, 0x2b700, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4e0b40 | 29 |
| expr_59 | ExprNode | (unique, 0x10000119, 4) (register, 0x4050, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e0b44 | 30 |
| expr_61 | ExprNode | (unique, 0x3d00, 1) (const, 0x6, 4), (unique, 0x1000011d, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x4e0b44 | 31 |
| expr_63 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4e0b44 | 32 |
| expr_65 | ExprNode | (unique, 0x3b200, 4) (const, 0x7, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4e0b44 | 33 |
| expr_67 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4e0b44 | 34 |
| expr_69 | ExprNode | (unique, 0x1000011d, 4) (unique, 0x2b900, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4e0b4c | 35 |
| expr_71 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000121, 4), (const, 0x1f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4e0b4c | 36 |
| expr_73 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4e0b4c | 37 |
| expr_75 | ExprNode | (unique, 0x2b900, 4) (register, 0x4060, 4), (unique, 0x2b700, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4e0b4c | 38 |
| expr_77 | ExprNode | (unique, 0x10000121, 4) (register, 0x4060, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4e0b50 | 39 |
| expr_79 | ExprNode | (unique, 0x3d00, 1) (const, 0x6, 4), (unique, 0x10000125, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x4e0b50 | 40 |
| expr_81 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4e0b50 | 41 |
| expr_83 | ExprNode | (unique, 0x3b200, 4) (const, 0x7, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4e0b50 | 42 |
| expr_85 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4e0b50 | 43 |
| expr_87 | ExprNode | (unique, 0x10000125, 4) (unique, 0x2b900, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4e0b58 | 44 |
| expr_89 | ExprNode | (unique, 0x3d00, 1) (const, 0x6, 4), (unique, 0x10000129, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x4e0b58 | 45 |
| expr_91 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4e0b58 | 46 |
| expr_93 | ExprNode | (unique, 0x3b200, 4) (const, 0x7, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4e0b58 | 47 |
| expr_95 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000010d, 4), (unique, 0x3b200, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4e0b58 | 48 |
| expr_97 | ExprNode | (unique, 0x1000010d, 4) (unique, 0x2b900, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4e0b58 | 49 |
| expr_99 | ExprNode | (unique, 0x10000129, 4) (unique, 0x2b900, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4e0b64 | 50 |
| expr_101 | ExprNode | (unique, 0x3d00, 1) (const, 0x6, 4), (unique, 0x1000012d, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x4e0b64 | 51 |
| expr_103 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4e0b64 | 52 |
| expr_105 | ExprNode | (unique, 0x3b200, 4) (const, 0x7, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4e0b64 | 53 |
| expr_107 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4e0b64 | 54 |
| expr_109 | ExprNode | (unique, 0x1000012d, 4) (unique, 0x2b900, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4e0b6c | 55 |
| expr_111 | ExprNode | (ram, 0xa9056a, 2) (ram, 0xa9056b, 1), (ram, 0xa9056a, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x4e0b6c | 56 |
| expr_113 | ExprNode | (ram, 0xa90569, 3) (ram, 0xa9056a, 2), (ram, 0xa90569, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4e0b6c | 57 |
| expr_115 | ExprNode | (ram, 0xa90568, 4) (ram, 0xa90569, 3), (ram, 0xa90568, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x4e0b6c | 58 |
| expr_117 | ExprNode | (ram, 0xa90567, 5) (ram, 0xa90568, 4), (ram, 0xa90567, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4e0b6c | 59 |
| expr_119 | ExprNode | (ram, 0xa90566, 6) (ram, 0xa90567, 5), (ram, 0xa90566, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4e0b6c | 60 |
| expr_121 | ExprNode | (ram, 0xa90565, 7) (ram, 0xa90566, 6), (ram, 0xa90565, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4e0b6c | 61 |
| expr_123 | ExprNode | (ram, 0xa90564, 8) (ram, 0xa90565, 7), (ram, 0xa90564, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4e0b6c | 62 |
| expr_125 | ExprNode | (ram, 0xa90564, 1) (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x4e0b6c | 63 |
| expr_127 | ExprNode | (ram, 0xa90565, 1) (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x4e0b6c | 64 |
| expr_129 | ExprNode | (ram, 0xa90566, 1) (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x4e0b6c | 65 |
| expr_131 | ExprNode | (ram, 0xa90567, 1) (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x4e0b6c | 66 |
| expr_133 | ExprNode | (ram, 0xa90568, 1) (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x4e0b6c | 67 |
| expr_135 | ExprNode | (ram, 0xa90569, 1) (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x4e0b6c | 68 |
| expr_137 | ExprNode | (ram, 0xa9056a, 1) (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x4e0b6c | 69 |
| expr_139 | ExprNode | (ram, 0xa9056b, 1) (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x4e0b6c | 70 |
| expr_141 | ExprNode | (ram, 0xa90562, 2) (ram, 0xa90563, 1), (ram, 0xa90562, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x4e0b6c | 71 |
| expr_143 | ExprNode | (ram, 0xa90561, 3) (ram, 0xa90562, 2), (ram, 0xa90561, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x4e0b6c | 72 |
| expr_145 | ExprNode | (ram, 0xa90560, 4) (ram, 0xa90561, 3), (ram, 0xa90560, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x4e0b6c | 73 |
| expr_147 | ExprNode | (ram, 0xa9055f, 5) (ram, 0xa90560, 4), (ram, 0xa9055f, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x4e0b6c | 74 |
| expr_149 | ExprNode | (ram, 0xa9055e, 6) (ram, 0xa9055f, 5), (ram, 0xa9055e, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x4e0b6c | 75 |
| expr_151 | ExprNode | (ram, 0xa9055d, 7) (ram, 0xa9055e, 6), (ram, 0xa9055d, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x4e0b6c | 76 |
| expr_153 | ExprNode | (ram, 0xa9055c, 8) (ram, 0xa9055d, 7), (ram, 0xa9055c, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x4e0b6c | 77 |
| expr_155 | ExprNode | (ram, 0xa9055c, 1) (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x4e0b6c | 78 |
| expr_157 | ExprNode | (ram, 0xa9055d, 1) (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x4e0b6c | 79 |
| expr_159 | ExprNode | (ram, 0xa9055e, 1) (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x4e0b6c | 80 |
| expr_161 | ExprNode | (ram, 0xa9055f, 1) (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x4e0b6c | 81 |
| expr_163 | ExprNode | (ram, 0xa90560, 1) (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x4e0b6c | 82 |
| expr_165 | ExprNode | (ram, 0xa90561, 1) (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x4e0b6c | 83 |
| expr_167 | ExprNode | (ram, 0xa90562, 1) (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x4e0b6c | 84 |
| expr_169 | ExprNode | (ram, 0xa90563, 1) (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x4e0b6c | 85 |
| expr_171 | ExprNode | (ram, 0xa9057a, 2) (ram, 0xa9057b, 1), (ram, 0xa9057a, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x4e0b6c | 86 |
| expr_173 | ExprNode | (ram, 0xa90579, 3) (ram, 0xa9057a, 2), (ram, 0xa90579, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x4e0b6c | 87 |
| expr_175 | ExprNode | (ram, 0xa90578, 4) (ram, 0xa90579, 3), (ram, 0xa90578, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x4e0b6c | 88 |
| expr_177 | ExprNode | (ram, 0xa90577, 5) (ram, 0xa90578, 4), (ram, 0xa90577, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x4e0b6c | 89 |
| expr_179 | ExprNode | (ram, 0xa90576, 6) (ram, 0xa90577, 5), (ram, 0xa90576, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x4e0b6c | 90 |
| expr_181 | ExprNode | (ram, 0xa90575, 7) (ram, 0xa90576, 6), (ram, 0xa90575, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x4e0b6c | 91 |
| expr_183 | ExprNode | (ram, 0xa90574, 8) (ram, 0xa90575, 7), (ram, 0xa90574, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x4e0b6c | 92 |
| expr_185 | ExprNode | (ram, 0xa90574, 1) (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x4e0b6c | 93 |
| expr_187 | ExprNode | (ram, 0xa90575, 1) (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x4e0b6c | 94 |
| expr_189 | ExprNode | (ram, 0xa90576, 1) (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x4e0b6c | 95 |
| expr_191 | ExprNode | (ram, 0xa90577, 1) (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x4e0b6c | 96 |
| expr_193 | ExprNode | (ram, 0xa90578, 1) (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x4e0b6c | 97 |
| expr_195 | ExprNode | (ram, 0xa90579, 1) (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x4e0b6c | 98 |
| expr_197 | ExprNode | (ram, 0xa9057a, 1) (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x4e0b6c | 99 |
| expr_199 | ExprNode | (ram, 0xa9057b, 1) (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x4e0b6c | 100 |
| expr_201 | ExprNode | (ram, 0xa90572, 2) (ram, 0xa90573, 1), (ram, 0xa90572, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x4e0b6c | 101 |
| expr_203 | ExprNode | (ram, 0xa90571, 3) (ram, 0xa90572, 2), (ram, 0xa90571, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x4e0b6c | 102 |
| expr_205 | ExprNode | (ram, 0xa90570, 4) (ram, 0xa90571, 3), (ram, 0xa90570, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x4e0b6c | 103 |
| expr_207 | ExprNode | (ram, 0xa9056f, 5) (ram, 0xa90570, 4), (ram, 0xa9056f, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x4e0b6c | 104 |
| expr_209 | ExprNode | (ram, 0xa9056e, 6) (ram, 0xa9056f, 5), (ram, 0xa9056e, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x4e0b6c | 105 |
| expr_211 | ExprNode | (ram, 0xa9056d, 7) (ram, 0xa9056e, 6), (ram, 0xa9056d, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x4e0b6c | 106 |
| expr_213 | ExprNode | (ram, 0xa9056c, 8) (ram, 0xa9056d, 7), (ram, 0xa9056c, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x4e0b6c | 107 |
| expr_215 | ExprNode | (ram, 0xa9056c, 1) (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x4e0b6c | 108 |
| expr_217 | ExprNode | (ram, 0xa9056d, 1) (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x4e0b6c | 109 |
| expr_219 | ExprNode | (ram, 0xa9056e, 1) (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x4e0b6c | 110 |
| expr_221 | ExprNode | (ram, 0xa9056f, 1) (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x4e0b6c | 111 |
| expr_223 | ExprNode | (ram, 0xa90570, 1) (const, 0x0, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x4e0b6c | 112 |
| expr_225 | ExprNode | (ram, 0xa90571, 1) (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x4e0b6c | 113 |
| expr_227 | ExprNode | (ram, 0xa90572, 1) (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x4e0b6c | 114 |
| expr_229 | ExprNode | (ram, 0xa90573, 1) (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x4e0b70 | 115 |
| expr_231 | ExprNode | (ram, 0xa9054a, 2) (ram, 0xa9054b, 1), (ram, 0xa9054a, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x4e0b70 | 116 |
| expr_233 | ExprNode | (ram, 0xa90549, 3) (ram, 0xa9054a, 2), (ram, 0xa90549, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x4e0b70 | 117 |
| expr_235 | ExprNode | (ram, 0xa90548, 4) (ram, 0xa90549, 3), (ram, 0xa90548, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x4e0b70 | 118 |
| expr_237 | ExprNode | (ram, 0xa90547, 5) (ram, 0xa90548, 4), (ram, 0xa90547, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x4e0b70 | 119 |
| expr_239 | ExprNode | (ram, 0xa90546, 6) (ram, 0xa90547, 5), (ram, 0xa90546, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x4e0b70 | 120 |
| expr_241 | ExprNode | (ram, 0xa90545, 7) (ram, 0xa90546, 6), (ram, 0xa90545, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x4e0b70 | 121 |
| expr_243 | ExprNode | (ram, 0xa90544, 8) (ram, 0xa90545, 7), (ram, 0xa90544, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x4e0b70 | 122 |
| expr_245 | ExprNode | (ram, 0xa90544, 1) (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x4e0b70 | 123 |
| expr_247 | ExprNode | (ram, 0xa90545, 1) (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x4e0b70 | 124 |
| expr_249 | ExprNode | (ram, 0xa90546, 1) (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x4e0b70 | 125 |
| expr_251 | ExprNode | (ram, 0xa90547, 1) (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x4e0b70 | 126 |
| expr_253 | ExprNode | (ram, 0xa90548, 1) (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x4e0b70 | 127 |
| expr_255 | ExprNode | (ram, 0xa90549, 1) (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x4e0b70 | 128 |
| expr_257 | ExprNode | (ram, 0xa9054a, 1) (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x4e0b70 | 129 |
| expr_259 | ExprNode | (ram, 0xa9054b, 1) (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x4e0b70 | 130 |
| expr_261 | ExprNode | (ram, 0xa90542, 2) (ram, 0xa90543, 1), (ram, 0xa90542, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x4e0b70 | 131 |
| expr_263 | ExprNode | (ram, 0xa90541, 3) (ram, 0xa90542, 2), (ram, 0xa90541, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x4e0b70 | 132 |
| expr_265 | ExprNode | (ram, 0xa90540, 4) (ram, 0xa90541, 3), (ram, 0xa90540, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x4e0b70 | 133 |
| expr_267 | ExprNode | (ram, 0xa9053f, 5) (ram, 0xa90540, 4), (ram, 0xa9053f, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x4e0b70 | 134 |
| expr_269 | ExprNode | (ram, 0xa9053e, 6) (ram, 0xa9053f, 5), (ram, 0xa9053e, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x4e0b70 | 135 |
| expr_271 | ExprNode | (ram, 0xa9053d, 7) (ram, 0xa9053e, 6), (ram, 0xa9053d, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x4e0b70 | 136 |
| expr_273 | ExprNode | (ram, 0xa9053c, 8) (ram, 0xa9053d, 7), (ram, 0xa9053c, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x4e0b70 | 137 |
| expr_275 | ExprNode | (ram, 0xa9053c, 1) (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x4e0b70 | 138 |
| expr_277 | ExprNode | (ram, 0xa9053d, 1) (const, 0x0, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x4e0b70 | 139 |
| expr_279 | ExprNode | (ram, 0xa9053e, 1) (const, 0x0, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x4e0b70 | 140 |
| expr_281 | ExprNode | (ram, 0xa9053f, 1) (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x4e0b70 | 141 |
| expr_283 | ExprNode | (ram, 0xa90540, 1) (const, 0x0, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x4e0b70 | 142 |
| expr_285 | ExprNode | (ram, 0xa90541, 1) (const, 0x0, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x4e0b70 | 143 |
| expr_287 | ExprNode | (ram, 0xa90542, 1) (const, 0x0, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x4e0b70 | 144 |
| expr_289 | ExprNode | (ram, 0xa90543, 1) (const, 0x0, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x4e0b70 | 145 |
| expr_291 | ExprNode | (ram, 0xa9055a, 2) (ram, 0xa9055b, 1), (ram, 0xa9055a, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x4e0b70 | 146 |
| expr_293 | ExprNode | (ram, 0xa90559, 3) (ram, 0xa9055a, 2), (ram, 0xa90559, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x4e0b70 | 147 |
| expr_295 | ExprNode | (ram, 0xa90558, 4) (ram, 0xa90559, 3), (ram, 0xa90558, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x4e0b70 | 148 |
| expr_297 | ExprNode | (ram, 0xa90557, 5) (ram, 0xa90558, 4), (ram, 0xa90557, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x4e0b70 | 149 |
| expr_299 | ExprNode | (ram, 0xa90556, 6) (ram, 0xa90557, 5), (ram, 0xa90556, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x4e0b70 | 150 |
| expr_301 | ExprNode | (ram, 0xa90555, 7) (ram, 0xa90556, 6), (ram, 0xa90555, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x4e0b70 | 151 |
| expr_303 | ExprNode | (ram, 0xa90554, 8) (ram, 0xa90555, 7), (ram, 0xa90554, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x4e0b70 | 152 |
| expr_305 | ExprNode | (ram, 0xa90554, 1) (const, 0x0, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x4e0b70 | 153 |
| expr_307 | ExprNode | (ram, 0xa90555, 1) (const, 0x0, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x4e0b70 | 154 |
| expr_309 | ExprNode | (ram, 0xa90556, 1) (const, 0x0, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x4e0b70 | 155 |
| expr_311 | ExprNode | (ram, 0xa90557, 1) (const, 0x0, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x4e0b70 | 156 |
| expr_313 | ExprNode | (ram, 0xa90558, 1) (const, 0x0, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x4e0b70 | 157 |
| expr_315 | ExprNode | (ram, 0xa90559, 1) (const, 0x0, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x4e0b70 | 158 |
| expr_317 | ExprNode | (ram, 0xa9055a, 1) (const, 0x0, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x4e0b70 | 159 |
| expr_319 | ExprNode | (ram, 0xa9055b, 1) (const, 0x0, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x4e0b70 | 160 |
| expr_321 | ExprNode | (ram, 0xa90552, 2) (ram, 0xa90553, 1), (ram, 0xa90552, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x4e0b70 | 161 |
| expr_323 | ExprNode | (ram, 0xa90551, 3) (ram, 0xa90552, 2), (ram, 0xa90551, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x4e0b70 | 162 |
| expr_325 | ExprNode | (ram, 0xa90550, 4) (ram, 0xa90551, 3), (ram, 0xa90550, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x4e0b70 | 163 |
| expr_327 | ExprNode | (ram, 0xa9054f, 5) (ram, 0xa90550, 4), (ram, 0xa9054f, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x4e0b70 | 164 |
| expr_329 | ExprNode | (ram, 0xa9054e, 6) (ram, 0xa9054f, 5), (ram, 0xa9054e, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x4e0b70 | 165 |
| expr_331 | ExprNode | (ram, 0xa9054d, 7) (ram, 0xa9054e, 6), (ram, 0xa9054d, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x4e0b70 | 166 |
| expr_333 | ExprNode | (ram, 0xa9054c, 8) (ram, 0xa9054d, 7), (ram, 0xa9054c, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x4e0b70 | 167 |
| expr_335 | ExprNode | (ram, 0xa9054c, 1) (const, 0x0, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x4e0b70 | 168 |
| expr_337 | ExprNode | (ram, 0xa9054d, 1) (const, 0x0, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x4e0b70 | 169 |
| expr_339 | ExprNode | (ram, 0xa9054e, 1) (const, 0x0, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x4e0b70 | 170 |
| expr_341 | ExprNode | (ram, 0xa9054f, 1) (const, 0x0, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x4e0b70 | 171 |
| expr_343 | ExprNode | (ram, 0xa90550, 1) (const, 0x0, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x4e0b70 | 172 |
| expr_345 | ExprNode | (ram, 0xa90551, 1) (const, 0x0, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x4e0b70 | 173 |
| expr_347 | ExprNode | (ram, 0xa90552, 1) (const, 0x0, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x4e0b70 | 174 |
| expr_349 | ExprNode | (ram, 0xa90553, 1) (const, 0x0, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x4e0b74 | 175 |
| expr_351 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000131, 4), (unique, 0x10000135, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x4e0b74 | 176 |
| expr_353 | ExprNode | None (ram, 0x4e0bd8, 1), (unique, 0x2800, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x4e0b74 | 177 |
| expr_355 | ExprNode | (unique, 0x10000131, 4) (unique, 0x3b200, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4e0b74 | 178 |
| expr_357 | ExprNode | (unique, 0x10000135, 4) (unique, 0x3b200, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4e0b7c | 179 |
| expr_359 | ExprNode | (unique, 0x56300, 4) (unique, 0x2b900, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4e0b80 | 180 |
| expr_361 | ExprNode | (register, 0x4068, 4) (const, 0xfffffff8, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4e0b84 | 181 |
| expr_363 | ExprNode | (register, 0x40c0, 8) (unique, 0x3b200, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4e0b88 | 182 |
| expr_365 | ExprNode | (unique, 0x4100, 1) (unique, 0x10000139, 4), (unique, 0x1000013d, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x4e0b88 | 183 |
| expr_367 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x4e0b88 | 184 |
| expr_369 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000105, 4), (unique, 0x10000109, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4e0b88 | 185 |
| expr_371 | ExprNode | (unique, 0x10000105, 4) (unique, 0x3b200, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4e0b88 | 186 |
| expr_373 | ExprNode | (unique, 0x10000109, 4) (unique, 0x3b200, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4e0b88 | 187 |
| expr_375 | ExprNode | (unique, 0x10000139, 4) (unique, 0x3b200, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4e0b88 | 188 |
| expr_377 | ExprNode | (unique, 0x1000013d, 4) (unique, 0x3b200, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4e0b90 | 189 |
| expr_379 | ExprNode | (unique, 0x3900, 1) (const, 0xfffffff8, 4), (unique, 0x56300, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x4e0b90 | 190 |
| expr_381 | ExprNode | None (const, 0x2, 1), (unique, 0x3900, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x4e0b90 | 191 |
| expr_383 | ExprNode | (unique, 0x3cc00, 4) (unique, 0x2b900, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4e0b90 | 192 |
| expr_385 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4068, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4e0b94 | 193 |
| expr_387 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3cc00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4e0b98 | 194 |
| expr_389 | ExprNode | (register, 0x4058, 8) (unique, 0x3b200, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4e0b9c | 195 |
| expr_391 | ExprNode | (unique, 0xab00, 8) (unique, 0x3b200, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4e0b9c | 196 |
| expr_393 | ExprNode | (unique, 0x100000bd, 8) (const, 0x0, 8), (const, 0xa9053c, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4e0ba0 | 197 |
| expr_395 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4e0ba0 | 198 |
| expr_397 | ExprNode | (register, 0x4040, 8) (unique, 0x22f00, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4e0ba4 | 199 |
| expr_399 | ExprNode | (register, 0x40c8, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4e0ba8 | 200 |
| expr_401 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x4e0bac | 201 |
| expr_403 | ExprNode | (unique, 0xab00, 8) (unique, 0x3b200, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4e0bac | 202 |
| expr_405 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x100000bd, 8), (unique, 0xab00, 8), (const,... | — | — |
| stmt_406 | StmtNode | assignment | 0x4e0bac | 203 |
| expr_407 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x100000d5, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4e0bac | 204 |
| expr_409 | ExprNode | (unique, 0x22800, 8) (unique, 0x100000dd, 8), (unique, 0xab00, 8), (const, 0x... | — | — |
| stmt_410 | StmtNode | assignment | 0x4e0bb0 | 205 |
| expr_411 | ExprNode | (register, 0x40a0, 8) (unique, 0x22800, 8), (unique, 0x23700, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4e0bb0 | 206 |
| expr_413 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4e0bb0 | 207 |
| expr_415 | ExprNode | (ram, 0xa9053c, 8) (ram, 0xa9053c, 8), (ram, 0xa9053c, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4e0bb0 | 208 |
| expr_417 | ExprNode | (ram, 0xa90544, 8) (ram, 0xa90544, 8), (ram, 0xa90544, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4e0bb0 | 209 |
| expr_419 | ExprNode | (ram, 0xa9054c, 8) (ram, 0xa9054c, 8), (ram, 0xa9054c, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4e0bb0 | 210 |
| expr_421 | ExprNode | (ram, 0xa90554, 8) (ram, 0xa90554, 8), (ram, 0xa90554, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4e0bb0 | 211 |
| expr_423 | ExprNode | (ram, 0xa9055c, 8) (ram, 0xa9055c, 8), (ram, 0xa9055c, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x4e0bb0 | 212 |
| expr_425 | ExprNode | (ram, 0xa90564, 8) (ram, 0xa90564, 8), (ram, 0xa90564, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4e0bb0 | 213 |
| expr_427 | ExprNode | (ram, 0xa9056c, 8) (ram, 0xa9056c, 8), (ram, 0xa9056c, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4e0bb0 | 214 |
| expr_429 | ExprNode | (ram, 0xa90574, 8) (ram, 0xa90574, 8), (ram, 0xa90574, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x4e0bb4 | 215 |
| expr_431 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000141, 4), (unique, 0x10000145, 4) | — | — |
| stmt_432 | StmtNode | branch | 0x4e0bb4 | 216 |
| expr_433 | ExprNode | None (ram, 0x4e0bc8, 1), (unique, 0x2800, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x4e0bb4 | 217 |
| expr_435 | ExprNode | (unique, 0x10000141, 4) (unique, 0x3b200, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4e0bb4 | 218 |
| expr_437 | ExprNode | (unique, 0x10000145, 4) (unique, 0x3b200, 4) | — | — |
| stmt_438 | StmtNode | call | 0x4e0bc4 | 219 |
| expr_439 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x40a0, 8), (const, 0x1, 4), (unique, 0x2... | — | — |
| stmt_440 | StmtNode | assignment | 0x4e0bc4 | 220 |
| expr_441 | ExprNode | (ram, 0xa9053c, 8) (ram, 0xa9053c, 8), (const, 0x15d, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4e0bc4 | 221 |
| expr_443 | ExprNode | (ram, 0xa90544, 8) (ram, 0xa90544, 8), (const, 0x15d, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4e0bc4 | 222 |
| expr_445 | ExprNode | (ram, 0xa9054c, 8) (ram, 0xa9054c, 8), (const, 0x15d, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4e0bc4 | 223 |
| expr_447 | ExprNode | (ram, 0xa90554, 8) (ram, 0xa90554, 8), (const, 0x15d, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4e0bc4 | 224 |
| expr_449 | ExprNode | (ram, 0xa9055c, 8) (ram, 0xa9055c, 8), (const, 0x15d, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4e0bc4 | 225 |
| expr_451 | ExprNode | (ram, 0xa90564, 8) (ram, 0xa90564, 8), (const, 0x15d, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x4e0bc4 | 226 |
| expr_453 | ExprNode | (ram, 0xa9056c, 8) (ram, 0xa9056c, 8), (const, 0x15d, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x4e0bc4 | 227 |
| expr_455 | ExprNode | (ram, 0xa90574, 8) (ram, 0xa90574, 8), (const, 0x15d, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x4e0bc8 | 228 |
| expr_457 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x1, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x4e0bc8 | 229 |
| expr_459 | ExprNode | (ram, 0xa9053c, 8) (ram, 0xa9053c, 8), (ram, 0xa9053c, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x4e0bc8 | 230 |
| expr_461 | ExprNode | (ram, 0xa90544, 8) (ram, 0xa90544, 8), (ram, 0xa90544, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x4e0bc8 | 231 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e0aac | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 1 | 0x4e0aac | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 2 | 0x4e0ae0 | (register, 0x50a0, 4) = float_add((register, 0x5000, 4), (const, 0xc3af0000, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (const, 0xc3af0000, 4) | inferred |
| 3 | 0x4e0ae4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x43af0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43af0000, 4) | inferred |
| 4 | 0x4e0ae8 | (register, 0x5040, 4) = float_add((register, 0x5020, 4), (const, 0xc3af0000, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0xc3af0000, 4) | inferred |
| 5 | 0x4e0aec | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x43af0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43af0000, 4) | inferred |
| 6 | 0x4e0af4 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (const, 0x453b8000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x453b8000, 4) | inferred |
| 7 | 0x4e0af8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x453b8000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x453b8000, 4) | inferred |
| 8 | 0x4e0afc | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x453b8000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x453b8000, 4) | inferred |
| 9 | 0x4e0b00 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x453b8000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x453b8000, 4) | inferred |
| 10 | 0x4e0b14 | (register, 0x50a0, 4) = float_div((register, 0x50a0, 4), (const, 0x443b8000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x443b8000, 4) | inferred |
| 11 | 0x4e0b18 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x443b8000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x443b8000, 4) | inferred |
| 12 | 0x4e0b1c | (register, 0x4040, 4) = trunc((register, 0x50a0, 4)) | (register, 0x4040, 4) | (register, 0x50a0, 4) | inferred |
| 13 | 0x4e0b20 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x443b8000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x443b8000, 4) | inferred |
| 14 | 0x4e0b24 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 15 | 0x4e0b28 | (unique, 0x8100, 4) = int_sright((unique, 0x10000111, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000111, 4), (const, 0x1f, 4) | inferred |
| 16 | 0x4e0b28 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 17 | 0x4e0b28 | (unique, 0x2b900, 4) = int_and((register, 0x4040, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4040, 4), (unique, 0x2b700, 4) | inferred |
| 18 | 0x4e0b28 | (unique, 0x10000111, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000111, 4) | (register, 0x4040, 4) | inferred |
| 19 | 0x4e0b2c | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x443b8000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x443b8000, 4) | inferred |
| 20 | 0x4e0b30 | (register, 0x4050, 4) = trunc((register, 0x5040, 4)) | (register, 0x4050, 4) | (register, 0x5040, 4) | inferred |
| 21 | 0x4e0b34 | (unique, 0x8100, 4) = int_sright((unique, 0x10000115, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000115, 4), (const, 0x1f, 4) | inferred |
| 22 | 0x4e0b34 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 23 | 0x4e0b34 | (unique, 0x2b900, 4) = int_and((register, 0x4048, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4048, 4), (unique, 0x2b700, 4) | inferred |
| 24 | 0x4e0b34 | (unique, 0x10000115, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000115, 4) | (register, 0x4048, 4) | inferred |
| 25 | 0x4e0b3c | (register, 0x4060, 4) = trunc((register, 0x5020, 4)) | (register, 0x4060, 4) | (register, 0x5020, 4) | inferred |
| 26 | 0x4e0b40 | (unique, 0x8100, 4) = int_sright((unique, 0x10000119, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000119, 4), (const, 0x1f, 4) | inferred |
| 27 | 0x4e0b40 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 28 | 0x4e0b40 | (unique, 0x2b900, 4) = int_and((register, 0x4050, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4050, 4), (unique, 0x2b700, 4) | inferred |
| 29 | 0x4e0b40 | (unique, 0x10000119, 4) = cast((register, 0x4050, 4)) | (unique, 0x10000119, 4) | (register, 0x4050, 4) | inferred |
| 30 | 0x4e0b44 | (unique, 0x3d00, 1) = int_sless((const, 0x6, 4), (unique, 0x1000011d, 4)) | (unique, 0x3d00, 1) | (const, 0x6, 4), (unique, 0x1000011d, 4) | inferred |
| 31 | 0x4e0b44 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 32 | 0x4e0b44 | (unique, 0x3b200, 4) = copy((const, 0x7, 4)) | (unique, 0x3b200, 4) | (const, 0x7, 4) | inferred |
| 33 | 0x4e0b44 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 34 | 0x4e0b44 | (unique, 0x1000011d, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x1000011d, 4) | (unique, 0x2b900, 4) | inferred |
| 35 | 0x4e0b4c | (unique, 0x8100, 4) = int_sright((unique, 0x10000121, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000121, 4), (const, 0x1f, 4) | inferred |
| 36 | 0x4e0b4c | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 37 | 0x4e0b4c | (unique, 0x2b900, 4) = int_and((register, 0x4060, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4060, 4), (unique, 0x2b700, 4) | inferred |
| 38 | 0x4e0b4c | (unique, 0x10000121, 4) = cast((register, 0x4060, 4)) | (unique, 0x10000121, 4) | (register, 0x4060, 4) | inferred |
| 39 | 0x4e0b50 | (unique, 0x3d00, 1) = int_sless((const, 0x6, 4), (unique, 0x10000125, 4)) | (unique, 0x3d00, 1) | (const, 0x6, 4), (unique, 0x10000125, 4) | inferred |
| 40 | 0x4e0b50 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 41 | 0x4e0b50 | (unique, 0x3b200, 4) = copy((const, 0x7, 4)) | (unique, 0x3b200, 4) | (const, 0x7, 4) | inferred |
| 42 | 0x4e0b50 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 43 | 0x4e0b50 | (unique, 0x10000125, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000125, 4) | (unique, 0x2b900, 4) | inferred |
| 44 | 0x4e0b58 | (unique, 0x3d00, 1) = int_sless((const, 0x6, 4), (unique, 0x10000129, 4)) | (unique, 0x3d00, 1) | (const, 0x6, 4), (unique, 0x10000129, 4) | inferred |
| 45 | 0x4e0b58 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 46 | 0x4e0b58 | (unique, 0x3b200, 4) = copy((const, 0x7, 4)) | (unique, 0x3b200, 4) | (const, 0x7, 4) | inferred |
| 47 | 0x4e0b58 | (unique, 0x3b200, 4) = phi((unique, 0x1000010d, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000010d, 4), (unique, 0x3b200, 4) | inferred |
| 48 | 0x4e0b58 | (unique, 0x1000010d, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x1000010d, 4) | (unique, 0x2b900, 4) | inferred |
| 49 | 0x4e0b58 | (unique, 0x10000129, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000129, 4) | (unique, 0x2b900, 4) | inferred |
| 50 | 0x4e0b64 | (unique, 0x3d00, 1) = int_sless((const, 0x6, 4), (unique, 0x1000012d, 4)) | (unique, 0x3d00, 1) | (const, 0x6, 4), (unique, 0x1000012d, 4) | inferred |
| 51 | 0x4e0b64 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 52 | 0x4e0b64 | (unique, 0x3b200, 4) = copy((const, 0x7, 4)) | (unique, 0x3b200, 4) | (const, 0x7, 4) | inferred |
| 53 | 0x4e0b64 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 54 | 0x4e0b64 | (unique, 0x1000012d, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x1000012d, 4) | (unique, 0x2b900, 4) | inferred |
| 55 | 0x4e0b6c | (ram, 0xa9056a, 2) = piece((ram, 0xa9056b, 1), (ram, 0xa9056a, 1)) | (ram, 0xa9056a, 2) | (ram, 0xa9056b, 1), (ram, 0xa9056a, 1) | inferred |
| 56 | 0x4e0b6c | (ram, 0xa90569, 3) = piece((ram, 0xa9056a, 2), (ram, 0xa90569, 1)) | (ram, 0xa90569, 3) | (ram, 0xa9056a, 2), (ram, 0xa90569, 1) | inferred |
| 57 | 0x4e0b6c | (ram, 0xa90568, 4) = piece((ram, 0xa90569, 3), (ram, 0xa90568, 1)) | (ram, 0xa90568, 4) | (ram, 0xa90569, 3), (ram, 0xa90568, 1) | inferred |
| 58 | 0x4e0b6c | (ram, 0xa90567, 5) = piece((ram, 0xa90568, 4), (ram, 0xa90567, 1)) | (ram, 0xa90567, 5) | (ram, 0xa90568, 4), (ram, 0xa90567, 1) | inferred |
| 59 | 0x4e0b6c | (ram, 0xa90566, 6) = piece((ram, 0xa90567, 5), (ram, 0xa90566, 1)) | (ram, 0xa90566, 6) | (ram, 0xa90567, 5), (ram, 0xa90566, 1) | inferred |
| 60 | 0x4e0b6c | (ram, 0xa90565, 7) = piece((ram, 0xa90566, 6), (ram, 0xa90565, 1)) | (ram, 0xa90565, 7) | (ram, 0xa90566, 6), (ram, 0xa90565, 1) | inferred |
| 61 | 0x4e0b6c | (ram, 0xa90564, 8) = piece((ram, 0xa90565, 7), (ram, 0xa90564, 1)) | (ram, 0xa90564, 8) | (ram, 0xa90565, 7), (ram, 0xa90564, 1) | inferred |
| 62 | 0x4e0b6c | (ram, 0xa90564, 1) = copy((const, 0x0, 1)) | (ram, 0xa90564, 1) | (const, 0x0, 1) | inferred |
| 63 | 0x4e0b6c | (ram, 0xa90565, 1) = copy((const, 0x0, 1)) | (ram, 0xa90565, 1) | (const, 0x0, 1) | inferred |
| 64 | 0x4e0b6c | (ram, 0xa90566, 1) = copy((const, 0x0, 1)) | (ram, 0xa90566, 1) | (const, 0x0, 1) | inferred |
| 65 | 0x4e0b6c | (ram, 0xa90567, 1) = copy((const, 0x0, 1)) | (ram, 0xa90567, 1) | (const, 0x0, 1) | inferred |
| 66 | 0x4e0b6c | (ram, 0xa90568, 1) = copy((const, 0x0, 1)) | (ram, 0xa90568, 1) | (const, 0x0, 1) | inferred |
| 67 | 0x4e0b6c | (ram, 0xa90569, 1) = copy((const, 0x0, 1)) | (ram, 0xa90569, 1) | (const, 0x0, 1) | inferred |
| 68 | 0x4e0b6c | (ram, 0xa9056a, 1) = copy((const, 0x0, 1)) | (ram, 0xa9056a, 1) | (const, 0x0, 1) | inferred |
| 69 | 0x4e0b6c | (ram, 0xa9056b, 1) = copy((const, 0x0, 1)) | (ram, 0xa9056b, 1) | (const, 0x0, 1) | inferred |
| 70 | 0x4e0b6c | (ram, 0xa90562, 2) = piece((ram, 0xa90563, 1), (ram, 0xa90562, 1)) | (ram, 0xa90562, 2) | (ram, 0xa90563, 1), (ram, 0xa90562, 1) | inferred |
| 71 | 0x4e0b6c | (ram, 0xa90561, 3) = piece((ram, 0xa90562, 2), (ram, 0xa90561, 1)) | (ram, 0xa90561, 3) | (ram, 0xa90562, 2), (ram, 0xa90561, 1) | inferred |
| 72 | 0x4e0b6c | (ram, 0xa90560, 4) = piece((ram, 0xa90561, 3), (ram, 0xa90560, 1)) | (ram, 0xa90560, 4) | (ram, 0xa90561, 3), (ram, 0xa90560, 1) | inferred |
| 73 | 0x4e0b6c | (ram, 0xa9055f, 5) = piece((ram, 0xa90560, 4), (ram, 0xa9055f, 1)) | (ram, 0xa9055f, 5) | (ram, 0xa90560, 4), (ram, 0xa9055f, 1) | inferred |
| 74 | 0x4e0b6c | (ram, 0xa9055e, 6) = piece((ram, 0xa9055f, 5), (ram, 0xa9055e, 1)) | (ram, 0xa9055e, 6) | (ram, 0xa9055f, 5), (ram, 0xa9055e, 1) | inferred |
| 75 | 0x4e0b6c | (ram, 0xa9055d, 7) = piece((ram, 0xa9055e, 6), (ram, 0xa9055d, 1)) | (ram, 0xa9055d, 7) | (ram, 0xa9055e, 6), (ram, 0xa9055d, 1) | inferred |
| 76 | 0x4e0b6c | (ram, 0xa9055c, 8) = piece((ram, 0xa9055d, 7), (ram, 0xa9055c, 1)) | (ram, 0xa9055c, 8) | (ram, 0xa9055d, 7), (ram, 0xa9055c, 1) | inferred |
| 77 | 0x4e0b6c | (ram, 0xa9055c, 1) = copy((const, 0x0, 1)) | (ram, 0xa9055c, 1) | (const, 0x0, 1) | inferred |
| 78 | 0x4e0b6c | (ram, 0xa9055d, 1) = copy((const, 0x0, 1)) | (ram, 0xa9055d, 1) | (const, 0x0, 1) | inferred |
| 79 | 0x4e0b6c | (ram, 0xa9055e, 1) = copy((const, 0x0, 1)) | (ram, 0xa9055e, 1) | (const, 0x0, 1) | inferred |
| 80 | 0x4e0b6c | (ram, 0xa9055f, 1) = copy((const, 0x0, 1)) | (ram, 0xa9055f, 1) | (const, 0x0, 1) | inferred |
| 81 | 0x4e0b6c | (ram, 0xa90560, 1) = copy((const, 0x0, 1)) | (ram, 0xa90560, 1) | (const, 0x0, 1) | inferred |
| 82 | 0x4e0b6c | (ram, 0xa90561, 1) = copy((const, 0x0, 1)) | (ram, 0xa90561, 1) | (const, 0x0, 1) | inferred |
| 83 | 0x4e0b6c | (ram, 0xa90562, 1) = copy((const, 0x0, 1)) | (ram, 0xa90562, 1) | (const, 0x0, 1) | inferred |
| 84 | 0x4e0b6c | (ram, 0xa90563, 1) = copy((const, 0x0, 1)) | (ram, 0xa90563, 1) | (const, 0x0, 1) | inferred |
| 85 | 0x4e0b6c | (ram, 0xa9057a, 2) = piece((ram, 0xa9057b, 1), (ram, 0xa9057a, 1)) | (ram, 0xa9057a, 2) | (ram, 0xa9057b, 1), (ram, 0xa9057a, 1) | inferred |
| 86 | 0x4e0b6c | (ram, 0xa90579, 3) = piece((ram, 0xa9057a, 2), (ram, 0xa90579, 1)) | (ram, 0xa90579, 3) | (ram, 0xa9057a, 2), (ram, 0xa90579, 1) | inferred |
| 87 | 0x4e0b6c | (ram, 0xa90578, 4) = piece((ram, 0xa90579, 3), (ram, 0xa90578, 1)) | (ram, 0xa90578, 4) | (ram, 0xa90579, 3), (ram, 0xa90578, 1) | inferred |
| 88 | 0x4e0b6c | (ram, 0xa90577, 5) = piece((ram, 0xa90578, 4), (ram, 0xa90577, 1)) | (ram, 0xa90577, 5) | (ram, 0xa90578, 4), (ram, 0xa90577, 1) | inferred |
| 89 | 0x4e0b6c | (ram, 0xa90576, 6) = piece((ram, 0xa90577, 5), (ram, 0xa90576, 1)) | (ram, 0xa90576, 6) | (ram, 0xa90577, 5), (ram, 0xa90576, 1) | inferred |
| 90 | 0x4e0b6c | (ram, 0xa90575, 7) = piece((ram, 0xa90576, 6), (ram, 0xa90575, 1)) | (ram, 0xa90575, 7) | (ram, 0xa90576, 6), (ram, 0xa90575, 1) | inferred |
| 91 | 0x4e0b6c | (ram, 0xa90574, 8) = piece((ram, 0xa90575, 7), (ram, 0xa90574, 1)) | (ram, 0xa90574, 8) | (ram, 0xa90575, 7), (ram, 0xa90574, 1) | inferred |
| 92 | 0x4e0b6c | (ram, 0xa90574, 1) = copy((const, 0x0, 1)) | (ram, 0xa90574, 1) | (const, 0x0, 1) | inferred |
| 93 | 0x4e0b6c | (ram, 0xa90575, 1) = copy((const, 0x0, 1)) | (ram, 0xa90575, 1) | (const, 0x0, 1) | inferred |
| 94 | 0x4e0b6c | (ram, 0xa90576, 1) = copy((const, 0x0, 1)) | (ram, 0xa90576, 1) | (const, 0x0, 1) | inferred |
| 95 | 0x4e0b6c | (ram, 0xa90577, 1) = copy((const, 0x0, 1)) | (ram, 0xa90577, 1) | (const, 0x0, 1) | inferred |
| 96 | 0x4e0b6c | (ram, 0xa90578, 1) = copy((const, 0x0, 1)) | (ram, 0xa90578, 1) | (const, 0x0, 1) | inferred |
| 97 | 0x4e0b6c | (ram, 0xa90579, 1) = copy((const, 0x0, 1)) | (ram, 0xa90579, 1) | (const, 0x0, 1) | inferred |
| 98 | 0x4e0b6c | (ram, 0xa9057a, 1) = copy((const, 0x0, 1)) | (ram, 0xa9057a, 1) | (const, 0x0, 1) | inferred |
| 99 | 0x4e0b6c | (ram, 0xa9057b, 1) = copy((const, 0x0, 1)) | (ram, 0xa9057b, 1) | (const, 0x0, 1) | inferred |
| 100 | 0x4e0b6c | (ram, 0xa90572, 2) = piece((ram, 0xa90573, 1), (ram, 0xa90572, 1)) | (ram, 0xa90572, 2) | (ram, 0xa90573, 1), (ram, 0xa90572, 1) | inferred |
| 101 | 0x4e0b6c | (ram, 0xa90571, 3) = piece((ram, 0xa90572, 2), (ram, 0xa90571, 1)) | (ram, 0xa90571, 3) | (ram, 0xa90572, 2), (ram, 0xa90571, 1) | inferred |
| 102 | 0x4e0b6c | (ram, 0xa90570, 4) = piece((ram, 0xa90571, 3), (ram, 0xa90570, 1)) | (ram, 0xa90570, 4) | (ram, 0xa90571, 3), (ram, 0xa90570, 1) | inferred |
| 103 | 0x4e0b6c | (ram, 0xa9056f, 5) = piece((ram, 0xa90570, 4), (ram, 0xa9056f, 1)) | (ram, 0xa9056f, 5) | (ram, 0xa90570, 4), (ram, 0xa9056f, 1) | inferred |
| 104 | 0x4e0b6c | (ram, 0xa9056e, 6) = piece((ram, 0xa9056f, 5), (ram, 0xa9056e, 1)) | (ram, 0xa9056e, 6) | (ram, 0xa9056f, 5), (ram, 0xa9056e, 1) | inferred |
| 105 | 0x4e0b6c | (ram, 0xa9056d, 7) = piece((ram, 0xa9056e, 6), (ram, 0xa9056d, 1)) | (ram, 0xa9056d, 7) | (ram, 0xa9056e, 6), (ram, 0xa9056d, 1) | inferred |
| 106 | 0x4e0b6c | (ram, 0xa9056c, 8) = piece((ram, 0xa9056d, 7), (ram, 0xa9056c, 1)) | (ram, 0xa9056c, 8) | (ram, 0xa9056d, 7), (ram, 0xa9056c, 1) | inferred |
| 107 | 0x4e0b6c | (ram, 0xa9056c, 1) = copy((const, 0x0, 1)) | (ram, 0xa9056c, 1) | (const, 0x0, 1) | inferred |
| 108 | 0x4e0b6c | (ram, 0xa9056d, 1) = copy((const, 0x0, 1)) | (ram, 0xa9056d, 1) | (const, 0x0, 1) | inferred |
| 109 | 0x4e0b6c | (ram, 0xa9056e, 1) = copy((const, 0x0, 1)) | (ram, 0xa9056e, 1) | (const, 0x0, 1) | inferred |
| 110 | 0x4e0b6c | (ram, 0xa9056f, 1) = copy((const, 0x0, 1)) | (ram, 0xa9056f, 1) | (const, 0x0, 1) | inferred |
| 111 | 0x4e0b6c | (ram, 0xa90570, 1) = copy((const, 0x0, 1)) | (ram, 0xa90570, 1) | (const, 0x0, 1) | inferred |
| 112 | 0x4e0b6c | (ram, 0xa90571, 1) = copy((const, 0x0, 1)) | (ram, 0xa90571, 1) | (const, 0x0, 1) | inferred |
| 113 | 0x4e0b6c | (ram, 0xa90572, 1) = copy((const, 0x0, 1)) | (ram, 0xa90572, 1) | (const, 0x0, 1) | inferred |
| 114 | 0x4e0b6c | (ram, 0xa90573, 1) = copy((const, 0x0, 1)) | (ram, 0xa90573, 1) | (const, 0x0, 1) | inferred |
| 115 | 0x4e0b70 | (ram, 0xa9054a, 2) = piece((ram, 0xa9054b, 1), (ram, 0xa9054a, 1)) | (ram, 0xa9054a, 2) | (ram, 0xa9054b, 1), (ram, 0xa9054a, 1) | inferred |
| 116 | 0x4e0b70 | (ram, 0xa90549, 3) = piece((ram, 0xa9054a, 2), (ram, 0xa90549, 1)) | (ram, 0xa90549, 3) | (ram, 0xa9054a, 2), (ram, 0xa90549, 1) | inferred |
| 117 | 0x4e0b70 | (ram, 0xa90548, 4) = piece((ram, 0xa90549, 3), (ram, 0xa90548, 1)) | (ram, 0xa90548, 4) | (ram, 0xa90549, 3), (ram, 0xa90548, 1) | inferred |
| 118 | 0x4e0b70 | (ram, 0xa90547, 5) = piece((ram, 0xa90548, 4), (ram, 0xa90547, 1)) | (ram, 0xa90547, 5) | (ram, 0xa90548, 4), (ram, 0xa90547, 1) | inferred |
| 119 | 0x4e0b70 | (ram, 0xa90546, 6) = piece((ram, 0xa90547, 5), (ram, 0xa90546, 1)) | (ram, 0xa90546, 6) | (ram, 0xa90547, 5), (ram, 0xa90546, 1) | inferred |
| 120 | 0x4e0b70 | (ram, 0xa90545, 7) = piece((ram, 0xa90546, 6), (ram, 0xa90545, 1)) | (ram, 0xa90545, 7) | (ram, 0xa90546, 6), (ram, 0xa90545, 1) | inferred |
| 121 | 0x4e0b70 | (ram, 0xa90544, 8) = piece((ram, 0xa90545, 7), (ram, 0xa90544, 1)) | (ram, 0xa90544, 8) | (ram, 0xa90545, 7), (ram, 0xa90544, 1) | inferred |
| 122 | 0x4e0b70 | (ram, 0xa90544, 1) = copy((const, 0x0, 1)) | (ram, 0xa90544, 1) | (const, 0x0, 1) | inferred |
| 123 | 0x4e0b70 | (ram, 0xa90545, 1) = copy((const, 0x0, 1)) | (ram, 0xa90545, 1) | (const, 0x0, 1) | inferred |
| 124 | 0x4e0b70 | (ram, 0xa90546, 1) = copy((const, 0x0, 1)) | (ram, 0xa90546, 1) | (const, 0x0, 1) | inferred |
| 125 | 0x4e0b70 | (ram, 0xa90547, 1) = copy((const, 0x0, 1)) | (ram, 0xa90547, 1) | (const, 0x0, 1) | inferred |
| 126 | 0x4e0b70 | (ram, 0xa90548, 1) = copy((const, 0x0, 1)) | (ram, 0xa90548, 1) | (const, 0x0, 1) | inferred |
| 127 | 0x4e0b70 | (ram, 0xa90549, 1) = copy((const, 0x0, 1)) | (ram, 0xa90549, 1) | (const, 0x0, 1) | inferred |
| 128 | 0x4e0b70 | (ram, 0xa9054a, 1) = copy((const, 0x0, 1)) | (ram, 0xa9054a, 1) | (const, 0x0, 1) | inferred |
| 129 | 0x4e0b70 | (ram, 0xa9054b, 1) = copy((const, 0x0, 1)) | (ram, 0xa9054b, 1) | (const, 0x0, 1) | inferred |
| 130 | 0x4e0b70 | (ram, 0xa90542, 2) = piece((ram, 0xa90543, 1), (ram, 0xa90542, 1)) | (ram, 0xa90542, 2) | (ram, 0xa90543, 1), (ram, 0xa90542, 1) | inferred |
| 131 | 0x4e0b70 | (ram, 0xa90541, 3) = piece((ram, 0xa90542, 2), (ram, 0xa90541, 1)) | (ram, 0xa90541, 3) | (ram, 0xa90542, 2), (ram, 0xa90541, 1) | inferred |
| 132 | 0x4e0b70 | (ram, 0xa90540, 4) = piece((ram, 0xa90541, 3), (ram, 0xa90540, 1)) | (ram, 0xa90540, 4) | (ram, 0xa90541, 3), (ram, 0xa90540, 1) | inferred |
| 133 | 0x4e0b70 | (ram, 0xa9053f, 5) = piece((ram, 0xa90540, 4), (ram, 0xa9053f, 1)) | (ram, 0xa9053f, 5) | (ram, 0xa90540, 4), (ram, 0xa9053f, 1) | inferred |
| 134 | 0x4e0b70 | (ram, 0xa9053e, 6) = piece((ram, 0xa9053f, 5), (ram, 0xa9053e, 1)) | (ram, 0xa9053e, 6) | (ram, 0xa9053f, 5), (ram, 0xa9053e, 1) | inferred |
| 135 | 0x4e0b70 | (ram, 0xa9053d, 7) = piece((ram, 0xa9053e, 6), (ram, 0xa9053d, 1)) | (ram, 0xa9053d, 7) | (ram, 0xa9053e, 6), (ram, 0xa9053d, 1) | inferred |
| 136 | 0x4e0b70 | (ram, 0xa9053c, 8) = piece((ram, 0xa9053d, 7), (ram, 0xa9053c, 1)) | (ram, 0xa9053c, 8) | (ram, 0xa9053d, 7), (ram, 0xa9053c, 1) | inferred |
| 137 | 0x4e0b70 | (ram, 0xa9053c, 1) = copy((const, 0x0, 1)) | (ram, 0xa9053c, 1) | (const, 0x0, 1) | inferred |
| 138 | 0x4e0b70 | (ram, 0xa9053d, 1) = copy((const, 0x0, 1)) | (ram, 0xa9053d, 1) | (const, 0x0, 1) | inferred |
| 139 | 0x4e0b70 | (ram, 0xa9053e, 1) = copy((const, 0x0, 1)) | (ram, 0xa9053e, 1) | (const, 0x0, 1) | inferred |
| 140 | 0x4e0b70 | (ram, 0xa9053f, 1) = copy((const, 0x0, 1)) | (ram, 0xa9053f, 1) | (const, 0x0, 1) | inferred |
| 141 | 0x4e0b70 | (ram, 0xa90540, 1) = copy((const, 0x0, 1)) | (ram, 0xa90540, 1) | (const, 0x0, 1) | inferred |
| 142 | 0x4e0b70 | (ram, 0xa90541, 1) = copy((const, 0x0, 1)) | (ram, 0xa90541, 1) | (const, 0x0, 1) | inferred |
| 143 | 0x4e0b70 | (ram, 0xa90542, 1) = copy((const, 0x0, 1)) | (ram, 0xa90542, 1) | (const, 0x0, 1) | inferred |
| 144 | 0x4e0b70 | (ram, 0xa90543, 1) = copy((const, 0x0, 1)) | (ram, 0xa90543, 1) | (const, 0x0, 1) | inferred |
| 145 | 0x4e0b70 | (ram, 0xa9055a, 2) = piece((ram, 0xa9055b, 1), (ram, 0xa9055a, 1)) | (ram, 0xa9055a, 2) | (ram, 0xa9055b, 1), (ram, 0xa9055a, 1) | inferred |
| 146 | 0x4e0b70 | (ram, 0xa90559, 3) = piece((ram, 0xa9055a, 2), (ram, 0xa90559, 1)) | (ram, 0xa90559, 3) | (ram, 0xa9055a, 2), (ram, 0xa90559, 1) | inferred |
| 147 | 0x4e0b70 | (ram, 0xa90558, 4) = piece((ram, 0xa90559, 3), (ram, 0xa90558, 1)) | (ram, 0xa90558, 4) | (ram, 0xa90559, 3), (ram, 0xa90558, 1) | inferred |
| 148 | 0x4e0b70 | (ram, 0xa90557, 5) = piece((ram, 0xa90558, 4), (ram, 0xa90557, 1)) | (ram, 0xa90557, 5) | (ram, 0xa90558, 4), (ram, 0xa90557, 1) | inferred |
| 149 | 0x4e0b70 | (ram, 0xa90556, 6) = piece((ram, 0xa90557, 5), (ram, 0xa90556, 1)) | (ram, 0xa90556, 6) | (ram, 0xa90557, 5), (ram, 0xa90556, 1) | inferred |
| 150 | 0x4e0b70 | (ram, 0xa90555, 7) = piece((ram, 0xa90556, 6), (ram, 0xa90555, 1)) | (ram, 0xa90555, 7) | (ram, 0xa90556, 6), (ram, 0xa90555, 1) | inferred |
| 151 | 0x4e0b70 | (ram, 0xa90554, 8) = piece((ram, 0xa90555, 7), (ram, 0xa90554, 1)) | (ram, 0xa90554, 8) | (ram, 0xa90555, 7), (ram, 0xa90554, 1) | inferred |
| 152 | 0x4e0b70 | (ram, 0xa90554, 1) = copy((const, 0x0, 1)) | (ram, 0xa90554, 1) | (const, 0x0, 1) | inferred |
| 153 | 0x4e0b70 | (ram, 0xa90555, 1) = copy((const, 0x0, 1)) | (ram, 0xa90555, 1) | (const, 0x0, 1) | inferred |
| 154 | 0x4e0b70 | (ram, 0xa90556, 1) = copy((const, 0x0, 1)) | (ram, 0xa90556, 1) | (const, 0x0, 1) | inferred |
| 155 | 0x4e0b70 | (ram, 0xa90557, 1) = copy((const, 0x0, 1)) | (ram, 0xa90557, 1) | (const, 0x0, 1) | inferred |
| 156 | 0x4e0b70 | (ram, 0xa90558, 1) = copy((const, 0x0, 1)) | (ram, 0xa90558, 1) | (const, 0x0, 1) | inferred |
| 157 | 0x4e0b70 | (ram, 0xa90559, 1) = copy((const, 0x0, 1)) | (ram, 0xa90559, 1) | (const, 0x0, 1) | inferred |
| 158 | 0x4e0b70 | (ram, 0xa9055a, 1) = copy((const, 0x0, 1)) | (ram, 0xa9055a, 1) | (const, 0x0, 1) | inferred |
| 159 | 0x4e0b70 | (ram, 0xa9055b, 1) = copy((const, 0x0, 1)) | (ram, 0xa9055b, 1) | (const, 0x0, 1) | inferred |
| 160 | 0x4e0b70 | (ram, 0xa90552, 2) = piece((ram, 0xa90553, 1), (ram, 0xa90552, 1)) | (ram, 0xa90552, 2) | (ram, 0xa90553, 1), (ram, 0xa90552, 1) | inferred |
| 161 | 0x4e0b70 | (ram, 0xa90551, 3) = piece((ram, 0xa90552, 2), (ram, 0xa90551, 1)) | (ram, 0xa90551, 3) | (ram, 0xa90552, 2), (ram, 0xa90551, 1) | inferred |
| 162 | 0x4e0b70 | (ram, 0xa90550, 4) = piece((ram, 0xa90551, 3), (ram, 0xa90550, 1)) | (ram, 0xa90550, 4) | (ram, 0xa90551, 3), (ram, 0xa90550, 1) | inferred |
| 163 | 0x4e0b70 | (ram, 0xa9054f, 5) = piece((ram, 0xa90550, 4), (ram, 0xa9054f, 1)) | (ram, 0xa9054f, 5) | (ram, 0xa90550, 4), (ram, 0xa9054f, 1) | inferred |
| 164 | 0x4e0b70 | (ram, 0xa9054e, 6) = piece((ram, 0xa9054f, 5), (ram, 0xa9054e, 1)) | (ram, 0xa9054e, 6) | (ram, 0xa9054f, 5), (ram, 0xa9054e, 1) | inferred |
| 165 | 0x4e0b70 | (ram, 0xa9054d, 7) = piece((ram, 0xa9054e, 6), (ram, 0xa9054d, 1)) | (ram, 0xa9054d, 7) | (ram, 0xa9054e, 6), (ram, 0xa9054d, 1) | inferred |
| 166 | 0x4e0b70 | (ram, 0xa9054c, 8) = piece((ram, 0xa9054d, 7), (ram, 0xa9054c, 1)) | (ram, 0xa9054c, 8) | (ram, 0xa9054d, 7), (ram, 0xa9054c, 1) | inferred |
| 167 | 0x4e0b70 | (ram, 0xa9054c, 1) = copy((const, 0x0, 1)) | (ram, 0xa9054c, 1) | (const, 0x0, 1) | inferred |
| 168 | 0x4e0b70 | (ram, 0xa9054d, 1) = copy((const, 0x0, 1)) | (ram, 0xa9054d, 1) | (const, 0x0, 1) | inferred |
| 169 | 0x4e0b70 | (ram, 0xa9054e, 1) = copy((const, 0x0, 1)) | (ram, 0xa9054e, 1) | (const, 0x0, 1) | inferred |
| 170 | 0x4e0b70 | (ram, 0xa9054f, 1) = copy((const, 0x0, 1)) | (ram, 0xa9054f, 1) | (const, 0x0, 1) | inferred |
| 171 | 0x4e0b70 | (ram, 0xa90550, 1) = copy((const, 0x0, 1)) | (ram, 0xa90550, 1) | (const, 0x0, 1) | inferred |
| 172 | 0x4e0b70 | (ram, 0xa90551, 1) = copy((const, 0x0, 1)) | (ram, 0xa90551, 1) | (const, 0x0, 1) | inferred |
| 173 | 0x4e0b70 | (ram, 0xa90552, 1) = copy((const, 0x0, 1)) | (ram, 0xa90552, 1) | (const, 0x0, 1) | inferred |
| 174 | 0x4e0b70 | (ram, 0xa90553, 1) = copy((const, 0x0, 1)) | (ram, 0xa90553, 1) | (const, 0x0, 1) | inferred |
| 175 | 0x4e0b74 | (unique, 0x2800, 1) = int_slessequal((unique, 0x10000131, 4), (unique, 0x10000135, 4)) | (unique, 0x2800, 1) | (unique, 0x10000131, 4), (unique, 0x10000135, 4) | inferred |
| 176 | 0x4e0b74 | if ((unique, 0x2800, 1)) goto (ram, 0x4e0bd8, 1) |  | (ram, 0x4e0bd8, 1), (unique, 0x2800, 1) | inferred |
| 177 | 0x4e0b74 | (unique, 0x10000131, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000131, 4) | (unique, 0x3b200, 4) | inferred |
| 178 | 0x4e0b74 | (unique, 0x10000135, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000135, 4) | (unique, 0x3b200, 4) | inferred |
| 179 | 0x4e0b7c | (unique, 0x56300, 4) = int_negate((unique, 0x2b900, 4)) | (unique, 0x56300, 4) | (unique, 0x2b900, 4) | inferred |
| 180 | 0x4e0b80 | (register, 0x4068, 4) = copy((const, 0xfffffff8, 4)) | (register, 0x4068, 4) | (const, 0xfffffff8, 4) | inferred |
| 181 | 0x4e0b84 | (register, 0x40c0, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40c0, 8) | (unique, 0x3b200, 4) | inferred |
| 182 | 0x4e0b88 | (unique, 0x4100, 1) = int_slessequal((unique, 0x10000139, 4), (unique, 0x1000013d, 4)) | (unique, 0x4100, 1) | (unique, 0x10000139, 4), (unique, 0x1000013d, 4) | inferred |
| 183 | 0x4e0b88 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 184 | 0x4e0b88 | (unique, 0x3b200, 4) = phi((unique, 0x10000105, 4), (unique, 0x10000109, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000105, 4), (unique, 0x10000109, 4) | inferred |
| 185 | 0x4e0b88 | (unique, 0x10000105, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000105, 4) | (unique, 0x3b200, 4) | inferred |
| 186 | 0x4e0b88 | (unique, 0x10000109, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000109, 4) | (unique, 0x3b200, 4) | inferred |
| 187 | 0x4e0b88 | (unique, 0x10000139, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000139, 4) | (unique, 0x3b200, 4) | inferred |
| 188 | 0x4e0b88 | (unique, 0x1000013d, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x1000013d, 4) | (unique, 0x3b200, 4) | inferred |
| 189 | 0x4e0b90 | (unique, 0x3900, 1) = int_less((const, 0xfffffff8, 4), (unique, 0x56300, 4)) | (unique, 0x3900, 1) | (const, 0xfffffff8, 4), (unique, 0x56300, 4) | inferred |
| 190 | 0x4e0b90 | if ((unique, 0x3900, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3900, 1) | inferred |
| 191 | 0x4e0b90 | (unique, 0x3cc00, 4) = int_negate((unique, 0x2b900, 4)) | (unique, 0x3cc00, 4) | (unique, 0x2b900, 4) | inferred |
| 192 | 0x4e0b90 | (unique, 0x3cc00, 4) = phi((register, 0x4068, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (register, 0x4068, 4), (unique, 0x3cc00, 4) | inferred |
| 193 | 0x4e0b94 | (unique, 0x23d00, 4) = (unique, 0x3cc00, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (unique, 0x3cc00, 4), (unique, 0x3b200, 4) | exact |
| 194 | 0x4e0b98 | (register, 0x4058, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4058, 8) | (unique, 0x3b200, 4) | inferred |
| 195 | 0x4e0b9c | (unique, 0xab00, 8) = int_zext((unique, 0x3b200, 4)) | (unique, 0xab00, 8) | (unique, 0x3b200, 4) | inferred |
| 196 | 0x4e0b9c | (unique, 0x100000bd, 8) = ptrsub((const, 0x0, 8), (const, 0xa9053c, 8)) | (unique, 0x100000bd, 8) | (const, 0x0, 8), (const, 0xa9053c, 8) | inferred |
| 197 | 0x4e0ba0 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 198 | 0x4e0ba0 | (register, 0x4040, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4040, 8) | (unique, 0x22f00, 4) | inferred |
| 199 | 0x4e0ba4 | (register, 0x40c8, 8) = (register, 0x4058, 8) - (const, 0x1, 8) | (register, 0x40c8, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 200 | 0x4e0ba8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 201 | 0x4e0bac | (unique, 0xab00, 8) = int_zext((unique, 0x3b200, 4)) | (unique, 0xab00, 8) | (unique, 0x3b200, 4) | inferred |
| 202 | 0x4e0bac | (unique, 0x100000d5, 8) = ptradd((unique, 0x100000bd, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x100000d5, 8) | (unique, 0x100000bd, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 203 | 0x4e0bac | (unique, 0x100000dd, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 204 | 0x4e0bac | (unique, 0x22800, 8) = ptradd((unique, 0x100000dd, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (unique, 0x100000dd, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 205 | 0x4e0bb0 | (register, 0x40a0, 8) = phi((unique, 0x22800, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x22800, 8), (unique, 0x23700, 8) | inferred |
| 206 | 0x4e0bb0 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 207 | 0x4e0bb0 | (ram, 0xa9053c, 8) = phi((ram, 0xa9053c, 8), (ram, 0xa9053c, 8)) | (ram, 0xa9053c, 8) | (ram, 0xa9053c, 8), (ram, 0xa9053c, 8) | inferred |
| 208 | 0x4e0bb0 | (ram, 0xa90544, 8) = phi((ram, 0xa90544, 8), (ram, 0xa90544, 8)) | (ram, 0xa90544, 8) | (ram, 0xa90544, 8), (ram, 0xa90544, 8) | inferred |
| 209 | 0x4e0bb0 | (ram, 0xa9054c, 8) = phi((ram, 0xa9054c, 8), (ram, 0xa9054c, 8)) | (ram, 0xa9054c, 8) | (ram, 0xa9054c, 8), (ram, 0xa9054c, 8) | inferred |
| 210 | 0x4e0bb0 | (ram, 0xa90554, 8) = phi((ram, 0xa90554, 8), (ram, 0xa90554, 8)) | (ram, 0xa90554, 8) | (ram, 0xa90554, 8), (ram, 0xa90554, 8) | inferred |
| 211 | 0x4e0bb0 | (ram, 0xa9055c, 8) = phi((ram, 0xa9055c, 8), (ram, 0xa9055c, 8)) | (ram, 0xa9055c, 8) | (ram, 0xa9055c, 8), (ram, 0xa9055c, 8) | inferred |
| 212 | 0x4e0bb0 | (ram, 0xa90564, 8) = phi((ram, 0xa90564, 8), (ram, 0xa90564, 8)) | (ram, 0xa90564, 8) | (ram, 0xa90564, 8), (ram, 0xa90564, 8) | inferred |
| 213 | 0x4e0bb0 | (ram, 0xa9056c, 8) = phi((ram, 0xa9056c, 8), (ram, 0xa9056c, 8)) | (ram, 0xa9056c, 8) | (ram, 0xa9056c, 8), (ram, 0xa9056c, 8) | inferred |
| 214 | 0x4e0bb0 | (ram, 0xa90574, 8) = phi((ram, 0xa90574, 8), (ram, 0xa90574, 8)) | (ram, 0xa90574, 8) | (ram, 0xa90574, 8), (ram, 0xa90574, 8) | inferred |
| 215 | 0x4e0bb4 | (unique, 0x2800, 1) = int_slessequal((unique, 0x10000141, 4), (unique, 0x10000145, 4)) | (unique, 0x2800, 1) | (unique, 0x10000141, 4), (unique, 0x10000145, 4) | inferred |
| 216 | 0x4e0bb4 | if ((unique, 0x2800, 1)) goto (ram, 0x4e0bc8, 1) |  | (ram, 0x4e0bc8, 1), (unique, 0x2800, 1) | inferred |
| 217 | 0x4e0bb4 | (unique, 0x10000141, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000141, 4) | (unique, 0x3b200, 4) | inferred |
| 218 | 0x4e0bb4 | (unique, 0x10000145, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000145, 4) | (unique, 0x3b200, 4) | inferred |
| 219 | 0x4e0bc4 | (ram, 0x31fff0, 8)((register, 0x40a0, 8), (const, 0x1, 4), (unique, 0x23700, 8)) |  | (ram, 0x31fff0, 8), (register, 0x40a0, 8), (const, 0x1, 4), (unique... | inferred |
| 220 | 0x4e0bc4 | (ram, 0xa9053c, 8) = indirect((ram, 0xa9053c, 8), (const, 0x15d, 4)) | (ram, 0xa9053c, 8) | (ram, 0xa9053c, 8), (const, 0x15d, 4) | inferred |
| 221 | 0x4e0bc4 | (ram, 0xa90544, 8) = indirect((ram, 0xa90544, 8), (const, 0x15d, 4)) | (ram, 0xa90544, 8) | (ram, 0xa90544, 8), (const, 0x15d, 4) | inferred |
| 222 | 0x4e0bc4 | (ram, 0xa9054c, 8) = indirect((ram, 0xa9054c, 8), (const, 0x15d, 4)) | (ram, 0xa9054c, 8) | (ram, 0xa9054c, 8), (const, 0x15d, 4) | inferred |
| 223 | 0x4e0bc4 | (ram, 0xa90554, 8) = indirect((ram, 0xa90554, 8), (const, 0x15d, 4)) | (ram, 0xa90554, 8) | (ram, 0xa90554, 8), (const, 0x15d, 4) | inferred |
| 224 | 0x4e0bc4 | (ram, 0xa9055c, 8) = indirect((ram, 0xa9055c, 8), (const, 0x15d, 4)) | (ram, 0xa9055c, 8) | (ram, 0xa9055c, 8), (const, 0x15d, 4) | inferred |
| 225 | 0x4e0bc4 | (ram, 0xa90564, 8) = indirect((ram, 0xa90564, 8), (const, 0x15d, 4)) | (ram, 0xa90564, 8) | (ram, 0xa90564, 8), (const, 0x15d, 4) | inferred |
| 226 | 0x4e0bc4 | (ram, 0xa9056c, 8) = indirect((ram, 0xa9056c, 8), (const, 0x15d, 4)) | (ram, 0xa9056c, 8) | (ram, 0xa9056c, 8), (const, 0x15d, 4) | inferred |
| 227 | 0x4e0bc4 | (ram, 0xa90574, 8) = indirect((ram, 0xa90574, 8), (const, 0x15d, 4)) | (ram, 0xa90574, 8) | (ram, 0xa90574, 8), (const, 0x15d, 4) | inferred |
| 228 | 0x4e0bc8 | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 229 | 0x4e0bc8 | (ram, 0xa9053c, 8) = phi((ram, 0xa9053c, 8), (ram, 0xa9053c, 8)) | (ram, 0xa9053c, 8) | (ram, 0xa9053c, 8), (ram, 0xa9053c, 8) | inferred |
| 230 | 0x4e0bc8 | (ram, 0xa90544, 8) = phi((ram, 0xa90544, 8), (ram, 0xa90544, 8)) | (ram, 0xa90544, 8) | (ram, 0xa90544, 8), (ram, 0xa90544, 8) | inferred |
| 231 | 0x4e0bc8 | (ram, 0xa9054c, 8) = phi((ram, 0xa9054c, 8), (ram, 0xa9054c, 8)) | (ram, 0xa9054c, 8) | (ram, 0xa9054c, 8), (ram, 0xa9054c, 8) | inferred |
| 232 | 0x4e0bc8 | (ram, 0xa90554, 8) = phi((ram, 0xa90554, 8), (ram, 0xa90554, 8)) | (ram, 0xa90554, 8) | (ram, 0xa90554, 8), (ram, 0xa90554, 8) | inferred |
| 233 | 0x4e0bc8 | (ram, 0xa9055c, 8) = phi((ram, 0xa9055c, 8), (ram, 0xa9055c, 8)) | (ram, 0xa9055c, 8) | (ram, 0xa9055c, 8), (ram, 0xa9055c, 8) | inferred |
| 234 | 0x4e0bc8 | (ram, 0xa90564, 8) = phi((ram, 0xa90564, 8), (ram, 0xa90564, 8)) | (ram, 0xa90564, 8) | (ram, 0xa90564, 8), (ram, 0xa90564, 8) | inferred |
| 235 | 0x4e0bc8 | (ram, 0xa9056c, 8) = phi((ram, 0xa9056c, 8), (ram, 0xa9056c, 8)) | (ram, 0xa9056c, 8) | (ram, 0xa9056c, 8), (ram, 0xa9056c, 8) | inferred |
| 236 | 0x4e0bc8 | (ram, 0xa90574, 8) = phi((ram, 0xa90574, 8), (ram, 0xa90574, 8)) | (ram, 0xa90574, 8) | (ram, 0xa90574, 8), (ram, 0xa90574, 8) | inferred |
| 237 | 0x4e0bd0 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 238 | 0x4e0bd4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x10000149, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x10000149, 8) | inferred |
| 239 | 0x4e0bd4 | if ((unique, 0x2400, 1)) goto (ram, 0x4e0bb0, 1) |  | (ram, 0x4e0bb0, 1), (unique, 0x2400, 1) | inferred |
| 240 | 0x4e0bd4 | (unique, 0x10000149, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10000149, 8) | (register, 0x40c0, 8) | inferred |
| 241 | 0x4e0bd8 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 242 | 0x4e0bd8 | (ram, 0xa9053c, 8) = phi((ram, 0xa9053c, 8), (ram, 0xa9053c, 8)) | (ram, 0xa9053c, 8) | (ram, 0xa9053c, 8), (ram, 0xa9053c, 8) | inferred |
| 243 | 0x4e0bd8 | (ram, 0xa90544, 8) = phi((ram, 0xa90544, 8), (ram, 0xa90544, 8)) | (ram, 0xa90544, 8) | (ram, 0xa90544, 8), (ram, 0xa90544, 8) | inferred |
| 244 | 0x4e0bd8 | (ram, 0xa9054c, 8) = phi((ram, 0xa9054c, 8), (ram, 0xa9054c, 8)) | (ram, 0xa9054c, 8) | (ram, 0xa9054c, 8), (ram, 0xa9054c, 8) | inferred |
| 245 | 0x4e0bd8 | (ram, 0xa90554, 8) = phi((ram, 0xa90554, 8), (ram, 0xa90554, 8)) | (ram, 0xa90554, 8) | (ram, 0xa90554, 8), (ram, 0xa90554, 8) | inferred |
| 246 | 0x4e0bd8 | (ram, 0xa9055c, 8) = phi((ram, 0xa9055c, 8), (ram, 0xa9055c, 8)) | (ram, 0xa9055c, 8) | (ram, 0xa9055c, 8), (ram, 0xa9055c, 8) | inferred |
| 247 | 0x4e0bd8 | (ram, 0xa90564, 8) = phi((ram, 0xa90564, 8), (ram, 0xa90564, 8)) | (ram, 0xa90564, 8) | (ram, 0xa90564, 8), (ram, 0xa90564, 8) | inferred |
| 248 | 0x4e0bd8 | (ram, 0xa9056c, 8) = phi((ram, 0xa9056c, 8), (ram, 0xa9056c, 8)) | (ram, 0xa9056c, 8) | (ram, 0xa9056c, 8), (ram, 0xa9056c, 8) | inferred |
| 249 | 0x4e0bd8 | (ram, 0xa90574, 8) = phi((ram, 0xa90574, 8), (ram, 0xa90574, 8)) | (ram, 0xa90574, 8) | (ram, 0xa90574, 8), (ram, 0xa90574, 8) | inferred |
| 250 | 0x4e0bdc | (unique, 0x100000c5, 8) = ptrsub((const, 0x0, 8), (const, 0xa9053c, 8)) | (unique, 0x100000c5, 8) | (const, 0x0, 8), (const, 0xa9053c, 8) | inferred |
| 251 | 0x4e0bdc | (unique, 0x100000ed, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 252 | 0x4e0bdc | (unique, 0x23700, 8) = ptradd((unique, 0x100000ed, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ed, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 253 | 0x4e0c00 | (unique, 0x10000151, 8) = ptradd((register, 0x40a0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0x10000151, 8) | (register, 0x40a0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 254 | 0x4e0c00 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0x100000fd, 8) | exact |
| 255 | 0x4e0c00 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 256 | 0x4e0c00 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 257 | 0x4e0c00 | (ram, 0xa9053c, 8) = phi((ram, 0xa9053c, 8), (ram, 0xa9053c, 8)) | (ram, 0xa9053c, 8) | (ram, 0xa9053c, 8), (ram, 0xa9053c, 8) | inferred |
| 258 | 0x4e0c00 | (ram, 0xa90544, 8) = phi((ram, 0xa90544, 8), (ram, 0xa90544, 8)) | (ram, 0xa90544, 8) | (ram, 0xa90544, 8), (ram, 0xa90544, 8) | inferred |
| 259 | 0x4e0c00 | (ram, 0xa9054c, 8) = phi((ram, 0xa9054c, 8), (ram, 0xa9054c, 8)) | (ram, 0xa9054c, 8) | (ram, 0xa9054c, 8), (ram, 0xa9054c, 8) | inferred |
| 260 | 0x4e0c00 | (ram, 0xa90554, 8) = phi((ram, 0xa90554, 8), (ram, 0xa90554, 8)) | (ram, 0xa90554, 8) | (ram, 0xa90554, 8), (ram, 0xa90554, 8) | inferred |
| 261 | 0x4e0c00 | (ram, 0xa9055c, 8) = phi((ram, 0xa9055c, 8), (ram, 0xa9055c, 8)) | (ram, 0xa9055c, 8) | (ram, 0xa9055c, 8), (ram, 0xa9055c, 8) | inferred |
| 262 | 0x4e0c00 | (ram, 0xa90564, 8) = phi((ram, 0xa90564, 8), (ram, 0xa90564, 8)) | (ram, 0xa90564, 8) | (ram, 0xa90564, 8), (ram, 0xa90564, 8) | inferred |
| 263 | 0x4e0c00 | (ram, 0xa9056c, 8) = phi((ram, 0xa9056c, 8), (ram, 0xa9056c, 8)) | (ram, 0xa9056c, 8) | (ram, 0xa9056c, 8), (ram, 0xa9056c, 8) | inferred |
| 264 | 0x4e0c00 | (ram, 0xa90574, 8) = phi((ram, 0xa90574, 8), (ram, 0xa90574, 8)) | (ram, 0xa90574, 8) | (ram, 0xa90574, 8), (ram, 0xa90574, 8) | inferred |
| 265 | 0x4e0c00 | (unique, 0x100000fd, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 266 | 0x4e0c00 | (unique, 0xcb00, 8) = cast((unique, 0x10000151, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000151, 8) | inferred |
| 267 | 0x4e0c04 | (unique, 0x31500, 1) = int_notequal((unique, 0x4d400, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4d400, 1), (const, 0x0, 1) | inferred |
| 268 | 0x4e0c04 | if ((unique, 0x31500, 1)) goto (ram, 0x4e0c14, 1) |  | (ram, 0x4e0c14, 1), (unique, 0x31500, 1) | inferred |
| 269 | 0x4e0c04 | (register, 0x4098, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 270 | 0x4e0c08 | (unique, 0x23d00, 4) = (register, 0x4098, 4) + (const, 0x63a7, 4) | (unique, 0x23d00, 4) | (register, 0x4098, 4), (const, 0x63a7, 4) | exact |
| 271 | 0x4e0c10 | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x0, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 272 | 0x4e0c10 | (ram, 0xa9053c, 8) = indirect((ram, 0xa9053c, 8), (const, 0x196, 4)) | (ram, 0xa9053c, 8) | (ram, 0xa9053c, 8), (const, 0x196, 4) | inferred |
| 273 | 0x4e0c10 | (ram, 0xa90544, 8) = indirect((ram, 0xa90544, 8), (const, 0x196, 4)) | (ram, 0xa90544, 8) | (ram, 0xa90544, 8), (const, 0x196, 4) | inferred |
| 274 | 0x4e0c10 | (ram, 0xa9054c, 8) = indirect((ram, 0xa9054c, 8), (const, 0x196, 4)) | (ram, 0xa9054c, 8) | (ram, 0xa9054c, 8), (const, 0x196, 4) | inferred |
| 275 | 0x4e0c10 | (ram, 0xa90554, 8) = indirect((ram, 0xa90554, 8), (const, 0x196, 4)) | (ram, 0xa90554, 8) | (ram, 0xa90554, 8), (const, 0x196, 4) | inferred |
| 276 | 0x4e0c10 | (ram, 0xa9055c, 8) = indirect((ram, 0xa9055c, 8), (const, 0x196, 4)) | (ram, 0xa9055c, 8) | (ram, 0xa9055c, 8), (const, 0x196, 4) | inferred |
| 277 | 0x4e0c10 | (ram, 0xa90564, 8) = indirect((ram, 0xa90564, 8), (const, 0x196, 4)) | (ram, 0xa90564, 8) | (ram, 0xa90564, 8), (const, 0x196, 4) | inferred |
| 278 | 0x4e0c10 | (ram, 0xa9056c, 8) = indirect((ram, 0xa9056c, 8), (const, 0x196, 4)) | (ram, 0xa9056c, 8) | (ram, 0xa9056c, 8), (const, 0x196, 4) | inferred |
| 279 | 0x4e0c10 | (ram, 0xa90574, 8) = indirect((ram, 0xa90574, 8), (const, 0x196, 4)) | (ram, 0xa90574, 8) | (ram, 0xa90574, 8), (const, 0x196, 4) | inferred |
| 280 | 0x4e0c14 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 281 | 0x4e0c14 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 282 | 0x4e0c14 | (ram, 0xa9053c, 8) = phi((ram, 0xa9053c, 8), (ram, 0xa9053c, 8)) | (ram, 0xa9053c, 8) | (ram, 0xa9053c, 8), (ram, 0xa9053c, 8) | inferred |
| 283 | 0x4e0c14 | (ram, 0xa90544, 8) = phi((ram, 0xa90544, 8), (ram, 0xa90544, 8)) | (ram, 0xa90544, 8) | (ram, 0xa90544, 8), (ram, 0xa90544, 8) | inferred |
| 284 | 0x4e0c14 | (ram, 0xa9054c, 8) = phi((ram, 0xa9054c, 8), (ram, 0xa9054c, 8)) | (ram, 0xa9054c, 8) | (ram, 0xa9054c, 8), (ram, 0xa9054c, 8) | inferred |
| 285 | 0x4e0c14 | (ram, 0xa90554, 8) = phi((ram, 0xa90554, 8), (ram, 0xa90554, 8)) | (ram, 0xa90554, 8) | (ram, 0xa90554, 8), (ram, 0xa90554, 8) | inferred |
| 286 | 0x4e0c14 | (ram, 0xa9055c, 8) = phi((ram, 0xa9055c, 8), (ram, 0xa9055c, 8)) | (ram, 0xa9055c, 8) | (ram, 0xa9055c, 8), (ram, 0xa9055c, 8) | inferred |
| 287 | 0x4e0c14 | (ram, 0xa90564, 8) = phi((ram, 0xa90564, 8), (ram, 0xa90564, 8)) | (ram, 0xa90564, 8) | (ram, 0xa90564, 8), (ram, 0xa90564, 8) | inferred |
| 288 | 0x4e0c14 | (ram, 0xa9056c, 8) = phi((ram, 0xa9056c, 8), (ram, 0xa9056c, 8)) | (ram, 0xa9056c, 8) | (ram, 0xa9056c, 8), (ram, 0xa9056c, 8) | inferred |
| 289 | 0x4e0c14 | (ram, 0xa90574, 8) = phi((ram, 0xa90574, 8), (ram, 0xa90574, 8)) | (ram, 0xa90574, 8) | (ram, 0xa90574, 8), (ram, 0xa90574, 8) | inferred |
| 290 | 0x4e0c18 | (unique, 0x31500, 1) = int_notequal((unique, 0x4d400, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4d400, 1), (const, 0x0, 1) | inferred |
| 291 | 0x4e0c18 | if ((unique, 0x31500, 1)) goto (ram, 0x4e0c28, 1) |  | (ram, 0x4e0c28, 1), (unique, 0x31500, 1) | inferred |
| 292 | 0x4e0c1c | (unique, 0x23d00, 4) = (register, 0x4098, 4) + (const, 0x63af, 4) | (unique, 0x23d00, 4) | (register, 0x4098, 4), (const, 0x63af, 4) | exact |
| 293 | 0x4e0c24 | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x0, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 294 | 0x4e0c24 | (ram, 0xa9053c, 8) = indirect((ram, 0xa9053c, 8), (const, 0x1a6, 4)) | (ram, 0xa9053c, 8) | (ram, 0xa9053c, 8), (const, 0x1a6, 4) | inferred |
| 295 | 0x4e0c24 | (ram, 0xa90544, 8) = indirect((ram, 0xa90544, 8), (const, 0x1a6, 4)) | (ram, 0xa90544, 8) | (ram, 0xa90544, 8), (const, 0x1a6, 4) | inferred |
| 296 | 0x4e0c24 | (ram, 0xa9054c, 8) = indirect((ram, 0xa9054c, 8), (const, 0x1a6, 4)) | (ram, 0xa9054c, 8) | (ram, 0xa9054c, 8), (const, 0x1a6, 4) | inferred |
| 297 | 0x4e0c24 | (ram, 0xa90554, 8) = indirect((ram, 0xa90554, 8), (const, 0x1a6, 4)) | (ram, 0xa90554, 8) | (ram, 0xa90554, 8), (const, 0x1a6, 4) | inferred |
| 298 | 0x4e0c24 | (ram, 0xa9055c, 8) = indirect((ram, 0xa9055c, 8), (const, 0x1a6, 4)) | (ram, 0xa9055c, 8) | (ram, 0xa9055c, 8), (const, 0x1a6, 4) | inferred |
| 299 | 0x4e0c24 | (ram, 0xa90564, 8) = indirect((ram, 0xa90564, 8), (const, 0x1a6, 4)) | (ram, 0xa90564, 8) | (ram, 0xa90564, 8), (const, 0x1a6, 4) | inferred |
| 300 | 0x4e0c24 | (ram, 0xa9056c, 8) = indirect((ram, 0xa9056c, 8), (const, 0x1a6, 4)) | (ram, 0xa9056c, 8) | (ram, 0xa9056c, 8), (const, 0x1a6, 4) | inferred |
| 301 | 0x4e0c24 | (ram, 0xa90574, 8) = indirect((ram, 0xa90574, 8), (const, 0x1a6, 4)) | (ram, 0xa90574, 8) | (ram, 0xa90574, 8), (const, 0x1a6, 4) | inferred |
| 302 | 0x4e0c28 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 303 | 0x4e0c28 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 304 | 0x4e0c28 | (ram, 0xa9053c, 8) = phi((ram, 0xa9053c, 8), (ram, 0xa9053c, 8)) | (ram, 0xa9053c, 8) | (ram, 0xa9053c, 8), (ram, 0xa9053c, 8) | inferred |
| 305 | 0x4e0c28 | (ram, 0xa90544, 8) = phi((ram, 0xa90544, 8), (ram, 0xa90544, 8)) | (ram, 0xa90544, 8) | (ram, 0xa90544, 8), (ram, 0xa90544, 8) | inferred |
| 306 | 0x4e0c28 | (ram, 0xa9054c, 8) = phi((ram, 0xa9054c, 8), (ram, 0xa9054c, 8)) | (ram, 0xa9054c, 8) | (ram, 0xa9054c, 8), (ram, 0xa9054c, 8) | inferred |
| 307 | 0x4e0c28 | (ram, 0xa90554, 8) = phi((ram, 0xa90554, 8), (ram, 0xa90554, 8)) | (ram, 0xa90554, 8) | (ram, 0xa90554, 8), (ram, 0xa90554, 8) | inferred |
| 308 | 0x4e0c28 | (ram, 0xa9055c, 8) = phi((ram, 0xa9055c, 8), (ram, 0xa9055c, 8)) | (ram, 0xa9055c, 8) | (ram, 0xa9055c, 8), (ram, 0xa9055c, 8) | inferred |
| 309 | 0x4e0c28 | (ram, 0xa90564, 8) = phi((ram, 0xa90564, 8), (ram, 0xa90564, 8)) | (ram, 0xa90564, 8) | (ram, 0xa90564, 8), (ram, 0xa90564, 8) | inferred |
| 310 | 0x4e0c28 | (ram, 0xa9056c, 8) = phi((ram, 0xa9056c, 8), (ram, 0xa9056c, 8)) | (ram, 0xa9056c, 8) | (ram, 0xa9056c, 8), (ram, 0xa9056c, 8) | inferred |
| 311 | 0x4e0c28 | (ram, 0xa90574, 8) = phi((ram, 0xa90574, 8), (ram, 0xa90574, 8)) | (ram, 0xa90574, 8) | (ram, 0xa90574, 8), (ram, 0xa90574, 8) | inferred |
| 312 | 0x4e0c2c | (unique, 0x31500, 1) = int_notequal((unique, 0x4d400, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4d400, 1), (const, 0x0, 1) | inferred |
| 313 | 0x4e0c2c | if ((unique, 0x31500, 1)) goto (ram, 0x4e0c3c, 1) |  | (ram, 0x4e0c3c, 1), (unique, 0x31500, 1) | inferred |
| 314 | 0x4e0c30 | (unique, 0x23d00, 4) = (register, 0x4098, 4) + (const, 0x63b7, 4) | (unique, 0x23d00, 4) | (register, 0x4098, 4), (const, 0x63b7, 4) | exact |
| 315 | 0x4e0c38 | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x0, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 316 | 0x4e0c38 | (ram, 0xa9053c, 8) = indirect((ram, 0xa9053c, 8), (const, 0x1b6, 4)) | (ram, 0xa9053c, 8) | (ram, 0xa9053c, 8), (const, 0x1b6, 4) | inferred |
| 317 | 0x4e0c38 | (ram, 0xa90544, 8) = indirect((ram, 0xa90544, 8), (const, 0x1b6, 4)) | (ram, 0xa90544, 8) | (ram, 0xa90544, 8), (const, 0x1b6, 4) | inferred |
| 318 | 0x4e0c38 | (ram, 0xa9054c, 8) = indirect((ram, 0xa9054c, 8), (const, 0x1b6, 4)) | (ram, 0xa9054c, 8) | (ram, 0xa9054c, 8), (const, 0x1b6, 4) | inferred |
| 319 | 0x4e0c38 | (ram, 0xa90554, 8) = indirect((ram, 0xa90554, 8), (const, 0x1b6, 4)) | (ram, 0xa90554, 8) | (ram, 0xa90554, 8), (const, 0x1b6, 4) | inferred |
| 320 | 0x4e0c38 | (ram, 0xa9055c, 8) = indirect((ram, 0xa9055c, 8), (const, 0x1b6, 4)) | (ram, 0xa9055c, 8) | (ram, 0xa9055c, 8), (const, 0x1b6, 4) | inferred |
| 321 | 0x4e0c38 | (ram, 0xa90564, 8) = indirect((ram, 0xa90564, 8), (const, 0x1b6, 4)) | (ram, 0xa90564, 8) | (ram, 0xa90564, 8), (const, 0x1b6, 4) | inferred |
| 322 | 0x4e0c38 | (ram, 0xa9056c, 8) = indirect((ram, 0xa9056c, 8), (const, 0x1b6, 4)) | (ram, 0xa9056c, 8) | (ram, 0xa9056c, 8), (const, 0x1b6, 4) | inferred |
| 323 | 0x4e0c38 | (ram, 0xa90574, 8) = indirect((ram, 0xa90574, 8), (const, 0x1b6, 4)) | (ram, 0xa90574, 8) | (ram, 0xa90574, 8), (const, 0x1b6, 4) | inferred |
| 324 | 0x4e0c3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 325 | 0x4e0c3c | (ram, 0xa9053c, 8) = phi((ram, 0xa9053c, 8), (ram, 0xa9053c, 8)) | (ram, 0xa9053c, 8) | (ram, 0xa9053c, 8), (ram, 0xa9053c, 8) | inferred |
| 326 | 0x4e0c3c | (ram, 0xa90544, 8) = phi((ram, 0xa90544, 8), (ram, 0xa90544, 8)) | (ram, 0xa90544, 8) | (ram, 0xa90544, 8), (ram, 0xa90544, 8) | inferred |
| 327 | 0x4e0c3c | (ram, 0xa9054c, 8) = phi((ram, 0xa9054c, 8), (ram, 0xa9054c, 8)) | (ram, 0xa9054c, 8) | (ram, 0xa9054c, 8), (ram, 0xa9054c, 8) | inferred |
| 328 | 0x4e0c3c | (ram, 0xa90554, 8) = phi((ram, 0xa90554, 8), (ram, 0xa90554, 8)) | (ram, 0xa90554, 8) | (ram, 0xa90554, 8), (ram, 0xa90554, 8) | inferred |
| 329 | 0x4e0c3c | (ram, 0xa9055c, 8) = phi((ram, 0xa9055c, 8), (ram, 0xa9055c, 8)) | (ram, 0xa9055c, 8) | (ram, 0xa9055c, 8), (ram, 0xa9055c, 8) | inferred |
| 330 | 0x4e0c3c | (ram, 0xa90564, 8) = phi((ram, 0xa90564, 8), (ram, 0xa90564, 8)) | (ram, 0xa90564, 8) | (ram, 0xa90564, 8), (ram, 0xa90564, 8) | inferred |
| 331 | 0x4e0c3c | (ram, 0xa9056c, 8) = phi((ram, 0xa9056c, 8), (ram, 0xa9056c, 8)) | (ram, 0xa9056c, 8) | (ram, 0xa9056c, 8), (ram, 0xa9056c, 8) | inferred |
| 332 | 0x4e0c3c | (ram, 0xa90574, 8) = phi((ram, 0xa90574, 8), (ram, 0xa90574, 8)) | (ram, 0xa90574, 8) | (ram, 0xa90574, 8), (ram, 0xa90574, 8) | inferred |
| 333 | 0x4e0c40 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 334 | 0x4e0c40 | if ((unique, 0x31500, 1)) goto (ram, 0x4e0c50, 1) |  | (ram, 0x4e0c50, 1), (unique, 0x31500, 1) | inferred |
| 335 | 0x4e0c44 | (unique, 0x23d00, 4) = (register, 0x4098, 4) + (const, 0x63bf, 4) | (unique, 0x23d00, 4) | (register, 0x4098, 4), (const, 0x63bf, 4) | exact |
| 336 | 0x4e0c4c | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x0, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 337 | 0x4e0c4c | (ram, 0xa9053c, 8) = indirect((ram, 0xa9053c, 8), (const, 0x1c6, 4)) | (ram, 0xa9053c, 8) | (ram, 0xa9053c, 8), (const, 0x1c6, 4) | inferred |
| 338 | 0x4e0c4c | (ram, 0xa90544, 8) = indirect((ram, 0xa90544, 8), (const, 0x1c6, 4)) | (ram, 0xa90544, 8) | (ram, 0xa90544, 8), (const, 0x1c6, 4) | inferred |
| 339 | 0x4e0c4c | (ram, 0xa9054c, 8) = indirect((ram, 0xa9054c, 8), (const, 0x1c6, 4)) | (ram, 0xa9054c, 8) | (ram, 0xa9054c, 8), (const, 0x1c6, 4) | inferred |
| 340 | 0x4e0c4c | (ram, 0xa90554, 8) = indirect((ram, 0xa90554, 8), (const, 0x1c6, 4)) | (ram, 0xa90554, 8) | (ram, 0xa90554, 8), (const, 0x1c6, 4) | inferred |
| 341 | 0x4e0c4c | (ram, 0xa9055c, 8) = indirect((ram, 0xa9055c, 8), (const, 0x1c6, 4)) | (ram, 0xa9055c, 8) | (ram, 0xa9055c, 8), (const, 0x1c6, 4) | inferred |
| 342 | 0x4e0c4c | (ram, 0xa90564, 8) = indirect((ram, 0xa90564, 8), (const, 0x1c6, 4)) | (ram, 0xa90564, 8) | (ram, 0xa90564, 8), (const, 0x1c6, 4) | inferred |
| 343 | 0x4e0c4c | (ram, 0xa9056c, 8) = indirect((ram, 0xa9056c, 8), (const, 0x1c6, 4)) | (ram, 0xa9056c, 8) | (ram, 0xa9056c, 8), (const, 0x1c6, 4) | inferred |
| 344 | 0x4e0c4c | (ram, 0xa90574, 8) = indirect((ram, 0xa90574, 8), (const, 0x1c6, 4)) | (ram, 0xa90574, 8) | (ram, 0xa90574, 8), (const, 0x1c6, 4) | inferred |
| 345 | 0x4e0c50 | (unique, 0xbc00, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 346 | 0x4e0c50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 347 | 0x4e0c50 | (ram, 0xa9053c, 8) = phi((ram, 0xa9053c, 8), (ram, 0xa9053c, 8)) | (ram, 0xa9053c, 8) | (ram, 0xa9053c, 8), (ram, 0xa9053c, 8) | inferred |
| 348 | 0x4e0c50 | (ram, 0xa90544, 8) = phi((ram, 0xa90544, 8), (ram, 0xa90544, 8)) | (ram, 0xa90544, 8) | (ram, 0xa90544, 8), (ram, 0xa90544, 8) | inferred |
| 349 | 0x4e0c50 | (ram, 0xa9054c, 8) = phi((ram, 0xa9054c, 8), (ram, 0xa9054c, 8)) | (ram, 0xa9054c, 8) | (ram, 0xa9054c, 8), (ram, 0xa9054c, 8) | inferred |
| 350 | 0x4e0c50 | (ram, 0xa90554, 8) = phi((ram, 0xa90554, 8), (ram, 0xa90554, 8)) | (ram, 0xa90554, 8) | (ram, 0xa90554, 8), (ram, 0xa90554, 8) | inferred |
| 351 | 0x4e0c50 | (ram, 0xa9055c, 8) = phi((ram, 0xa9055c, 8), (ram, 0xa9055c, 8)) | (ram, 0xa9055c, 8) | (ram, 0xa9055c, 8), (ram, 0xa9055c, 8) | inferred |
| 352 | 0x4e0c50 | (ram, 0xa90564, 8) = phi((ram, 0xa90564, 8), (ram, 0xa90564, 8)) | (ram, 0xa90564, 8) | (ram, 0xa90564, 8), (ram, 0xa90564, 8) | inferred |
| 353 | 0x4e0c50 | (ram, 0xa9056c, 8) = phi((ram, 0xa9056c, 8), (ram, 0xa9056c, 8)) | (ram, 0xa9056c, 8) | (ram, 0xa9056c, 8), (ram, 0xa9056c, 8) | inferred |
| 354 | 0x4e0c50 | (ram, 0xa90574, 8) = phi((ram, 0xa90574, 8), (ram, 0xa90574, 8)) | (ram, 0xa90574, 8) | (ram, 0xa90574, 8), (ram, 0xa90574, 8) | inferred |
| 355 | 0x4e0c54 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 356 | 0x4e0c54 | if ((unique, 0x31500, 1)) goto (ram, 0x4e0c64, 1) |  | (ram, 0x4e0c64, 1), (unique, 0x31500, 1) | inferred |
| 357 | 0x4e0c58 | (unique, 0x23d00, 4) = (register, 0x4098, 4) + (const, 0x63c7, 4) | (unique, 0x23d00, 4) | (register, 0x4098, 4), (const, 0x63c7, 4) | exact |
| 358 | 0x4e0c60 | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x0, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 359 | 0x4e0c60 | (ram, 0xa9053c, 8) = indirect((ram, 0xa9053c, 8), (const, 0x1d6, 4)) | (ram, 0xa9053c, 8) | (ram, 0xa9053c, 8), (const, 0x1d6, 4) | inferred |
| 360 | 0x4e0c60 | (ram, 0xa90544, 8) = indirect((ram, 0xa90544, 8), (const, 0x1d6, 4)) | (ram, 0xa90544, 8) | (ram, 0xa90544, 8), (const, 0x1d6, 4) | inferred |
| 361 | 0x4e0c60 | (ram, 0xa9054c, 8) = indirect((ram, 0xa9054c, 8), (const, 0x1d6, 4)) | (ram, 0xa9054c, 8) | (ram, 0xa9054c, 8), (const, 0x1d6, 4) | inferred |
| 362 | 0x4e0c60 | (ram, 0xa90554, 8) = indirect((ram, 0xa90554, 8), (const, 0x1d6, 4)) | (ram, 0xa90554, 8) | (ram, 0xa90554, 8), (const, 0x1d6, 4) | inferred |
| 363 | 0x4e0c60 | (ram, 0xa9055c, 8) = indirect((ram, 0xa9055c, 8), (const, 0x1d6, 4)) | (ram, 0xa9055c, 8) | (ram, 0xa9055c, 8), (const, 0x1d6, 4) | inferred |
| 364 | 0x4e0c60 | (ram, 0xa90564, 8) = indirect((ram, 0xa90564, 8), (const, 0x1d6, 4)) | (ram, 0xa90564, 8) | (ram, 0xa90564, 8), (const, 0x1d6, 4) | inferred |
| 365 | 0x4e0c60 | (ram, 0xa9056c, 8) = indirect((ram, 0xa9056c, 8), (const, 0x1d6, 4)) | (ram, 0xa9056c, 8) | (ram, 0xa9056c, 8), (const, 0x1d6, 4) | inferred |
| 366 | 0x4e0c60 | (ram, 0xa90574, 8) = indirect((ram, 0xa90574, 8), (const, 0x1d6, 4)) | (ram, 0xa90574, 8) | (ram, 0xa90574, 8), (const, 0x1d6, 4) | inferred |
| 367 | 0x4e0c64 | (unique, 0xbc00, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 368 | 0x4e0c64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 369 | 0x4e0c64 | (ram, 0xa9053c, 8) = phi((ram, 0xa9053c, 8), (ram, 0xa9053c, 8)) | (ram, 0xa9053c, 8) | (ram, 0xa9053c, 8), (ram, 0xa9053c, 8) | inferred |
| 370 | 0x4e0c64 | (ram, 0xa90544, 8) = phi((ram, 0xa90544, 8), (ram, 0xa90544, 8)) | (ram, 0xa90544, 8) | (ram, 0xa90544, 8), (ram, 0xa90544, 8) | inferred |
| 371 | 0x4e0c64 | (ram, 0xa9054c, 8) = phi((ram, 0xa9054c, 8), (ram, 0xa9054c, 8)) | (ram, 0xa9054c, 8) | (ram, 0xa9054c, 8), (ram, 0xa9054c, 8) | inferred |
| 372 | 0x4e0c64 | (ram, 0xa90554, 8) = phi((ram, 0xa90554, 8), (ram, 0xa90554, 8)) | (ram, 0xa90554, 8) | (ram, 0xa90554, 8), (ram, 0xa90554, 8) | inferred |
| 373 | 0x4e0c64 | (ram, 0xa9055c, 8) = phi((ram, 0xa9055c, 8), (ram, 0xa9055c, 8)) | (ram, 0xa9055c, 8) | (ram, 0xa9055c, 8), (ram, 0xa9055c, 8) | inferred |
| 374 | 0x4e0c64 | (ram, 0xa90564, 8) = phi((ram, 0xa90564, 8), (ram, 0xa90564, 8)) | (ram, 0xa90564, 8) | (ram, 0xa90564, 8), (ram, 0xa90564, 8) | inferred |
| 375 | 0x4e0c64 | (ram, 0xa9056c, 8) = phi((ram, 0xa9056c, 8), (ram, 0xa9056c, 8)) | (ram, 0xa9056c, 8) | (ram, 0xa9056c, 8), (ram, 0xa9056c, 8) | inferred |
| 376 | 0x4e0c64 | (ram, 0xa90574, 8) = phi((ram, 0xa90574, 8), (ram, 0xa90574, 8)) | (ram, 0xa90574, 8) | (ram, 0xa90574, 8), (ram, 0xa90574, 8) | inferred |
| 377 | 0x4e0c68 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 378 | 0x4e0c68 | if ((unique, 0x31500, 1)) goto (ram, 0x4e0c78, 1) |  | (ram, 0x4e0c78, 1), (unique, 0x31500, 1) | inferred |
| 379 | 0x4e0c6c | (unique, 0x23d00, 4) = (register, 0x4098, 4) + (const, 0x63cf, 4) | (unique, 0x23d00, 4) | (register, 0x4098, 4), (const, 0x63cf, 4) | exact |
| 380 | 0x4e0c74 | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x0, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 381 | 0x4e0c74 | (ram, 0xa9053c, 8) = indirect((ram, 0xa9053c, 8), (const, 0x1e6, 4)) | (ram, 0xa9053c, 8) | (ram, 0xa9053c, 8), (const, 0x1e6, 4) | inferred |
| 382 | 0x4e0c74 | (ram, 0xa90544, 8) = indirect((ram, 0xa90544, 8), (const, 0x1e6, 4)) | (ram, 0xa90544, 8) | (ram, 0xa90544, 8), (const, 0x1e6, 4) | inferred |
| 383 | 0x4e0c74 | (ram, 0xa9054c, 8) = indirect((ram, 0xa9054c, 8), (const, 0x1e6, 4)) | (ram, 0xa9054c, 8) | (ram, 0xa9054c, 8), (const, 0x1e6, 4) | inferred |
| 384 | 0x4e0c74 | (ram, 0xa90554, 8) = indirect((ram, 0xa90554, 8), (const, 0x1e6, 4)) | (ram, 0xa90554, 8) | (ram, 0xa90554, 8), (const, 0x1e6, 4) | inferred |
| 385 | 0x4e0c74 | (ram, 0xa9055c, 8) = indirect((ram, 0xa9055c, 8), (const, 0x1e6, 4)) | (ram, 0xa9055c, 8) | (ram, 0xa9055c, 8), (const, 0x1e6, 4) | inferred |
| 386 | 0x4e0c74 | (ram, 0xa90564, 8) = indirect((ram, 0xa90564, 8), (const, 0x1e6, 4)) | (ram, 0xa90564, 8) | (ram, 0xa90564, 8), (const, 0x1e6, 4) | inferred |
| 387 | 0x4e0c74 | (ram, 0xa9056c, 8) = indirect((ram, 0xa9056c, 8), (const, 0x1e6, 4)) | (ram, 0xa9056c, 8) | (ram, 0xa9056c, 8), (const, 0x1e6, 4) | inferred |
| 388 | 0x4e0c74 | (ram, 0xa90574, 8) = indirect((ram, 0xa90574, 8), (const, 0x1e6, 4)) | (ram, 0xa90574, 8) | (ram, 0xa90574, 8), (const, 0x1e6, 4) | inferred |
| 389 | 0x4e0c78 | (unique, 0xbc00, 8) = ptradd((register, 0x40a0, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 390 | 0x4e0c78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 391 | 0x4e0c78 | (ram, 0xa9053c, 8) = phi((ram, 0xa9053c, 8), (ram, 0xa9053c, 8)) | (ram, 0xa9053c, 8) | (ram, 0xa9053c, 8), (ram, 0xa9053c, 8) | inferred |
| 392 | 0x4e0c78 | (ram, 0xa90544, 8) = phi((ram, 0xa90544, 8), (ram, 0xa90544, 8)) | (ram, 0xa90544, 8) | (ram, 0xa90544, 8), (ram, 0xa90544, 8) | inferred |
| 393 | 0x4e0c78 | (ram, 0xa9054c, 8) = phi((ram, 0xa9054c, 8), (ram, 0xa9054c, 8)) | (ram, 0xa9054c, 8) | (ram, 0xa9054c, 8), (ram, 0xa9054c, 8) | inferred |
| 394 | 0x4e0c78 | (ram, 0xa90554, 8) = phi((ram, 0xa90554, 8), (ram, 0xa90554, 8)) | (ram, 0xa90554, 8) | (ram, 0xa90554, 8), (ram, 0xa90554, 8) | inferred |
| 395 | 0x4e0c78 | (ram, 0xa9055c, 8) = phi((ram, 0xa9055c, 8), (ram, 0xa9055c, 8)) | (ram, 0xa9055c, 8) | (ram, 0xa9055c, 8), (ram, 0xa9055c, 8) | inferred |
| 396 | 0x4e0c78 | (ram, 0xa90564, 8) = phi((ram, 0xa90564, 8), (ram, 0xa90564, 8)) | (ram, 0xa90564, 8) | (ram, 0xa90564, 8), (ram, 0xa90564, 8) | inferred |
| 397 | 0x4e0c78 | (ram, 0xa9056c, 8) = phi((ram, 0xa9056c, 8), (ram, 0xa9056c, 8)) | (ram, 0xa9056c, 8) | (ram, 0xa9056c, 8), (ram, 0xa9056c, 8) | inferred |
| 398 | 0x4e0c78 | (ram, 0xa90574, 8) = phi((ram, 0xa90574, 8), (ram, 0xa90574, 8)) | (ram, 0xa90574, 8) | (ram, 0xa90574, 8), (ram, 0xa90574, 8) | inferred |
| 399 | 0x4e0c7c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 400 | 0x4e0c7c | if ((unique, 0x31500, 1)) goto (ram, 0x4e0c8c, 1) |  | (ram, 0x4e0c8c, 1), (unique, 0x31500, 1) | inferred |
| 401 | 0x4e0c80 | (unique, 0x23d00, 4) = (register, 0x4098, 4) + (const, 0x63d7, 4) | (unique, 0x23d00, 4) | (register, 0x4098, 4), (const, 0x63d7, 4) | exact |
| 402 | 0x4e0c88 | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x0, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 403 | 0x4e0c88 | (ram, 0xa9053c, 8) = indirect((ram, 0xa9053c, 8), (const, 0x1f6, 4)) | (ram, 0xa9053c, 8) | (ram, 0xa9053c, 8), (const, 0x1f6, 4) | inferred |
| 404 | 0x4e0c88 | (ram, 0xa90544, 8) = indirect((ram, 0xa90544, 8), (const, 0x1f6, 4)) | (ram, 0xa90544, 8) | (ram, 0xa90544, 8), (const, 0x1f6, 4) | inferred |
| 405 | 0x4e0c88 | (ram, 0xa9054c, 8) = indirect((ram, 0xa9054c, 8), (const, 0x1f6, 4)) | (ram, 0xa9054c, 8) | (ram, 0xa9054c, 8), (const, 0x1f6, 4) | inferred |
| 406 | 0x4e0c88 | (ram, 0xa90554, 8) = indirect((ram, 0xa90554, 8), (const, 0x1f6, 4)) | (ram, 0xa90554, 8) | (ram, 0xa90554, 8), (const, 0x1f6, 4) | inferred |
| 407 | 0x4e0c88 | (ram, 0xa9055c, 8) = indirect((ram, 0xa9055c, 8), (const, 0x1f6, 4)) | (ram, 0xa9055c, 8) | (ram, 0xa9055c, 8), (const, 0x1f6, 4) | inferred |
| 408 | 0x4e0c88 | (ram, 0xa90564, 8) = indirect((ram, 0xa90564, 8), (const, 0x1f6, 4)) | (ram, 0xa90564, 8) | (ram, 0xa90564, 8), (const, 0x1f6, 4) | inferred |
| 409 | 0x4e0c88 | (ram, 0xa9056c, 8) = indirect((ram, 0xa9056c, 8), (const, 0x1f6, 4)) | (ram, 0xa9056c, 8) | (ram, 0xa9056c, 8), (const, 0x1f6, 4) | inferred |
| 410 | 0x4e0c88 | (ram, 0xa90574, 8) = indirect((ram, 0xa90574, 8), (const, 0x1f6, 4)) | (ram, 0xa90574, 8) | (ram, 0xa90574, 8), (const, 0x1f6, 4) | inferred |
| 411 | 0x4e0c8c | (unique, 0xbc00, 8) = ptradd((register, 0x40a0, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 412 | 0x4e0c8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 413 | 0x4e0c8c | (ram, 0xa9053c, 8) = phi((ram, 0xa9053c, 8), (ram, 0xa9053c, 8)) | (ram, 0xa9053c, 8) | (ram, 0xa9053c, 8), (ram, 0xa9053c, 8) | inferred |
| 414 | 0x4e0c8c | (ram, 0xa90544, 8) = phi((ram, 0xa90544, 8), (ram, 0xa90544, 8)) | (ram, 0xa90544, 8) | (ram, 0xa90544, 8), (ram, 0xa90544, 8) | inferred |
| 415 | 0x4e0c8c | (ram, 0xa9054c, 8) = phi((ram, 0xa9054c, 8), (ram, 0xa9054c, 8)) | (ram, 0xa9054c, 8) | (ram, 0xa9054c, 8), (ram, 0xa9054c, 8) | inferred |
| 416 | 0x4e0c8c | (ram, 0xa90554, 8) = phi((ram, 0xa90554, 8), (ram, 0xa90554, 8)) | (ram, 0xa90554, 8) | (ram, 0xa90554, 8), (ram, 0xa90554, 8) | inferred |
| 417 | 0x4e0c8c | (ram, 0xa9055c, 8) = phi((ram, 0xa9055c, 8), (ram, 0xa9055c, 8)) | (ram, 0xa9055c, 8) | (ram, 0xa9055c, 8), (ram, 0xa9055c, 8) | inferred |
| 418 | 0x4e0c8c | (ram, 0xa90564, 8) = phi((ram, 0xa90564, 8), (ram, 0xa90564, 8)) | (ram, 0xa90564, 8) | (ram, 0xa90564, 8), (ram, 0xa90564, 8) | inferred |
| 419 | 0x4e0c8c | (ram, 0xa9056c, 8) = phi((ram, 0xa9056c, 8), (ram, 0xa9056c, 8)) | (ram, 0xa9056c, 8) | (ram, 0xa9056c, 8), (ram, 0xa9056c, 8) | inferred |
| 420 | 0x4e0c8c | (ram, 0xa90574, 8) = phi((ram, 0xa90574, 8), (ram, 0xa90574, 8)) | (ram, 0xa90574, 8) | (ram, 0xa90574, 8), (ram, 0xa90574, 8) | inferred |
| 421 | 0x4e0c90 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 422 | 0x4e0c90 | if ((unique, 0x31500, 1)) goto (ram, 0x4e0ca0, 1) |  | (ram, 0x4e0ca0, 1), (unique, 0x31500, 1) | inferred |
| 423 | 0x4e0c94 | (unique, 0x23d00, 4) = (register, 0x4098, 4) + (const, 0x63df, 4) | (unique, 0x23d00, 4) | (register, 0x4098, 4), (const, 0x63df, 4) | exact |
| 424 | 0x4e0c9c | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x0, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 425 | 0x4e0c9c | (ram, 0xa9053c, 8) = indirect((ram, 0xa9053c, 8), (const, 0x206, 4)) | (ram, 0xa9053c, 8) | (ram, 0xa9053c, 8), (const, 0x206, 4) | inferred |
| 426 | 0x4e0c9c | (ram, 0xa90544, 8) = indirect((ram, 0xa90544, 8), (const, 0x206, 4)) | (ram, 0xa90544, 8) | (ram, 0xa90544, 8), (const, 0x206, 4) | inferred |
| 427 | 0x4e0c9c | (ram, 0xa9054c, 8) = indirect((ram, 0xa9054c, 8), (const, 0x206, 4)) | (ram, 0xa9054c, 8) | (ram, 0xa9054c, 8), (const, 0x206, 4) | inferred |
| 428 | 0x4e0c9c | (ram, 0xa90554, 8) = indirect((ram, 0xa90554, 8), (const, 0x206, 4)) | (ram, 0xa90554, 8) | (ram, 0xa90554, 8), (const, 0x206, 4) | inferred |
| 429 | 0x4e0c9c | (ram, 0xa9055c, 8) = indirect((ram, 0xa9055c, 8), (const, 0x206, 4)) | (ram, 0xa9055c, 8) | (ram, 0xa9055c, 8), (const, 0x206, 4) | inferred |
| 430 | 0x4e0c9c | (ram, 0xa90564, 8) = indirect((ram, 0xa90564, 8), (const, 0x206, 4)) | (ram, 0xa90564, 8) | (ram, 0xa90564, 8), (const, 0x206, 4) | inferred |
| 431 | 0x4e0c9c | (ram, 0xa9056c, 8) = indirect((ram, 0xa9056c, 8), (const, 0x206, 4)) | (ram, 0xa9056c, 8) | (ram, 0xa9056c, 8), (const, 0x206, 4) | inferred |
| 432 | 0x4e0c9c | (ram, 0xa90574, 8) = indirect((ram, 0xa90574, 8), (const, 0x206, 4)) | (ram, 0xa90574, 8) | (ram, 0xa90574, 8), (const, 0x206, 4) | inferred |
| 433 | 0x4e0ca0 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 434 | 0x4e0ca0 | (ram, 0xa9053c, 8) = phi((ram, 0xa9053c, 8), (ram, 0xa9053c, 8)) | (ram, 0xa9053c, 8) | (ram, 0xa9053c, 8), (ram, 0xa9053c, 8) | inferred |
| 435 | 0x4e0ca0 | (ram, 0xa90544, 8) = phi((ram, 0xa90544, 8), (ram, 0xa90544, 8)) | (ram, 0xa90544, 8) | (ram, 0xa90544, 8), (ram, 0xa90544, 8) | inferred |
| 436 | 0x4e0ca0 | (ram, 0xa9054c, 8) = phi((ram, 0xa9054c, 8), (ram, 0xa9054c, 8)) | (ram, 0xa9054c, 8) | (ram, 0xa9054c, 8), (ram, 0xa9054c, 8) | inferred |
| 437 | 0x4e0ca0 | (ram, 0xa90554, 8) = phi((ram, 0xa90554, 8), (ram, 0xa90554, 8)) | (ram, 0xa90554, 8) | (ram, 0xa90554, 8), (ram, 0xa90554, 8) | inferred |
| 438 | 0x4e0ca0 | (ram, 0xa9055c, 8) = phi((ram, 0xa9055c, 8), (ram, 0xa9055c, 8)) | (ram, 0xa9055c, 8) | (ram, 0xa9055c, 8), (ram, 0xa9055c, 8) | inferred |
| 439 | 0x4e0ca0 | (ram, 0xa90564, 8) = phi((ram, 0xa90564, 8), (ram, 0xa90564, 8)) | (ram, 0xa90564, 8) | (ram, 0xa90564, 8), (ram, 0xa90564, 8) | inferred |
| 440 | 0x4e0ca0 | (ram, 0xa9056c, 8) = phi((ram, 0xa9056c, 8), (ram, 0xa9056c, 8)) | (ram, 0xa9056c, 8) | (ram, 0xa9056c, 8), (ram, 0xa9056c, 8) | inferred |
| 441 | 0x4e0ca0 | (ram, 0xa90574, 8) = phi((ram, 0xa90574, 8), (ram, 0xa90574, 8)) | (ram, 0xa90574, 8) | (ram, 0xa90574, 8), (ram, 0xa90574, 8) | inferred |
| 442 | 0x4e0ca4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 443 | 0x4e0ca8 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 444 | 0x4e0cac | if ((register, 0x108, 1)) goto (ram, 0x4e0c00, 1) |  | (ram, 0x4e0c00, 1), (register, 0x108, 1) | inferred |
| 445 | 0x4e0cc8 | return  |  | (const, 0x0, 8) | inferred |
| 446 | 0x4e0cc8 | (ram, 0xa9053c, 8) = copy((ram, 0xa9053c, 8)) | (ram, 0xa9053c, 8) | (ram, 0xa9053c, 8) | inferred |
| 447 | 0x4e0cc8 | (ram, 0xa90544, 8) = copy((ram, 0xa90544, 8)) | (ram, 0xa90544, 8) | (ram, 0xa90544, 8) | inferred |
| 448 | 0x4e0cc8 | (ram, 0xa9054c, 8) = copy((ram, 0xa9054c, 8)) | (ram, 0xa9054c, 8) | (ram, 0xa9054c, 8) | inferred |
| 449 | 0x4e0cc8 | (ram, 0xa90554, 8) = copy((ram, 0xa90554, 8)) | (ram, 0xa90554, 8) | (ram, 0xa90554, 8) | inferred |
| 450 | 0x4e0cc8 | (ram, 0xa9055c, 8) = copy((ram, 0xa9055c, 8)) | (ram, 0xa9055c, 8) | (ram, 0xa9055c, 8) | inferred |
| 451 | 0x4e0cc8 | (ram, 0xa90564, 8) = copy((ram, 0xa90564, 8)) | (ram, 0xa90564, 8) | (ram, 0xa90564, 8) | inferred |
| 452 | 0x4e0cc8 | (ram, 0xa9056c, 8) = copy((ram, 0xa9056c, 8)) | (ram, 0xa9056c, 8) | (ram, 0xa9056c, 8) | inferred |
| 453 | 0x4e0cc8 | (ram, 0xa90574, 8) = copy((ram, 0xa90574, 8)) | (ram, 0xa90574, 8) | (ram, 0xa90574, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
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
    BB0["Block 0\n0x4e0aac\n0x4e0b44"]
    BB1["Block 1\n0x4e0b44\n0x4e0b44"]
    BB2["Block 2\n0x4e0b44\n0x4e0b50"]
    BB3["Block 3\n0x4e0b50\n0x4e0b50"]
    BB4["Block 4\n0x4e0b50\n0x4e0b58"]
    BB5["Block 5\n0x4e0b58\n0x4e0b58"]
    BB6["Block 6\n0x4e0b58\n0x4e0b64"]
    BB7["Block 7\n0x4e0b64\n0x4e0b64"]
    BB8["Block 8\n0x4e0b64\n0x4e0b74"]
    BB9["Block 9\n0x4e0b78\n0x4e0b88"]
    BB10["Block 10\n0x4e0b88\n0x4e0b88"]
    BB11["Block 11\n0x4e0b88\n0x4e0b90"]
    BB12["Block 12\n0x4e0b90\n0x4e0b90"]
    BB13["Block 13\n0x4e0b90\n0x4e0bac"]
    BB14["Block 14\n0x4e0bb0\n0x4e0bb4"]
    BB15["Block 15\n0x4e0bb8\n0x4e0bc4"]
    BB16["Block 16\n0x4e0bc8\n0x4e0bd4"]
    BB17["Block 17\n0x4e0bd8\n0x4e0bfc"]
    BB18["Block 18\n0x4e0c00\n0x4e0c04"]
    BB19["Block 19\n0x4e0c08\n0x4e0c10"]
    BB20["Block 20\n0x4e0c14\n0x4e0c18"]
    BB21["Block 21\n0x4e0c1c\n0x4e0c24"]
    BB22["Block 22\n0x4e0c28\n0x4e0c2c"]
    BB23["Block 23\n0x4e0c30\n0x4e0c38"]
    BB24["Block 24\n0x4e0c3c\n0x4e0c40"]
    BB25["Block 25\n0x4e0c44\n0x4e0c4c"]
    BB26["Block 26\n0x4e0c50\n0x4e0c54"]
    BB27["Block 27\n0x4e0c58\n0x4e0c60"]
    BB28["Block 28\n0x4e0c64\n0x4e0c68"]
    BB29["Block 29\n0x4e0c6c\n0x4e0c74"]
    BB30["Block 30\n0x4e0c78\n0x4e0c7c"]
    BB31["Block 31\n0x4e0c80\n0x4e0c88"]
    BB32["Block 32\n0x4e0c8c\n0x4e0c90"]
    BB33["Block 33\n0x4e0c94\n0x4e0c9c"]
    BB34["Block 34\n0x4e0ca0\n0x4e0cac"]
    BB35["Block 35\n0x4e0cb0\n0x4e0cc8"]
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
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB14
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e0aac | 0x4e0b44 | 0 | 2 |
| 1 | 0x4e0b44 | 0x4e0b44 | 1 | 1 |
| 2 | 0x4e0b44 | 0x4e0b50 | 2 | 2 |
| 3 | 0x4e0b50 | 0x4e0b50 | 1 | 1 |
| 4 | 0x4e0b50 | 0x4e0b58 | 2 | 2 |
| 5 | 0x4e0b58 | 0x4e0b58 | 1 | 1 |
| 6 | 0x4e0b58 | 0x4e0b64 | 2 | 2 |
| 7 | 0x4e0b64 | 0x4e0b64 | 1 | 1 |
| 8 | 0x4e0b64 | 0x4e0b74 | 2 | 2 |
| 9 | 0x4e0b78 | 0x4e0b88 | 1 | 2 |
| 10 | 0x4e0b88 | 0x4e0b88 | 1 | 1 |
| 11 | 0x4e0b88 | 0x4e0b90 | 2 | 2 |
| 12 | 0x4e0b90 | 0x4e0b90 | 1 | 1 |
| 13 | 0x4e0b90 | 0x4e0bac | 2 | 1 |
| 14 | 0x4e0bb0 | 0x4e0bb4 | 2 | 2 |
| 15 | 0x4e0bb8 | 0x4e0bc4 | 1 | 1 |
| 16 | 0x4e0bc8 | 0x4e0bd4 | 2 | 2 |
| 17 | 0x4e0bd8 | 0x4e0bfc | 2 | 1 |
| 18 | 0x4e0c00 | 0x4e0c04 | 2 | 2 |
| 19 | 0x4e0c08 | 0x4e0c10 | 1 | 1 |
| 20 | 0x4e0c14 | 0x4e0c18 | 2 | 2 |
| 21 | 0x4e0c1c | 0x4e0c24 | 1 | 1 |
| 22 | 0x4e0c28 | 0x4e0c2c | 2 | 2 |
| 23 | 0x4e0c30 | 0x4e0c38 | 1 | 1 |
| 24 | 0x4e0c3c | 0x4e0c40 | 2 | 2 |
| 25 | 0x4e0c44 | 0x4e0c4c | 1 | 1 |
| 26 | 0x4e0c50 | 0x4e0c54 | 2 | 2 |
| 27 | 0x4e0c58 | 0x4e0c60 | 1 | 1 |
| 28 | 0x4e0c64 | 0x4e0c68 | 2 | 2 |
| 29 | 0x4e0c6c | 0x4e0c74 | 1 | 1 |
| 30 | 0x4e0c78 | 0x4e0c7c | 2 | 2 |
| 31 | 0x4e0c80 | 0x4e0c88 | 1 | 1 |
| 32 | 0x4e0c8c | 0x4e0c90 | 2 | 2 |
| 33 | 0x4e0c94 | 0x4e0c9c | 1 | 1 |
| 34 | 0x4e0ca0 | 0x4e0cac | 2 | 2 |
| 35 | 0x4e0cb0 | 0x4e0cc8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x4e0aac\n0x4e0b77"]
    BB1["Block 1\n0x4e0b78\n0x4e0baf"]
    BB2["Block 2\n0x4e0bb0\n0x4e0bb7"]
    BB3["Block 3\n0x4e0bb8\n0x4e0bc7"]
    BB4["Block 4\n0x4e0bc8\n0x4e0bd7"]
    BB5["Block 5\n0x4e0bd8\n0x4e0bff"]
    BB6["Block 6\n0x4e0c00\n0x4e0c07"]
    BB7["Block 7\n0x4e0c08\n0x4e0c13"]
    BB8["Block 8\n0x4e0c14\n0x4e0c1b"]
    BB9["Block 9\n0x4e0c1c\n0x4e0c27"]
    BB10["Block 10\n0x4e0c28\n0x4e0c2f"]
    BB11["Block 11\n0x4e0c30\n0x4e0c3b"]
    BB12["Block 12\n0x4e0c3c\n0x4e0c43"]
    BB13["Block 13\n0x4e0c44\n0x4e0c4f"]
    BB14["Block 14\n0x4e0c50\n0x4e0c57"]
    BB15["Block 15\n0x4e0c58\n0x4e0c63"]
    BB16["Block 16\n0x4e0c64\n0x4e0c6b"]
    BB17["Block 17\n0x4e0c6c\n0x4e0c77"]
    BB18["Block 18\n0x4e0c78\n0x4e0c7f"]
    BB19["Block 19\n0x4e0c80\n0x4e0c8b"]
    BB20["Block 20\n0x4e0c8c\n0x4e0c93"]
    BB21["Block 21\n0x4e0c94\n0x4e0c9f"]
    BB22["Block 22\n0x4e0ca0\n0x4e0caf"]
    BB23["Block 23\n0x4e0cb0\n0x4e0ccb"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB6
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e0aac | 0x4e0b77 | 51 |
| 1 | 0x4e0b78 | 0x4e0baf | 14 |
| 2 | 0x4e0bb0 | 0x4e0bb7 | 2 |
| 3 | 0x4e0bb8 | 0x4e0bc7 | 4 |
| 4 | 0x4e0bc8 | 0x4e0bd7 | 4 |
| 5 | 0x4e0bd8 | 0x4e0bff | 10 |
| 6 | 0x4e0c00 | 0x4e0c07 | 2 |
| 7 | 0x4e0c08 | 0x4e0c13 | 3 |
| 8 | 0x4e0c14 | 0x4e0c1b | 2 |
| 9 | 0x4e0c1c | 0x4e0c27 | 3 |
| 10 | 0x4e0c28 | 0x4e0c2f | 2 |
| 11 | 0x4e0c30 | 0x4e0c3b | 3 |
| 12 | 0x4e0c3c | 0x4e0c43 | 2 |
| 13 | 0x4e0c44 | 0x4e0c4f | 3 |
| 14 | 0x4e0c50 | 0x4e0c57 | 2 |
| 15 | 0x4e0c58 | 0x4e0c63 | 3 |
| 16 | 0x4e0c64 | 0x4e0c6b | 2 |
| 17 | 0x4e0c6c | 0x4e0c77 | 3 |
| 18 | 0x4e0c78 | 0x4e0c7f | 2 |
| 19 | 0x4e0c80 | 0x4e0c8b | 3 |
| 20 | 0x4e0c8c | 0x4e0c93 | 2 |
| 21 | 0x4e0c94 | 0x4e0c9f | 3 |
| 22 | 0x4e0ca0 | 0x4e0caf | 4 |
| 23 | 0x4e0cb0 | 0x4e0ccb | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 8 | 9 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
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
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CenterCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadSceneForPathNodes["LoadSceneForPathNodes"]
    LoadSceneForPathNodes_caller["LoadSceneForPathNodes"]
    LoadSceneForPathNodes_caller --> LoadSceneForPathNodes
    memset_callee["memset"]
    LoadSceneForPathNodes -->|"call"| memset_callee
    RequestModel_callee["RequestModel"]
    LoadSceneForPathNodes -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    LoadSceneForPathNodes -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    LoadSceneForPathNodes -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    LoadSceneForPathNodes -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    LoadSceneForPathNodes -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    LoadSceneForPathNodes -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    LoadSceneForPathNodes -->|"call"| RequestModel_callee
    RequestModel_callee["RequestModel"]
    LoadSceneForPathNodes -->|"call"| RequestModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadSceneForPathNodes` | `CPathFind` | `0x32ef20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x4e0bc4` | No | Yes | memset |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4e0c10` | No | Yes | RequestModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4e0c24` | No | Yes | RequestModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4e0c38` | No | Yes | RequestModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4e0c4c` | No | Yes | RequestModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4e0c60` | No | Yes | RequestModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4e0c74` | No | Yes | RequestModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4e0c88` | No | Yes | RequestModel |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4e0c9c` | No | Yes | RequestModel |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948840` | — | — | DATA | No | Yes |
| `0x32ef2c` | CPathFind::LoadSceneForPathNodes | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x8723f0` | — | — | INDIRECTION | No | Yes |
| `0x8b7010` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CPathFind::LoadSceneForPathNodes | CPathFind | WRITE | Yes | Yes |

## Class Context: `CPathFind`

```mermaid
classDiagram
    class CPathFind {
        UInt8[2] ColourGroups
        CPathNode *[512] apHashTable
        CPathNode *[72] pNodes
        CCarPathLink *[72] pLinks
        CNodeAddress *[72] pAdjacentNodes
        FindNodePairClosestToCoors()
        Save()
        FindNthNodeClosestToCoors()
        RemoveBadStartNode()
        AreNodesLoadedForArea()
    }
    note "No inheritance relations found"
```

