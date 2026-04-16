# Function: `SetExtraRectangleToScan`

> **Qualified Name:** `CWorldScan::SetExtraRectangleToScan`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f3a60` |
| **Signature** | `void SetExtraRectangleToScan(float MinX, float MaxX, float MinY, float MaxY)` |
| **Return Type** | `void` |
| **Namespace** | `CWorldScan` |
| **Class** | `CWorldScan` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x7f3a60` .. `0x7f3b6f` |

## Function Metadata

**Comment:**

worldscan.cpp:444
DWARF DIE: 12c21e5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f3a60
 * Qualified namespace: CWorldScan
 * Class / struct (namespace): CWorldScan
 * Signature: void SetExtraRectangleToScan(float MinX, float MaxX, float MinY, float MaxY)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: Int32 * | Int32
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 */

/* worldscan.cpp:444
   DWARF DIE: 12c21e5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWorldScan::SetExtraRectangleToScan(float MinX,float MaxX,float MinY,float MaxY)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  Int32 *pIVar6;
  Int32 *pIVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  int iVar13;
  undefined8 uVar12;
  int iVar15;
  undefined8 uVar14;
  
                    /* Unresolved local var: Int32 X@[???]
                       Unresolved local var: Int32 Y@[???] */
  iVar8 = (int)MinX;
  if (iVar8 < (int)MaxX) {
    iVar10 = (int)MaxY;
    iVar9 = (int)MinY;
    uVar3 = (iVar10 + -1) - iVar9;
    uVar1 = uVar3 + 1;
    uVar2 = (ulong)uVar3 + 1;
    uVar3 = uVar1 & 7;
    lVar11 = uVar2 - uVar3;
    do {
      if (iVar9 < iVar10) {
        lVar4 = (long)NumExtraBlocks;
        lVar5 = lVar4;
        iVar13 = iVar9;
        if ((uVar2 < 8) || (lVar11 == 0)) {
LAB_007f3b38:
          pIVar6 = ExtraBlocksX + lVar5;
          pIVar7 = ExtraBlocksY + lVar5;
          do {
            *pIVar7 = iVar13;
            iVar13 = iVar13 + 1;
            *pIVar6 = iVar8;
            pIVar6 = pIVar6 + 1;
            pIVar7 = pIVar7 + 1;
          } while (iVar10 != iVar13);
        }
        else {
          lVar5 = lVar11 + lVar4;
          pIVar6 = &CCullZones::NumAttributeZones + lVar4;
          pIVar7 = ExtraBlocksY + lVar4;
          uVar14 = CONCAT44(iVar9 + 3,iVar9 + 2);
          uVar12 = CONCAT44(iVar9 + 1,iVar9);
          lVar4 = lVar11;
          do {
            iVar13 = (int)((ulong)uVar12 >> 0x20);
            iVar15 = (int)((ulong)uVar14 >> 0x20);
            *(ulong *)(pIVar7 + -2) = CONCAT44(iVar8,iVar8);
            *(ulong *)(pIVar7 + -4) = CONCAT44(iVar8,iVar8);
            *(ulong *)(pIVar7 + 2) = CONCAT44(iVar8,iVar8);
            *(ulong *)pIVar7 = CONCAT44(iVar8,iVar8);
            *(undefined8 *)(pIVar6 + -2) = uVar14;
            *(undefined8 *)(pIVar6 + -4) = uVar12;
            *(ulong *)(pIVar6 + 2) = CONCAT44(iVar15 + 4,(int)uVar14 + 4);
            *(ulong *)pIVar6 = CONCAT44(iVar13 + 4,(int)uVar12 + 4);
            uVar12 = CONCAT44(iVar13 + 8,(int)uVar12 + 8);
            uVar14 = CONCAT44(iVar15 + 8,(int)uVar14 + 8);
            lVar4 = lVar4 + -8;
            pIVar6 = pIVar6 + 8;
            pIVar7 = pIVar7 + 8;
          } while (lVar4 != 0);
          iVar13 = iVar9 + (int)lVar11;
          if (uVar3 != 0) goto LAB_007f3b38;
        }
        NumExtraBlocks = uVar1 + NumExtraBlocks;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 != (int)MaxX);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f3a60` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1 | `0x7f3a64` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 2 | `0x7f3a6c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 3 | `0x7f3a6c` | **CBRANCH** | `` | `(ram, 0x7f3b6c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7f3a70` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 5 | `0x7f3a74` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 6 | `0x7f3a7c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0xffffffff, 4)` | Integer addition |
| 7 | `0x7f3a90` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (register, 0x4050, 4)` | Integer subtraction |
| 8 | `0x7f3a90` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x7f3aa0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Integer addition |
| 10 | `0x7f3aa4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x1, 8)` | Integer addition |
| 11 | `0x7f3aa8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 12 | `0x7f3aa8` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x7f3ab0` | **INT_SUB** | `(register, 0x4090, 8)` | `(unique, 0x23700, 8), (register, 0x4088, 8)` | Integer subtraction |
| 14 | `0x7f3ab8` | **INT_ADD** | `(register, 0x5024, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 15 | `0x7f3ab8` | **INT_ADD** | `(register, 0x5028, 4)` | `(register, 0x4050, 4), (const, 0x2, 4)` | Integer addition |
| 16 | `0x7f3ab8` | **INT_ADD** | `(register, 0x502c, 4)` | `(register, 0x4050, 4), (const, 0x3, 4)` | Integer addition |
| 17 | `0x7f3abc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (register, 0x4090, 4)` | Integer addition |
| 18 | `0x7f3abc` | **SUBPIECE** | `(register, 0x4090, 4)` | `(register, 0x4090, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x7f3ac4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7f3ac4` | **MULTIEQUAL** | `(ram, 0xe2193c, 4)` | `(ram, 0xe2193c, 4), (ram, 0xe2193c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7f3ac8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4050, 4), (register, 0x4058, 4)` | Signed integer less-than (<) |
| 22 | `0x7f3ac8` | **CBRANCH** | `` | `(ram, 0x7f3b60, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7f3acc` | **INT_SEXT** | `(register, 0x4008, 8)` | `(ram, 0xe2193c, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x7f3ad0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Unsigned integer less-than (<) |
| 25 | `0x7f3adc` | **CBRANCH** | `` | `(ram, 0x7f3b38, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7f3adc` | **COPY** | `(unique, 0x10000183, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 27 | `0x7f3adc` | **COPY** | `(unique, 0x100001ab, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 28 | `0x7f3ae8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 29 | `0x7f3ae8` | **CBRANCH** | `` | `(ram, 0x7f3b38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7f3af8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4090, 8), (register, 0x4008, 8)` | Integer addition |
| 31 | `0x7f3b00` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(const, 0x0, 8), (const, 0xe21960, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7f3b00` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000ab, 8), (register, 0x4008, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x7f3b04` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(const, 0x0, 8), (const, 0xe21950, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7f3b04` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000009b, 8), (register, 0x4008, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x7f3b0c` | **PIECE** | `(unique, 0x10000028, 8)` | `(register, 0x5024, 4), (register, 0x4050, 4)` | Concatenate two values into a larger one |
| 36 | `0x7f3b0c` | **PIECE** | `(unique, 0x10000030, 8)` | `(register, 0x502c, 4), (register, 0x5028, 4)` | Concatenate two values into a larger one |
| 37 | `0x7f3b0c` | **COPY** | `(unique, 0x100001a3, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 38 | `0x7f3b10` | **INT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (const, 0x4, 4)` | Integer addition |
| 39 | `0x7f3b10` | **INT_ADD** | `(register, 0x50a4, 4)` | `(register, 0x5084, 4), (const, 0x4, 4)` | Integer addition |
| 40 | `0x7f3b10` | **INT_ADD** | `(register, 0x50a8, 4)` | `(register, 0x5088, 4), (const, 0x4, 4)` | Integer addition |
| 41 | `0x7f3b10` | **INT_ADD** | `(register, 0x50ac, 4)` | `(register, 0x508c, 4), (const, 0x4, 4)` | Integer addition |
| 42 | `0x7f3b10` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x7f3b10` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x7f3b10` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(unique, 0x100001a3, 8), (register, 0x4028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x7f3b10` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x7f3b10` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x10000163, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 47 | `0x7f3b10` | **MULTIEQUAL** | `(register, 0x5080, 8)` | `(unique, 0x10000028, 8), (register, 0x5080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x7f3b10` | **SUBPIECE** | `(register, 0x5088, 4)` | `(register, 0x5088, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x7f3b10` | **SUBPIECE** | `(register, 0x508c, 4)` | `(unique, 0x1000016b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x7f3b10` | **MULTIEQUAL** | `(register, 0x5088, 8)` | `(unique, 0x10000030, 8), (register, 0x5088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x7f3b10` | **INT_RIGHT** | `(unique, 0x10000163, 8)` | `(unique, 0x100001b7, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 52 | `0x7f3b10` | **INT_RIGHT** | `(unique, 0x1000016b, 8)` | `(unique, 0x100001bf, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 53 | `0x7f3b10` | **CAST** | `(unique, 0x100001b7, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 54 | `0x7f3b10` | **CAST** | `(unique, 0x100001bf, 8)` | `(register, 0x5088, 8)` | Type cast without changing bit representation |
| 55 | `0x7f3b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c7, 8), (unique, 0x10000048, 8)` | Store value to memory address |
| 56 | `0x7f3b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001cf, 8), (unique, 0x10000038, 8)` | Store value to memory address |
| 57 | `0x7f3b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d7, 8), (unique, 0x10000050, 8)` | Store value to memory address |
| 58 | `0x7f3b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001df, 8), (unique, 0x10000040, 8)` | Store value to memory address |
| 59 | `0x7f3b14` | **PIECE** | `(unique, 0x10000038, 8)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 60 | `0x7f3b14` | **PIECE** | `(unique, 0x10000040, 8)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 61 | `0x7f3b14` | **PIECE** | `(unique, 0x10000048, 8)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 62 | `0x7f3b14` | **PIECE** | `(unique, 0x10000050, 8)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 63 | `0x7f3b14` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4020, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x7f3b14` | **PTRADD** | `(unique, 0x10000008, 8)` | `(register, 0x4020, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x7f3b14` | **PTRADD** | `(unique, 0x10000010, 8)` | `(register, 0x4020, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x7f3b14` | **CAST** | `(unique, 0x100001c7, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 67 | `0x7f3b14` | **CAST** | `(unique, 0x100001cf, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 68 | `0x7f3b14` | **CAST** | `(unique, 0x100001d7, 8)` | `(unique, 0x10000010, 8)` | Type cast without changing bit representation |
| 69 | `0x7f3b14` | **CAST** | `(unique, 0x100001df, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 70 | `0x7f3b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e7, 8), (register, 0x5088, 8)` | Store value to memory address |
| 71 | `0x7f3b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ef, 8), (register, 0x5080, 8)` | Store value to memory address |
| 72 | `0x7f3b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f7, 8), (unique, 0x10000060, 8)` | Store value to memory address |
| 73 | `0x7f3b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ff, 8), (unique, 0x10000058, 8)` | Store value to memory address |
| 74 | `0x7f3b18` | **PIECE** | `(unique, 0x10000058, 8)` | `(register, 0x50a4, 4), (register, 0x50a0, 4)` | Concatenate two values into a larger one |
| 75 | `0x7f3b18` | **PIECE** | `(unique, 0x10000060, 8)` | `(register, 0x50ac, 4), (register, 0x50a8, 4)` | Concatenate two values into a larger one |
| 76 | `0x7f3b18` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4018, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x7f3b18` | **PTRADD** | `(unique, 0x10000018, 8)` | `(register, 0x4018, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x7f3b18` | **PTRADD** | `(unique, 0x10000020, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x7f3b18` | **CAST** | `(unique, 0x100001e7, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 80 | `0x7f3b18` | **CAST** | `(unique, 0x100001ef, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 81 | `0x7f3b18` | **CAST** | `(unique, 0x100001f7, 8)` | `(unique, 0x10000020, 8)` | Type cast without changing bit representation |
| 82 | `0x7f3b18` | **CAST** | `(unique, 0x100001ff, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 83 | `0x7f3b1c` | **INT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x8, 4)` | Integer addition |
| 84 | `0x7f3b1c` | **INT_ADD** | `(register, 0x5084, 4)` | `(register, 0x5084, 4), (const, 0x8, 4)` | Integer addition |
| 85 | `0x7f3b1c` | **INT_ADD** | `(register, 0x5088, 4)` | `(register, 0x5088, 4), (const, 0x8, 4)` | Integer addition |
| 86 | `0x7f3b1c` | **INT_ADD** | `(register, 0x508c, 4)` | `(register, 0x508c, 4), (const, 0x8, 4)` | Integer addition |
| 87 | `0x7f3b1c` | **PIECE** | `(register, 0x5080, 8)` | `(register, 0x5084, 4), (register, 0x5080, 4)` | Concatenate two values into a larger one |
| 88 | `0x7f3b1c` | **PIECE** | `(register, 0x5088, 8)` | `(register, 0x508c, 4), (register, 0x5088, 4)` | Concatenate two values into a larger one |
| 89 | `0x7f3b20` | **INT_ADD** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 90 | `0x7f3b24` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4018, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x7f3b28` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4020, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x7f3b2c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 93 | `0x7f3b2c` | **CBRANCH** | `` | `(ram, 0x7f3b10, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 94 | `0x7f3b34` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 95 | `0x7f3b34` | **CBRANCH** | `` | `(ram, 0x7f3b58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 96 | `0x7f3b34` | **COPY** | `(unique, 0x100001b3, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 97 | `0x7f3b38` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x10000183, 8), (unique, 0x10000183, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x7f3b38` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x100001ab, 4), (unique, 0x100001ab, 4), (unique, 0x100001b3...` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x7f3b3c` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(const, 0x0, 8), (const, 0xe21940, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7f3b3c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000093, 8), (register, 0x4010, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x7f3b40` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(const, 0x0, 8), (const, 0xe21950, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7f3b40` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000a3, 8), (register, 0x4010, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x7f3b40` | **COPY** | `(unique, 0x10000173, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 104 | `0x7f3b40` | **COPY** | `(unique, 0x10000193, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 105 | `0x7f3b44` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x4018, 4)` | Store value to memory address |
| 106 | `0x7f3b44` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x10000173, 8), (unique, 0x1000017b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x7f3b44` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x10000193, 8), (unique, 0x1000019b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x7f3b44` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x7f3b44` | **PTRADD** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x7f3b48` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Integer addition |
| 111 | `0x7f3b4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 112 | `0x7f3b50` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 4)` | Store value to memory address |
| 113 | `0x7f3b50` | **PTRADD** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x7f3b54` | **CBRANCH** | `` | `(ram, 0x7f3b44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 115 | `0x7f3b54` | **COPY** | `(unique, 0x1000017b, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 116 | `0x7f3b54` | **COPY** | `(unique, 0x1000019b, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 117 | `0x7f3b58` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x22f00, 4), (ram, 0xe2193c, 4)` | Integer addition |
| 118 | `0x7f3b60` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 119 | `0x7f3b60` | **MULTIEQUAL** | `(ram, 0xe2193c, 4)` | `(ram, 0xe2193c, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x7f3b64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 121 | `0x7f3b68` | **CBRANCH** | `` | `(ram, 0x7f3ac4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x7f3b6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 123 | `0x7f3b6c` | **COPY** | `(ram, 0xe2193c, 4)` | `(ram, 0xe2193c, 4)` | Direct copy/assignment of a value |
| 124 | `0x7f3b6c` | **MULTIEQUAL** | `(ram, 0xe2193c, 4)` | `(ram, 0xe2193c, 4), (ram, 0xe2193c, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 256 | 677 | 421 |
| iVar8 | (register, 0x4040, 4) | ? | — | 241 | 677 | 436 |
| iVar8 | (register, 0x4040, 4) | ? | — | 0 | 677 | 677 |
| pIVar7 | (unique, 0x23700, 8) | ? | — | 473 | 723 | 250 |
| pIVar7 | (unique, 0x23700, 8) | ? | — | 473 | 743 | 270 |
| pIVar7 | (unique, 0x10000193, 8) | ? | — | 476 | 750 | 274 |
| pIVar7 | (unique, 0x1000019b, 8) | ? | — | 476 | 751 | 275 |
| pIVar7 | (register, 0x4020, 8) | ? | — | 473 | 761 | 288 |
| pIVar7 | (register, 0x4020, 8) | ? | — | 221 | 734 | 513 |
| pIVar6 | (unique, 0x23700, 8) | ? | — | 468 | 722 | 254 |
| pIVar6 | (unique, 0x23700, 8) | ? | — | 468 | 742 | 274 |
| pIVar6 | (unique, 0x10000173, 8) | ? | — | 454 | 746 | 292 |
| pIVar6 | (unique, 0x1000017b, 8) | ? | — | 454 | 747 | 293 |
| pIVar6 | (register, 0x4010, 8) | ? | — | 241 | 735 | 494 |
| pIVar6 | (register, 0x4018, 8) | ? | — | 468 | 765 | 297 |
| lVar5 | (unique, 0x24100, 8) | ? | — | 135 | 455 | 320 |
| lVar5 | (unique, 0x10000183, 8) | ? | — | 455 | 748 | 293 |
| lVar5 | (register, 0x4010, 8) | ? | — | 455 | 733 | 278 |
| lVar4 | (unique, 0x100001a3, 8) | ? | — | 480 | 752 | 272 |
| lVar4 | (register, 0x4008, 8) | ? | — | 98 | 748 | 650 |
| lVar4 | (register, 0x4028, 8) | ? | — | 183 | 480 | 297 |
| lVar4 | (register, 0x4028, 8) | ? | — | 183 | 480 | 297 |
| uVar3 | (unique, 0x24300, 4) | ? | — | 51 | 201 | 150 |
| uVar3 | (unique, 0x79a00, 4) | ? | — | 29 | 40 | 11 |
| uVar2 | (unique, 0x23700, 8) | ? | — | 47 | 100 | 53 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 40 | 247 | 207 |
| iVar15 | (register, 0x508c, 4) | ? | — | 166 | 613 | 447 |
| uVar14 | (unique, 0x10000030, 8) | ? | — | 536 | 619 | 83 |
| uVar14 | (register, 0x5088, 8) | ? | — | 284 | 757 | 473 |
| uVar14 | (register, 0x5088, 8) | ? | — | 618 | 619 | 1 |
| iVar13 | (unique, 0x22f00, 4) | ? | — | 225 | 689 | 464 |
| iVar13 | (unique, 0x100001ab, 4) | ? | — | 688 | 753 | 65 |
| iVar13 | (unique, 0x100001b3, 4) | ? | — | 688 | 755 | 67 |
| iVar13 | (register, 0x4018, 4) | ? | — | 221 | 689 | 468 |
| iVar13 | (register, 0x4018, 4) | ? | — | 688 | 689 | 1 |
| iVar13 | (register, 0x5084, 4) | ? | — | 164 | 599 | 435 |
| uVar12 | (unique, 0x10000028, 8) | ? | — | 533 | 605 | 72 |
| uVar12 | (register, 0x5080, 8) | ? | — | 285 | 756 | 471 |
| uVar12 | (register, 0x5080, 8) | ? | — | 604 | 605 | 1 |
| lVar11 | (register, 0x4090, 8) | ? | — | 59 | 752 | 693 |
| iVar10 | (register, 0x4058, 4) | ? | — | 15 | 233 | 218 |
| iVar9 | (register, 0x4050, 4) | ? | — | 17 | 753 | 736 |
| MaxX | (register, 0x5020, 4) | ? | — | 2 | 2 | 0 |
| MinX | (register, 0x5000, 4) | ? | — | 0 | 0 | 0 |
| MaxY | (register, 0x5060, 4) | ? | — | 15 | 15 | 0 |
| MinY | (register, 0x5040, 4) | ? | — | 17 | 17 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MaxX | float | 1 |
| MinX | float | 1 |
| MaxY | float | 1 |
| MinY | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar8 | (register, 0x4040, 4) | 0x7f3ac4 | PIECE@0x7f3b14, PIECE@0x7f3b14, PIECE@0x7f3b14, PIECE@0x7f3b14, PIECE@0x7f3b14, PIECE@0... |
| pIVar7 | (register, 0x4020, 8) | 0x7f3b10 | PTRADD@0x7f3b14, PTRADD@0x7f3b14, PTRADD@0x7f3b14, CAST@0x7f3b14, PTRADD@0x7f3b28 |
| pIVar7 | (register, 0x4020, 8) | 0x7f3b44 | PTRADD@0x7f3b44, STORE@0x7f3b44 |
| pIVar6 | (register, 0x4010, 8) | 0x7f3b44 | PTRADD@0x7f3b50, STORE@0x7f3b50 |
| pIVar6 | (register, 0x4018, 8) | 0x7f3b10 | PTRADD@0x7f3b18, PTRADD@0x7f3b18, PTRADD@0x7f3b18, CAST@0x7f3b18, PTRADD@0x7f3b24 |
| lVar5 | (register, 0x4010, 8) | 0x7f3b38 | PTRADD@0x7f3b3c, PTRADD@0x7f3b40 |
| lVar4 | (register, 0x4028, 8) | 0x7f3b10 | INT_ADD@0x7f3b20 |
| uVar14 | (register, 0x5088, 8) | 0x7f3b10 | SUBPIECE@0x7f3b10, CAST@0x7f3b10, STORE@0x7f3b18 |
| iVar13 | (register, 0x4018, 4) | 0x7f3b44 | STORE@0x7f3b44, INT_ADD@0x7f3b48 |
| iVar13 | (register, 0x4018, 4) | 0x7f3b38 | MULTIEQUAL@0x7f3b44 |
| uVar12 | (register, 0x5080, 8) | 0x7f3b10 | SUBPIECE@0x7f3b10, CAST@0x7f3b10, STORE@0x7f3b18 |

### SSA Def-Use Graph

Nodes: 46 | Edges: 140

## Decompiler AST

Nodes: 264 | Edges: 263

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f3a60 | — |
| block_1 | BlockNode | B1 | 0x7f3a70 | — |
| block_2 | BlockNode | B2 | 0x7f3ac4 | — |
| block_3 | BlockNode | B3 | 0x7f3acc | — |
| block_4 | BlockNode | B4 | 0x7f3ae0 | — |
| block_5 | BlockNode | B5 | 0x7f3aec | — |
| block_6 | BlockNode | B6 | 0x7f3b10 | — |
| block_7 | BlockNode | B7 | 0x7f3b30 | — |
| block_8 | BlockNode | B8 | 0x7f3b38 | — |
| block_9 | BlockNode | B9 | 0x7f3b44 | — |
| block_10 | BlockNode | B10 | 0x7f3b58 | — |
| block_11 | BlockNode | B11 | 0x7f3b60 | — |
| block_12 | BlockNode | B12 | 0x7f3b6c | — |
| stmt_0 | StmtNode | assignment | 0x7f3a60 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f3a64 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 4) (register, 0x5020, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f3a6c | 2 |
| expr_5 | ExprNode | (unique, 0x2200, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7f3a6c | 3 |
| expr_7 | ExprNode | None (ram, 0x7f3b6c, 1), (unique, 0x2200, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f3a70 | 4 |
| expr_9 | ExprNode | (register, 0x4058, 4) (register, 0x5060, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f3a74 | 5 |
| expr_11 | ExprNode | (register, 0x4050, 4) (register, 0x5040, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f3a7c | 6 |
| expr_13 | ExprNode | (unique, 0x78c00, 4) (register, 0x4058, 4), (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f3a90 | 7 |
| expr_15 | ExprNode | (unique, 0x79a00, 4) (unique, 0x78c00, 4), (register, 0x4050, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f3a90 | 8 |
| expr_17 | ExprNode | (register, 0x4080, 8) (unique, 0x79a00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f3aa0 | 9 |
| expr_19 | ExprNode | (unique, 0x22f00, 4) (unique, 0x79a00, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f3aa4 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4080, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f3aa8 | 11 |
| expr_23 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0x7, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f3aa8 | 12 |
| expr_25 | ExprNode | (register, 0x4088, 8) (unique, 0x24300, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f3ab0 | 13 |
| expr_27 | ExprNode | (register, 0x4090, 8) (unique, 0x23700, 8), (register, 0x4088, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f3ab8 | 14 |
| expr_29 | ExprNode | (register, 0x5024, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f3ab8 | 15 |
| expr_31 | ExprNode | (register, 0x5028, 4) (register, 0x4050, 4), (const, 0x2, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f3ab8 | 16 |
| expr_33 | ExprNode | (register, 0x502c, 4) (register, 0x4050, 4), (const, 0x3, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f3abc | 17 |
| expr_35 | ExprNode | (unique, 0x23d00, 4) (register, 0x4050, 4), (register, 0x4090, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f3abc | 18 |
| expr_37 | ExprNode | (register, 0x4090, 4) (register, 0x4090, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f3ac4 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f3ac4 | 20 |
| expr_41 | ExprNode | (ram, 0xe2193c, 4) (ram, 0xe2193c, 4), (ram, 0xe2193c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f3ac8 | 21 |
| expr_43 | ExprNode | (unique, 0x2200, 1) (register, 0x4050, 4), (register, 0x4058, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x7f3ac8 | 22 |
| expr_45 | ExprNode | None (ram, 0x7f3b60, 1), (unique, 0x2200, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f3acc | 23 |
| expr_47 | ExprNode | (register, 0x4008, 8) (ram, 0xe2193c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f3ad0 | 24 |
| expr_49 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x7f3adc | 25 |
| expr_51 | ExprNode | None (ram, 0x7f3b38, 1), (register, 0x105, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f3adc | 26 |
| expr_53 | ExprNode | (unique, 0x10000183, 8) (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f3adc | 27 |
| expr_55 | ExprNode | (unique, 0x100001ab, 4) (register, 0x4050, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f3ae8 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4090, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x7f3ae8 | 29 |
| expr_59 | ExprNode | None (ram, 0x7f3b38, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f3af8 | 30 |
| expr_61 | ExprNode | (unique, 0x24100, 8) (register, 0x4090, 8), (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f3b00 | 31 |
| expr_63 | ExprNode | (unique, 0x100000ab, 8) (const, 0x0, 8), (const, 0xe21960, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f3b00 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ab, 8), (register, 0x4008, 8), (const, ... | — | — |
| stmt_66 | StmtNode | assignment | 0x7f3b04 | 33 |
| expr_67 | ExprNode | (unique, 0x1000009b, 8) (const, 0x0, 8), (const, 0xe21950, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f3b04 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000009b, 8), (register, 0x4008, 8), (const, ... | — | — |
| stmt_70 | StmtNode | assignment | 0x7f3b0c | 35 |
| expr_71 | ExprNode | (unique, 0x10000028, 8) (register, 0x5024, 4), (register, 0x4050, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f3b0c | 36 |
| expr_73 | ExprNode | (unique, 0x10000030, 8) (register, 0x502c, 4), (register, 0x5028, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f3b0c | 37 |
| expr_75 | ExprNode | (unique, 0x100001a3, 8) (register, 0x4090, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f3b10 | 38 |
| expr_77 | ExprNode | (register, 0x50a0, 4) (register, 0x5080, 4), (const, 0x4, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f3b10 | 39 |
| expr_79 | ExprNode | (register, 0x50a4, 4) (register, 0x5084, 4), (const, 0x4, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f3b10 | 40 |
| expr_81 | ExprNode | (register, 0x50a8, 4) (register, 0x5088, 4), (const, 0x4, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f3b10 | 41 |
| expr_83 | ExprNode | (register, 0x50ac, 4) (register, 0x508c, 4), (const, 0x4, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f3b10 | 42 |
| expr_85 | ExprNode | (register, 0x4018, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f3b10 | 43 |
| expr_87 | ExprNode | (register, 0x4020, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f3b10 | 44 |
| expr_89 | ExprNode | (register, 0x4028, 8) (unique, 0x100001a3, 8), (register, 0x4028, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f3b10 | 45 |
| expr_91 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f3b10 | 46 |
| expr_93 | ExprNode | (register, 0x5084, 4) (unique, 0x10000163, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f3b10 | 47 |
| expr_95 | ExprNode | (register, 0x5080, 8) (unique, 0x10000028, 8), (register, 0x5080, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f3b10 | 48 |
| expr_97 | ExprNode | (register, 0x5088, 4) (register, 0x5088, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f3b10 | 49 |
| expr_99 | ExprNode | (register, 0x508c, 4) (unique, 0x1000016b, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f3b10 | 50 |
| expr_101 | ExprNode | (register, 0x5088, 8) (unique, 0x10000030, 8), (register, 0x5088, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f3b10 | 51 |
| expr_103 | ExprNode | (unique, 0x10000163, 8) (unique, 0x100001b7, 8), (const, 0x20, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f3b10 | 52 |
| expr_105 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x100001bf, 8), (const, 0x20, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f3b10 | 53 |
| expr_107 | ExprNode | (unique, 0x100001b7, 8) (register, 0x5080, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f3b10 | 54 |
| expr_109 | ExprNode | (unique, 0x100001bf, 8) (register, 0x5088, 8) | — | — |
| stmt_110 | StmtNode | store | 0x7f3b14 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c7, 8), (unique, 0x10000048, 8) | — | — |
| stmt_112 | StmtNode | store | 0x7f3b14 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001cf, 8), (unique, 0x10000038, 8) | — | — |
| stmt_114 | StmtNode | store | 0x7f3b14 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d7, 8), (unique, 0x10000050, 8) | — | — |
| stmt_116 | StmtNode | store | 0x7f3b14 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001df, 8), (unique, 0x10000040, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f3b14 | 59 |
| expr_119 | ExprNode | (unique, 0x10000038, 8) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f3b14 | 60 |
| expr_121 | ExprNode | (unique, 0x10000040, 8) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f3b14 | 61 |
| expr_123 | ExprNode | (unique, 0x10000048, 8) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f3b14 | 62 |
| expr_125 | ExprNode | (unique, 0x10000050, 8) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f3b14 | 63 |
| expr_127 | ExprNode | (unique, 0xef00, 8) (register, 0x4020, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_128 | StmtNode | assignment | 0x7f3b14 | 64 |
| expr_129 | ExprNode | (unique, 0x10000008, 8) (register, 0x4020, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_130 | StmtNode | assignment | 0x7f3b14 | 65 |
| expr_131 | ExprNode | (unique, 0x10000010, 8) (register, 0x4020, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f3b14 | 66 |
| expr_133 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x10000008, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f3b14 | 67 |
| expr_135 | ExprNode | (unique, 0x100001cf, 8) (unique, 0xef00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7f3b14 | 68 |
| expr_137 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x10000010, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f3b14 | 69 |
| expr_139 | ExprNode | (unique, 0x100001df, 8) (register, 0x4020, 8) | — | — |
| stmt_140 | StmtNode | store | 0x7f3b18 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e7, 8), (register, 0x5088, 8) | — | — |
| stmt_142 | StmtNode | store | 0x7f3b18 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ef, 8), (register, 0x5080, 8) | — | — |
| stmt_144 | StmtNode | store | 0x7f3b18 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f7, 8), (unique, 0x10000060, 8) | — | — |
| stmt_146 | StmtNode | store | 0x7f3b18 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ff, 8), (unique, 0x10000058, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7f3b18 | 74 |
| expr_149 | ExprNode | (unique, 0x10000058, 8) (register, 0x50a4, 4), (register, 0x50a0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7f3b18 | 75 |
| expr_151 | ExprNode | (unique, 0x10000060, 8) (register, 0x50ac, 4), (register, 0x50a8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7f3b18 | 76 |
| expr_153 | ExprNode | (unique, 0xef00, 8) (register, 0x4018, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_154 | StmtNode | assignment | 0x7f3b18 | 77 |
| expr_155 | ExprNode | (unique, 0x10000018, 8) (register, 0x4018, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_156 | StmtNode | assignment | 0x7f3b18 | 78 |
| expr_157 | ExprNode | (unique, 0x10000020, 8) (register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7f3b18 | 79 |
| expr_159 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x10000018, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7f3b18 | 80 |
| expr_161 | ExprNode | (unique, 0x100001ef, 8) (unique, 0xef00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7f3b18 | 81 |
| expr_163 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x10000020, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7f3b18 | 82 |
| expr_165 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4018, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7f3b1c | 83 |
| expr_167 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x8, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7f3b1c | 84 |
| expr_169 | ExprNode | (register, 0x5084, 4) (register, 0x5084, 4), (const, 0x8, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7f3b1c | 85 |
| expr_171 | ExprNode | (register, 0x5088, 4) (register, 0x5088, 4), (const, 0x8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7f3b1c | 86 |
| expr_173 | ExprNode | (register, 0x508c, 4) (register, 0x508c, 4), (const, 0x8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7f3b1c | 87 |
| expr_175 | ExprNode | (register, 0x5080, 8) (register, 0x5084, 4), (register, 0x5080, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7f3b1c | 88 |
| expr_177 | ExprNode | (register, 0x5088, 8) (register, 0x508c, 4), (register, 0x5088, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7f3b20 | 89 |
| expr_179 | ExprNode | (register, 0x4028, 8) (register, 0x4028, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7f3b24 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x4018, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7f3b28 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x4020, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7f3b2c | 92 |
| expr_185 | ExprNode | (unique, 0x31400, 1) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x7f3b2c | 93 |
| expr_187 | ExprNode | None (ram, 0x7f3b10, 1), (unique, 0x31400, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x7f3b34 | 94 |
| expr_189 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x7f3b34 | 95 |
| expr_191 | ExprNode | None (ram, 0x7f3b58, 1), (unique, 0x31500, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x7f3b34 | 96 |
| expr_193 | ExprNode | (unique, 0x100001b3, 4) (unique, 0x23d00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7f3b38 | 97 |
| expr_195 | ExprNode | (register, 0x4010, 8) (unique, 0x10000183, 8), (unique, 0x10000183, 8), (uniq... | — | — |
| stmt_196 | StmtNode | assignment | 0x7f3b38 | 98 |
| expr_197 | ExprNode | (register, 0x4018, 4) (unique, 0x100001ab, 4), (unique, 0x100001ab, 4), (uniq... | — | — |
| stmt_198 | StmtNode | assignment | 0x7f3b3c | 99 |
| expr_199 | ExprNode | (unique, 0x10000093, 8) (const, 0x0, 8), (const, 0xe21940, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7f3b3c | 100 |
| expr_201 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000093, 8), (register, 0x4010, 8), (const, ... | — | — |
| stmt_202 | StmtNode | assignment | 0x7f3b40 | 101 |
| expr_203 | ExprNode | (unique, 0x100000a3, 8) (const, 0x0, 8), (const, 0xe21950, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7f3b40 | 102 |
| expr_205 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000a3, 8), (register, 0x4010, 8), (const, ... | — | — |
| stmt_206 | StmtNode | assignment | 0x7f3b40 | 103 |
| expr_207 | ExprNode | (unique, 0x10000173, 8) (unique, 0x24100, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7f3b40 | 104 |
| expr_209 | ExprNode | (unique, 0x10000193, 8) (unique, 0x24100, 8) | — | — |
| stmt_210 | StmtNode | store | 0x7f3b44 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x4018, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7f3b44 | 106 |
| expr_213 | ExprNode | (register, 0x4010, 8) (unique, 0x10000173, 8), (unique, 0x1000017b, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7f3b44 | 107 |
| expr_215 | ExprNode | (register, 0x4020, 8) (unique, 0x10000193, 8), (unique, 0x1000019b, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7f3b44 | 108 |
| expr_217 | ExprNode | (register, 0x4018, 4) (register, 0x4018, 4), (unique, 0x22f00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7f3b44 | 109 |
| expr_219 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7f3b48 | 110 |
| expr_221 | ExprNode | (unique, 0x22f00, 4) (register, 0x4018, 4), (const, 0x1, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7f3b4c | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (unique, 0x22f00, 4) | — | — |
| stmt_224 | StmtNode | store | 0x7f3b50 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7f3b50 | 113 |
| expr_227 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x7f3b54 | 114 |
| expr_229 | ExprNode | None (ram, 0x7f3b44, 1), (register, 0x108, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x7f3b54 | 115 |
| expr_231 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4010, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7f3b54 | 116 |
| expr_233 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4020, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7f3b58 | 117 |
| expr_235 | ExprNode | (unique, 0x23d00, 4) (unique, 0x22f00, 4), (ram, 0xe2193c, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7f3b60 | 118 |
| expr_237 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7f3b60 | 119 |
| expr_239 | ExprNode | (ram, 0xe2193c, 4) (ram, 0xe2193c, 4), (unique, 0x23d00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7f3b64 | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (register, 0x4048, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x7f3b68 | 121 |
| expr_243 | ExprNode | None (ram, 0x7f3ac4, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | return | 0x7f3b6c | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7f3b6c | 123 |
| expr_247 | ExprNode | (ram, 0xe2193c, 4) (ram, 0xe2193c, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7f3b6c | 124 |
| expr_249 | ExprNode | (ram, 0xe2193c, 4) (ram, 0xe2193c, 4), (ram, 0xe2193c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f3a60 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 1 | 0x7f3a64 | (register, 0x4048, 4) = trunc((register, 0x5020, 4)) | (register, 0x4048, 4) | (register, 0x5020, 4) | inferred |
| 2 | 0x7f3a6c | (unique, 0x2200, 1) = int_sless((register, 0x4040, 4), (register, 0x4048, 4)) | (unique, 0x2200, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 3 | 0x7f3a6c | if ((unique, 0x2200, 1)) goto (ram, 0x7f3b6c, 1) |  | (ram, 0x7f3b6c, 1), (unique, 0x2200, 1) | inferred |
| 4 | 0x7f3a70 | (register, 0x4058, 4) = trunc((register, 0x5060, 4)) | (register, 0x4058, 4) | (register, 0x5060, 4) | inferred |
| 5 | 0x7f3a74 | (register, 0x4050, 4) = trunc((register, 0x5040, 4)) | (register, 0x4050, 4) | (register, 0x5040, 4) | inferred |
| 6 | 0x7f3a7c | (unique, 0x78c00, 4) = (register, 0x4058, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4058, 4), (const, 0xffffffff, 4) | exact |
| 7 | 0x7f3a90 | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) - (register, 0x4050, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (register, 0x4050, 4) | exact |
| 8 | 0x7f3a90 | (register, 0x4080, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4080, 8) | (unique, 0x79a00, 4) | inferred |
| 9 | 0x7f3aa0 | (unique, 0x22f00, 4) = (unique, 0x79a00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x79a00, 4), (const, 0x1, 4) | exact |
| 10 | 0x7f3aa4 | (unique, 0x23700, 8) = (register, 0x4080, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4080, 8), (const, 0x1, 8) | exact |
| 11 | 0x7f3aa8 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 12 | 0x7f3aa8 | (register, 0x4088, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4088, 8) | (unique, 0x24300, 4) | inferred |
| 13 | 0x7f3ab0 | (register, 0x4090, 8) = (unique, 0x23700, 8) - (register, 0x4088, 8) | (register, 0x4090, 8) | (unique, 0x23700, 8), (register, 0x4088, 8) | exact |
| 14 | 0x7f3ab8 | (register, 0x5024, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (register, 0x5024, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 15 | 0x7f3ab8 | (register, 0x5028, 4) = (register, 0x4050, 4) + (const, 0x2, 4) | (register, 0x5028, 4) | (register, 0x4050, 4), (const, 0x2, 4) | exact |
| 16 | 0x7f3ab8 | (register, 0x502c, 4) = (register, 0x4050, 4) + (const, 0x3, 4) | (register, 0x502c, 4) | (register, 0x4050, 4), (const, 0x3, 4) | exact |
| 17 | 0x7f3abc | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (register, 0x4090, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (register, 0x4090, 4) | exact |
| 18 | 0x7f3abc | (register, 0x4090, 4) = subpiece((register, 0x4090, 8), (const, 0x0, 4)) | (register, 0x4090, 4) | (register, 0x4090, 8), (const, 0x0, 4) | inferred |
| 19 | 0x7f3ac4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 20 | 0x7f3ac4 | (ram, 0xe2193c, 4) = phi((ram, 0xe2193c, 4), (ram, 0xe2193c, 4)) | (ram, 0xe2193c, 4) | (ram, 0xe2193c, 4), (ram, 0xe2193c, 4) | inferred |
| 21 | 0x7f3ac8 | (unique, 0x2200, 1) = int_sless((register, 0x4050, 4), (register, 0x4058, 4)) | (unique, 0x2200, 1) | (register, 0x4050, 4), (register, 0x4058, 4) | inferred |
| 22 | 0x7f3ac8 | if ((unique, 0x2200, 1)) goto (ram, 0x7f3b60, 1) |  | (ram, 0x7f3b60, 1), (unique, 0x2200, 1) | inferred |
| 23 | 0x7f3acc | (register, 0x4008, 8) = int_sext((ram, 0xe2193c, 4)) | (register, 0x4008, 8) | (ram, 0xe2193c, 4) | inferred |
| 24 | 0x7f3ad0 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (const, 0x8, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 25 | 0x7f3adc | if ((register, 0x105, 1)) goto (ram, 0x7f3b38, 1) |  | (ram, 0x7f3b38, 1), (register, 0x105, 1) | inferred |
| 26 | 0x7f3adc | (unique, 0x10000183, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000183, 8) | (register, 0x4008, 8) | inferred |
| 27 | 0x7f3adc | (unique, 0x100001ab, 4) = copy((register, 0x4050, 4)) | (unique, 0x100001ab, 4) | (register, 0x4050, 4) | inferred |
| 28 | 0x7f3ae8 | (unique, 0x31600, 1) = int_equal((register, 0x4090, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4090, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7f3ae8 | if ((unique, 0x31600, 1)) goto (ram, 0x7f3b38, 1) |  | (ram, 0x7f3b38, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x7f3af8 | (unique, 0x24100, 8) = (register, 0x4090, 8) + (register, 0x4008, 8) | (unique, 0x24100, 8) | (register, 0x4090, 8), (register, 0x4008, 8) | exact |
| 31 | 0x7f3b00 | (unique, 0x100000ab, 8) = ptrsub((const, 0x0, 8), (const, 0xe21960, 8)) | (unique, 0x100000ab, 8) | (const, 0x0, 8), (const, 0xe21960, 8) | inferred |
| 32 | 0x7f3b00 | (unique, 0x23700, 8) = ptradd((unique, 0x100000ab, 8), (register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ab, 8), (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 33 | 0x7f3b04 | (unique, 0x1000009b, 8) = ptrsub((const, 0x0, 8), (const, 0xe21950, 8)) | (unique, 0x1000009b, 8) | (const, 0x0, 8), (const, 0xe21950, 8) | inferred |
| 34 | 0x7f3b04 | (unique, 0x23700, 8) = ptradd((unique, 0x1000009b, 8), (register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000009b, 8), (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 35 | 0x7f3b0c | (unique, 0x10000028, 8) = piece((register, 0x5024, 4), (register, 0x4050, 4)) | (unique, 0x10000028, 8) | (register, 0x5024, 4), (register, 0x4050, 4) | inferred |
| 36 | 0x7f3b0c | (unique, 0x10000030, 8) = piece((register, 0x502c, 4), (register, 0x5028, 4)) | (unique, 0x10000030, 8) | (register, 0x502c, 4), (register, 0x5028, 4) | inferred |
| 37 | 0x7f3b0c | (unique, 0x100001a3, 8) = copy((register, 0x4090, 8)) | (unique, 0x100001a3, 8) | (register, 0x4090, 8) | inferred |
| 38 | 0x7f3b10 | (register, 0x50a0, 4) = (register, 0x5080, 4) + (const, 0x4, 4) | (register, 0x50a0, 4) | (register, 0x5080, 4), (const, 0x4, 4) | exact |
| 39 | 0x7f3b10 | (register, 0x50a4, 4) = (register, 0x5084, 4) + (const, 0x4, 4) | (register, 0x50a4, 4) | (register, 0x5084, 4), (const, 0x4, 4) | exact |
| 40 | 0x7f3b10 | (register, 0x50a8, 4) = (register, 0x5088, 4) + (const, 0x4, 4) | (register, 0x50a8, 4) | (register, 0x5088, 4), (const, 0x4, 4) | exact |
| 41 | 0x7f3b10 | (register, 0x50ac, 4) = (register, 0x508c, 4) + (const, 0x4, 4) | (register, 0x50ac, 4) | (register, 0x508c, 4), (const, 0x4, 4) | exact |
| 42 | 0x7f3b10 | (register, 0x4018, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4018, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 43 | 0x7f3b10 | (register, 0x4020, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4020, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 44 | 0x7f3b10 | (register, 0x4028, 8) = phi((unique, 0x100001a3, 8), (register, 0x4028, 8)) | (register, 0x4028, 8) | (unique, 0x100001a3, 8), (register, 0x4028, 8) | inferred |
| 45 | 0x7f3b10 | (register, 0x5080, 4) = subpiece((register, 0x5080, 8), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 8), (const, 0x0, 4) | inferred |
| 46 | 0x7f3b10 | (register, 0x5084, 4) = subpiece((unique, 0x10000163, 8), (const, 0x0, 4)) | (register, 0x5084, 4) | (unique, 0x10000163, 8), (const, 0x0, 4) | inferred |
| 47 | 0x7f3b10 | (register, 0x5080, 8) = phi((unique, 0x10000028, 8), (register, 0x5080, 8)) | (register, 0x5080, 8) | (unique, 0x10000028, 8), (register, 0x5080, 8) | inferred |
| 48 | 0x7f3b10 | (register, 0x5088, 4) = subpiece((register, 0x5088, 8), (const, 0x0, 4)) | (register, 0x5088, 4) | (register, 0x5088, 8), (const, 0x0, 4) | inferred |
| 49 | 0x7f3b10 | (register, 0x508c, 4) = subpiece((unique, 0x1000016b, 8), (const, 0x0, 4)) | (register, 0x508c, 4) | (unique, 0x1000016b, 8), (const, 0x0, 4) | inferred |
| 50 | 0x7f3b10 | (register, 0x5088, 8) = phi((unique, 0x10000030, 8), (register, 0x5088, 8)) | (register, 0x5088, 8) | (unique, 0x10000030, 8), (register, 0x5088, 8) | inferred |
| 51 | 0x7f3b10 | (unique, 0x10000163, 8) = int_right((unique, 0x100001b7, 8), (const, 0x20, 4)) | (unique, 0x10000163, 8) | (unique, 0x100001b7, 8), (const, 0x20, 4) | inferred |
| 52 | 0x7f3b10 | (unique, 0x1000016b, 8) = int_right((unique, 0x100001bf, 8), (const, 0x20, 4)) | (unique, 0x1000016b, 8) | (unique, 0x100001bf, 8), (const, 0x20, 4) | inferred |
| 53 | 0x7f3b10 | (unique, 0x100001b7, 8) = cast((register, 0x5080, 8)) | (unique, 0x100001b7, 8) | (register, 0x5080, 8) | inferred |
| 54 | 0x7f3b10 | (unique, 0x100001bf, 8) = cast((register, 0x5088, 8)) | (unique, 0x100001bf, 8) | (register, 0x5088, 8) | inferred |
| 55 | 0x7f3b14 | *((unique, 0x100001c7, 8)) = (unique, 0x10000048, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c7, 8), (unique, 0x10000048, 8) | exact |
| 56 | 0x7f3b14 | *((unique, 0x100001cf, 8)) = (unique, 0x10000038, 8) |  | (const, 0x1b1, 4), (unique, 0x100001cf, 8), (unique, 0x10000038, 8) | exact |
| 57 | 0x7f3b14 | *((unique, 0x100001d7, 8)) = (unique, 0x10000050, 8) |  | (const, 0x1b1, 4), (unique, 0x100001d7, 8), (unique, 0x10000050, 8) | exact |
| 58 | 0x7f3b14 | *((unique, 0x100001df, 8)) = (unique, 0x10000040, 8) |  | (const, 0x1b1, 4), (unique, 0x100001df, 8), (unique, 0x10000040, 8) | exact |
| 59 | 0x7f3b14 | (unique, 0x10000038, 8) = piece((register, 0x4040, 4), (register, 0x4040, 4)) | (unique, 0x10000038, 8) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 60 | 0x7f3b14 | (unique, 0x10000040, 8) = piece((register, 0x4040, 4), (register, 0x4040, 4)) | (unique, 0x10000040, 8) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 61 | 0x7f3b14 | (unique, 0x10000048, 8) = piece((register, 0x4040, 4), (register, 0x4040, 4)) | (unique, 0x10000048, 8) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 62 | 0x7f3b14 | (unique, 0x10000050, 8) = piece((register, 0x4040, 4), (register, 0x4040, 4)) | (unique, 0x10000050, 8) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 63 | 0x7f3b14 | (unique, 0xef00, 8) = ptradd((register, 0x4020, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4020, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 64 | 0x7f3b14 | (unique, 0x10000008, 8) = ptradd((register, 0x4020, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x10000008, 8) | (register, 0x4020, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 65 | 0x7f3b14 | (unique, 0x10000010, 8) = ptradd((register, 0x4020, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000010, 8) | (register, 0x4020, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 66 | 0x7f3b14 | (unique, 0x100001c7, 8) = cast((unique, 0x10000008, 8)) | (unique, 0x100001c7, 8) | (unique, 0x10000008, 8) | inferred |
| 67 | 0x7f3b14 | (unique, 0x100001cf, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100001cf, 8) | (unique, 0xef00, 8) | inferred |
| 68 | 0x7f3b14 | (unique, 0x100001d7, 8) = cast((unique, 0x10000010, 8)) | (unique, 0x100001d7, 8) | (unique, 0x10000010, 8) | inferred |
| 69 | 0x7f3b14 | (unique, 0x100001df, 8) = cast((register, 0x4020, 8)) | (unique, 0x100001df, 8) | (register, 0x4020, 8) | inferred |
| 70 | 0x7f3b18 | *((unique, 0x100001e7, 8)) = (register, 0x5088, 8) |  | (const, 0x1b1, 4), (unique, 0x100001e7, 8), (register, 0x5088, 8) | exact |
| 71 | 0x7f3b18 | *((unique, 0x100001ef, 8)) = (register, 0x5080, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ef, 8), (register, 0x5080, 8) | exact |
| 72 | 0x7f3b18 | *((unique, 0x100001f7, 8)) = (unique, 0x10000060, 8) |  | (const, 0x1b1, 4), (unique, 0x100001f7, 8), (unique, 0x10000060, 8) | exact |
| 73 | 0x7f3b18 | *((unique, 0x100001ff, 8)) = (unique, 0x10000058, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ff, 8), (unique, 0x10000058, 8) | exact |
| 74 | 0x7f3b18 | (unique, 0x10000058, 8) = piece((register, 0x50a4, 4), (register, 0x50a0, 4)) | (unique, 0x10000058, 8) | (register, 0x50a4, 4), (register, 0x50a0, 4) | inferred |
| 75 | 0x7f3b18 | (unique, 0x10000060, 8) = piece((register, 0x50ac, 4), (register, 0x50a8, 4)) | (unique, 0x10000060, 8) | (register, 0x50ac, 4), (register, 0x50a8, 4) | inferred |
| 76 | 0x7f3b18 | (unique, 0xef00, 8) = ptradd((register, 0x4018, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4018, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 77 | 0x7f3b18 | (unique, 0x10000018, 8) = ptradd((register, 0x4018, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x10000018, 8) | (register, 0x4018, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 78 | 0x7f3b18 | (unique, 0x10000020, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000020, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 79 | 0x7f3b18 | (unique, 0x100001e7, 8) = cast((unique, 0x10000018, 8)) | (unique, 0x100001e7, 8) | (unique, 0x10000018, 8) | inferred |
| 80 | 0x7f3b18 | (unique, 0x100001ef, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100001ef, 8) | (unique, 0xef00, 8) | inferred |
| 81 | 0x7f3b18 | (unique, 0x100001f7, 8) = cast((unique, 0x10000020, 8)) | (unique, 0x100001f7, 8) | (unique, 0x10000020, 8) | inferred |
| 82 | 0x7f3b18 | (unique, 0x100001ff, 8) = cast((register, 0x4018, 8)) | (unique, 0x100001ff, 8) | (register, 0x4018, 8) | inferred |
| 83 | 0x7f3b1c | (register, 0x5080, 4) = (register, 0x5080, 4) + (const, 0x8, 4) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x8, 4) | exact |
| 84 | 0x7f3b1c | (register, 0x5084, 4) = (register, 0x5084, 4) + (const, 0x8, 4) | (register, 0x5084, 4) | (register, 0x5084, 4), (const, 0x8, 4) | exact |
| 85 | 0x7f3b1c | (register, 0x5088, 4) = (register, 0x5088, 4) + (const, 0x8, 4) | (register, 0x5088, 4) | (register, 0x5088, 4), (const, 0x8, 4) | exact |
| 86 | 0x7f3b1c | (register, 0x508c, 4) = (register, 0x508c, 4) + (const, 0x8, 4) | (register, 0x508c, 4) | (register, 0x508c, 4), (const, 0x8, 4) | exact |
| 87 | 0x7f3b1c | (register, 0x5080, 8) = piece((register, 0x5084, 4), (register, 0x5080, 4)) | (register, 0x5080, 8) | (register, 0x5084, 4), (register, 0x5080, 4) | inferred |
| 88 | 0x7f3b1c | (register, 0x5088, 8) = piece((register, 0x508c, 4), (register, 0x5088, 4)) | (register, 0x5088, 8) | (register, 0x508c, 4), (register, 0x5088, 4) | inferred |
| 89 | 0x7f3b20 | (register, 0x4028, 8) = (register, 0x4028, 8) + (const, 0xfffffffffffffff8, 8) | (register, 0x4028, 8) | (register, 0x4028, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 90 | 0x7f3b24 | (unique, 0x23700, 8) = ptradd((register, 0x4018, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4018, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 91 | 0x7f3b28 | (unique, 0x23700, 8) = ptradd((register, 0x4020, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4020, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 92 | 0x7f3b2c | (unique, 0x31400, 1) = int_notequal((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 93 | 0x7f3b2c | if ((unique, 0x31400, 1)) goto (ram, 0x7f3b10, 1) |  | (ram, 0x7f3b10, 1), (unique, 0x31400, 1) | inferred |
| 94 | 0x7f3b34 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 95 | 0x7f3b34 | if ((unique, 0x31500, 1)) goto (ram, 0x7f3b58, 1) |  | (ram, 0x7f3b58, 1), (unique, 0x31500, 1) | inferred |
| 96 | 0x7f3b34 | (unique, 0x100001b3, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x100001b3, 4) | (unique, 0x23d00, 4) | inferred |
| 97 | 0x7f3b38 | (register, 0x4010, 8) = phi((unique, 0x10000183, 8), (unique, 0x10000183, 8), (unique, 0x24100, 8)) | (register, 0x4010, 8) | (unique, 0x10000183, 8), (unique, 0x10000183, 8), (unique, 0x24100, 8) | inferred |
| 98 | 0x7f3b38 | (register, 0x4018, 4) = phi((unique, 0x100001ab, 4), (unique, 0x100001ab, 4), (unique, 0x100001b3, 4)) | (register, 0x4018, 4) | (unique, 0x100001ab, 4), (unique, 0x100001ab, 4), (unique, 0x100001... | inferred |
| 99 | 0x7f3b3c | (unique, 0x10000093, 8) = ptrsub((const, 0x0, 8), (const, 0xe21940, 8)) | (unique, 0x10000093, 8) | (const, 0x0, 8), (const, 0xe21940, 8) | inferred |
| 100 | 0x7f3b3c | (unique, 0x24100, 8) = ptradd((unique, 0x10000093, 8), (register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x10000093, 8), (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 101 | 0x7f3b40 | (unique, 0x100000a3, 8) = ptrsub((const, 0x0, 8), (const, 0xe21950, 8)) | (unique, 0x100000a3, 8) | (const, 0x0, 8), (const, 0xe21950, 8) | inferred |
| 102 | 0x7f3b40 | (unique, 0x24100, 8) = ptradd((unique, 0x100000a3, 8), (register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x100000a3, 8), (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 103 | 0x7f3b40 | (unique, 0x10000173, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000173, 8) | (unique, 0x24100, 8) | inferred |
| 104 | 0x7f3b40 | (unique, 0x10000193, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000193, 8) | (unique, 0x24100, 8) | inferred |
| 105 | 0x7f3b44 | *((register, 0x4020, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x4018, 4) | exact |
| 106 | 0x7f3b44 | (register, 0x4010, 8) = phi((unique, 0x10000173, 8), (unique, 0x1000017b, 8)) | (register, 0x4010, 8) | (unique, 0x10000173, 8), (unique, 0x1000017b, 8) | inferred |
| 107 | 0x7f3b44 | (register, 0x4020, 8) = phi((unique, 0x10000193, 8), (unique, 0x1000019b, 8)) | (register, 0x4020, 8) | (unique, 0x10000193, 8), (unique, 0x1000019b, 8) | inferred |
| 108 | 0x7f3b44 | (register, 0x4018, 4) = phi((register, 0x4018, 4), (unique, 0x22f00, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (unique, 0x22f00, 4) | inferred |
| 109 | 0x7f3b44 | (register, 0x4020, 8) = ptradd((register, 0x4020, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 110 | 0x7f3b48 | (unique, 0x22f00, 4) = (register, 0x4018, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4018, 4), (const, 0x1, 4) | exact |
| 111 | 0x7f3b4c | (register, 0x108, 1) = int_notequal((register, 0x4058, 4), (unique, 0x22f00, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (unique, 0x22f00, 4) | inferred |
| 112 | 0x7f3b50 | *((register, 0x4010, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 4) | exact |
| 113 | 0x7f3b50 | (register, 0x4010, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 114 | 0x7f3b54 | if ((register, 0x108, 1)) goto (ram, 0x7f3b44, 1) |  | (ram, 0x7f3b44, 1), (register, 0x108, 1) | inferred |
| 115 | 0x7f3b54 | (unique, 0x1000017b, 8) = copy((register, 0x4010, 8)) | (unique, 0x1000017b, 8) | (register, 0x4010, 8) | inferred |
| 116 | 0x7f3b54 | (unique, 0x1000019b, 8) = copy((register, 0x4020, 8)) | (unique, 0x1000019b, 8) | (register, 0x4020, 8) | inferred |
| 117 | 0x7f3b58 | (unique, 0x23d00, 4) = (unique, 0x22f00, 4) + (ram, 0xe2193c, 4) | (unique, 0x23d00, 4) | (unique, 0x22f00, 4), (ram, 0xe2193c, 4) | exact |
| 118 | 0x7f3b60 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 119 | 0x7f3b60 | (ram, 0xe2193c, 4) = phi((ram, 0xe2193c, 4), (unique, 0x23d00, 4)) | (ram, 0xe2193c, 4) | (ram, 0xe2193c, 4), (unique, 0x23d00, 4) | inferred |
| 120 | 0x7f3b64 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (register, 0x4048, 4) | inferred |
| 121 | 0x7f3b68 | if ((register, 0x108, 1)) goto (ram, 0x7f3ac4, 1) |  | (ram, 0x7f3ac4, 1), (register, 0x108, 1) | inferred |
| 122 | 0x7f3b6c | return  |  | (const, 0x0, 8) | inferred |
| 123 | 0x7f3b6c | (ram, 0xe2193c, 4) = copy((ram, 0xe2193c, 4)) | (ram, 0xe2193c, 4) | (ram, 0xe2193c, 4) | inferred |
| 124 | 0x7f3b6c | (ram, 0xe2193c, 4) = phi((ram, 0xe2193c, 4), (ram, 0xe2193c, 4)) | (ram, 0xe2193c, 4) | (ram, 0xe2193c, 4), (ram, 0xe2193c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x7f3a60\n0x7f3a6c"]
    BB1["Block 1\n0x7f3a70\n0x7f3ac0"]
    BB2["Block 2\n0x7f3ac4\n0x7f3ac8"]
    BB3["Block 3\n0x7f3acc\n0x7f3adc"]
    BB4["Block 4\n0x7f3ae0\n0x7f3ae8"]
    BB5["Block 5\n0x7f3aec\n0x7f3b0c"]
    BB6["Block 6\n0x7f3b10\n0x7f3b2c"]
    BB7["Block 7\n0x7f3b30\n0x7f3b34"]
    BB8["Block 8\n0x7f3b38\n0x7f3b40"]
    BB9["Block 9\n0x7f3b44\n0x7f3b54"]
    BB10["Block 10\n0x7f3b58\n0x7f3b5c"]
    BB11["Block 11\n0x7f3b60\n0x7f3b68"]
    BB12["Block 12\n0x7f3b6c\n0x7f3b6c"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f3a60 | 0x7f3a6c | 0 | 2 |
| 1 | 0x7f3a70 | 0x7f3ac0 | 1 | 1 |
| 2 | 0x7f3ac4 | 0x7f3ac8 | 2 | 2 |
| 3 | 0x7f3acc | 0x7f3adc | 1 | 2 |
| 4 | 0x7f3ae0 | 0x7f3ae8 | 1 | 2 |
| 5 | 0x7f3aec | 0x7f3b0c | 1 | 1 |
| 6 | 0x7f3b10 | 0x7f3b2c | 2 | 2 |
| 7 | 0x7f3b30 | 0x7f3b34 | 1 | 2 |
| 8 | 0x7f3b38 | 0x7f3b40 | 3 | 1 |
| 9 | 0x7f3b44 | 0x7f3b54 | 2 | 2 |
| 10 | 0x7f3b58 | 0x7f3b5c | 2 | 1 |
| 11 | 0x7f3b60 | 0x7f3b68 | 2 | 2 |
| 12 | 0x7f3b6c | 0x7f3b6c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x7f3a60\n0x7f3a6f"]
    BB1["Block 1\n0x7f3a70\n0x7f3ac3"]
    BB2["Block 2\n0x7f3ac4\n0x7f3acb"]
    BB3["Block 3\n0x7f3acc\n0x7f3adf"]
    BB4["Block 4\n0x7f3ae0\n0x7f3aeb"]
    BB5["Block 5\n0x7f3aec\n0x7f3b0f"]
    BB6["Block 6\n0x7f3b10\n0x7f3b2f"]
    BB7["Block 7\n0x7f3b30\n0x7f3b37"]
    BB8["Block 8\n0x7f3b38\n0x7f3b43"]
    BB9["Block 9\n0x7f3b44\n0x7f3b57"]
    BB10["Block 10\n0x7f3b58\n0x7f3b5f"]
    BB11["Block 11\n0x7f3b60\n0x7f3b6b"]
    BB12["Block 12\n0x7f3b6c\n0x7f3b6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB2
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f3a60 | 0x7f3a6f | 4 |
| 1 | 0x7f3a70 | 0x7f3ac3 | 21 |
| 2 | 0x7f3ac4 | 0x7f3acb | 2 |
| 3 | 0x7f3acc | 0x7f3adf | 5 |
| 4 | 0x7f3ae0 | 0x7f3aeb | 3 |
| 5 | 0x7f3aec | 0x7f3b0f | 9 |
| 6 | 0x7f3b10 | 0x7f3b2f | 8 |
| 7 | 0x7f3b30 | 0x7f3b37 | 2 |
| 8 | 0x7f3b38 | 0x7f3b43 | 3 |
| 9 | 0x7f3b44 | 0x7f3b57 | 5 |
| 10 | 0x7f3b58 | 0x7f3b5f | 2 |
| 11 | 0x7f3b60 | 0x7f3b6b | 3 |
| 12 | 0x7f3b6c | 0x7f3b6f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 3 | 8 |
| 8 | 9 |
| 3 | 10 |
| 2 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MaxX | float |
| parameter | MinX | float |
| parameter | MaxY | float |
| parameter | MinY | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100001c7, 8) |
| global_write | addr: (unique, 0x100001cf, 8) |
| global_write | addr: (unique, 0x100001d7, 8) |
| global_write | addr: (unique, 0x100001df, 8) |
| global_write | addr: (unique, 0x100001e7, 8) |
| global_write | addr: (unique, 0x100001ef, 8) |
| global_write | addr: (unique, 0x100001f7, 8) |
| global_write | addr: (unique, 0x100001ff, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887050` | — | — | INDIRECTION | No | Yes |
| `0x90d828` | — | — | DATA | No | Yes |

## Class Context: `CWorldScan`

```mermaid
classDiagram
    class CWorldScan {
        undefined ?
        ScanWorld()
        ScanWorld()
        SetExtraRectangleToScan()
    }
    note "No inheritance relations found"
```

