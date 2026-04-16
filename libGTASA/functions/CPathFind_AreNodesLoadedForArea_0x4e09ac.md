# Function: `AreNodesLoadedForArea`

> **Qualified Name:** `CPathFind::AreNodesLoadedForArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e09ac` |
| **Signature** | `bool AreNodesLoadedForArea(CPathFind * this, float MinX, float MaxX, float MinY, float MaxY)` |
| **Return Type** | `bool` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x4e09ac` .. `0x4e0aab` |

## Function Metadata

**Comment:**

pathfind.cpp:6264
DWARF DIE: 59c2db
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool AreNodesLoadedForArea(CPathFind * this, float MinX, float MaxX, float MinY, float MaxY)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e09ac
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: bool AreNodesLoadedForArea(CPathFind * this, float MinX, float MaxX, float MinY, float MaxY)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CPathFind * | CPathFind
 */

/* pathfind.cpp:6264
   DWARF DIE: 59c2db
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool AreNodesLoadedForArea(CPathFind * this, float MinX, float MaxX,
   float MinY, float MaxY) */

bool __thiscall
CPathFind::AreNodesLoadedForArea(CPathFind *this,float MinX,float MaxX,float MinY,float MaxY)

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
  
                    /* Unresolved local var: Int32 BlockXMin@[???]
                       Unresolved local var: Int32 LoopX@[???]
                       Unresolved local var: Int32 BlockYMin@[???]
                       Unresolved local var: Int32 LoopY@[???]
                       Unresolved local var: Int32 BlockXMax@[???]
                       Unresolved local var: Int32 BlockYMax@[???] */
                    /* Begin: inline Int32 FindXRegionForCoors(CPathFind * this, float X)
                       Unresolved local var: Int32 ResultX@[???] */
                    /* Begin: inline Int32 FindYRegionForCoors(CPathFind * this, float Y)
                       Unresolved local var: Int32 ResultY@[???] */
                    /* Begin: inline Int32 FindXRegionForCoors(CPathFind * this, float X)
                       Unresolved local var: Int32 ResultX@[???] */
  uVar5 = (uint)((MinX + 3000.0) / 750.0);
                    /* Begin: inline Int32 FindYRegionForCoors(CPathFind * this, float Y)
                       Unresolved local var: Int32 ResultY@[???] */
  uVar6 = (uint)((MinY + 3000.0) / 750.0);
  uVar5 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
  uVar8 = (uint)((MaxX + 3000.0) / 750.0);
  uVar6 = uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU);
  uVar9 = (uint)((MaxY + 3000.0) / 750.0);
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
| 0 | `0x4e09c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 1 | `0x4e09c4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 2 | `0x4e09c8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x443b8000, 4)` | Floating-point division |
| 3 | `0x4e09cc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 4 | `0x4e09d0` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x443b8000, 4)` | Floating-point division |
| 5 | `0x4e09d4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 6 | `0x4e09d8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 7 | `0x4e09dc` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x443b8000, 4)` | Floating-point division |
| 8 | `0x4e09e0` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 9 | `0x4e09e4` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000087, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 10 | `0x4e09e4` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 11 | `0x4e09e4` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4040, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 12 | `0x4e09e4` | **CAST** | `(unique, 0x10000087, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 13 | `0x4e09e8` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x443b8000, 4)` | Floating-point division |
| 14 | `0x4e09ec` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 15 | `0x4e09f0` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x1000008b, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 16 | `0x4e09f0` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 17 | `0x4e09f0` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4048, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 18 | `0x4e09f0` | **CAST** | `(unique, 0x1000008b, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 19 | `0x4e09f8` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 20 | `0x4e09fc` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x1000008f, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 21 | `0x4e09fc` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 22 | `0x4e09fc` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4050, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 23 | `0x4e09fc` | **CAST** | `(unique, 0x1000008f, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 24 | `0x4e0a00` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x6, 4), (unique, 0x10000093, 4)` | Signed integer less-than (<) |
| 25 | `0x4e0a00` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4e0a00` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 27 | `0x4e0a00` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000006b, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x4e0a00` | **COPY** | `(unique, 0x1000006b, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 29 | `0x4e0a00` | **CAST** | `(unique, 0x10000093, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 30 | `0x4e0a08` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000097, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 31 | `0x4e0a08` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 32 | `0x4e0a08` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4060, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 33 | `0x4e0a08` | **CAST** | `(unique, 0x10000097, 4)` | `(register, 0x4060, 4)` | Type cast without changing bit representation |
| 34 | `0x4e0a0c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x6, 4), (unique, 0x1000009b, 4)` | Signed integer less-than (<) |
| 35 | `0x4e0a0c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4e0a0c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 37 | `0x4e0a0c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000067, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x4e0a0c` | **COPY** | `(unique, 0x10000067, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 39 | `0x4e0a0c` | **CAST** | `(unique, 0x1000009b, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 40 | `0x4e0a14` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x6, 4), (unique, 0x1000009f, 4)` | Signed integer less-than (<) |
| 41 | `0x4e0a14` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x4e0a14` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 43 | `0x4e0a14` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x4e0a14` | **CAST** | `(unique, 0x1000009f, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 45 | `0x4e0a1c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x6, 4), (unique, 0x100000a3, 4)` | Signed integer less-than (<) |
| 46 | `0x4e0a1c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x4e0a1c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 48 | `0x4e0a1c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x4e0a1c` | **CAST** | `(unique, 0x100000a3, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 50 | `0x4e0a24` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x100000a7, 4), (unique, 0x100000ab, 4)` | Signed integer less-than-or-equal (<=) |
| 51 | `0x4e0a24` | **CBRANCH** | `` | `(ram, 0x4e0a30, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 52 | `0x4e0a24` | **CAST** | `(unique, 0x100000a7, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 53 | `0x4e0a24` | **CAST** | `(unique, 0x100000ab, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 54 | `0x4e0a2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 55 | `0x4e0a2c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 56 | `0x4e0a30` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x2b900, 4)` | Bitwise NOT (one's complement) |
| 57 | `0x4e0a34` | **COPY** | `(register, 0x4088, 4)` | `(const, 0xfffffff8, 4)` | Direct copy/assignment of a value |
| 58 | `0x4e0a38` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x2b900, 4)` | Bitwise NOT (one's complement) |
| 59 | `0x4e0a44` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(const, 0xfffffff8, 4), (unique, 0x100000af, 4)` | Signed integer less-than (<) |
| 60 | `0x4e0a44` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 61 | `0x4e0a44` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(unique, 0x2b900, 4)` | Bitwise NOT (one's complement) |
| 62 | `0x4e0a44` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(unique, 0x1000006f, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x4e0a44` | **COPY** | `(unique, 0x1000006f, 4)` | `(register, 0x4088, 4)` | Direct copy/assignment of a value |
| 64 | `0x4e0a44` | **CAST** | `(unique, 0x100000af, 4)` | `(unique, 0x56300, 4)` | Type cast without changing bit representation |
| 65 | `0x4e0a4c` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 66 | `0x4e0a50` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0xfffffff7, 4), (unique, 0x3cc00, 4)` | Integer subtraction |
| 67 | `0x4e0a54` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(const, 0xfffffff8, 4), (unique, 0x100000b3, 4)` | Signed integer less-than (<) |
| 68 | `0x4e0a54` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 69 | `0x4e0a54` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(unique, 0x2b900, 4)` | Bitwise NOT (one's complement) |
| 70 | `0x4e0a54` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4088, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x4e0a54` | **CAST** | `(unique, 0x100000b3, 4)` | `(unique, 0x56300, 4)` | Type cast without changing bit representation |
| 72 | `0x4e0a58` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 73 | `0x4e0a5c` | **INT_SUB** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer subtraction |
| 74 | `0x4e0a60` | **INT_ADD** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (unique, 0x10000020, 4)` | Integer addition |
| 75 | `0x4e0a60` | **INT_MULT** | `(unique, 0x10000020, 4)` | `(unique, 0x3cc00, 4), (const, 0xfffffff8, 4)` | Integer multiplication |
| 76 | `0x4e0a60` | **COPY** | `(unique, 0x1000007b, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 77 | `0x4e0a64` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x1000007b, 4), (unique, 0x1000007f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x4e0a64` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x79a00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x4e0a70` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100000b7, 4), (unique, 0x100000bb, 4)` | Signed integer less-than-or-equal (<=) |
| 80 | `0x4e0a70` | **CBRANCH** | `` | `(ram, 0x4e0a90, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 81 | `0x4e0a70` | **COPY** | `(unique, 0x10000073, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 82 | `0x4e0a70` | **COPY** | `(unique, 0x10000083, 4)` | `(register, 0x4070, 4)` | Direct copy/assignment of a value |
| 83 | `0x4e0a70` | **CAST** | `(unique, 0x100000b7, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 84 | `0x4e0a70` | **CAST** | `(unique, 0x100000bb, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 85 | `0x4e0a74` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000028, 4)` | Sign-extend integer to a larger bit-width |
| 86 | `0x4e0a74` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x10000073, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x4e0a74` | **MULTIEQUAL** | `(unique, 0x10000028, 4)` | `(unique, 0x10000083, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x4e0a78` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x4e0a78` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4e0a78` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000004f, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x4e0a7c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 92 | `0x4e0a7c` | **CBRANCH** | `` | `(ram, 0x4e0aa4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 93 | `0x4e0a80` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x1, 8)` | Integer addition |
| 94 | `0x4e0a88` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000028, 4), (const, 0x8, 4)` | Integer addition |
| 95 | `0x4e0a8c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x100000bf, 8)` | Signed integer less-than (<) |
| 96 | `0x4e0a8c` | **CBRANCH** | `` | `(ram, 0x4e0a74, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 97 | `0x4e0a8c` | **CAST** | `(unique, 0x100000bf, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 98 | `0x4e0a94` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 99 | `0x4e0a98` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4070, 4), (const, 0x1, 4)` | Integer addition |
| 100 | `0x4e0a9c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100000c7, 4), (unique, 0x100000cb, 4)` | Signed integer less-than (<) |
| 101 | `0x4e0a9c` | **CBRANCH** | `` | `(ram, 0x4e0a64, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 102 | `0x4e0a9c` | **COPY** | `(unique, 0x1000007f, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 103 | `0x4e0a9c` | **CAST** | `(unique, 0x100000c7, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 104 | `0x4e0a9c` | **CAST** | `(unique, 0x100000cb, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 105 | `0x4e0aa8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 106 | `0x4e0aa8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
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
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MinY | (register, 0x5040, 4) | ? | — | 22 | 22 | 0 |
| MaxX | (register, 0x5020, 4) | ? | — | 32 | 32 | 0 |
| MaxY | (register, 0x5060, 4) | ? | — | 44 | 44 | 0 |
| uVar12 | (unique, 0x3cc00, 4) | ? | — | 360 | 544 | 184 |
| uVar12 | (unique, 0x3cc00, 4) | ? | — | 203 | 360 | 157 |
| uVar12 | (register, 0x4088, 4) | ? | — | 360 | 567 | 207 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 242 | 499 | 257 |
| lVar11 | (unique, 0x10000073, 8) | ? | — | 499 | 568 | 69 |
| lVar11 | (register, 0x4080, 8) | ? | — | 242 | 499 | 257 |
| iVar10 | (unique, 0x22f00, 4) | ? | — | 283 | 546 | 263 |
| iVar10 | (unique, 0x79a00, 4) | ? | — | 208 | 546 | 338 |
| iVar10 | (register, 0x4070, 4) | ? | — | 283 | 571 | 288 |
| uVar9 | (unique, 0x2b900, 4) | ? | — | 108 | 579 | 471 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 205 | 585 | 380 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 143 | 356 | 213 |
| uVar9 | (register, 0x4060, 4) | ? | — | 83 | 576 | 493 |
| uVar8 | (unique, 0x2b900, 4) | ? | — | 88 | 578 | 490 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 357 | 588 | 231 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 128 | 357 | 229 |
| uVar8 | (register, 0x4050, 4) | ? | — | 66 | 574 | 508 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 359 | 580 | 221 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 93 | 359 | 266 |
| uVar7 | (unique, 0x1000006b, 4) | ? | — | 359 | 566 | 207 |
| uVar7 | (unique, 0x1000007b, 4) | ? | — | 525 | 569 | 44 |
| uVar7 | (unique, 0x1000007f, 4) | ? | — | 525 | 570 | 45 |
| uVar7 | (register, 0x4048, 4) | ? | — | 276 | 587 | 311 |
| uVar6 | (unique, 0x2b900, 4) | ? | — | 71 | 577 | 506 |
| uVar6 | (register, 0x4048, 4) | ? | — | 54 | 573 | 519 |
| uVar5 | (unique, 0x2b900, 4) | ? | — | 59 | 575 | 516 |
| uVar5 | (register, 0x4040, 4) | ? | — | 42 | 572 | 530 |
| uVar4 | (unique, 0x3cc00, 4) | ? | — | 197 | 362 | 165 |
| uVar4 | (unique, 0x3cc00, 4) | ? | — | 184 | 362 | 178 |
| uVar4 | (unique, 0x1000006f, 4) | ? | — | 362 | 567 | 205 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 196 | 584 | 388 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 113 | 358 | 245 |
| uVar3 | (unique, 0x10000067, 4) | ? | — | 358 | 565 | 207 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 258 | 549 | 291 |
| iVar2 | (unique, 0x10000028, 4) | ? | — | 225 | 549 | 324 |
| iVar2 | (unique, 0x10000083, 4) | ? | — | 549 | 571 | 22 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 287 | 288 | 1 |
| this | (register, 0x4000, 8) | ? | — | 562 | 562 | 0 |
| MinX | (register, 0x5000, 4) | ? | — | 17 | 17 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MinY | float | 1 |
| MaxX | float | 1 |
| MaxY | float | 1 |
| this | CPathFind * | 1 |
| MinX | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar12 | (unique, 0x3cc00, 4) | 0x4e0a54 | INT_MULT@0x4e0a60 |
| lVar11 | (register, 0x4080, 8) | 0x4e0a74 | INT_ADD@0x4e0a80 |
| iVar10 | (register, 0x4070, 4) | 0x4e0a64 | COPY@0x4e0a70, INT_ADD@0x4e0a98 |
| uVar9 | (unique, 0x3b200, 4) | 0x4e0a1c | INT_ZEXT@0x4e0a58, CAST@0x4e0a70 |
| uVar8 | (unique, 0x3b200, 4) | 0x4e0a14 | CAST@0x4e0a24, CAST@0x4e0a9c |
| uVar7 | (unique, 0x3b200, 4) | 0x4e0a00 | CAST@0x4e0a24, COPY@0x4e0a60 |
| uVar7 | (register, 0x4048, 4) | 0x4e0a64 | INT_ADD@0x4e0a94, CAST@0x4e0a9c |
| uVar4 | (unique, 0x3cc00, 4) | 0x4e0a44 | INT_SUB@0x4e0a50 |
| uVar3 | (unique, 0x3b200, 4) | 0x4e0a0c | INT_ZEXT@0x4e0a4c, CAST@0x4e0a70 |
| iVar2 | (unique, 0x10000028, 4) | 0x4e0a74 | INT_SEXT@0x4e0a74, INT_ADD@0x4e0a88 |

### SSA Def-Use Graph

Nodes: 42 | Edges: 100

## Decompiler AST

Nodes: 235 | Edges: 234

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e09ac | — |
| block_1 | BlockNode | B1 | 0x4e0a00 | — |
| block_2 | BlockNode | B2 | 0x4e0a00 | — |
| block_3 | BlockNode | B3 | 0x4e0a0c | — |
| block_4 | BlockNode | B4 | 0x4e0a0c | — |
| block_5 | BlockNode | B5 | 0x4e0a14 | — |
| block_6 | BlockNode | B6 | 0x4e0a14 | — |
| block_7 | BlockNode | B7 | 0x4e0a1c | — |
| block_8 | BlockNode | B8 | 0x4e0a1c | — |
| block_9 | BlockNode | B9 | 0x4e0a30 | — |
| block_10 | BlockNode | B10 | 0x4e0a44 | — |
| block_11 | BlockNode | B11 | 0x4e0a44 | — |
| block_12 | BlockNode | B12 | 0x4e0a54 | — |
| block_13 | BlockNode | B13 | 0x4e0a54 | — |
| block_14 | BlockNode | B14 | 0x4e0a64 | — |
| block_15 | BlockNode | B15 | 0x4e0a74 | — |
| block_16 | BlockNode | B16 | 0x4e0aa4 | — |
| block_17 | BlockNode | B17 | 0x4e0a80 | — |
| block_18 | BlockNode | B18 | 0x4e0a90 | — |
| block_19 | BlockNode | B19 | 0x4e0a28 | — |
| stmt_0 | StmtNode | assignment | 0x4e09c0 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x453b8000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e09c4 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x453b8000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e09c8 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x443b8000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e09cc | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x453b8000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e09d0 | 4 |
| expr_9 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x443b8000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e09d4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e09d8 | 6 |
| expr_13 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x453b8000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e09dc | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x443b8000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e09e0 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 4) (register, 0x5040, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e09e4 | 9 |
| expr_19 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000087, 4), (const, 0x1f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e09e4 | 10 |
| expr_21 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e09e4 | 11 |
| expr_23 | ExprNode | (unique, 0x2b900, 4) (register, 0x4040, 4), (unique, 0x2b700, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e09e4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000087, 4) (register, 0x4040, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e09e8 | 13 |
| expr_27 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x443b8000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e09ec | 14 |
| expr_29 | ExprNode | (register, 0x4050, 4) (register, 0x5020, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e09f0 | 15 |
| expr_31 | ExprNode | (unique, 0x8100, 4) (unique, 0x1000008b, 4), (const, 0x1f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e09f0 | 16 |
| expr_33 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e09f0 | 17 |
| expr_35 | ExprNode | (unique, 0x2b900, 4) (register, 0x4048, 4), (unique, 0x2b700, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e09f0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000008b, 4) (register, 0x4048, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e09f8 | 19 |
| expr_39 | ExprNode | (register, 0x4060, 4) (register, 0x5060, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4e09fc | 20 |
| expr_41 | ExprNode | (unique, 0x8100, 4) (unique, 0x1000008f, 4), (const, 0x1f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e09fc | 21 |
| expr_43 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e09fc | 22 |
| expr_45 | ExprNode | (unique, 0x2b900, 4) (register, 0x4050, 4), (unique, 0x2b700, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e09fc | 23 |
| expr_47 | ExprNode | (unique, 0x1000008f, 4) (register, 0x4050, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4e0a00 | 24 |
| expr_49 | ExprNode | (unique, 0x3d00, 1) (const, 0x6, 4), (unique, 0x10000093, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x4e0a00 | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4e0a00 | 26 |
| expr_53 | ExprNode | (unique, 0x3b200, 4) (const, 0x7, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e0a00 | 27 |
| expr_55 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000006b, 4), (unique, 0x3b200, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4e0a00 | 28 |
| expr_57 | ExprNode | (unique, 0x1000006b, 4) (unique, 0x2b900, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4e0a00 | 29 |
| expr_59 | ExprNode | (unique, 0x10000093, 4) (unique, 0x2b900, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e0a08 | 30 |
| expr_61 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000097, 4), (const, 0x1f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4e0a08 | 31 |
| expr_63 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4e0a08 | 32 |
| expr_65 | ExprNode | (unique, 0x2b900, 4) (register, 0x4060, 4), (unique, 0x2b700, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4e0a08 | 33 |
| expr_67 | ExprNode | (unique, 0x10000097, 4) (register, 0x4060, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4e0a0c | 34 |
| expr_69 | ExprNode | (unique, 0x3d00, 1) (const, 0x6, 4), (unique, 0x1000009b, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x4e0a0c | 35 |
| expr_71 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4e0a0c | 36 |
| expr_73 | ExprNode | (unique, 0x3b200, 4) (const, 0x7, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4e0a0c | 37 |
| expr_75 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000067, 4), (unique, 0x3b200, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4e0a0c | 38 |
| expr_77 | ExprNode | (unique, 0x10000067, 4) (unique, 0x2b900, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4e0a0c | 39 |
| expr_79 | ExprNode | (unique, 0x1000009b, 4) (unique, 0x2b900, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4e0a14 | 40 |
| expr_81 | ExprNode | (unique, 0x3d00, 1) (const, 0x6, 4), (unique, 0x1000009f, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x4e0a14 | 41 |
| expr_83 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4e0a14 | 42 |
| expr_85 | ExprNode | (unique, 0x3b200, 4) (const, 0x7, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4e0a14 | 43 |
| expr_87 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4e0a14 | 44 |
| expr_89 | ExprNode | (unique, 0x1000009f, 4) (unique, 0x2b900, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4e0a1c | 45 |
| expr_91 | ExprNode | (unique, 0x3d00, 1) (const, 0x6, 4), (unique, 0x100000a3, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x4e0a1c | 46 |
| expr_93 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4e0a1c | 47 |
| expr_95 | ExprNode | (unique, 0x3b200, 4) (const, 0x7, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4e0a1c | 48 |
| expr_97 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4e0a1c | 49 |
| expr_99 | ExprNode | (unique, 0x100000a3, 4) (unique, 0x2b900, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4e0a24 | 50 |
| expr_101 | ExprNode | (unique, 0x2b00, 1) (unique, 0x100000a7, 4), (unique, 0x100000ab, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x4e0a24 | 51 |
| expr_103 | ExprNode | None (ram, 0x4e0a30, 1), (unique, 0x2b00, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4e0a24 | 52 |
| expr_105 | ExprNode | (unique, 0x100000a7, 4) (unique, 0x3b200, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4e0a24 | 53 |
| expr_107 | ExprNode | (unique, 0x100000ab, 4) (unique, 0x3b200, 4) | — | — |
| stmt_108 | StmtNode | return | 0x4e0a2c | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4e0a2c | 55 |
| expr_111 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x4e0a30 | 56 |
| expr_113 | ExprNode | (unique, 0x56300, 4) (unique, 0x2b900, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4e0a34 | 57 |
| expr_115 | ExprNode | (register, 0x4088, 4) (const, 0xfffffff8, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4e0a38 | 58 |
| expr_117 | ExprNode | (unique, 0x56300, 4) (unique, 0x2b900, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4e0a44 | 59 |
| expr_119 | ExprNode | (unique, 0x4400, 1) (const, 0xfffffff8, 4), (unique, 0x100000af, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x4e0a44 | 60 |
| expr_121 | ExprNode | None (const, 0x2, 1), (unique, 0x4400, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4e0a44 | 61 |
| expr_123 | ExprNode | (unique, 0x3cc00, 4) (unique, 0x2b900, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4e0a44 | 62 |
| expr_125 | ExprNode | (unique, 0x3cc00, 4) (unique, 0x1000006f, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4e0a44 | 63 |
| expr_127 | ExprNode | (unique, 0x1000006f, 4) (register, 0x4088, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4e0a44 | 64 |
| expr_129 | ExprNode | (unique, 0x100000af, 4) (unique, 0x56300, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4e0a4c | 65 |
| expr_131 | ExprNode | (register, 0x4068, 8) (unique, 0x3b200, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4e0a50 | 66 |
| expr_133 | ExprNode | (unique, 0x79a00, 4) (const, 0xfffffff7, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4e0a54 | 67 |
| expr_135 | ExprNode | (unique, 0x4400, 1) (const, 0xfffffff8, 4), (unique, 0x100000b3, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x4e0a54 | 68 |
| expr_137 | ExprNode | None (const, 0x2, 1), (unique, 0x4400, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x4e0a54 | 69 |
| expr_139 | ExprNode | (unique, 0x3cc00, 4) (unique, 0x2b900, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4e0a54 | 70 |
| expr_141 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4088, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4e0a54 | 71 |
| expr_143 | ExprNode | (unique, 0x100000b3, 4) (unique, 0x56300, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4e0a58 | 72 |
| expr_145 | ExprNode | (register, 0x4060, 8) (unique, 0x3b200, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4e0a5c | 73 |
| expr_147 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4e0a60 | 74 |
| expr_149 | ExprNode | (unique, 0x79a00, 4) (unique, 0x79a00, 4), (unique, 0x10000020, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4e0a60 | 75 |
| expr_151 | ExprNode | (unique, 0x10000020, 4) (unique, 0x3cc00, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4e0a60 | 76 |
| expr_153 | ExprNode | (unique, 0x1000007b, 4) (unique, 0x3b200, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4e0a64 | 77 |
| expr_155 | ExprNode | (register, 0x4048, 4) (unique, 0x1000007b, 4), (unique, 0x1000007f, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4e0a64 | 78 |
| expr_157 | ExprNode | (register, 0x4070, 4) (unique, 0x79a00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4e0a70 | 79 |
| expr_159 | ExprNode | (unique, 0x2800, 1) (unique, 0x100000b7, 4), (unique, 0x100000bb, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x4e0a70 | 80 |
| expr_161 | ExprNode | None (ram, 0x4e0a90, 1), (unique, 0x2800, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x4e0a70 | 81 |
| expr_163 | ExprNode | (unique, 0x10000073, 8) (register, 0x4068, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4e0a70 | 82 |
| expr_165 | ExprNode | (unique, 0x10000083, 4) (register, 0x4070, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4e0a70 | 83 |
| expr_167 | ExprNode | (unique, 0x100000b7, 4) (unique, 0x3b200, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4e0a70 | 84 |
| expr_169 | ExprNode | (unique, 0x100000bb, 4) (unique, 0x3b200, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4e0a74 | 85 |
| expr_171 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000028, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4e0a74 | 86 |
| expr_173 | ExprNode | (register, 0x4080, 8) (unique, 0x10000073, 8), (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4e0a74 | 87 |
| expr_175 | ExprNode | (unique, 0x10000028, 4) (unique, 0x10000083, 4), (unique, 0x22f00, 4) | — | — |
| stmt_176 | StmtNode | load | 0x4e0a78 | 88 |
| expr_177 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4e0a78 | 89 |
| expr_179 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4e0a78 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004f, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_182 | StmtNode | assignment | 0x4e0a7c | 91 |
| expr_183 | ExprNode | (unique, 0x31600, 1) (register, 0x4088, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x4e0a7c | 92 |
| expr_185 | ExprNode | None (ram, 0x4e0aa4, 1), (unique, 0x31600, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x4e0a80 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x4080, 8), (const, 0x1, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4e0a88 | 94 |
| expr_189 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000028, 4), (const, 0x8, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4e0a8c | 95 |
| expr_191 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x100000bf, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x4e0a8c | 96 |
| expr_193 | ExprNode | None (ram, 0x4e0a74, 1), (unique, 0x2400, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x4e0a8c | 97 |
| expr_195 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4060, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4e0a94 | 98 |
| expr_197 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4e0a98 | 99 |
| expr_199 | ExprNode | (unique, 0x22f00, 4) (register, 0x4070, 4), (const, 0x1, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4e0a9c | 100 |
| expr_201 | ExprNode | (unique, 0x2400, 1) (unique, 0x100000c7, 4), (unique, 0x100000cb, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x4e0a9c | 101 |
| expr_203 | ExprNode | None (ram, 0x4e0a64, 1), (unique, 0x2400, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x4e0a9c | 102 |
| expr_205 | ExprNode | (unique, 0x1000007f, 4) (unique, 0x22f00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4e0a9c | 103 |
| expr_207 | ExprNode | (unique, 0x100000c7, 4) (register, 0x4048, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4e0a9c | 104 |
| expr_209 | ExprNode | (unique, 0x100000cb, 4) (unique, 0x3b200, 4) | — | — |
| stmt_210 | StmtNode | return | 0x4e0aa8 | 105 |
| expr_211 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x4e0aa8 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e09c0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x453b8000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x453b8000, 4) | inferred |
| 1 | 0x4e09c4 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x453b8000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x453b8000, 4) | inferred |
| 2 | 0x4e09c8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x443b8000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x443b8000, 4) | inferred |
| 3 | 0x4e09cc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x453b8000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x453b8000, 4) | inferred |
| 4 | 0x4e09d0 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x443b8000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x443b8000, 4) | inferred |
| 5 | 0x4e09d4 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 6 | 0x4e09d8 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0x453b8000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x453b8000, 4) | inferred |
| 7 | 0x4e09dc | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x443b8000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x443b8000, 4) | inferred |
| 8 | 0x4e09e0 | (register, 0x4048, 4) = trunc((register, 0x5040, 4)) | (register, 0x4048, 4) | (register, 0x5040, 4) | inferred |
| 9 | 0x4e09e4 | (unique, 0x8100, 4) = int_sright((unique, 0x10000087, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000087, 4), (const, 0x1f, 4) | inferred |
| 10 | 0x4e09e4 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 11 | 0x4e09e4 | (unique, 0x2b900, 4) = int_and((register, 0x4040, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4040, 4), (unique, 0x2b700, 4) | inferred |
| 12 | 0x4e09e4 | (unique, 0x10000087, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000087, 4) | (register, 0x4040, 4) | inferred |
| 13 | 0x4e09e8 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x443b8000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x443b8000, 4) | inferred |
| 14 | 0x4e09ec | (register, 0x4050, 4) = trunc((register, 0x5020, 4)) | (register, 0x4050, 4) | (register, 0x5020, 4) | inferred |
| 15 | 0x4e09f0 | (unique, 0x8100, 4) = int_sright((unique, 0x1000008b, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x1000008b, 4), (const, 0x1f, 4) | inferred |
| 16 | 0x4e09f0 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 17 | 0x4e09f0 | (unique, 0x2b900, 4) = int_and((register, 0x4048, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4048, 4), (unique, 0x2b700, 4) | inferred |
| 18 | 0x4e09f0 | (unique, 0x1000008b, 4) = cast((register, 0x4048, 4)) | (unique, 0x1000008b, 4) | (register, 0x4048, 4) | inferred |
| 19 | 0x4e09f8 | (register, 0x4060, 4) = trunc((register, 0x5060, 4)) | (register, 0x4060, 4) | (register, 0x5060, 4) | inferred |
| 20 | 0x4e09fc | (unique, 0x8100, 4) = int_sright((unique, 0x1000008f, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x1000008f, 4), (const, 0x1f, 4) | inferred |
| 21 | 0x4e09fc | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 22 | 0x4e09fc | (unique, 0x2b900, 4) = int_and((register, 0x4050, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4050, 4), (unique, 0x2b700, 4) | inferred |
| 23 | 0x4e09fc | (unique, 0x1000008f, 4) = cast((register, 0x4050, 4)) | (unique, 0x1000008f, 4) | (register, 0x4050, 4) | inferred |
| 24 | 0x4e0a00 | (unique, 0x3d00, 1) = int_sless((const, 0x6, 4), (unique, 0x10000093, 4)) | (unique, 0x3d00, 1) | (const, 0x6, 4), (unique, 0x10000093, 4) | inferred |
| 25 | 0x4e0a00 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 26 | 0x4e0a00 | (unique, 0x3b200, 4) = copy((const, 0x7, 4)) | (unique, 0x3b200, 4) | (const, 0x7, 4) | inferred |
| 27 | 0x4e0a00 | (unique, 0x3b200, 4) = phi((unique, 0x1000006b, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000006b, 4), (unique, 0x3b200, 4) | inferred |
| 28 | 0x4e0a00 | (unique, 0x1000006b, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x1000006b, 4) | (unique, 0x2b900, 4) | inferred |
| 29 | 0x4e0a00 | (unique, 0x10000093, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000093, 4) | (unique, 0x2b900, 4) | inferred |
| 30 | 0x4e0a08 | (unique, 0x8100, 4) = int_sright((unique, 0x10000097, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000097, 4), (const, 0x1f, 4) | inferred |
| 31 | 0x4e0a08 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 32 | 0x4e0a08 | (unique, 0x2b900, 4) = int_and((register, 0x4060, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4060, 4), (unique, 0x2b700, 4) | inferred |
| 33 | 0x4e0a08 | (unique, 0x10000097, 4) = cast((register, 0x4060, 4)) | (unique, 0x10000097, 4) | (register, 0x4060, 4) | inferred |
| 34 | 0x4e0a0c | (unique, 0x3d00, 1) = int_sless((const, 0x6, 4), (unique, 0x1000009b, 4)) | (unique, 0x3d00, 1) | (const, 0x6, 4), (unique, 0x1000009b, 4) | inferred |
| 35 | 0x4e0a0c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 36 | 0x4e0a0c | (unique, 0x3b200, 4) = copy((const, 0x7, 4)) | (unique, 0x3b200, 4) | (const, 0x7, 4) | inferred |
| 37 | 0x4e0a0c | (unique, 0x3b200, 4) = phi((unique, 0x10000067, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000067, 4), (unique, 0x3b200, 4) | inferred |
| 38 | 0x4e0a0c | (unique, 0x10000067, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x10000067, 4) | (unique, 0x2b900, 4) | inferred |
| 39 | 0x4e0a0c | (unique, 0x1000009b, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x1000009b, 4) | (unique, 0x2b900, 4) | inferred |
| 40 | 0x4e0a14 | (unique, 0x3d00, 1) = int_sless((const, 0x6, 4), (unique, 0x1000009f, 4)) | (unique, 0x3d00, 1) | (const, 0x6, 4), (unique, 0x1000009f, 4) | inferred |
| 41 | 0x4e0a14 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 42 | 0x4e0a14 | (unique, 0x3b200, 4) = copy((const, 0x7, 4)) | (unique, 0x3b200, 4) | (const, 0x7, 4) | inferred |
| 43 | 0x4e0a14 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 44 | 0x4e0a14 | (unique, 0x1000009f, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x1000009f, 4) | (unique, 0x2b900, 4) | inferred |
| 45 | 0x4e0a1c | (unique, 0x3d00, 1) = int_sless((const, 0x6, 4), (unique, 0x100000a3, 4)) | (unique, 0x3d00, 1) | (const, 0x6, 4), (unique, 0x100000a3, 4) | inferred |
| 46 | 0x4e0a1c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 47 | 0x4e0a1c | (unique, 0x3b200, 4) = copy((const, 0x7, 4)) | (unique, 0x3b200, 4) | (const, 0x7, 4) | inferred |
| 48 | 0x4e0a1c | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 49 | 0x4e0a1c | (unique, 0x100000a3, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100000a3, 4) | (unique, 0x2b900, 4) | inferred |
| 50 | 0x4e0a24 | (unique, 0x2b00, 1) = int_slessequal((unique, 0x100000a7, 4), (unique, 0x100000ab, 4)) | (unique, 0x2b00, 1) | (unique, 0x100000a7, 4), (unique, 0x100000ab, 4) | inferred |
| 51 | 0x4e0a24 | if ((unique, 0x2b00, 1)) goto (ram, 0x4e0a30, 1) |  | (ram, 0x4e0a30, 1), (unique, 0x2b00, 1) | inferred |
| 52 | 0x4e0a24 | (unique, 0x100000a7, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100000a7, 4) | (unique, 0x3b200, 4) | inferred |
| 53 | 0x4e0a24 | (unique, 0x100000ab, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100000ab, 4) | (unique, 0x3b200, 4) | inferred |
| 54 | 0x4e0a2c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 55 | 0x4e0a2c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 56 | 0x4e0a30 | (unique, 0x56300, 4) = int_negate((unique, 0x2b900, 4)) | (unique, 0x56300, 4) | (unique, 0x2b900, 4) | inferred |
| 57 | 0x4e0a34 | (register, 0x4088, 4) = copy((const, 0xfffffff8, 4)) | (register, 0x4088, 4) | (const, 0xfffffff8, 4) | inferred |
| 58 | 0x4e0a38 | (unique, 0x56300, 4) = int_negate((unique, 0x2b900, 4)) | (unique, 0x56300, 4) | (unique, 0x2b900, 4) | inferred |
| 59 | 0x4e0a44 | (unique, 0x4400, 1) = int_sless((const, 0xfffffff8, 4), (unique, 0x100000af, 4)) | (unique, 0x4400, 1) | (const, 0xfffffff8, 4), (unique, 0x100000af, 4) | inferred |
| 60 | 0x4e0a44 | if ((unique, 0x4400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4400, 1) | inferred |
| 61 | 0x4e0a44 | (unique, 0x3cc00, 4) = int_negate((unique, 0x2b900, 4)) | (unique, 0x3cc00, 4) | (unique, 0x2b900, 4) | inferred |
| 62 | 0x4e0a44 | (unique, 0x3cc00, 4) = phi((unique, 0x1000006f, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (unique, 0x1000006f, 4), (unique, 0x3cc00, 4) | inferred |
| 63 | 0x4e0a44 | (unique, 0x1000006f, 4) = copy((register, 0x4088, 4)) | (unique, 0x1000006f, 4) | (register, 0x4088, 4) | inferred |
| 64 | 0x4e0a44 | (unique, 0x100000af, 4) = cast((unique, 0x56300, 4)) | (unique, 0x100000af, 4) | (unique, 0x56300, 4) | inferred |
| 65 | 0x4e0a4c | (register, 0x4068, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4068, 8) | (unique, 0x3b200, 4) | inferred |
| 66 | 0x4e0a50 | (unique, 0x79a00, 4) = (const, 0xfffffff7, 4) - (unique, 0x3cc00, 4) | (unique, 0x79a00, 4) | (const, 0xfffffff7, 4), (unique, 0x3cc00, 4) | exact |
| 67 | 0x4e0a54 | (unique, 0x4400, 1) = int_sless((const, 0xfffffff8, 4), (unique, 0x100000b3, 4)) | (unique, 0x4400, 1) | (const, 0xfffffff8, 4), (unique, 0x100000b3, 4) | inferred |
| 68 | 0x4e0a54 | if ((unique, 0x4400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4400, 1) | inferred |
| 69 | 0x4e0a54 | (unique, 0x3cc00, 4) = int_negate((unique, 0x2b900, 4)) | (unique, 0x3cc00, 4) | (unique, 0x2b900, 4) | inferred |
| 70 | 0x4e0a54 | (unique, 0x3cc00, 4) = phi((register, 0x4088, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (register, 0x4088, 4), (unique, 0x3cc00, 4) | inferred |
| 71 | 0x4e0a54 | (unique, 0x100000b3, 4) = cast((unique, 0x56300, 4)) | (unique, 0x100000b3, 4) | (unique, 0x56300, 4) | inferred |
| 72 | 0x4e0a58 | (register, 0x4060, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4060, 8) | (unique, 0x3b200, 4) | inferred |
| 73 | 0x4e0a5c | (register, 0x4068, 8) = (register, 0x4068, 8) - (const, 0x1, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 74 | 0x4e0a60 | (unique, 0x79a00, 4) = (unique, 0x79a00, 4) + (unique, 0x10000020, 4) | (unique, 0x79a00, 4) | (unique, 0x79a00, 4), (unique, 0x10000020, 4) | exact |
| 75 | 0x4e0a60 | (unique, 0x10000020, 4) = int_mult((unique, 0x3cc00, 4), (const, 0xfffffff8, 4)) | (unique, 0x10000020, 4) | (unique, 0x3cc00, 4), (const, 0xfffffff8, 4) | inferred |
| 76 | 0x4e0a60 | (unique, 0x1000007b, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000007b, 4) | (unique, 0x3b200, 4) | inferred |
| 77 | 0x4e0a64 | (register, 0x4048, 4) = phi((unique, 0x1000007b, 4), (unique, 0x1000007f, 4)) | (register, 0x4048, 4) | (unique, 0x1000007b, 4), (unique, 0x1000007f, 4) | inferred |
| 78 | 0x4e0a64 | (register, 0x4070, 4) = phi((unique, 0x79a00, 4), (unique, 0x22f00, 4)) | (register, 0x4070, 4) | (unique, 0x79a00, 4), (unique, 0x22f00, 4) | inferred |
| 79 | 0x4e0a70 | (unique, 0x2800, 1) = int_slessequal((unique, 0x100000b7, 4), (unique, 0x100000bb, 4)) | (unique, 0x2800, 1) | (unique, 0x100000b7, 4), (unique, 0x100000bb, 4) | inferred |
| 80 | 0x4e0a70 | if ((unique, 0x2800, 1)) goto (ram, 0x4e0a90, 1) |  | (ram, 0x4e0a90, 1), (unique, 0x2800, 1) | inferred |
| 81 | 0x4e0a70 | (unique, 0x10000073, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000073, 8) | (register, 0x4068, 8) | inferred |
| 82 | 0x4e0a70 | (unique, 0x10000083, 4) = copy((register, 0x4070, 4)) | (unique, 0x10000083, 4) | (register, 0x4070, 4) | inferred |
| 83 | 0x4e0a70 | (unique, 0x100000b7, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100000b7, 4) | (unique, 0x3b200, 4) | inferred |
| 84 | 0x4e0a70 | (unique, 0x100000bb, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100000bb, 4) | (unique, 0x3b200, 4) | inferred |
| 85 | 0x4e0a74 | (unique, 0xb700, 8) = int_sext((unique, 0x10000028, 4)) | (unique, 0xb700, 8) | (unique, 0x10000028, 4) | inferred |
| 86 | 0x4e0a74 | (register, 0x4080, 8) = phi((unique, 0x10000073, 8), (unique, 0x23700, 8)) | (register, 0x4080, 8) | (unique, 0x10000073, 8), (unique, 0x23700, 8) | inferred |
| 87 | 0x4e0a74 | (unique, 0x10000028, 4) = phi((unique, 0x10000083, 4), (unique, 0x22f00, 4)) | (unique, 0x10000028, 4) | (unique, 0x10000083, 4), (unique, 0x22f00, 4) | inferred |
| 88 | 0x4e0a78 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x4e0a78 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 90 | 0x4e0a78 | (unique, 0xc200, 8) = ptradd((unique, 0x1000004f, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004f, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 91 | 0x4e0a7c | (unique, 0x31600, 1) = int_equal((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 92 | 0x4e0a7c | if ((unique, 0x31600, 1)) goto (ram, 0x4e0aa4, 1) |  | (ram, 0x4e0aa4, 1), (unique, 0x31600, 1) | inferred |
| 93 | 0x4e0a80 | (unique, 0x23700, 8) = (register, 0x4080, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4080, 8), (const, 0x1, 8) | exact |
| 94 | 0x4e0a88 | (unique, 0x22f00, 4) = (unique, 0x10000028, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (unique, 0x10000028, 4), (const, 0x8, 4) | exact |
| 95 | 0x4e0a8c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x100000bf, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x100000bf, 8) | inferred |
| 96 | 0x4e0a8c | if ((unique, 0x2400, 1)) goto (ram, 0x4e0a74, 1) |  | (ram, 0x4e0a74, 1), (unique, 0x2400, 1) | inferred |
| 97 | 0x4e0a8c | (unique, 0x100000bf, 8) = cast((register, 0x4060, 8)) | (unique, 0x100000bf, 8) | (register, 0x4060, 8) | inferred |
| 98 | 0x4e0a94 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 99 | 0x4e0a98 | (unique, 0x22f00, 4) = (register, 0x4070, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4070, 4), (const, 0x1, 4) | exact |
| 100 | 0x4e0a9c | (unique, 0x2400, 1) = int_sless((unique, 0x100000c7, 4), (unique, 0x100000cb, 4)) | (unique, 0x2400, 1) | (unique, 0x100000c7, 4), (unique, 0x100000cb, 4) | inferred |
| 101 | 0x4e0a9c | if ((unique, 0x2400, 1)) goto (ram, 0x4e0a64, 1) |  | (ram, 0x4e0a64, 1), (unique, 0x2400, 1) | inferred |
| 102 | 0x4e0a9c | (unique, 0x1000007f, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000007f, 4) | (unique, 0x22f00, 4) | inferred |
| 103 | 0x4e0a9c | (unique, 0x100000c7, 4) = cast((register, 0x4048, 4)) | (unique, 0x100000c7, 4) | (register, 0x4048, 4) | inferred |
| 104 | 0x4e0a9c | (unique, 0x100000cb, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100000cb, 4) | (unique, 0x3b200, 4) | inferred |
| 105 | 0x4e0aa8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 106 | 0x4e0aa8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x4e09ac\n0x4e0a00"]
    BB1["Block 1\n0x4e0a00\n0x4e0a00"]
    BB2["Block 2\n0x4e0a00\n0x4e0a0c"]
    BB3["Block 3\n0x4e0a0c\n0x4e0a0c"]
    BB4["Block 4\n0x4e0a0c\n0x4e0a14"]
    BB5["Block 5\n0x4e0a14\n0x4e0a14"]
    BB6["Block 6\n0x4e0a14\n0x4e0a1c"]
    BB7["Block 7\n0x4e0a1c\n0x4e0a1c"]
    BB8["Block 8\n0x4e0a1c\n0x4e0a24"]
    BB9["Block 9\n0x4e0a30\n0x4e0a44"]
    BB10["Block 10\n0x4e0a44\n0x4e0a44"]
    BB11["Block 11\n0x4e0a44\n0x4e0a54"]
    BB12["Block 12\n0x4e0a54\n0x4e0a54"]
    BB13["Block 13\n0x4e0a54\n0x4e0a60"]
    BB14["Block 14\n0x4e0a64\n0x4e0a70"]
    BB15["Block 15\n0x4e0a74\n0x4e0a7c"]
    BB16["Block 16\n0x4e0aa4\n0x4e0aa8"]
    BB17["Block 17\n0x4e0a80\n0x4e0a8c"]
    BB18["Block 18\n0x4e0a90\n0x4e0a9c"]
    BB19["Block 19\n0x4e0a28\n0x4e0a2c"]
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
| 0 | 0x4e09ac | 0x4e0a00 | 0 | 2 |
| 1 | 0x4e0a00 | 0x4e0a00 | 1 | 1 |
| 2 | 0x4e0a00 | 0x4e0a0c | 2 | 2 |
| 3 | 0x4e0a0c | 0x4e0a0c | 1 | 1 |
| 4 | 0x4e0a0c | 0x4e0a14 | 2 | 2 |
| 5 | 0x4e0a14 | 0x4e0a14 | 1 | 1 |
| 6 | 0x4e0a14 | 0x4e0a1c | 2 | 2 |
| 7 | 0x4e0a1c | 0x4e0a1c | 1 | 1 |
| 8 | 0x4e0a1c | 0x4e0a24 | 2 | 2 |
| 9 | 0x4e0a30 | 0x4e0a44 | 1 | 2 |
| 10 | 0x4e0a44 | 0x4e0a44 | 1 | 1 |
| 11 | 0x4e0a44 | 0x4e0a54 | 2 | 2 |
| 12 | 0x4e0a54 | 0x4e0a54 | 1 | 1 |
| 13 | 0x4e0a54 | 0x4e0a60 | 2 | 1 |
| 14 | 0x4e0a64 | 0x4e0a70 | 2 | 2 |
| 15 | 0x4e0a74 | 0x4e0a7c | 2 | 2 |
| 16 | 0x4e0aa4 | 0x4e0aa8 | 1 | 0 |
| 17 | 0x4e0a80 | 0x4e0a8c | 1 | 2 |
| 18 | 0x4e0a90 | 0x4e0a9c | 2 | 2 |
| 19 | 0x4e0a28 | 0x4e0a2c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4e09ac\n0x4e0a27"]
    BB1["Block 1\n0x4e0a28\n0x4e0a2f"]
    BB2["Block 2\n0x4e0a30\n0x4e0a63"]
    BB3["Block 3\n0x4e0a64\n0x4e0a73"]
    BB4["Block 4\n0x4e0a74\n0x4e0a7f"]
    BB5["Block 5\n0x4e0a80\n0x4e0a8f"]
    BB6["Block 6\n0x4e0a90\n0x4e0a9f"]
    BB7["Block 7\n0x4e0aa0\n0x4e0aa3"]
    BB8["Block 8\n0x4e0aa4\n0x4e0aab"]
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
| 0 | 0x4e09ac | 0x4e0a27 | 31 |
| 1 | 0x4e0a28 | 0x4e0a2f | 2 |
| 2 | 0x4e0a30 | 0x4e0a63 | 13 |
| 3 | 0x4e0a64 | 0x4e0a73 | 4 |
| 4 | 0x4e0a74 | 0x4e0a7f | 3 |
| 5 | 0x4e0a80 | 0x4e0a8f | 4 |
| 6 | 0x4e0a90 | 0x4e0a9f | 4 |
| 7 | 0x4e0aa0 | 0x4e0aa3 | 1 |
| 8 | 0x4e0aa4 | 0x4e0aab | 2 |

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
| parameter | MinY | float |
| parameter | MaxX | float |
| parameter | MaxY | float |
| parameter | this | CPathFind * |
| parameter | MinX | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AreNodesLoadedForArea["AreNodesLoadedForArea"]
    AreNodesLoadedForArea_caller["AreNodesLoadedForArea"]
    AreNodesLoadedForArea_caller --> AreNodesLoadedForArea
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AreNodesLoadedForArea` | `CPathFind` | `0x31b830` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ecc8` | — | — | DATA | No | Yes |
| `0x31b83c` | CPathFind::AreNodesLoadedForArea | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x8723e8` | — | — | INDIRECTION | No | Yes |
| `0x8b6ff8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83b000` | — | CPathFind::AreNodesLoadedForArea | CPathFind | DATA | Yes | Yes |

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

