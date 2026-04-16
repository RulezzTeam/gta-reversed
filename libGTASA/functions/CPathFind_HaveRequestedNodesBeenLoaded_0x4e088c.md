# Function: `HaveRequestedNodesBeenLoaded`

> **Qualified Name:** `CPathFind::HaveRequestedNodesBeenLoaded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e088c` |
| **Signature** | `bool HaveRequestedNodesBeenLoaded(CPathFind * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x4e088c` .. `0x4e09ab` |

## Function Metadata

**Comment:**

pathfind.cpp:6253
DWARF DIE: 59c1c7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool HaveRequestedNodesBeenLoaded(CPathFind * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e088c
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: bool HaveRequestedNodesBeenLoaded(CPathFind * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: CPathFind * | CPathFind
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: long | long
 */

/* pathfind.cpp:6253
   DWARF DIE: 59c1c7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool HaveRequestedNodesBeenLoaded(CPathFind * this) */

bool __thiscall CPathFind::HaveRequestedNodesBeenLoaded(CPathFind *this)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  uint uVar12;
  
                    /* Begin: inline bool AreNodesLoadedForArea(CPathFind * this, float MinX, float
                       MaxX, float MinY, float MaxY)
                       Unresolved local var: Int32 BlockXMin@[???]
                       Unresolved local var: Int32 LoopX@[???]
                       Unresolved local var: Int32 BlockYMin@[???]
                       Unresolved local var: Int32 LoopY@[???]
                       Unresolved local var: Int32 BlockXMax@[???]
                       Unresolved local var: Int32 BlockYMax@[???]
                       Begin: inline Int32 FindXRegionForCoors(CPathFind * this, float X)
                       Unresolved local var: Int32 ResultX@[???] */
                    /* Begin: inline Int32 FindYRegionForCoors(CPathFind * this, float Y)
                       Unresolved local var: Int32 ResultY@[???] */
                    /* Begin: inline Int32 FindXRegionForCoors(CPathFind * this, float X)
                       Unresolved local var: Int32 ResultX@[???] */
  uVar5 = (uint)((this->RequestMinX + 3000.0) / 750.0);
                    /* Begin: inline Int32 FindYRegionForCoors(CPathFind * this, float Y)
                       Unresolved local var: Int32 ResultY@[???] */
  uVar6 = (uint)((this->RequestMinY + 3000.0) / 750.0);
  uVar5 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
  uVar8 = (uint)((this->RequestMaxX + 3000.0) / 750.0);
  uVar6 = uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU);
  uVar9 = (uint)((this->RequestMaxY + 3000.0) / 750.0);
  uVar8 = uVar8 & ((int)uVar8 >> 0x1f ^ 0xffffffffU);
  uVar7 = uVar5;
  if (6 < (int)uVar5) {
    uVar7 = 7;
  }
  uVar9 = uVar9 & ((int)uVar9 >> 0x1f ^ 0xffffffffU);
  uVar3 = uVar6;
  if (6 < (int)uVar6) {
    uVar3 = 7;
  }
  if (6 < (int)uVar8) {
    uVar8 = 7;
  }
  if (6 < (int)uVar9) {
    uVar9 = 7;
  }
  if ((int)uVar7 <= (int)uVar8) {
    uVar12 = 0xfffffff8;
    uVar4 = uVar12;
    if (-8 < (int)~uVar5) {
      uVar4 = ~uVar5;
    }
    if (-8 < (int)~uVar6) {
      uVar12 = ~uVar6;
    }
    iVar10 = (-9 - uVar4) + uVar12 * -8;
    do {
      lVar11 = (ulong)uVar3 - 1;
      iVar2 = iVar10;
      if ((int)uVar3 <= (int)uVar9) {
        do {
          if (this->pNodes[iVar2] == (CPathNode *)0x0) {
            return false;
          }
          lVar11 = lVar11 + 1;
          iVar2 = iVar2 + 8;
        } while (lVar11 < (long)(ulong)uVar9);
      }
      iVar10 = iVar10 + 1;
      bVar1 = (int)uVar7 < (int)uVar8;
      uVar7 = uVar7 + 1;
    } while (bVar1);
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e089c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 1 | `0x4e089c` | **PTRSUB** | `(unique, 0x1a5b00, 8)` | `(register, 0x4000, 8), (const, 0x4c94, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4e08a8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 3 | `0x4e08a8` | **PTRSUB** | `(unique, 0x1a5b00, 8)` | `(register, 0x4000, 8), (const, 0x4c9c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4e08b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 5 | `0x4e08b4` | **PTRSUB** | `(unique, 0x1a5b00, 8)` | `(register, 0x4000, 8), (const, 0x4c98, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4e08b8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 7 | `0x4e08b8` | **PTRSUB** | `(unique, 0x1a5b00, 8)` | `(register, 0x4000, 8), (const, 0x4ca0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4e08bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 9 | `0x4e08c0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 10 | `0x4e08c4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x443b8000, 4)` | Floating-point division |
| 11 | `0x4e08c8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 12 | `0x4e08cc` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x443b8000, 4)` | Floating-point division |
| 13 | `0x4e08d0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 14 | `0x4e08d4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 15 | `0x4e08d8` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x443b8000, 4)` | Floating-point division |
| 16 | `0x4e08dc` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 17 | `0x4e08e0` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100000a7, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 18 | `0x4e08e0` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 19 | `0x4e08e0` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4040, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 20 | `0x4e08e0` | **CAST** | `(unique, 0x100000a7, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 21 | `0x4e08e8` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x443b8000, 4)` | Floating-point division |
| 22 | `0x4e08ec` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 23 | `0x4e08f0` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100000ab, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 24 | `0x4e08f0` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 25 | `0x4e08f0` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4048, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 26 | `0x4e08f0` | **CAST** | `(unique, 0x100000ab, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 27 | `0x4e08f8` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 28 | `0x4e08fc` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100000af, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 29 | `0x4e08fc` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 30 | `0x4e08fc` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4050, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 31 | `0x4e08fc` | **CAST** | `(unique, 0x100000af, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 32 | `0x4e0900` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x6, 4), (unique, 0x100000b3, 4)` | Signed integer less-than (<) |
| 33 | `0x4e0900` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4e0900` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 35 | `0x4e0900` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000008b, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4e0900` | **COPY** | `(unique, 0x1000008b, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 37 | `0x4e0900` | **CAST** | `(unique, 0x100000b3, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 38 | `0x4e0908` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100000b7, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 39 | `0x4e0908` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 40 | `0x4e0908` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4058, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 41 | `0x4e0908` | **CAST** | `(unique, 0x100000b7, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 42 | `0x4e090c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x6, 4), (unique, 0x100000bb, 4)` | Signed integer less-than (<) |
| 43 | `0x4e090c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x4e090c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 45 | `0x4e090c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000087, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4e090c` | **COPY** | `(unique, 0x10000087, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 47 | `0x4e090c` | **CAST** | `(unique, 0x100000bb, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 48 | `0x4e0914` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x6, 4), (unique, 0x100000bf, 4)` | Signed integer less-than (<) |
| 49 | `0x4e0914` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4e0914` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 51 | `0x4e0914` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4e0914` | **CAST** | `(unique, 0x100000bf, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 53 | `0x4e091c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x6, 4), (unique, 0x100000c3, 4)` | Signed integer less-than (<) |
| 54 | `0x4e091c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x4e091c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 56 | `0x4e091c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4e091c` | **CAST** | `(unique, 0x100000c3, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 58 | `0x4e0924` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x100000c7, 4), (unique, 0x100000cb, 4)` | Signed integer less-than-or-equal (<=) |
| 59 | `0x4e0924` | **CBRANCH** | `` | `(ram, 0x4e0930, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 60 | `0x4e0924` | **CAST** | `(unique, 0x100000c7, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 61 | `0x4e0924` | **CAST** | `(unique, 0x100000cb, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 62 | `0x4e092c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 63 | `0x4e092c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 64 | `0x4e0930` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x2b900, 4)` | Bitwise NOT (one's complement) |
| 65 | `0x4e0934` | **COPY** | `(register, 0x4088, 4)` | `(const, 0xfffffff8, 4)` | Direct copy/assignment of a value |
| 66 | `0x4e0938` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x2b900, 4)` | Bitwise NOT (one's complement) |
| 67 | `0x4e0944` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(const, 0xfffffff8, 4), (unique, 0x100000cf, 4)` | Signed integer less-than (<) |
| 68 | `0x4e0944` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 69 | `0x4e0944` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(unique, 0x2b900, 4)` | Bitwise NOT (one's complement) |
| 70 | `0x4e0944` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(unique, 0x1000008f, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x4e0944` | **COPY** | `(unique, 0x1000008f, 4)` | `(register, 0x4088, 4)` | Direct copy/assignment of a value |
| 72 | `0x4e0944` | **CAST** | `(unique, 0x100000cf, 4)` | `(unique, 0x56300, 4)` | Type cast without changing bit representation |
| 73 | `0x4e094c` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 74 | `0x4e0950` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0xfffffff7, 4), (unique, 0x3cc00, 4)` | Integer subtraction |
| 75 | `0x4e0954` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(const, 0xfffffff8, 4), (unique, 0x100000d3, 4)` | Signed integer less-than (<) |
| 76 | `0x4e0954` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 77 | `0x4e0954` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(unique, 0x2b900, 4)` | Bitwise NOT (one's complement) |
| 78 | `0x4e0954` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4088, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x4e0954` | **CAST** | `(unique, 0x100000d3, 4)` | `(unique, 0x56300, 4)` | Type cast without changing bit representation |
| 80 | `0x4e0958` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 81 | `0x4e095c` | **INT_ADD** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (unique, 0x10000018, 4)` | Integer addition |
| 82 | `0x4e095c` | **INT_MULT** | `(unique, 0x10000018, 4)` | `(unique, 0x3cc00, 4), (const, 0xfffffff8, 4)` | Integer multiplication |
| 83 | `0x4e0960` | **INT_SUB** | `(register, 0x4070, 8)` | `(register, 0x4078, 8), (const, 0x1, 8)` | Integer subtraction |
| 84 | `0x4e0960` | **COPY** | `(unique, 0x1000009b, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 85 | `0x4e0964` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x1000009b, 4), (unique, 0x1000009f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x4e0964` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x79a00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x4e0970` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100000d7, 4), (unique, 0x100000db, 4)` | Signed integer less-than-or-equal (<=) |
| 88 | `0x4e0970` | **CBRANCH** | `` | `(ram, 0x4e0990, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 89 | `0x4e0970` | **COPY** | `(unique, 0x10000093, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 90 | `0x4e0970` | **COPY** | `(unique, 0x100000a3, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 91 | `0x4e0970` | **CAST** | `(unique, 0x100000d7, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 92 | `0x4e0970` | **CAST** | `(unique, 0x100000db, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 93 | `0x4e0974` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000028, 4)` | Sign-extend integer to a larger bit-width |
| 94 | `0x4e0974` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x10000093, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x4e0974` | **MULTIEQUAL** | `(unique, 0x10000028, 4)` | `(unique, 0x100000a3, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x4e0978` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x4e0978` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4e0978` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000006f, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x4e097c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 100 | `0x4e097c` | **CBRANCH** | `` | `(ram, 0x4e09a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 101 | `0x4e0980` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8)` | Integer addition |
| 102 | `0x4e0988` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000028, 4), (const, 0x8, 4)` | Integer addition |
| 103 | `0x4e098c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x100000df, 8)` | Signed integer less-than (<) |
| 104 | `0x4e098c` | **CBRANCH** | `` | `(ram, 0x4e0974, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 105 | `0x4e098c` | **CAST** | `(unique, 0x100000df, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 106 | `0x4e0994` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 107 | `0x4e0998` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Integer addition |
| 108 | `0x4e099c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100000e7, 4), (unique, 0x100000eb, 4)` | Signed integer less-than (<) |
| 109 | `0x4e099c` | **CBRANCH** | `` | `(ram, 0x4e0964, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 110 | `0x4e099c` | **COPY** | `(unique, 0x1000009f, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 111 | `0x4e099c` | **CAST** | `(unique, 0x100000e7, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 112 | `0x4e099c` | **CAST** | `(unique, 0x100000eb, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 113 | `0x4e09a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 114 | `0x4e09a8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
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
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (unique, 0x3cc00, 4) | ? | — | 229 | 394 | 165 |
| uVar4 | (unique, 0x3cc00, 4) | ? | — | 216 | 394 | 178 |
| uVar4 | (unique, 0x1000008f, 4) | ? | — | 394 | 603 | 209 |
| uVar5 | (unique, 0x2b900, 4) | ? | — | 88 | 611 | 523 |
| uVar5 | (register, 0x4040, 4) | ? | — | 71 | 608 | 537 |
| uVar6 | (unique, 0x2b900, 4) | ? | — | 103 | 613 | 510 |
| uVar6 | (register, 0x4048, 4) | ? | — | 83 | 609 | 526 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 391 | 616 | 225 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 125 | 391 | 266 |
| uVar7 | (unique, 0x1000008b, 4) | ? | — | 391 | 602 | 211 |
| uVar7 | (unique, 0x1000009b, 4) | ? | — | 557 | 605 | 48 |
| uVar7 | (unique, 0x1000009f, 4) | ? | — | 557 | 606 | 49 |
| uVar7 | (register, 0x4048, 4) | ? | — | 308 | 623 | 315 |
| this | (register, 0x4000, 8) | ? | — | 592 | 598 | 6 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 319 | 320 | 1 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 290 | 581 | 291 |
| iVar2 | (unique, 0x10000028, 4) | ? | — | 257 | 581 | 324 |
| iVar2 | (unique, 0x100000a3, 4) | ? | — | 581 | 607 | 26 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 228 | 620 | 392 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 145 | 390 | 245 |
| uVar3 | (unique, 0x10000087, 4) | ? | — | 390 | 601 | 211 |
| uVar12 | (unique, 0x3cc00, 4) | ? | — | 392 | 575 | 183 |
| uVar12 | (unique, 0x3cc00, 4) | ? | — | 235 | 392 | 157 |
| uVar12 | (register, 0x4088, 4) | ? | — | 392 | 603 | 211 |
| uVar8 | (unique, 0x2b900, 4) | ? | — | 120 | 614 | 494 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 389 | 624 | 235 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 160 | 389 | 229 |
| uVar8 | (register, 0x4050, 4) | ? | — | 98 | 610 | 512 |
| uVar9 | (unique, 0x2b900, 4) | ? | — | 140 | 615 | 475 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 237 | 621 | 384 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 175 | 388 | 213 |
| uVar9 | (register, 0x4058, 4) | ? | — | 115 | 612 | 497 |
| iVar10 | (unique, 0x22f00, 4) | ? | — | 315 | 577 | 262 |
| iVar10 | (unique, 0x79a00, 4) | ? | — | 239 | 577 | 338 |
| iVar10 | (register, 0x4068, 4) | ? | — | 315 | 607 | 292 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 274 | 520 | 246 |
| lVar11 | (unique, 0x10000093, 8) | ? | — | 520 | 604 | 84 |
| lVar11 | (register, 0x4078, 8) | ? | — | 274 | 520 | 246 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (unique, 0x3cc00, 4) | 0x4e0944 | INT_SUB@0x4e0950 |
| uVar7 | (unique, 0x3b200, 4) | 0x4e0900 | CAST@0x4e0924, COPY@0x4e0960 |
| uVar7 | (register, 0x4048, 4) | 0x4e0964 | INT_ADD@0x4e0994, CAST@0x4e099c |
| iVar2 | (unique, 0x10000028, 4) | 0x4e0974 | INT_SEXT@0x4e0974, INT_ADD@0x4e0988 |
| uVar3 | (unique, 0x3b200, 4) | 0x4e090c | INT_ZEXT@0x4e094c, CAST@0x4e0970 |
| uVar12 | (unique, 0x3cc00, 4) | 0x4e0954 | INT_MULT@0x4e095c |
| uVar8 | (unique, 0x3b200, 4) | 0x4e0914 | CAST@0x4e0924, CAST@0x4e099c |
| uVar9 | (unique, 0x3b200, 4) | 0x4e091c | INT_ZEXT@0x4e0958, CAST@0x4e0970 |
| iVar10 | (register, 0x4068, 4) | 0x4e0964 | COPY@0x4e0970, INT_ADD@0x4e0998 |
| lVar11 | (register, 0x4078, 8) | 0x4e0974 | INT_ADD@0x4e0980 |

### SSA Def-Use Graph

Nodes: 38 | Edges: 100

## Decompiler AST

Nodes: 251 | Edges: 250

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e088c | — |
| block_1 | BlockNode | B1 | 0x4e0900 | — |
| block_2 | BlockNode | B2 | 0x4e0900 | — |
| block_3 | BlockNode | B3 | 0x4e090c | — |
| block_4 | BlockNode | B4 | 0x4e090c | — |
| block_5 | BlockNode | B5 | 0x4e0914 | — |
| block_6 | BlockNode | B6 | 0x4e0914 | — |
| block_7 | BlockNode | B7 | 0x4e091c | — |
| block_8 | BlockNode | B8 | 0x4e091c | — |
| block_9 | BlockNode | B9 | 0x4e0930 | — |
| block_10 | BlockNode | B10 | 0x4e0944 | — |
| block_11 | BlockNode | B11 | 0x4e0944 | — |
| block_12 | BlockNode | B12 | 0x4e0954 | — |
| block_13 | BlockNode | B13 | 0x4e0954 | — |
| block_14 | BlockNode | B14 | 0x4e0964 | — |
| block_15 | BlockNode | B15 | 0x4e0974 | — |
| block_16 | BlockNode | B16 | 0x4e09a4 | — |
| block_17 | BlockNode | B17 | 0x4e0980 | — |
| block_18 | BlockNode | B18 | 0x4e0990 | — |
| block_19 | BlockNode | B19 | 0x4e0928 | — |
| stmt_0 | StmtNode | load | 0x4e089c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e089c | 1 |
| expr_3 | ExprNode | (unique, 0x1a5b00, 8) (register, 0x4000, 8), (const, 0x4c94, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4e08a8 | 2 |
| expr_5 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e08a8 | 3 |
| expr_7 | ExprNode | (unique, 0x1a5b00, 8) (register, 0x4000, 8), (const, 0x4c9c, 8) | — | — |
| stmt_8 | StmtNode | load | 0x4e08b4 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e08b4 | 5 |
| expr_11 | ExprNode | (unique, 0x1a5b00, 8) (register, 0x4000, 8), (const, 0x4c98, 8) | — | — |
| stmt_12 | StmtNode | load | 0x4e08b8 | 6 |
| expr_13 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e08b8 | 7 |
| expr_15 | ExprNode | (unique, 0x1a5b00, 8) (register, 0x4000, 8), (const, 0x4ca0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e08bc | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x453b8000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e08c0 | 9 |
| expr_19 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x453b8000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e08c4 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x443b8000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e08c8 | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x453b8000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e08cc | 12 |
| expr_25 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x443b8000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e08d0 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e08d4 | 14 |
| expr_29 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (const, 0x453b8000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e08d8 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x443b8000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e08dc | 16 |
| expr_33 | ExprNode | (register, 0x4048, 4) (register, 0x5060, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e08e0 | 17 |
| expr_35 | ExprNode | (unique, 0x8100, 4) (unique, 0x100000a7, 4), (const, 0x1f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e08e0 | 18 |
| expr_37 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e08e0 | 19 |
| expr_39 | ExprNode | (unique, 0x2b900, 4) (register, 0x4040, 4), (unique, 0x2b700, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4e08e0 | 20 |
| expr_41 | ExprNode | (unique, 0x100000a7, 4) (register, 0x4040, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e08e8 | 21 |
| expr_43 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x443b8000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e08ec | 22 |
| expr_45 | ExprNode | (register, 0x4050, 4) (register, 0x5020, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e08f0 | 23 |
| expr_47 | ExprNode | (unique, 0x8100, 4) (unique, 0x100000ab, 4), (const, 0x1f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4e08f0 | 24 |
| expr_49 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e08f0 | 25 |
| expr_51 | ExprNode | (unique, 0x2b900, 4) (register, 0x4048, 4), (unique, 0x2b700, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4e08f0 | 26 |
| expr_53 | ExprNode | (unique, 0x100000ab, 4) (register, 0x4048, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e08f8 | 27 |
| expr_55 | ExprNode | (register, 0x4058, 4) (register, 0x5040, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4e08fc | 28 |
| expr_57 | ExprNode | (unique, 0x8100, 4) (unique, 0x100000af, 4), (const, 0x1f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4e08fc | 29 |
| expr_59 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e08fc | 30 |
| expr_61 | ExprNode | (unique, 0x2b900, 4) (register, 0x4050, 4), (unique, 0x2b700, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4e08fc | 31 |
| expr_63 | ExprNode | (unique, 0x100000af, 4) (register, 0x4050, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4e0900 | 32 |
| expr_65 | ExprNode | (unique, 0x3d00, 1) (const, 0x6, 4), (unique, 0x100000b3, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x4e0900 | 33 |
| expr_67 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4e0900 | 34 |
| expr_69 | ExprNode | (unique, 0x3b200, 4) (const, 0x7, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4e0900 | 35 |
| expr_71 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000008b, 4), (unique, 0x3b200, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4e0900 | 36 |
| expr_73 | ExprNode | (unique, 0x1000008b, 4) (unique, 0x2b900, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4e0900 | 37 |
| expr_75 | ExprNode | (unique, 0x100000b3, 4) (unique, 0x2b900, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4e0908 | 38 |
| expr_77 | ExprNode | (unique, 0x8100, 4) (unique, 0x100000b7, 4), (const, 0x1f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4e0908 | 39 |
| expr_79 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4e0908 | 40 |
| expr_81 | ExprNode | (unique, 0x2b900, 4) (register, 0x4058, 4), (unique, 0x2b700, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4e0908 | 41 |
| expr_83 | ExprNode | (unique, 0x100000b7, 4) (register, 0x4058, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4e090c | 42 |
| expr_85 | ExprNode | (unique, 0x3d00, 1) (const, 0x6, 4), (unique, 0x100000bb, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x4e090c | 43 |
| expr_87 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4e090c | 44 |
| expr_89 | ExprNode | (unique, 0x3b200, 4) (const, 0x7, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4e090c | 45 |
| expr_91 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000087, 4), (unique, 0x3b200, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4e090c | 46 |
| expr_93 | ExprNode | (unique, 0x10000087, 4) (unique, 0x2b900, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4e090c | 47 |
| expr_95 | ExprNode | (unique, 0x100000bb, 4) (unique, 0x2b900, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4e0914 | 48 |
| expr_97 | ExprNode | (unique, 0x3d00, 1) (const, 0x6, 4), (unique, 0x100000bf, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x4e0914 | 49 |
| expr_99 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4e0914 | 50 |
| expr_101 | ExprNode | (unique, 0x3b200, 4) (const, 0x7, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4e0914 | 51 |
| expr_103 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4e0914 | 52 |
| expr_105 | ExprNode | (unique, 0x100000bf, 4) (unique, 0x2b900, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4e091c | 53 |
| expr_107 | ExprNode | (unique, 0x3d00, 1) (const, 0x6, 4), (unique, 0x100000c3, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x4e091c | 54 |
| expr_109 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4e091c | 55 |
| expr_111 | ExprNode | (unique, 0x3b200, 4) (const, 0x7, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4e091c | 56 |
| expr_113 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4e091c | 57 |
| expr_115 | ExprNode | (unique, 0x100000c3, 4) (unique, 0x2b900, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4e0924 | 58 |
| expr_117 | ExprNode | (unique, 0x2b00, 1) (unique, 0x100000c7, 4), (unique, 0x100000cb, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x4e0924 | 59 |
| expr_119 | ExprNode | None (ram, 0x4e0930, 1), (unique, 0x2b00, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4e0924 | 60 |
| expr_121 | ExprNode | (unique, 0x100000c7, 4) (unique, 0x3b200, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4e0924 | 61 |
| expr_123 | ExprNode | (unique, 0x100000cb, 4) (unique, 0x3b200, 4) | — | — |
| stmt_124 | StmtNode | return | 0x4e092c | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x4e092c | 63 |
| expr_127 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x4e0930 | 64 |
| expr_129 | ExprNode | (unique, 0x56300, 4) (unique, 0x2b900, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4e0934 | 65 |
| expr_131 | ExprNode | (register, 0x4088, 4) (const, 0xfffffff8, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4e0938 | 66 |
| expr_133 | ExprNode | (unique, 0x56300, 4) (unique, 0x2b900, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4e0944 | 67 |
| expr_135 | ExprNode | (unique, 0x4400, 1) (const, 0xfffffff8, 4), (unique, 0x100000cf, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x4e0944 | 68 |
| expr_137 | ExprNode | None (const, 0x2, 1), (unique, 0x4400, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x4e0944 | 69 |
| expr_139 | ExprNode | (unique, 0x3cc00, 4) (unique, 0x2b900, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4e0944 | 70 |
| expr_141 | ExprNode | (unique, 0x3cc00, 4) (unique, 0x1000008f, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4e0944 | 71 |
| expr_143 | ExprNode | (unique, 0x1000008f, 4) (register, 0x4088, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4e0944 | 72 |
| expr_145 | ExprNode | (unique, 0x100000cf, 4) (unique, 0x56300, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4e094c | 73 |
| expr_147 | ExprNode | (register, 0x4078, 8) (unique, 0x3b200, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4e0950 | 74 |
| expr_149 | ExprNode | (unique, 0x79a00, 4) (const, 0xfffffff7, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4e0954 | 75 |
| expr_151 | ExprNode | (unique, 0x4400, 1) (const, 0xfffffff8, 4), (unique, 0x100000d3, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x4e0954 | 76 |
| expr_153 | ExprNode | None (const, 0x2, 1), (unique, 0x4400, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x4e0954 | 77 |
| expr_155 | ExprNode | (unique, 0x3cc00, 4) (unique, 0x2b900, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4e0954 | 78 |
| expr_157 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4088, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4e0954 | 79 |
| expr_159 | ExprNode | (unique, 0x100000d3, 4) (unique, 0x56300, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4e0958 | 80 |
| expr_161 | ExprNode | (register, 0x4060, 8) (unique, 0x3b200, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4e095c | 81 |
| expr_163 | ExprNode | (unique, 0x79a00, 4) (unique, 0x79a00, 4), (unique, 0x10000018, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4e095c | 82 |
| expr_165 | ExprNode | (unique, 0x10000018, 4) (unique, 0x3cc00, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4e0960 | 83 |
| expr_167 | ExprNode | (register, 0x4070, 8) (register, 0x4078, 8), (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4e0960 | 84 |
| expr_169 | ExprNode | (unique, 0x1000009b, 4) (unique, 0x3b200, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4e0964 | 85 |
| expr_171 | ExprNode | (register, 0x4048, 4) (unique, 0x1000009b, 4), (unique, 0x1000009f, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4e0964 | 86 |
| expr_173 | ExprNode | (register, 0x4068, 4) (unique, 0x79a00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4e0970 | 87 |
| expr_175 | ExprNode | (unique, 0x2800, 1) (unique, 0x100000d7, 4), (unique, 0x100000db, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x4e0970 | 88 |
| expr_177 | ExprNode | None (ram, 0x4e0990, 1), (unique, 0x2800, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x4e0970 | 89 |
| expr_179 | ExprNode | (unique, 0x10000093, 8) (register, 0x4070, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4e0970 | 90 |
| expr_181 | ExprNode | (unique, 0x100000a3, 4) (register, 0x4068, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4e0970 | 91 |
| expr_183 | ExprNode | (unique, 0x100000d7, 4) (unique, 0x3b200, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4e0970 | 92 |
| expr_185 | ExprNode | (unique, 0x100000db, 4) (unique, 0x3b200, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4e0974 | 93 |
| expr_187 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000028, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4e0974 | 94 |
| expr_189 | ExprNode | (register, 0x4078, 8) (unique, 0x10000093, 8), (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4e0974 | 95 |
| expr_191 | ExprNode | (unique, 0x10000028, 4) (unique, 0x100000a3, 4), (unique, 0x22f00, 4) | — | — |
| stmt_192 | StmtNode | load | 0x4e0978 | 96 |
| expr_193 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4e0978 | 97 |
| expr_195 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4e0978 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006f, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_198 | StmtNode | assignment | 0x4e097c | 99 |
| expr_199 | ExprNode | (unique, 0x31600, 1) (register, 0x4088, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x4e097c | 100 |
| expr_201 | ExprNode | None (ram, 0x4e09a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x4e0980 | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (register, 0x4078, 8), (const, 0x1, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4e0988 | 102 |
| expr_205 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000028, 4), (const, 0x8, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4e098c | 103 |
| expr_207 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x100000df, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x4e098c | 104 |
| expr_209 | ExprNode | None (ram, 0x4e0974, 1), (unique, 0x2400, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x4e098c | 105 |
| expr_211 | ExprNode | (unique, 0x100000df, 8) (register, 0x4060, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4e0994 | 106 |
| expr_213 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4e0998 | 107 |
| expr_215 | ExprNode | (unique, 0x22f00, 4) (register, 0x4068, 4), (const, 0x1, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4e099c | 108 |
| expr_217 | ExprNode | (unique, 0x2400, 1) (unique, 0x100000e7, 4), (unique, 0x100000eb, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x4e099c | 109 |
| expr_219 | ExprNode | None (ram, 0x4e0964, 1), (unique, 0x2400, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x4e099c | 110 |
| expr_221 | ExprNode | (unique, 0x1000009f, 4) (unique, 0x22f00, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4e099c | 111 |
| expr_223 | ExprNode | (unique, 0x100000e7, 4) (register, 0x4048, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4e099c | 112 |
| expr_225 | ExprNode | (unique, 0x100000eb, 4) (unique, 0x3b200, 4) | — | — |
| stmt_226 | StmtNode | return | 0x4e09a8 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x4e09a8 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e089c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 1 | 0x4e089c | (unique, 0x1a5b00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c94, 8)) | (unique, 0x1a5b00, 8) | (register, 0x4000, 8), (const, 0x4c94, 8) | inferred |
| 2 | 0x4e08a8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 3 | 0x4e08a8 | (unique, 0x1a5b00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c9c, 8)) | (unique, 0x1a5b00, 8) | (register, 0x4000, 8), (const, 0x4c9c, 8) | inferred |
| 4 | 0x4e08b4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 5 | 0x4e08b4 | (unique, 0x1a5b00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c98, 8)) | (unique, 0x1a5b00, 8) | (register, 0x4000, 8), (const, 0x4c98, 8) | inferred |
| 6 | 0x4e08b8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 7 | 0x4e08b8 | (unique, 0x1a5b00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4ca0, 8)) | (unique, 0x1a5b00, 8) | (register, 0x4000, 8), (const, 0x4ca0, 8) | inferred |
| 8 | 0x4e08bc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x453b8000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x453b8000, 4) | inferred |
| 9 | 0x4e08c0 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0x453b8000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x453b8000, 4) | inferred |
| 10 | 0x4e08c4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x443b8000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x443b8000, 4) | inferred |
| 11 | 0x4e08c8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x453b8000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x453b8000, 4) | inferred |
| 12 | 0x4e08cc | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x443b8000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x443b8000, 4) | inferred |
| 13 | 0x4e08d0 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 14 | 0x4e08d4 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (const, 0x453b8000, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (const, 0x453b8000, 4) | inferred |
| 15 | 0x4e08d8 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x443b8000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x443b8000, 4) | inferred |
| 16 | 0x4e08dc | (register, 0x4048, 4) = trunc((register, 0x5060, 4)) | (register, 0x4048, 4) | (register, 0x5060, 4) | inferred |
| 17 | 0x4e08e0 | (unique, 0x8100, 4) = int_sright((unique, 0x100000a7, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100000a7, 4), (const, 0x1f, 4) | inferred |
| 18 | 0x4e08e0 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 19 | 0x4e08e0 | (unique, 0x2b900, 4) = int_and((register, 0x4040, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4040, 4), (unique, 0x2b700, 4) | inferred |
| 20 | 0x4e08e0 | (unique, 0x100000a7, 4) = cast((register, 0x4040, 4)) | (unique, 0x100000a7, 4) | (register, 0x4040, 4) | inferred |
| 21 | 0x4e08e8 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x443b8000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x443b8000, 4) | inferred |
| 22 | 0x4e08ec | (register, 0x4050, 4) = trunc((register, 0x5020, 4)) | (register, 0x4050, 4) | (register, 0x5020, 4) | inferred |
| 23 | 0x4e08f0 | (unique, 0x8100, 4) = int_sright((unique, 0x100000ab, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100000ab, 4), (const, 0x1f, 4) | inferred |
| 24 | 0x4e08f0 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 25 | 0x4e08f0 | (unique, 0x2b900, 4) = int_and((register, 0x4048, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4048, 4), (unique, 0x2b700, 4) | inferred |
| 26 | 0x4e08f0 | (unique, 0x100000ab, 4) = cast((register, 0x4048, 4)) | (unique, 0x100000ab, 4) | (register, 0x4048, 4) | inferred |
| 27 | 0x4e08f8 | (register, 0x4058, 4) = trunc((register, 0x5040, 4)) | (register, 0x4058, 4) | (register, 0x5040, 4) | inferred |
| 28 | 0x4e08fc | (unique, 0x8100, 4) = int_sright((unique, 0x100000af, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100000af, 4), (const, 0x1f, 4) | inferred |
| 29 | 0x4e08fc | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 30 | 0x4e08fc | (unique, 0x2b900, 4) = int_and((register, 0x4050, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4050, 4), (unique, 0x2b700, 4) | inferred |
| 31 | 0x4e08fc | (unique, 0x100000af, 4) = cast((register, 0x4050, 4)) | (unique, 0x100000af, 4) | (register, 0x4050, 4) | inferred |
| 32 | 0x4e0900 | (unique, 0x3d00, 1) = int_sless((const, 0x6, 4), (unique, 0x100000b3, 4)) | (unique, 0x3d00, 1) | (const, 0x6, 4), (unique, 0x100000b3, 4) | inferred |
| 33 | 0x4e0900 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 34 | 0x4e0900 | (unique, 0x3b200, 4) = copy((const, 0x7, 4)) | (unique, 0x3b200, 4) | (const, 0x7, 4) | inferred |
| 35 | 0x4e0900 | (unique, 0x3b200, 4) = phi((unique, 0x1000008b, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000008b, 4), (unique, 0x3b200, 4) | inferred |
| 36 | 0x4e0900 | (unique, 0x1000008b, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x1000008b, 4) | (unique, 0x2b900, 4) | inferred |
| 37 | 0x4e0900 | (unique, 0x100000b3, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100000b3, 4) | (unique, 0x2b900, 4) | inferred |
| 38 | 0x4e0908 | (unique, 0x8100, 4) = int_sright((unique, 0x100000b7, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100000b7, 4), (const, 0x1f, 4) | inferred |
| 39 | 0x4e0908 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 40 | 0x4e0908 | (unique, 0x2b900, 4) = int_and((register, 0x4058, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4058, 4), (unique, 0x2b700, 4) | inferred |
| 41 | 0x4e0908 | (unique, 0x100000b7, 4) = cast((register, 0x4058, 4)) | (unique, 0x100000b7, 4) | (register, 0x4058, 4) | inferred |
| 42 | 0x4e090c | (unique, 0x3d00, 1) = int_sless((const, 0x6, 4), (unique, 0x100000bb, 4)) | (unique, 0x3d00, 1) | (const, 0x6, 4), (unique, 0x100000bb, 4) | inferred |
| 43 | 0x4e090c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 44 | 0x4e090c | (unique, 0x3b200, 4) = copy((const, 0x7, 4)) | (unique, 0x3b200, 4) | (const, 0x7, 4) | inferred |
| 45 | 0x4e090c | (unique, 0x3b200, 4) = phi((unique, 0x10000087, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000087, 4), (unique, 0x3b200, 4) | inferred |
| 46 | 0x4e090c | (unique, 0x10000087, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x10000087, 4) | (unique, 0x2b900, 4) | inferred |
| 47 | 0x4e090c | (unique, 0x100000bb, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100000bb, 4) | (unique, 0x2b900, 4) | inferred |
| 48 | 0x4e0914 | (unique, 0x3d00, 1) = int_sless((const, 0x6, 4), (unique, 0x100000bf, 4)) | (unique, 0x3d00, 1) | (const, 0x6, 4), (unique, 0x100000bf, 4) | inferred |
| 49 | 0x4e0914 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 50 | 0x4e0914 | (unique, 0x3b200, 4) = copy((const, 0x7, 4)) | (unique, 0x3b200, 4) | (const, 0x7, 4) | inferred |
| 51 | 0x4e0914 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 52 | 0x4e0914 | (unique, 0x100000bf, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100000bf, 4) | (unique, 0x2b900, 4) | inferred |
| 53 | 0x4e091c | (unique, 0x3d00, 1) = int_sless((const, 0x6, 4), (unique, 0x100000c3, 4)) | (unique, 0x3d00, 1) | (const, 0x6, 4), (unique, 0x100000c3, 4) | inferred |
| 54 | 0x4e091c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 55 | 0x4e091c | (unique, 0x3b200, 4) = copy((const, 0x7, 4)) | (unique, 0x3b200, 4) | (const, 0x7, 4) | inferred |
| 56 | 0x4e091c | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 57 | 0x4e091c | (unique, 0x100000c3, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100000c3, 4) | (unique, 0x2b900, 4) | inferred |
| 58 | 0x4e0924 | (unique, 0x2b00, 1) = int_slessequal((unique, 0x100000c7, 4), (unique, 0x100000cb, 4)) | (unique, 0x2b00, 1) | (unique, 0x100000c7, 4), (unique, 0x100000cb, 4) | inferred |
| 59 | 0x4e0924 | if ((unique, 0x2b00, 1)) goto (ram, 0x4e0930, 1) |  | (ram, 0x4e0930, 1), (unique, 0x2b00, 1) | inferred |
| 60 | 0x4e0924 | (unique, 0x100000c7, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100000c7, 4) | (unique, 0x3b200, 4) | inferred |
| 61 | 0x4e0924 | (unique, 0x100000cb, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100000cb, 4) | (unique, 0x3b200, 4) | inferred |
| 62 | 0x4e092c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 63 | 0x4e092c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 64 | 0x4e0930 | (unique, 0x56300, 4) = int_negate((unique, 0x2b900, 4)) | (unique, 0x56300, 4) | (unique, 0x2b900, 4) | inferred |
| 65 | 0x4e0934 | (register, 0x4088, 4) = copy((const, 0xfffffff8, 4)) | (register, 0x4088, 4) | (const, 0xfffffff8, 4) | inferred |
| 66 | 0x4e0938 | (unique, 0x56300, 4) = int_negate((unique, 0x2b900, 4)) | (unique, 0x56300, 4) | (unique, 0x2b900, 4) | inferred |
| 67 | 0x4e0944 | (unique, 0x4400, 1) = int_sless((const, 0xfffffff8, 4), (unique, 0x100000cf, 4)) | (unique, 0x4400, 1) | (const, 0xfffffff8, 4), (unique, 0x100000cf, 4) | inferred |
| 68 | 0x4e0944 | if ((unique, 0x4400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4400, 1) | inferred |
| 69 | 0x4e0944 | (unique, 0x3cc00, 4) = int_negate((unique, 0x2b900, 4)) | (unique, 0x3cc00, 4) | (unique, 0x2b900, 4) | inferred |
| 70 | 0x4e0944 | (unique, 0x3cc00, 4) = phi((unique, 0x1000008f, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (unique, 0x1000008f, 4), (unique, 0x3cc00, 4) | inferred |
| 71 | 0x4e0944 | (unique, 0x1000008f, 4) = copy((register, 0x4088, 4)) | (unique, 0x1000008f, 4) | (register, 0x4088, 4) | inferred |
| 72 | 0x4e0944 | (unique, 0x100000cf, 4) = cast((unique, 0x56300, 4)) | (unique, 0x100000cf, 4) | (unique, 0x56300, 4) | inferred |
| 73 | 0x4e094c | (register, 0x4078, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4078, 8) | (unique, 0x3b200, 4) | inferred |
| 74 | 0x4e0950 | (unique, 0x79a00, 4) = (const, 0xfffffff7, 4) - (unique, 0x3cc00, 4) | (unique, 0x79a00, 4) | (const, 0xfffffff7, 4), (unique, 0x3cc00, 4) | exact |
| 75 | 0x4e0954 | (unique, 0x4400, 1) = int_sless((const, 0xfffffff8, 4), (unique, 0x100000d3, 4)) | (unique, 0x4400, 1) | (const, 0xfffffff8, 4), (unique, 0x100000d3, 4) | inferred |
| 76 | 0x4e0954 | if ((unique, 0x4400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4400, 1) | inferred |
| 77 | 0x4e0954 | (unique, 0x3cc00, 4) = int_negate((unique, 0x2b900, 4)) | (unique, 0x3cc00, 4) | (unique, 0x2b900, 4) | inferred |
| 78 | 0x4e0954 | (unique, 0x3cc00, 4) = phi((register, 0x4088, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (register, 0x4088, 4), (unique, 0x3cc00, 4) | inferred |
| 79 | 0x4e0954 | (unique, 0x100000d3, 4) = cast((unique, 0x56300, 4)) | (unique, 0x100000d3, 4) | (unique, 0x56300, 4) | inferred |
| 80 | 0x4e0958 | (register, 0x4060, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4060, 8) | (unique, 0x3b200, 4) | inferred |
| 81 | 0x4e095c | (unique, 0x79a00, 4) = (unique, 0x79a00, 4) + (unique, 0x10000018, 4) | (unique, 0x79a00, 4) | (unique, 0x79a00, 4), (unique, 0x10000018, 4) | exact |
| 82 | 0x4e095c | (unique, 0x10000018, 4) = int_mult((unique, 0x3cc00, 4), (const, 0xfffffff8, 4)) | (unique, 0x10000018, 4) | (unique, 0x3cc00, 4), (const, 0xfffffff8, 4) | inferred |
| 83 | 0x4e0960 | (register, 0x4070, 8) = (register, 0x4078, 8) - (const, 0x1, 8) | (register, 0x4070, 8) | (register, 0x4078, 8), (const, 0x1, 8) | exact |
| 84 | 0x4e0960 | (unique, 0x1000009b, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000009b, 4) | (unique, 0x3b200, 4) | inferred |
| 85 | 0x4e0964 | (register, 0x4048, 4) = phi((unique, 0x1000009b, 4), (unique, 0x1000009f, 4)) | (register, 0x4048, 4) | (unique, 0x1000009b, 4), (unique, 0x1000009f, 4) | inferred |
| 86 | 0x4e0964 | (register, 0x4068, 4) = phi((unique, 0x79a00, 4), (unique, 0x22f00, 4)) | (register, 0x4068, 4) | (unique, 0x79a00, 4), (unique, 0x22f00, 4) | inferred |
| 87 | 0x4e0970 | (unique, 0x2800, 1) = int_slessequal((unique, 0x100000d7, 4), (unique, 0x100000db, 4)) | (unique, 0x2800, 1) | (unique, 0x100000d7, 4), (unique, 0x100000db, 4) | inferred |
| 88 | 0x4e0970 | if ((unique, 0x2800, 1)) goto (ram, 0x4e0990, 1) |  | (ram, 0x4e0990, 1), (unique, 0x2800, 1) | inferred |
| 89 | 0x4e0970 | (unique, 0x10000093, 8) = copy((register, 0x4070, 8)) | (unique, 0x10000093, 8) | (register, 0x4070, 8) | inferred |
| 90 | 0x4e0970 | (unique, 0x100000a3, 4) = copy((register, 0x4068, 4)) | (unique, 0x100000a3, 4) | (register, 0x4068, 4) | inferred |
| 91 | 0x4e0970 | (unique, 0x100000d7, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100000d7, 4) | (unique, 0x3b200, 4) | inferred |
| 92 | 0x4e0970 | (unique, 0x100000db, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100000db, 4) | (unique, 0x3b200, 4) | inferred |
| 93 | 0x4e0974 | (unique, 0xb700, 8) = int_sext((unique, 0x10000028, 4)) | (unique, 0xb700, 8) | (unique, 0x10000028, 4) | inferred |
| 94 | 0x4e0974 | (register, 0x4078, 8) = phi((unique, 0x10000093, 8), (unique, 0x23700, 8)) | (register, 0x4078, 8) | (unique, 0x10000093, 8), (unique, 0x23700, 8) | inferred |
| 95 | 0x4e0974 | (unique, 0x10000028, 4) = phi((unique, 0x100000a3, 4), (unique, 0x22f00, 4)) | (unique, 0x10000028, 4) | (unique, 0x100000a3, 4), (unique, 0x22f00, 4) | inferred |
| 96 | 0x4e0978 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x4e0978 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 98 | 0x4e0978 | (unique, 0xc200, 8) = ptradd((unique, 0x1000006f, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006f, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 99 | 0x4e097c | (unique, 0x31600, 1) = int_equal((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 100 | 0x4e097c | if ((unique, 0x31600, 1)) goto (ram, 0x4e09a4, 1) |  | (ram, 0x4e09a4, 1), (unique, 0x31600, 1) | inferred |
| 101 | 0x4e0980 | (unique, 0x23700, 8) = (register, 0x4078, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4078, 8), (const, 0x1, 8) | exact |
| 102 | 0x4e0988 | (unique, 0x22f00, 4) = (unique, 0x10000028, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (unique, 0x10000028, 4), (const, 0x8, 4) | exact |
| 103 | 0x4e098c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x100000df, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x100000df, 8) | inferred |
| 104 | 0x4e098c | if ((unique, 0x2400, 1)) goto (ram, 0x4e0974, 1) |  | (ram, 0x4e0974, 1), (unique, 0x2400, 1) | inferred |
| 105 | 0x4e098c | (unique, 0x100000df, 8) = cast((register, 0x4060, 8)) | (unique, 0x100000df, 8) | (register, 0x4060, 8) | inferred |
| 106 | 0x4e0994 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 107 | 0x4e0998 | (unique, 0x22f00, 4) = (register, 0x4068, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4068, 4), (const, 0x1, 4) | exact |
| 108 | 0x4e099c | (unique, 0x2400, 1) = int_sless((unique, 0x100000e7, 4), (unique, 0x100000eb, 4)) | (unique, 0x2400, 1) | (unique, 0x100000e7, 4), (unique, 0x100000eb, 4) | inferred |
| 109 | 0x4e099c | if ((unique, 0x2400, 1)) goto (ram, 0x4e0964, 1) |  | (ram, 0x4e0964, 1), (unique, 0x2400, 1) | inferred |
| 110 | 0x4e099c | (unique, 0x1000009f, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000009f, 4) | (unique, 0x22f00, 4) | inferred |
| 111 | 0x4e099c | (unique, 0x100000e7, 4) = cast((register, 0x4048, 4)) | (unique, 0x100000e7, 4) | (register, 0x4048, 4) | inferred |
| 112 | 0x4e099c | (unique, 0x100000eb, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100000eb, 4) | (unique, 0x3b200, 4) | inferred |
| 113 | 0x4e09a8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 114 | 0x4e09a8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x4e088c\n0x4e0900"]
    BB1["Block 1\n0x4e0900\n0x4e0900"]
    BB2["Block 2\n0x4e0900\n0x4e090c"]
    BB3["Block 3\n0x4e090c\n0x4e090c"]
    BB4["Block 4\n0x4e090c\n0x4e0914"]
    BB5["Block 5\n0x4e0914\n0x4e0914"]
    BB6["Block 6\n0x4e0914\n0x4e091c"]
    BB7["Block 7\n0x4e091c\n0x4e091c"]
    BB8["Block 8\n0x4e091c\n0x4e0924"]
    BB9["Block 9\n0x4e0930\n0x4e0944"]
    BB10["Block 10\n0x4e0944\n0x4e0944"]
    BB11["Block 11\n0x4e0944\n0x4e0954"]
    BB12["Block 12\n0x4e0954\n0x4e0954"]
    BB13["Block 13\n0x4e0954\n0x4e0960"]
    BB14["Block 14\n0x4e0964\n0x4e0970"]
    BB15["Block 15\n0x4e0974\n0x4e097c"]
    BB16["Block 16\n0x4e09a4\n0x4e09a8"]
    BB17["Block 17\n0x4e0980\n0x4e098c"]
    BB18["Block 18\n0x4e0990\n0x4e099c"]
    BB19["Block 19\n0x4e0928\n0x4e092c"]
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
    BB8 -->|"branch false"| BB19
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB15
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e088c | 0x4e0900 | 0 | 2 |
| 1 | 0x4e0900 | 0x4e0900 | 1 | 1 |
| 2 | 0x4e0900 | 0x4e090c | 2 | 2 |
| 3 | 0x4e090c | 0x4e090c | 1 | 1 |
| 4 | 0x4e090c | 0x4e0914 | 2 | 2 |
| 5 | 0x4e0914 | 0x4e0914 | 1 | 1 |
| 6 | 0x4e0914 | 0x4e091c | 2 | 2 |
| 7 | 0x4e091c | 0x4e091c | 1 | 1 |
| 8 | 0x4e091c | 0x4e0924 | 2 | 2 |
| 9 | 0x4e0930 | 0x4e0944 | 1 | 2 |
| 10 | 0x4e0944 | 0x4e0944 | 1 | 1 |
| 11 | 0x4e0944 | 0x4e0954 | 2 | 2 |
| 12 | 0x4e0954 | 0x4e0954 | 1 | 1 |
| 13 | 0x4e0954 | 0x4e0960 | 2 | 1 |
| 14 | 0x4e0964 | 0x4e0970 | 2 | 2 |
| 15 | 0x4e0974 | 0x4e097c | 2 | 2 |
| 16 | 0x4e09a4 | 0x4e09a8 | 1 | 0 |
| 17 | 0x4e0980 | 0x4e098c | 1 | 2 |
| 18 | 0x4e0990 | 0x4e099c | 2 | 2 |
| 19 | 0x4e0928 | 0x4e092c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4e088c\n0x4e0927"]
    BB1["Block 1\n0x4e0928\n0x4e092f"]
    BB2["Block 2\n0x4e0930\n0x4e0963"]
    BB3["Block 3\n0x4e0964\n0x4e0973"]
    BB4["Block 4\n0x4e0974\n0x4e097f"]
    BB5["Block 5\n0x4e0980\n0x4e098f"]
    BB6["Block 6\n0x4e0990\n0x4e099f"]
    BB7["Block 7\n0x4e09a0\n0x4e09a3"]
    BB8["Block 8\n0x4e09a4\n0x4e09ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e088c | 0x4e0927 | 39 |
| 1 | 0x4e0928 | 0x4e092f | 2 |
| 2 | 0x4e0930 | 0x4e0963 | 13 |
| 3 | 0x4e0964 | 0x4e0973 | 4 |
| 4 | 0x4e0974 | 0x4e097f | 3 |
| 5 | 0x4e0980 | 0x4e098f | 4 |
| 6 | 0x4e0990 | 0x4e099f | 4 |
| 7 | 0x4e09a0 | 0x4e09a3 | 1 |
| 8 | 0x4e09a4 | 0x4e09ab | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 8 | 9 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 14 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8723e0` | — | — | INDIRECTION | No | Yes |
| `0x8b6fe0` | — | — | DATA | No | Yes |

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

