# Function: `MarkRegionsForCoors`

> **Qualified Name:** `CPathFind::MarkRegionsForCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e00c4` |
| **Signature** | `void MarkRegionsForCoors(CPathFind * this, CVector Coors, float Range)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x4e00c4` .. `0x4e01df` |

## Function Metadata

**Comment:**

pathfind.cpp:6058
DWARF DIE: 59b105
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void MarkRegionsForCoors(CPathFind * this, CVector Coors, float Range)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e00c4
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void MarkRegionsForCoors(CPathFind * this, CVector Coors, float Range)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: UInt8 * | UInt8
 * TYPE: CPathFind * | CPathFind
 * TYPE: long | long
 * TYPE: uint | uint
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
 * TYPE: float | float
 */

/* pathfind.cpp:6058
   DWARF DIE: 59b105
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void MarkRegionsForCoors(CPathFind * this, CVector Coors, float Range)
    */

void __thiscall CPathFind::MarkRegionsForCoors(CPathFind *this,CVector Coors,float Range)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  UInt8 *__s;
  long lVar8;
  
                    /* Unresolved local var: Int32 MinRegionX@[???]
                       Unresolved local var: Int32 MaxRegionX@[???]
                       Unresolved local var: Int32 MinRegionY@[???]
                       Unresolved local var: Int32 MaxRegionY@[???] */
                    /* Begin: inline Int32 FindXRegionForCoors(CPathFind * this, float X)
                       Unresolved local var: Int32 ResultX@[???] */
                    /* Begin: inline Int32 FindXRegionForCoors(CPathFind * this, float X)
                       Unresolved local var: Int32 ResultX@[???] */
                    /* Begin: inline Int32 FindXRegionForCoors(CPathFind * this, float X)
                       Unresolved local var: Int32 ResultX@[???] */
  uVar3 = (uint)(((Coors.super_RwV3d.x - Range) + 3000.0) / 750.0);
                    /* Begin: inline Int32 FindYRegionForCoors(CPathFind * this, float Y)
                       Unresolved local var: Int32 ResultY@[???] */
  uVar4 = (uint)((Coors.super_RwV3d.x + Range + 3000.0) / 750.0);
  uVar3 = uVar3 & ((int)uVar3 >> 0x1f ^ 0xffffffffU);
  uVar5 = (uint)(((Coors.super_RwV3d.y - Range) + 3000.0) / 750.0);
  uVar4 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
  uVar6 = (uint)((Coors.super_RwV3d.y + Range + 3000.0) / 750.0);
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
                    /* Begin: lexical_block_4
                       Unresolved local var: Int32 RegionX@[???] */
  if ((int)uVar3 <= (int)uVar4) {
    uVar7 = 0xfffffff8;
    uVar2 = uVar1;
    if ((int)uVar1 <= (int)uVar6) {
      uVar2 = uVar6;
    }
    if (0xfffffff8 < ~uVar5) {
      uVar7 = ~uVar5;
    }
    lVar8 = (ulong)uVar3 - 1;
    __s = ToBeStreamed[uVar3] + uVar1;
    do {
                    /* Begin: lexical_block_4_0
                       Unresolved local var: Int32 RegionY@[???] */
      if ((int)uVar1 <= (int)uVar6) {
        memset(__s,1,(ulong)(uVar2 + uVar7 + 1) + 1);
      }
      lVar8 = lVar8 + 1;
      __s = __s + 8;
    } while (lVar8 < (long)(ulong)uVar4);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e00c4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x4e00c4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4e00e4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 3 | `0x4e00e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 4 | `0x4e00ec` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 5 | `0x4e00f0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 6 | `0x4e00f8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 7 | `0x4e00fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 8 | `0x4e0100` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 9 | `0x4e0104` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x443b8000, 4)` | Floating-point division |
| 10 | `0x4e0108` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x443b8000, 4)` | Floating-point division |
| 11 | `0x4e010c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 12 | `0x4e0110` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 13 | `0x4e0114` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (const, 0x443b8000, 4)` | Floating-point division |
| 14 | `0x4e0118` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 15 | `0x4e011c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000079, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 16 | `0x4e011c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 17 | `0x4e011c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4040, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 18 | `0x4e011c` | **CAST** | `(unique, 0x10000079, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 19 | `0x4e0124` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x443b8000, 4)` | Floating-point division |
| 20 | `0x4e0128` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 21 | `0x4e012c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x1000007d, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 22 | `0x4e012c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 23 | `0x4e012c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4048, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 24 | `0x4e012c` | **CAST** | `(unique, 0x1000007d, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 25 | `0x4e0134` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 26 | `0x4e0138` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000081, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 27 | `0x4e0138` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 28 | `0x4e0138` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4050, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 29 | `0x4e0138` | **CAST** | `(unique, 0x10000081, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 30 | `0x4e013c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x6, 4), (unique, 0x10000085, 4)` | Signed integer less-than (<) |
| 31 | `0x4e013c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4e013c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 33 | `0x4e013c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x4e013c` | **CAST** | `(unique, 0x10000085, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 35 | `0x4e0144` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000089, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 36 | `0x4e0144` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 37 | `0x4e0144` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4060, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 38 | `0x4e0144` | **CAST** | `(unique, 0x10000089, 4)` | `(register, 0x4060, 4)` | Type cast without changing bit representation |
| 39 | `0x4e0148` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x6, 4), (unique, 0x1000008d, 4)` | Signed integer less-than (<) |
| 40 | `0x4e0148` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4e0148` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 42 | `0x4e0148` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x4e0148` | **CAST** | `(unique, 0x1000008d, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 44 | `0x4e0150` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x6, 4), (unique, 0x10000091, 4)` | Signed integer less-than (<) |
| 45 | `0x4e0150` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4e0150` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 47 | `0x4e0150` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000075, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x4e0150` | **COPY** | `(unique, 0x10000075, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 49 | `0x4e0150` | **CAST** | `(unique, 0x10000091, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 50 | `0x4e0158` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x6, 4), (unique, 0x10000095, 4)` | Signed integer less-than (<) |
| 51 | `0x4e0158` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 52 | `0x4e0158` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 53 | `0x4e0158` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x4e0158` | **CAST** | `(unique, 0x10000095, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 55 | `0x4e0160` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000099, 4), (unique, 0x1000009d, 4)` | Signed integer less-than-or-equal (<=) |
| 56 | `0x4e0160` | **CBRANCH** | `` | `(ram, 0x4e01cc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 57 | `0x4e0160` | **CAST** | `(unique, 0x10000099, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 58 | `0x4e0160` | **CAST** | `(unique, 0x1000009d, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 59 | `0x4e0164` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 60 | `0x4e0170` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x2b900, 4)` | Bitwise NOT (one's complement) |
| 61 | `0x4e0178` | **COPY** | `(register, 0x4068, 4)` | `(const, 0xfffffff8, 4)` | Direct copy/assignment of a value |
| 62 | `0x4e017c` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x100000a1, 4), (unique, 0x100000a5, 4)` | Signed integer less-than-or-equal (<=) |
| 63 | `0x4e017c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 64 | `0x4e017c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000006d, 4), (unique, 0x10000071, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4e017c` | **COPY** | `(unique, 0x1000006d, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 66 | `0x4e017c` | **COPY** | `(unique, 0x10000071, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 67 | `0x4e017c` | **CAST** | `(unique, 0x100000a1, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 68 | `0x4e017c` | **CAST** | `(unique, 0x100000a5, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 69 | `0x4e0184` | **INT_LESS** | `(unique, 0x3900, 1)` | `(const, 0xfffffff8, 4), (unique, 0x56300, 4)` | Unsigned integer less-than (<) |
| 70 | `0x4e0184` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3900, 1)` | Conditional branch based on boolean condition |
| 71 | `0x4e0184` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(unique, 0x2b900, 4)` | Bitwise NOT (one's complement) |
| 72 | `0x4e0184` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4068, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x4e0188` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x3cc00, 4)` | Integer addition |
| 74 | `0x4e018c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 75 | `0x4e0190` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 76 | `0x4e0190` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(const, 0x0, 8), (const, 0xa9053c, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4e0194` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 78 | `0x4e0194` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 79 | `0x4e0198` | **INT_SUB** | `(register, 0x40c0, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer subtraction |
| 80 | `0x4e019c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 81 | `0x4e01a0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 82 | `0x4e01a0` | **PTRADD** | `(unique, 0x10000055, 8)` | `(unique, 0x10000045, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x4e01a0` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(unique, 0x10000055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4e01a0` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000005d, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x4e01a4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x22800, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x4e01a4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x4e01a8` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100000a9, 4), (unique, 0x100000ad, 4)` | Signed integer less-than-or-equal (<=) |
| 88 | `0x4e01a8` | **CBRANCH** | `` | `(ram, 0x4e01bc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 89 | `0x4e01a8` | **CAST** | `(unique, 0x100000a9, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 90 | `0x4e01a8` | **CAST** | `(unique, 0x100000ad, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 91 | `0x4e01b8` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x40a0, 8), (const, 0x1, 4), (unique, ...` | Direct function call |
| 92 | `0x4e01bc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 93 | `0x4e01c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x4e01c8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x100000b1, 8)` | Signed integer less-than (<) |
| 95 | `0x4e01c8` | **CBRANCH** | `` | `(ram, 0x4e01a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 96 | `0x4e01c8` | **CAST** | `(unique, 0x100000b1, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 97 | `0x4e01dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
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
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ADD | Integer addition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __s | (unique, 0x22800, 8) | ? | — | 556 | 773 | 217 |
| __s | (unique, 0x23700, 8) | ? | — | 330 | 556 | 226 |
| __s | (register, 0x40a0, 8) | ? | — | 310 | 556 | 246 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| lVar8 | (unique, 0x23700, 8) | ? | — | 314 | 574 | 260 |
| lVar8 | (register, 0x40c0, 8) | ? | — | 314 | 574 | 260 |
| lVar8 | (register, 0x40c0, 8) | ? | — | 275 | 574 | 299 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 283 | 789 | 506 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 179 | 405 | 226 |
| uVar1 | (unique, 0x10000075, 4) | ? | — | 405 | 776 | 371 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 253 | 402 | 149 |
| uVar2 | (unique, 0x1000006d, 4) | ? | — | 402 | 774 | 372 |
| uVar2 | (unique, 0x10000071, 4) | ? | — | 402 | 775 | 373 |
| uVar3 | (unique, 0x2b900, 4) | ? | — | 107 | 780 | 673 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 257 | 785 | 528 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 144 | 407 | 263 |
| uVar3 | (register, 0x4040, 4) | ? | — | 90 | 777 | 687 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 367 | 368 | 1 |
| uVar4 | (unique, 0x2b900, 4) | ? | — | 122 | 782 | 660 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 209 | 786 | 577 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 164 | 406 | 242 |
| uVar4 | (register, 0x4048, 4) | ? | — | 102 | 778 | 676 |
| uVar5 | (unique, 0x2b900, 4) | ? | — | 139 | 783 | 644 |
| uVar5 | (register, 0x4050, 4) | ? | — | 117 | 779 | 662 |
| uVar6 | (unique, 0x2b900, 4) | ? | — | 159 | 784 | 625 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 404 | 790 | 386 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 194 | 404 | 210 |
| uVar6 | (register, 0x4060, 4) | ? | — | 134 | 781 | 647 |
| Range | (register, 0x5060, 4) | ? | — | 39 | 54 | 15 |
| uVar7 | (unique, 0x3cc00, 4) | ? | — | 253 | 408 | 155 |
| uVar7 | (unique, 0x3cc00, 4) | ? | — | 248 | 408 | 160 |
| uVar7 | (register, 0x4068, 4) | ? | — | 408 | 722 | 314 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| Range | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __s | (register, 0x40a0, 8) | 0x4e01a4 | CALL@0x4e01b8, PTRADD@0x4e01c4 |
| lVar8 | (register, 0x40c0, 8) | 0x4e01a4 | INT_ADD@0x4e01bc |
| uVar1 | (unique, 0x3b200, 4) | 0x4e0150 | CAST@0x4e017c, COPY@0x4e017c, INT_ZEXT@0x4e01a0, CAST@0x4e01a8 |
| uVar2 | (unique, 0x3b200, 4) | 0x4e017c | INT_ADD@0x4e0188 |
| uVar3 | (unique, 0x3b200, 4) | 0x4e013c | CAST@0x4e0160, INT_ZEXT@0x4e018c, INT_ZEXT@0x4e0190 |
| uVar4 | (unique, 0x3b200, 4) | 0x4e0148 | CAST@0x4e0160, INT_ZEXT@0x4e0164 |
| uVar6 | (unique, 0x3b200, 4) | 0x4e0158 | CAST@0x4e017c, COPY@0x4e017c, CAST@0x4e01a8 |
| uVar7 | (unique, 0x3cc00, 4) | 0x4e0184 | INT_ADD@0x4e0188 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 84

## Decompiler AST

Nodes: 215 | Edges: 214

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e00c4 | — |
| block_1 | BlockNode | B1 | 0x4e013c | — |
| block_2 | BlockNode | B2 | 0x4e013c | — |
| block_3 | BlockNode | B3 | 0x4e0148 | — |
| block_4 | BlockNode | B4 | 0x4e0148 | — |
| block_5 | BlockNode | B5 | 0x4e0150 | — |
| block_6 | BlockNode | B6 | 0x4e0150 | — |
| block_7 | BlockNode | B7 | 0x4e0158 | — |
| block_8 | BlockNode | B8 | 0x4e0158 | — |
| block_9 | BlockNode | B9 | 0x4e0164 | — |
| block_10 | BlockNode | B10 | 0x4e017c | — |
| block_11 | BlockNode | B11 | 0x4e017c | — |
| block_12 | BlockNode | B12 | 0x4e0184 | — |
| block_13 | BlockNode | B13 | 0x4e0184 | — |
| block_14 | BlockNode | B14 | 0x4e01a4 | — |
| block_15 | BlockNode | B15 | 0x4e01ac | — |
| block_16 | BlockNode | B16 | 0x4e01bc | — |
| block_17 | BlockNode | B17 | 0x4e01cc | — |
| stmt_0 | StmtNode | assignment | 0x4e00c4 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e00c4 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e00e4 | 2 |
| expr_5 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e00e8 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e00ec | 4 |
| expr_9 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e00f0 | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e00f8 | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x453b8000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e00fc | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x453b8000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e0100 | 8 |
| expr_17 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0x453b8000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e0104 | 9 |
| expr_19 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x443b8000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e0108 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x443b8000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e010c | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (register, 0x5040, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e0110 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x453b8000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e0114 | 13 |
| expr_27 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (const, 0x443b8000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e0118 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e011c | 15 |
| expr_31 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000079, 4), (const, 0x1f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e011c | 16 |
| expr_33 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e011c | 17 |
| expr_35 | ExprNode | (unique, 0x2b900, 4) (register, 0x4040, 4), (unique, 0x2b700, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e011c | 18 |
| expr_37 | ExprNode | (unique, 0x10000079, 4) (register, 0x4040, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e0124 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x443b8000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4e0128 | 20 |
| expr_41 | ExprNode | (register, 0x4050, 4) (register, 0x5080, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e012c | 21 |
| expr_43 | ExprNode | (unique, 0x8100, 4) (unique, 0x1000007d, 4), (const, 0x1f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e012c | 22 |
| expr_45 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e012c | 23 |
| expr_47 | ExprNode | (unique, 0x2b900, 4) (register, 0x4048, 4), (unique, 0x2b700, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4e012c | 24 |
| expr_49 | ExprNode | (unique, 0x1000007d, 4) (register, 0x4048, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e0134 | 25 |
| expr_51 | ExprNode | (register, 0x4060, 4) (register, 0x5020, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4e0138 | 26 |
| expr_53 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000081, 4), (const, 0x1f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e0138 | 27 |
| expr_55 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4e0138 | 28 |
| expr_57 | ExprNode | (unique, 0x2b900, 4) (register, 0x4050, 4), (unique, 0x2b700, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4e0138 | 29 |
| expr_59 | ExprNode | (unique, 0x10000081, 4) (register, 0x4050, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e013c | 30 |
| expr_61 | ExprNode | (unique, 0x3d00, 1) (const, 0x6, 4), (unique, 0x10000085, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x4e013c | 31 |
| expr_63 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4e013c | 32 |
| expr_65 | ExprNode | (unique, 0x3b200, 4) (const, 0x7, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4e013c | 33 |
| expr_67 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4e013c | 34 |
| expr_69 | ExprNode | (unique, 0x10000085, 4) (unique, 0x2b900, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4e0144 | 35 |
| expr_71 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000089, 4), (const, 0x1f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4e0144 | 36 |
| expr_73 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4e0144 | 37 |
| expr_75 | ExprNode | (unique, 0x2b900, 4) (register, 0x4060, 4), (unique, 0x2b700, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4e0144 | 38 |
| expr_77 | ExprNode | (unique, 0x10000089, 4) (register, 0x4060, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4e0148 | 39 |
| expr_79 | ExprNode | (unique, 0x3d00, 1) (const, 0x6, 4), (unique, 0x1000008d, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x4e0148 | 40 |
| expr_81 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4e0148 | 41 |
| expr_83 | ExprNode | (unique, 0x3b200, 4) (const, 0x7, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4e0148 | 42 |
| expr_85 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4e0148 | 43 |
| expr_87 | ExprNode | (unique, 0x1000008d, 4) (unique, 0x2b900, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4e0150 | 44 |
| expr_89 | ExprNode | (unique, 0x3d00, 1) (const, 0x6, 4), (unique, 0x10000091, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x4e0150 | 45 |
| expr_91 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4e0150 | 46 |
| expr_93 | ExprNode | (unique, 0x3b200, 4) (const, 0x7, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4e0150 | 47 |
| expr_95 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000075, 4), (unique, 0x3b200, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4e0150 | 48 |
| expr_97 | ExprNode | (unique, 0x10000075, 4) (unique, 0x2b900, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4e0150 | 49 |
| expr_99 | ExprNode | (unique, 0x10000091, 4) (unique, 0x2b900, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4e0158 | 50 |
| expr_101 | ExprNode | (unique, 0x3d00, 1) (const, 0x6, 4), (unique, 0x10000095, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x4e0158 | 51 |
| expr_103 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4e0158 | 52 |
| expr_105 | ExprNode | (unique, 0x3b200, 4) (const, 0x7, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4e0158 | 53 |
| expr_107 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4e0158 | 54 |
| expr_109 | ExprNode | (unique, 0x10000095, 4) (unique, 0x2b900, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4e0160 | 55 |
| expr_111 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000099, 4), (unique, 0x1000009d, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x4e0160 | 56 |
| expr_113 | ExprNode | None (ram, 0x4e01cc, 1), (unique, 0x2800, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4e0160 | 57 |
| expr_115 | ExprNode | (unique, 0x10000099, 4) (unique, 0x3b200, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4e0160 | 58 |
| expr_117 | ExprNode | (unique, 0x1000009d, 4) (unique, 0x3b200, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4e0164 | 59 |
| expr_119 | ExprNode | (register, 0x40b8, 8) (unique, 0x3b200, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4e0170 | 60 |
| expr_121 | ExprNode | (unique, 0x56300, 4) (unique, 0x2b900, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4e0178 | 61 |
| expr_123 | ExprNode | (register, 0x4068, 4) (const, 0xfffffff8, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4e017c | 62 |
| expr_125 | ExprNode | (unique, 0x4100, 1) (unique, 0x100000a1, 4), (unique, 0x100000a5, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x4e017c | 63 |
| expr_127 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x4e017c | 64 |
| expr_129 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000006d, 4), (unique, 0x10000071, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4e017c | 65 |
| expr_131 | ExprNode | (unique, 0x1000006d, 4) (unique, 0x3b200, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4e017c | 66 |
| expr_133 | ExprNode | (unique, 0x10000071, 4) (unique, 0x3b200, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4e017c | 67 |
| expr_135 | ExprNode | (unique, 0x100000a1, 4) (unique, 0x3b200, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4e017c | 68 |
| expr_137 | ExprNode | (unique, 0x100000a5, 4) (unique, 0x3b200, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4e0184 | 69 |
| expr_139 | ExprNode | (unique, 0x3900, 1) (const, 0xfffffff8, 4), (unique, 0x56300, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x4e0184 | 70 |
| expr_141 | ExprNode | None (const, 0x2, 1), (unique, 0x3900, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x4e0184 | 71 |
| expr_143 | ExprNode | (unique, 0x3cc00, 4) (unique, 0x2b900, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4e0184 | 72 |
| expr_145 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4068, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4e0188 | 73 |
| expr_147 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3b200, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4e018c | 74 |
| expr_149 | ExprNode | (register, 0x4058, 8) (unique, 0x3b200, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4e0190 | 75 |
| expr_151 | ExprNode | (unique, 0xab00, 8) (unique, 0x3b200, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4e0190 | 76 |
| expr_153 | ExprNode | (unique, 0x10000045, 8) (const, 0x0, 8), (const, 0xa9053c, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4e0194 | 77 |
| expr_155 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4e0194 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (unique, 0x22f00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4e0198 | 79 |
| expr_159 | ExprNode | (register, 0x40c0, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4e019c | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4e01a0 | 81 |
| expr_163 | ExprNode | (unique, 0xab00, 8) (unique, 0x3b200, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4e01a0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000055, 8) (unique, 0x10000045, 8), (unique, 0xab00, 8), (const,... | — | — |
| stmt_166 | StmtNode | assignment | 0x4e01a0 | 83 |
| expr_167 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x10000055, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4e01a0 | 84 |
| expr_169 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000005d, 8), (unique, 0xab00, 8), (const, 0x... | — | — |
| stmt_170 | StmtNode | assignment | 0x4e01a4 | 85 |
| expr_171 | ExprNode | (register, 0x40a0, 8) (unique, 0x22800, 8), (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4e01a4 | 86 |
| expr_173 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4e01a8 | 87 |
| expr_175 | ExprNode | (unique, 0x2800, 1) (unique, 0x100000a9, 4), (unique, 0x100000ad, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x4e01a8 | 88 |
| expr_177 | ExprNode | None (ram, 0x4e01bc, 1), (unique, 0x2800, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x4e01a8 | 89 |
| expr_179 | ExprNode | (unique, 0x100000a9, 4) (unique, 0x3b200, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4e01a8 | 90 |
| expr_181 | ExprNode | (unique, 0x100000ad, 4) (unique, 0x3b200, 4) | — | — |
| stmt_182 | StmtNode | call | 0x4e01b8 | 91 |
| expr_183 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x40a0, 8), (const, 0x1, 4), (unique, 0x2... | — | — |
| stmt_184 | StmtNode | assignment | 0x4e01bc | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4e01c4 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4e01c8 | 94 |
| expr_189 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x100000b1, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x4e01c8 | 95 |
| expr_191 | ExprNode | None (ram, 0x4e01a4, 1), (unique, 0x2400, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x4e01c8 | 96 |
| expr_193 | ExprNode | (unique, 0x100000b1, 8) (register, 0x40b8, 8) | — | — |
| stmt_194 | StmtNode | return | 0x4e01dc | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e00c4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 1 | 0x4e00c4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 2 | 0x4e00e4 | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 3 | 0x4e00e8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 4 | 0x4e00ec | (register, 0x50a0, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 5 | 0x4e00f0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 6 | 0x4e00f8 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x453b8000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x453b8000, 4) | inferred |
| 7 | 0x4e00fc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x453b8000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x453b8000, 4) | inferred |
| 8 | 0x4e0100 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (const, 0x453b8000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x453b8000, 4) | inferred |
| 9 | 0x4e0104 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x443b8000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x443b8000, 4) | inferred |
| 10 | 0x4e0108 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x443b8000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x443b8000, 4) | inferred |
| 11 | 0x4e010c | (register, 0x4040, 4) = trunc((register, 0x5040, 4)) | (register, 0x4040, 4) | (register, 0x5040, 4) | inferred |
| 12 | 0x4e0110 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x453b8000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x453b8000, 4) | inferred |
| 13 | 0x4e0114 | (register, 0x5080, 4) = float_div((register, 0x50a0, 4), (const, 0x443b8000, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (const, 0x443b8000, 4) | inferred |
| 14 | 0x4e0118 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 15 | 0x4e011c | (unique, 0x8100, 4) = int_sright((unique, 0x10000079, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000079, 4), (const, 0x1f, 4) | inferred |
| 16 | 0x4e011c | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 17 | 0x4e011c | (unique, 0x2b900, 4) = int_and((register, 0x4040, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4040, 4), (unique, 0x2b700, 4) | inferred |
| 18 | 0x4e011c | (unique, 0x10000079, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000079, 4) | (register, 0x4040, 4) | inferred |
| 19 | 0x4e0124 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x443b8000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x443b8000, 4) | inferred |
| 20 | 0x4e0128 | (register, 0x4050, 4) = trunc((register, 0x5080, 4)) | (register, 0x4050, 4) | (register, 0x5080, 4) | inferred |
| 21 | 0x4e012c | (unique, 0x8100, 4) = int_sright((unique, 0x1000007d, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x1000007d, 4), (const, 0x1f, 4) | inferred |
| 22 | 0x4e012c | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 23 | 0x4e012c | (unique, 0x2b900, 4) = int_and((register, 0x4048, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4048, 4), (unique, 0x2b700, 4) | inferred |
| 24 | 0x4e012c | (unique, 0x1000007d, 4) = cast((register, 0x4048, 4)) | (unique, 0x1000007d, 4) | (register, 0x4048, 4) | inferred |
| 25 | 0x4e0134 | (register, 0x4060, 4) = trunc((register, 0x5020, 4)) | (register, 0x4060, 4) | (register, 0x5020, 4) | inferred |
| 26 | 0x4e0138 | (unique, 0x8100, 4) = int_sright((unique, 0x10000081, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000081, 4), (const, 0x1f, 4) | inferred |
| 27 | 0x4e0138 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 28 | 0x4e0138 | (unique, 0x2b900, 4) = int_and((register, 0x4050, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4050, 4), (unique, 0x2b700, 4) | inferred |
| 29 | 0x4e0138 | (unique, 0x10000081, 4) = cast((register, 0x4050, 4)) | (unique, 0x10000081, 4) | (register, 0x4050, 4) | inferred |
| 30 | 0x4e013c | (unique, 0x3d00, 1) = int_sless((const, 0x6, 4), (unique, 0x10000085, 4)) | (unique, 0x3d00, 1) | (const, 0x6, 4), (unique, 0x10000085, 4) | inferred |
| 31 | 0x4e013c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 32 | 0x4e013c | (unique, 0x3b200, 4) = copy((const, 0x7, 4)) | (unique, 0x3b200, 4) | (const, 0x7, 4) | inferred |
| 33 | 0x4e013c | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 34 | 0x4e013c | (unique, 0x10000085, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000085, 4) | (unique, 0x2b900, 4) | inferred |
| 35 | 0x4e0144 | (unique, 0x8100, 4) = int_sright((unique, 0x10000089, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000089, 4), (const, 0x1f, 4) | inferred |
| 36 | 0x4e0144 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 37 | 0x4e0144 | (unique, 0x2b900, 4) = int_and((register, 0x4060, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4060, 4), (unique, 0x2b700, 4) | inferred |
| 38 | 0x4e0144 | (unique, 0x10000089, 4) = cast((register, 0x4060, 4)) | (unique, 0x10000089, 4) | (register, 0x4060, 4) | inferred |
| 39 | 0x4e0148 | (unique, 0x3d00, 1) = int_sless((const, 0x6, 4), (unique, 0x1000008d, 4)) | (unique, 0x3d00, 1) | (const, 0x6, 4), (unique, 0x1000008d, 4) | inferred |
| 40 | 0x4e0148 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 41 | 0x4e0148 | (unique, 0x3b200, 4) = copy((const, 0x7, 4)) | (unique, 0x3b200, 4) | (const, 0x7, 4) | inferred |
| 42 | 0x4e0148 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 43 | 0x4e0148 | (unique, 0x1000008d, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x1000008d, 4) | (unique, 0x2b900, 4) | inferred |
| 44 | 0x4e0150 | (unique, 0x3d00, 1) = int_sless((const, 0x6, 4), (unique, 0x10000091, 4)) | (unique, 0x3d00, 1) | (const, 0x6, 4), (unique, 0x10000091, 4) | inferred |
| 45 | 0x4e0150 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 46 | 0x4e0150 | (unique, 0x3b200, 4) = copy((const, 0x7, 4)) | (unique, 0x3b200, 4) | (const, 0x7, 4) | inferred |
| 47 | 0x4e0150 | (unique, 0x3b200, 4) = phi((unique, 0x10000075, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000075, 4), (unique, 0x3b200, 4) | inferred |
| 48 | 0x4e0150 | (unique, 0x10000075, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x10000075, 4) | (unique, 0x2b900, 4) | inferred |
| 49 | 0x4e0150 | (unique, 0x10000091, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000091, 4) | (unique, 0x2b900, 4) | inferred |
| 50 | 0x4e0158 | (unique, 0x3d00, 1) = int_sless((const, 0x6, 4), (unique, 0x10000095, 4)) | (unique, 0x3d00, 1) | (const, 0x6, 4), (unique, 0x10000095, 4) | inferred |
| 51 | 0x4e0158 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 52 | 0x4e0158 | (unique, 0x3b200, 4) = copy((const, 0x7, 4)) | (unique, 0x3b200, 4) | (const, 0x7, 4) | inferred |
| 53 | 0x4e0158 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 54 | 0x4e0158 | (unique, 0x10000095, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000095, 4) | (unique, 0x2b900, 4) | inferred |
| 55 | 0x4e0160 | (unique, 0x2800, 1) = int_slessequal((unique, 0x10000099, 4), (unique, 0x1000009d, 4)) | (unique, 0x2800, 1) | (unique, 0x10000099, 4), (unique, 0x1000009d, 4) | inferred |
| 56 | 0x4e0160 | if ((unique, 0x2800, 1)) goto (ram, 0x4e01cc, 1) |  | (ram, 0x4e01cc, 1), (unique, 0x2800, 1) | inferred |
| 57 | 0x4e0160 | (unique, 0x10000099, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000099, 4) | (unique, 0x3b200, 4) | inferred |
| 58 | 0x4e0160 | (unique, 0x1000009d, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x1000009d, 4) | (unique, 0x3b200, 4) | inferred |
| 59 | 0x4e0164 | (register, 0x40b8, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40b8, 8) | (unique, 0x3b200, 4) | inferred |
| 60 | 0x4e0170 | (unique, 0x56300, 4) = int_negate((unique, 0x2b900, 4)) | (unique, 0x56300, 4) | (unique, 0x2b900, 4) | inferred |
| 61 | 0x4e0178 | (register, 0x4068, 4) = copy((const, 0xfffffff8, 4)) | (register, 0x4068, 4) | (const, 0xfffffff8, 4) | inferred |
| 62 | 0x4e017c | (unique, 0x4100, 1) = int_slessequal((unique, 0x100000a1, 4), (unique, 0x100000a5, 4)) | (unique, 0x4100, 1) | (unique, 0x100000a1, 4), (unique, 0x100000a5, 4) | inferred |
| 63 | 0x4e017c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 64 | 0x4e017c | (unique, 0x3b200, 4) = phi((unique, 0x1000006d, 4), (unique, 0x10000071, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000006d, 4), (unique, 0x10000071, 4) | inferred |
| 65 | 0x4e017c | (unique, 0x1000006d, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000006d, 4) | (unique, 0x3b200, 4) | inferred |
| 66 | 0x4e017c | (unique, 0x10000071, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000071, 4) | (unique, 0x3b200, 4) | inferred |
| 67 | 0x4e017c | (unique, 0x100000a1, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100000a1, 4) | (unique, 0x3b200, 4) | inferred |
| 68 | 0x4e017c | (unique, 0x100000a5, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100000a5, 4) | (unique, 0x3b200, 4) | inferred |
| 69 | 0x4e0184 | (unique, 0x3900, 1) = int_less((const, 0xfffffff8, 4), (unique, 0x56300, 4)) | (unique, 0x3900, 1) | (const, 0xfffffff8, 4), (unique, 0x56300, 4) | inferred |
| 70 | 0x4e0184 | if ((unique, 0x3900, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3900, 1) | inferred |
| 71 | 0x4e0184 | (unique, 0x3cc00, 4) = int_negate((unique, 0x2b900, 4)) | (unique, 0x3cc00, 4) | (unique, 0x2b900, 4) | inferred |
| 72 | 0x4e0184 | (unique, 0x3cc00, 4) = phi((register, 0x4068, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (register, 0x4068, 4), (unique, 0x3cc00, 4) | inferred |
| 73 | 0x4e0188 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (unique, 0x3cc00, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (unique, 0x3cc00, 4) | exact |
| 74 | 0x4e018c | (register, 0x4058, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4058, 8) | (unique, 0x3b200, 4) | inferred |
| 75 | 0x4e0190 | (unique, 0xab00, 8) = int_zext((unique, 0x3b200, 4)) | (unique, 0xab00, 8) | (unique, 0x3b200, 4) | inferred |
| 76 | 0x4e0190 | (unique, 0x10000045, 8) = ptrsub((const, 0x0, 8), (const, 0xa9053c, 8)) | (unique, 0x10000045, 8) | (const, 0x0, 8), (const, 0xa9053c, 8) | inferred |
| 77 | 0x4e0194 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 78 | 0x4e0194 | (register, 0x4040, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4040, 8) | (unique, 0x22f00, 4) | inferred |
| 79 | 0x4e0198 | (register, 0x40c0, 8) = (register, 0x4058, 8) - (const, 0x1, 8) | (register, 0x40c0, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 80 | 0x4e019c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 81 | 0x4e01a0 | (unique, 0xab00, 8) = int_zext((unique, 0x3b200, 4)) | (unique, 0xab00, 8) | (unique, 0x3b200, 4) | inferred |
| 82 | 0x4e01a0 | (unique, 0x10000055, 8) = ptradd((unique, 0x10000045, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x10000055, 8) | (unique, 0x10000045, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 83 | 0x4e01a0 | (unique, 0x1000005d, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (unique, 0x10000055, 8), (const, 0x0, 8) | inferred |
| 84 | 0x4e01a0 | (unique, 0x22800, 8) = ptradd((unique, 0x1000005d, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (unique, 0x1000005d, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 85 | 0x4e01a4 | (register, 0x40a0, 8) = phi((unique, 0x22800, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x22800, 8), (unique, 0x23700, 8) | inferred |
| 86 | 0x4e01a4 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 87 | 0x4e01a8 | (unique, 0x2800, 1) = int_slessequal((unique, 0x100000a9, 4), (unique, 0x100000ad, 4)) | (unique, 0x2800, 1) | (unique, 0x100000a9, 4), (unique, 0x100000ad, 4) | inferred |
| 88 | 0x4e01a8 | if ((unique, 0x2800, 1)) goto (ram, 0x4e01bc, 1) |  | (ram, 0x4e01bc, 1), (unique, 0x2800, 1) | inferred |
| 89 | 0x4e01a8 | (unique, 0x100000a9, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100000a9, 4) | (unique, 0x3b200, 4) | inferred |
| 90 | 0x4e01a8 | (unique, 0x100000ad, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100000ad, 4) | (unique, 0x3b200, 4) | inferred |
| 91 | 0x4e01b8 | (ram, 0x31fff0, 8)((register, 0x40a0, 8), (const, 0x1, 4), (unique, 0x23700, 8)) |  | (ram, 0x31fff0, 8), (register, 0x40a0, 8), (const, 0x1, 4), (unique... | inferred |
| 92 | 0x4e01bc | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 93 | 0x4e01c4 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 94 | 0x4e01c8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x100000b1, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x100000b1, 8) | inferred |
| 95 | 0x4e01c8 | if ((unique, 0x2400, 1)) goto (ram, 0x4e01a4, 1) |  | (ram, 0x4e01a4, 1), (unique, 0x2400, 1) | inferred |
| 96 | 0x4e01c8 | (unique, 0x100000b1, 8) = cast((register, 0x40b8, 8)) | (unique, 0x100000b1, 8) | (register, 0x40b8, 8) | inferred |
| 97 | 0x4e01dc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x4e00c4\n0x4e013c"]
    BB1["Block 1\n0x4e013c\n0x4e013c"]
    BB2["Block 2\n0x4e013c\n0x4e0148"]
    BB3["Block 3\n0x4e0148\n0x4e0148"]
    BB4["Block 4\n0x4e0148\n0x4e0150"]
    BB5["Block 5\n0x4e0150\n0x4e0150"]
    BB6["Block 6\n0x4e0150\n0x4e0158"]
    BB7["Block 7\n0x4e0158\n0x4e0158"]
    BB8["Block 8\n0x4e0158\n0x4e0160"]
    BB9["Block 9\n0x4e0164\n0x4e017c"]
    BB10["Block 10\n0x4e017c\n0x4e017c"]
    BB11["Block 11\n0x4e017c\n0x4e0184"]
    BB12["Block 12\n0x4e0184\n0x4e0184"]
    BB13["Block 13\n0x4e0184\n0x4e01a0"]
    BB14["Block 14\n0x4e01a4\n0x4e01a8"]
    BB15["Block 15\n0x4e01ac\n0x4e01b8"]
    BB16["Block 16\n0x4e01bc\n0x4e01c8"]
    BB17["Block 17\n0x4e01cc\n0x4e01dc"]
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e00c4 | 0x4e013c | 0 | 2 |
| 1 | 0x4e013c | 0x4e013c | 1 | 1 |
| 2 | 0x4e013c | 0x4e0148 | 2 | 2 |
| 3 | 0x4e0148 | 0x4e0148 | 1 | 1 |
| 4 | 0x4e0148 | 0x4e0150 | 2 | 2 |
| 5 | 0x4e0150 | 0x4e0150 | 1 | 1 |
| 6 | 0x4e0150 | 0x4e0158 | 2 | 2 |
| 7 | 0x4e0158 | 0x4e0158 | 1 | 1 |
| 8 | 0x4e0158 | 0x4e0160 | 2 | 2 |
| 9 | 0x4e0164 | 0x4e017c | 1 | 2 |
| 10 | 0x4e017c | 0x4e017c | 1 | 1 |
| 11 | 0x4e017c | 0x4e0184 | 2 | 2 |
| 12 | 0x4e0184 | 0x4e0184 | 1 | 1 |
| 13 | 0x4e0184 | 0x4e01a0 | 2 | 1 |
| 14 | 0x4e01a4 | 0x4e01a8 | 2 | 2 |
| 15 | 0x4e01ac | 0x4e01b8 | 1 | 1 |
| 16 | 0x4e01bc | 0x4e01c8 | 2 | 2 |
| 17 | 0x4e01cc | 0x4e01dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4e00c4\n0x4e0163"]
    BB1["Block 1\n0x4e0164\n0x4e01a3"]
    BB2["Block 2\n0x4e01a4\n0x4e01ab"]
    BB3["Block 3\n0x4e01ac\n0x4e01bb"]
    BB4["Block 4\n0x4e01bc\n0x4e01cb"]
    BB5["Block 5\n0x4e01cc\n0x4e01df"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e00c4 | 0x4e0163 | 40 |
| 1 | 0x4e0164 | 0x4e01a3 | 16 |
| 2 | 0x4e01a4 | 0x4e01ab | 2 |
| 3 | 0x4e01ac | 0x4e01bb | 4 |
| 4 | 0x4e01bc | 0x4e01cb | 4 |
| 5 | 0x4e01cc | 0x4e01df | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 8 | 9 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | Range | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MarkRegionsForCoors["MarkRegionsForCoors"]
    memset_callee["memset"]
    MarkRegionsForCoors -->|"call"| memset_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x4e01b8` | No | Yes | memset |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8723c0` | — | — | INDIRECTION | No | Yes |
| `0x8b6f48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CPathFind::MarkRegionsForCoors | CPathFind | WRITE | Yes | Yes |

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

