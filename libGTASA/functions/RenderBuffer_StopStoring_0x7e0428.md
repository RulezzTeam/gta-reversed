# Function: `StopStoring`

> **Qualified Name:** `RenderBuffer::StopStoring`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e0428` |
| **Signature** | `void StopStoring(void)` |
| **Return Type** | `void` |
| **Namespace** | `RenderBuffer` |
| **Class** | `RenderBuffer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x7e0428` .. `0x7e0513` |

## Function Metadata

**Comment:**

Shadows.cpp:4317
DWARF DIE: 127fef1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e0428
 * Qualified namespace: RenderBuffer
 * Class / struct (namespace): RenderBuffer
 * Signature: void StopStoring(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwImVertexIndex * | RwImVertexIndex
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: short | short
 * TYPE: undefined8 | undefined8
 */

/* Shadows.cpp:4317
   DWARF DIE: 127fef1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RenderBuffer::StopStoring(void)

{
  long lVar1;
  short sVar2;
  ulong uVar3;
  long lVar4;
  RwImVertexIndex *pRVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 C@[???] */
  lVar4 = (long)TempBufferIndicesStored;
  lVar1 = IndicesToBeStored + lVar4;
  if (0 < IndicesToBeStored) {
    lVar6 = lVar1;
    if (lVar1 < lVar4 + 1) {
      lVar6 = lVar4 + 1;
    }
    uVar3 = lVar6 - lVar4;
    sVar2 = (short)TempBufferVerticesStored;
    lVar6 = lVar4;
    if ((0xf < uVar3) && (uVar7 = uVar3 & 0xfffffffffffffff0, uVar7 != 0)) {
      lVar6 = uVar7 + lVar4;
      pRVar5 = TempBufferRenderIndexList + lVar4 + 8;
      uVar8 = uVar7;
      do {
        uVar10 = *(undefined8 *)(pRVar5 + -4);
        uVar9 = *(undefined8 *)(pRVar5 + -8);
        uVar12 = *(undefined8 *)(pRVar5 + 4);
        uVar11 = *(undefined8 *)pRVar5;
        uVar8 = uVar8 - 0x10;
        *(ulong *)(pRVar5 + -4) =
             CONCAT26(sVar2 + (short)((ulong)uVar10 >> 0x30),
                      CONCAT24(sVar2 + (short)((ulong)uVar10 >> 0x20),
                               CONCAT22(sVar2 + (short)((ulong)uVar10 >> 0x10),sVar2 + (short)uVar10
                                       )));
        *(ulong *)(pRVar5 + -8) =
             CONCAT26(sVar2 + (short)((ulong)uVar9 >> 0x30),
                      CONCAT24(sVar2 + (short)((ulong)uVar9 >> 0x20),
                               CONCAT22(sVar2 + (short)((ulong)uVar9 >> 0x10),sVar2 + (short)uVar9))
                     );
        *(ulong *)(pRVar5 + 4) =
             CONCAT26(sVar2 + (short)((ulong)uVar12 >> 0x30),
                      CONCAT24(sVar2 + (short)((ulong)uVar12 >> 0x20),
                               CONCAT22(sVar2 + (short)((ulong)uVar12 >> 0x10),sVar2 + (short)uVar12
                                       )));
        *(ulong *)pRVar5 =
             CONCAT26(sVar2 + (short)((ulong)uVar11 >> 0x30),
                      CONCAT24(sVar2 + (short)((ulong)uVar11 >> 0x20),
                               CONCAT22(sVar2 + (short)((ulong)uVar11 >> 0x10),sVar2 + (short)uVar11
                                       )));
        pRVar5 = pRVar5 + 0x10;
      } while (uVar8 != 0);
      if (uVar3 == uVar7) goto LAB_007e04f8;
    }
    do {
      lVar4 = lVar6 + 1;
      TempBufferRenderIndexList[lVar6] = sVar2 + TempBufferRenderIndexList[lVar6];
      lVar6 = lVar4;
    } while (lVar4 < lVar1);
  }
LAB_007e04f8:
  TempBufferIndicesStored = (Int32)lVar1;
  TempBufferVerticesStored = TempBufferVerticesStored + VerticesToBeStored;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e0438` | **INT_SEXT** | `(register, 0x4068, 8)` | `(ram, 0xe206f8, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x7e043c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0xdf7910, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x7e044c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4068, 8)` | Integer addition |
| 3 | `0x7e0454` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xdf7910, 4)` | Signed integer less-than (<) |
| 4 | `0x7e0454` | **CBRANCH** | `` | `(ram, 0x7e04f8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7e0458` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 6 | `0x7e0460` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | Signed integer less-than (<) |
| 7 | `0x7e0460` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7e0460` | **INT_ADD** | `(unique, 0x3c900, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 9 | `0x7e0460` | **MULTIEQUAL** | `(unique, 0x3c900, 8)` | `(unique, 0x1000020c, 8), (unique, 0x3c900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7e0460` | **COPY** | `(unique, 0x1000020c, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 11 | `0x7e0464` | **INT_SUB** | `(register, 0x4060, 8)` | `(unique, 0x3c900, 8), (register, 0x4068, 8)` | Integer subtraction |
| 12 | `0x7e046c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0xf, 8), (register, 0x4060, 8)` | Unsigned integer less-than (<) |
| 13 | `0x7e046c` | **CBRANCH** | `` | `(ram, 0x7e04d4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7e046c` | **SUBPIECE** | `(unique, 0x100000cc, 2)` | `(ram, 0xe206fc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x7e046c` | **COPY** | `(unique, 0x1000021c, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 16 | `0x7e0470` | **INT_AND** | `(register, 0x4070, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff0, 8)` | Bitwise AND |
| 17 | `0x7e0474` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x7e0474` | **CBRANCH** | `` | `(ram, 0x7e04d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7e0474` | **COPY** | `(unique, 0x10000224, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 20 | `0x7e0480` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4070, 8), (register, 0x4068, 8)` | Integer addition |
| 21 | `0x7e048c` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7e048c` | **INT_ADD** | `(unique, 0x10000164, 8)` | `(register, 0x4068, 8), (const, 0x8, 8)` | Integer addition |
| 23 | `0x7e048c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000104, 8), (unique, 0x10000164, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x7e0490` | **COPY** | `(unique, 0x1000022c, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 25 | `0x7e0494` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000234, 8)` | Load value from memory address |
| 26 | `0x7e0494` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1000023c, 8)` | Load value from memory address |
| 27 | `0x7e0494` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000244, 8)` | Load value from memory address |
| 28 | `0x7e0494` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000024c, 8)` | Load value from memory address |
| 29 | `0x7e0494` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x7e0494` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x1000022c, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x7e0494` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7e0494` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7e0494` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x7e0494` | **PTRADD** | `(unique, 0x10000000, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x7e0494` | **PTRADD** | `(unique, 0x10000010, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x7e0494` | **CAST** | `(unique, 0x10000234, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 37 | `0x7e0494` | **CAST** | `(unique, 0x1000023c, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 38 | `0x7e0494` | **CAST** | `(unique, 0x10000244, 8)` | `(unique, 0x10000010, 8)` | Type cast without changing bit representation |
| 39 | `0x7e0494` | **CAST** | `(unique, 0x1000024c, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 40 | `0x7e0498` | **INT_SUB** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x10, 8)` | Integer subtraction |
| 41 | `0x7e049c` | **INT_ADD** | `(register, 0x5060, 2)` | `(unique, 0x100000cc, 2), (register, 0x4800, 2)` | Integer addition |
| 42 | `0x7e049c` | **INT_ADD** | `(register, 0x5064, 2)` | `(unique, 0x100000cc, 2), (register, 0x4802, 2)` | Integer addition |
| 43 | `0x7e049c` | **INT_ADD** | `(register, 0x5068, 2)` | `(unique, 0x100000cc, 2), (register, 0x4804, 2)` | Integer addition |
| 44 | `0x7e049c` | **INT_ADD** | `(register, 0x506c, 2)` | `(unique, 0x100000cc, 2), (register, 0x4806, 2)` | Integer addition |
| 45 | `0x7e049c` | **SUBPIECE** | `(register, 0x4800, 2)` | `(register, 0x5028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x7e049c` | **SUBPIECE** | `(register, 0x4802, 2)` | `(unique, 0x100001ac, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 47 | `0x7e049c` | **SUBPIECE** | `(register, 0x4804, 2)` | `(unique, 0x100001b4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 48 | `0x7e049c` | **SUBPIECE** | `(register, 0x4806, 2)` | `(unique, 0x100001bc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x7e049c` | **INT_RIGHT** | `(unique, 0x100001ac, 8)` | `(unique, 0x10000254, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 50 | `0x7e049c` | **INT_RIGHT** | `(unique, 0x100001b4, 8)` | `(unique, 0x1000025c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 51 | `0x7e049c` | **INT_RIGHT** | `(unique, 0x100001bc, 8)` | `(unique, 0x10000264, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 52 | `0x7e049c` | **CAST** | `(unique, 0x10000254, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 53 | `0x7e049c` | **CAST** | `(unique, 0x1000025c, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 54 | `0x7e049c` | **CAST** | `(unique, 0x10000264, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 55 | `0x7e04a0` | **INT_ADD** | `(unique, 0x1000005c, 2)` | `(unique, 0x100000cc, 2), (unique, 0x100000b4, 2)` | Integer addition |
| 56 | `0x7e04a0` | **INT_ADD** | `(register, 0x5024, 2)` | `(unique, 0x100000cc, 2), (register, 0x5022, 2)` | Integer addition |
| 57 | `0x7e04a0` | **INT_ADD** | `(register, 0x5028, 2)` | `(unique, 0x100000cc, 2), (register, 0x5024, 2)` | Integer addition |
| 58 | `0x7e04a0` | **INT_ADD** | `(register, 0x502c, 2)` | `(unique, 0x100000cc, 2), (register, 0x5026, 2)` | Integer addition |
| 59 | `0x7e04a0` | **SUBPIECE** | `(register, 0x5022, 2)` | `(unique, 0x100001c4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x7e04a0` | **SUBPIECE** | `(register, 0x5024, 2)` | `(unique, 0x100001cc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 61 | `0x7e04a0` | **SUBPIECE** | `(register, 0x5026, 2)` | `(unique, 0x100001d4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 62 | `0x7e04a0` | **INT_RIGHT** | `(unique, 0x100001c4, 8)` | `(unique, 0x1000026c, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 63 | `0x7e04a0` | **INT_RIGHT** | `(unique, 0x100001cc, 8)` | `(unique, 0x10000274, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 64 | `0x7e04a0` | **INT_RIGHT** | `(unique, 0x100001d4, 8)` | `(unique, 0x1000027c, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 65 | `0x7e04a0` | **CAST** | `(unique, 0x1000026c, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 66 | `0x7e04a0` | **CAST** | `(unique, 0x10000274, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 67 | `0x7e04a0` | **CAST** | `(unique, 0x1000027c, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 68 | `0x7e04a4` | **INT_ADD** | `(register, 0x5080, 2)` | `(unique, 0x100000cc, 2), (register, 0x4800, 2)` | Integer addition |
| 69 | `0x7e04a4` | **INT_ADD** | `(register, 0x5084, 2)` | `(unique, 0x100000cc, 2), (register, 0x4802, 2)` | Integer addition |
| 70 | `0x7e04a4` | **INT_ADD** | `(register, 0x5088, 2)` | `(unique, 0x100000cc, 2), (register, 0x4804, 2)` | Integer addition |
| 71 | `0x7e04a4` | **INT_ADD** | `(register, 0x508c, 2)` | `(unique, 0x100000cc, 2), (register, 0x4806, 2)` | Integer addition |
| 72 | `0x7e04a4` | **SUBPIECE** | `(register, 0x4800, 2)` | `(register, 0x5048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x7e04a4` | **SUBPIECE** | `(register, 0x4802, 2)` | `(unique, 0x100001dc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x7e04a4` | **SUBPIECE** | `(register, 0x4804, 2)` | `(unique, 0x100001e4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x7e04a4` | **SUBPIECE** | `(register, 0x4806, 2)` | `(unique, 0x100001ec, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 76 | `0x7e04a4` | **INT_RIGHT** | `(unique, 0x100001dc, 8)` | `(unique, 0x10000284, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 77 | `0x7e04a4` | **INT_RIGHT** | `(unique, 0x100001e4, 8)` | `(unique, 0x1000028c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 78 | `0x7e04a4` | **INT_RIGHT** | `(unique, 0x100001ec, 8)` | `(unique, 0x10000294, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 79 | `0x7e04a4` | **CAST** | `(unique, 0x10000284, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 80 | `0x7e04a4` | **CAST** | `(unique, 0x1000028c, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 81 | `0x7e04a4` | **CAST** | `(unique, 0x10000294, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 82 | `0x7e04a8` | **INT_ADD** | `(unique, 0x10000068, 2)` | `(unique, 0x100000cc, 2), (unique, 0x100000ce, 2)` | Integer addition |
| 83 | `0x7e04a8` | **INT_ADD** | `(register, 0x5044, 2)` | `(unique, 0x100000cc, 2), (register, 0x5042, 2)` | Integer addition |
| 84 | `0x7e04a8` | **INT_ADD** | `(register, 0x5048, 2)` | `(unique, 0x100000cc, 2), (register, 0x5044, 2)` | Integer addition |
| 85 | `0x7e04a8` | **INT_ADD** | `(register, 0x504c, 2)` | `(unique, 0x100000cc, 2), (register, 0x5046, 2)` | Integer addition |
| 86 | `0x7e04a8` | **SUBPIECE** | `(register, 0x5042, 2)` | `(unique, 0x100001f4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x7e04a8` | **SUBPIECE** | `(register, 0x5044, 2)` | `(unique, 0x100001fc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 88 | `0x7e04a8` | **SUBPIECE** | `(register, 0x5046, 2)` | `(unique, 0x10000204, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 89 | `0x7e04a8` | **INT_RIGHT** | `(unique, 0x100001f4, 8)` | `(unique, 0x1000029c, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 90 | `0x7e04a8` | **INT_RIGHT** | `(unique, 0x100001fc, 8)` | `(unique, 0x100002a4, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 91 | `0x7e04a8` | **INT_RIGHT** | `(unique, 0x10000204, 8)` | `(unique, 0x100002ac, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 92 | `0x7e04a8` | **CAST** | `(unique, 0x1000029c, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 93 | `0x7e04a8` | **CAST** | `(unique, 0x100002a4, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 94 | `0x7e04a8` | **CAST** | `(unique, 0x100002ac, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 95 | `0x7e04ac` | **PIECE** | `(unique, 0x1000009c, 4)` | `(register, 0x5024, 2), (unique, 0x1000005c, 2)` | Concatenate two values into a larger one |
| 96 | `0x7e04ac` | **SUBPIECE** | `(unique, 0x100000b4, 2)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 97 | `0x7e04ac` | **PIECE** | `(unique, 0x100000d0, 6)` | `(register, 0x5028, 2), (unique, 0x1000009c, 4)` | Concatenate two values into a larger one |
| 98 | `0x7e04ac` | **PIECE** | `(unique, 0x100000d6, 8)` | `(register, 0x502c, 2), (unique, 0x100000d0, 6)` | Concatenate two values into a larger one |
| 99 | `0x7e04b0` | **PIECE** | `(unique, 0x100000b6, 4)` | `(register, 0x5044, 2), (unique, 0x10000068, 2)` | Concatenate two values into a larger one |
| 100 | `0x7e04b0` | **SUBPIECE** | `(unique, 0x100000ce, 2)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 101 | `0x7e04b0` | **PIECE** | `(unique, 0x100000de, 6)` | `(register, 0x5048, 2), (unique, 0x100000b6, 4)` | Concatenate two values into a larger one |
| 102 | `0x7e04b0` | **PIECE** | `(unique, 0x100000e4, 8)` | `(register, 0x504c, 2), (unique, 0x100000de, 6)` | Concatenate two values into a larger one |
| 103 | `0x7e04b4` | **PIECE** | `(register, 0x4800, 4)` | `(register, 0x5064, 2), (register, 0x5060, 2)` | Concatenate two values into a larger one |
| 104 | `0x7e04b4` | **PIECE** | `(register, 0x5028, 6)` | `(register, 0x5068, 2), (register, 0x4800, 4)` | Concatenate two values into a larger one |
| 105 | `0x7e04b4` | **PIECE** | `(register, 0x5028, 8)` | `(register, 0x506c, 2), (register, 0x5028, 6)` | Concatenate two values into a larger one |
| 106 | `0x7e04b8` | **PIECE** | `(register, 0x4800, 4)` | `(register, 0x5084, 2), (register, 0x5080, 2)` | Concatenate two values into a larger one |
| 107 | `0x7e04b8` | **PIECE** | `(register, 0x5048, 6)` | `(register, 0x5088, 2), (register, 0x4800, 4)` | Concatenate two values into a larger one |
| 108 | `0x7e04b8` | **PIECE** | `(register, 0x5048, 8)` | `(register, 0x508c, 2), (register, 0x5048, 6)` | Concatenate two values into a larger one |
| 109 | `0x7e04bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b4, 8), (register, 0x5028, 8)` | Store value to memory address |
| 110 | `0x7e04bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002bc, 8), (unique, 0x100000d6, 8)` | Store value to memory address |
| 111 | `0x7e04bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c4, 8), (register, 0x5048, 8)` | Store value to memory address |
| 112 | `0x7e04bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cc, 8), (unique, 0x100000e4, 8)` | Store value to memory address |
| 113 | `0x7e04bc` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7e04bc` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7e04bc` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7e04bc` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7e04bc` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7e04bc` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7e04bc` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7e04bc` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7e04bc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x7e04bc` | **PTRADD** | `(unique, 0x10000008, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x7e04bc` | **PTRADD** | `(unique, 0x10000018, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x7e04bc` | **CAST** | `(unique, 0x100002b4, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 125 | `0x7e04bc` | **CAST** | `(unique, 0x100002bc, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 126 | `0x7e04bc` | **CAST** | `(unique, 0x100002c4, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 127 | `0x7e04bc` | **CAST** | `(unique, 0x100002cc, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 128 | `0x7e04c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x10, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x7e04c4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 130 | `0x7e04c4` | **CBRANCH** | `` | `(ram, 0x7e0494, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 131 | `0x7e04c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4070, 8)` | Integer equality comparison (==) |
| 132 | `0x7e04d0` | **CBRANCH** | `` | `(ram, 0x7e04f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x7e04dc` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000214, 8), (unique, 0x1000021c, 8), (unique, 0x10000224...` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x7e04dc` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4), (ram, 0xdf7910, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x7e04dc` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4), (ram, 0xdf7914, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x7e04e0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 137 | `0x7e04e0` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7e04e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f4, 8), (register, 0x4068, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x7e04e4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 140 | `0x7e04ec` | **INT_ADD** | `(unique, 0x74c00, 2)` | `(unique, 0x100000cc, 2), (unique, 0x4a900, 2)` | Integer addition |
| 141 | `0x7e04f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 142 | `0x7e04f0` | **INDIRECT** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7e04f0` | **INDIRECT** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7e04f0` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7e04f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000fc, 8), (register, 0x4068, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x7e04f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Signed integer less-than (<) |
| 147 | `0x7e04f4` | **CBRANCH** | `` | `(ram, 0x7e04dc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 148 | `0x7e04f4` | **COPY** | `(unique, 0x10000214, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 149 | `0x7e04f8` | **MULTIEQUAL** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4), (ram, 0xdf7910, 4), (ram, 0xdf7910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x7e04f8` | **MULTIEQUAL** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4), (ram, 0xdf7914, 4), (ram, 0xdf7914, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x7e0500` | **COPY** | `(ram, 0xe206f8, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 152 | `0x7e0500` | **SUBPIECE** | `(register, 0x4058, 4)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 153 | `0x7e0508` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xe206fc, 4), (ram, 0xdf7914, 4)` | Integer addition |
| 154 | `0x7e050c` | **COPY** | `(ram, 0xe206fc, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 155 | `0x7e0510` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 156 | `0x7e0510` | **COPY** | `(ram, 0xdf7910, 4)` | `(ram, 0xdf7910, 4)` | Direct copy/assignment of a value |
| 157 | `0x7e0510` | **COPY** | `(ram, 0xdf7914, 4)` | `(ram, 0xdf7914, 4)` | Direct copy/assignment of a value |
| 158 | `0x7e0510` | **COPY** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4)` | Direct copy/assignment of a value |
| 159 | `0x7e0510` | **COPY** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PIECE | Concatenate two values into a larger one |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar5 | (unique, 0x23700, 8) | ? | — | 402 | 821 | 419 |
| pRVar5 | (unique, 0x23700, 8) | ? | — | 402 | 828 | 426 |
| pRVar5 | (register, 0x4068, 8) | ? | — | 402 | 865 | 463 |
| lVar6 | (unique, 0x24100, 8) | ? | — | 82 | 403 | 321 |
| lVar6 | (unique, 0x3c900, 8) | ? | — | 59 | 342 | 283 |
| lVar6 | (unique, 0x3c900, 8) | ? | — | 57 | 342 | 285 |
| lVar6 | (unique, 0x1000020c, 8) | ? | — | 342 | 841 | 499 |
| lVar6 | (unique, 0x10000214, 8) | ? | — | 403 | 842 | 439 |
| lVar6 | (unique, 0x1000021c, 8) | ? | — | 403 | 843 | 440 |
| lVar6 | (unique, 0x10000224, 8) | ? | — | 403 | 844 | 441 |
| lVar6 | (register, 0x4068, 8) | ? | — | 238 | 819 | 581 |
| uVar7 | (register, 0x4070, 8) | ? | — | 73 | 845 | 772 |
| uVar8 | (unique, 0x1000022c, 8) | ? | — | 412 | 845 | 433 |
| uVar8 | (register, 0x4080, 8) | ? | — | 116 | 412 | 296 |
| uVar8 | (register, 0x4080, 8) | ? | — | 116 | 412 | 296 |
| lVar1 | (unique, 0x24100, 8) | ? | — | 28 | 841 | 813 |
| sVar2 | (unique, 0x100000cc, 2) | ? | — | 122 | 765 | 643 |
| uVar3 | (register, 0x4060, 8) | ? | — | 59 | 218 | 159 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 238 | 842 | 604 |
| lVar4 | (register, 0x4068, 8) | ? | — | 8 | 844 | 836 |
| uVar9 | (register, 0x5020, 8) | ? | — | 286 | 855 | 569 |
| uVar10 | (register, 0x5028, 8) | ? | — | 285 | 852 | 567 |
| uVar11 | (register, 0x5040, 8) | ? | — | 292 | 861 | 569 |
| uVar12 | (register, 0x5048, 8) | ? | — | 291 | 858 | 567 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar5 | (register, 0x4068, 8) | 0x7e0494 | PTRADD@0x7e0494, PTRADD@0x7e0494, PTRADD@0x7e0494, CAST@0x7e0494, PTRADD@0x7e04bc, PTRA... |
| lVar6 | (unique, 0x3c900, 8) | 0x7e0460 | INT_SUB@0x7e0464 |
| lVar6 | (register, 0x4068, 8) | 0x7e04dc | PTRADD@0x7e04e0, INT_ADD@0x7e04e4, PTRADD@0x7e04f0 |
| uVar8 | (register, 0x4080, 8) | 0x7e0494 | INT_SUB@0x7e0498 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 103

## Decompiler AST

Nodes: 331 | Edges: 330

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e0428 | — |
| block_1 | BlockNode | B1 | 0x7e0458 | — |
| block_2 | BlockNode | B2 | 0x7e0460 | — |
| block_3 | BlockNode | B3 | 0x7e0460 | — |
| block_4 | BlockNode | B4 | 0x7e0470 | — |
| block_5 | BlockNode | B5 | 0x7e0478 | — |
| block_6 | BlockNode | B6 | 0x7e0494 | — |
| block_7 | BlockNode | B7 | 0x7e04c8 | — |
| block_8 | BlockNode | B8 | 0x7e04dc | — |
| block_9 | BlockNode | B9 | 0x7e04f8 | — |
| stmt_0 | StmtNode | assignment | 0x7e0438 | 0 |
| expr_1 | ExprNode | (register, 0x4068, 8) (ram, 0xe206f8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e043c | 1 |
| expr_3 | ExprNode | (register, 0x4058, 8) (ram, 0xdf7910, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e044c | 2 |
| expr_5 | ExprNode | (unique, 0x24100, 8) (register, 0x4058, 8), (register, 0x4068, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e0454 | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xdf7910, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x7e0454 | 4 |
| expr_9 | ExprNode | None (ram, 0x7e04f8, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e0458 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e0460 | 6 |
| expr_13 | ExprNode | (unique, 0x4400, 1) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x7e0460 | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (unique, 0x4400, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e0460 | 8 |
| expr_17 | ExprNode | (unique, 0x3c900, 8) (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e0460 | 9 |
| expr_19 | ExprNode | (unique, 0x3c900, 8) (unique, 0x1000020c, 8), (unique, 0x3c900, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e0460 | 10 |
| expr_21 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x24100, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e0464 | 11 |
| expr_23 | ExprNode | (register, 0x4060, 8) (unique, 0x3c900, 8), (register, 0x4068, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e046c | 12 |
| expr_25 | ExprNode | (unique, 0x2000, 1) (const, 0xf, 8), (register, 0x4060, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x7e046c | 13 |
| expr_27 | ExprNode | None (ram, 0x7e04d4, 1), (unique, 0x2000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e046c | 14 |
| expr_29 | ExprNode | (unique, 0x100000cc, 2) (ram, 0xe206fc, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e046c | 15 |
| expr_31 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4068, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e0470 | 16 |
| expr_33 | ExprNode | (register, 0x4070, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e0474 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x7e0474 | 18 |
| expr_37 | ExprNode | None (ram, 0x7e04d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e0474 | 19 |
| expr_39 | ExprNode | (unique, 0x10000224, 8) (register, 0x4068, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e0480 | 20 |
| expr_41 | ExprNode | (unique, 0x24100, 8) (register, 0x4070, 8), (register, 0x4068, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e048c | 21 |
| expr_43 | ExprNode | (unique, 0x10000104, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e048c | 22 |
| expr_45 | ExprNode | (unique, 0x10000164, 8) (register, 0x4068, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e048c | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000104, 8), (unique, 0x10000164, 8), (const... | — | — |
| stmt_48 | StmtNode | assignment | 0x7e0490 | 24 |
| expr_49 | ExprNode | (unique, 0x1000022c, 8) (register, 0x4070, 8) | — | — |
| stmt_50 | StmtNode | load | 0x7e0494 | 25 |
| expr_51 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000234, 8) | — | — |
| stmt_52 | StmtNode | load | 0x7e0494 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x1000023c, 8) | — | — |
| stmt_54 | StmtNode | load | 0x7e0494 | 27 |
| expr_55 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x10000244, 8) | — | — |
| stmt_56 | StmtNode | load | 0x7e0494 | 28 |
| expr_57 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1000024c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e0494 | 29 |
| expr_59 | ExprNode | (register, 0x4068, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e0494 | 30 |
| expr_61 | ExprNode | (register, 0x4080, 8) (unique, 0x1000022c, 8), (register, 0x4080, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e0494 | 31 |
| expr_63 | ExprNode | (ram, 0xdf7910, 4) (ram, 0xdf7910, 4), (ram, 0xdf7910, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e0494 | 32 |
| expr_65 | ExprNode | (ram, 0xdf7914, 4) (ram, 0xdf7914, 4), (ram, 0xdf7914, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e0494 | 33 |
| expr_67 | ExprNode | (unique, 0xef00, 8) (register, 0x4068, 8), (const, 0xfffffffffffffff8, 8), (c... | — | — |
| stmt_68 | StmtNode | assignment | 0x7e0494 | 34 |
| expr_69 | ExprNode | (unique, 0x10000000, 8) (register, 0x4068, 8), (const, 0xfffffffffffffffc, 8)... | — | — |
| stmt_70 | StmtNode | assignment | 0x7e0494 | 35 |
| expr_71 | ExprNode | (unique, 0x10000010, 8) (register, 0x4068, 8), (const, 0x4, 8), (const, 0x2, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e0494 | 36 |
| expr_73 | ExprNode | (unique, 0x10000234, 8) (unique, 0x10000000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e0494 | 37 |
| expr_75 | ExprNode | (unique, 0x1000023c, 8) (unique, 0xef00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7e0494 | 38 |
| expr_77 | ExprNode | (unique, 0x10000244, 8) (unique, 0x10000010, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7e0494 | 39 |
| expr_79 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4068, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e0498 | 40 |
| expr_81 | ExprNode | (register, 0x4080, 8) (register, 0x4080, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e049c | 41 |
| expr_83 | ExprNode | (register, 0x5060, 2) (unique, 0x100000cc, 2), (register, 0x4800, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e049c | 42 |
| expr_85 | ExprNode | (register, 0x5064, 2) (unique, 0x100000cc, 2), (register, 0x4802, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e049c | 43 |
| expr_87 | ExprNode | (register, 0x5068, 2) (unique, 0x100000cc, 2), (register, 0x4804, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e049c | 44 |
| expr_89 | ExprNode | (register, 0x506c, 2) (unique, 0x100000cc, 2), (register, 0x4806, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x7e049c | 45 |
| expr_91 | ExprNode | (register, 0x4800, 2) (register, 0x5028, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7e049c | 46 |
| expr_93 | ExprNode | (register, 0x4802, 2) (unique, 0x100001ac, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7e049c | 47 |
| expr_95 | ExprNode | (register, 0x4804, 2) (unique, 0x100001b4, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7e049c | 48 |
| expr_97 | ExprNode | (register, 0x4806, 2) (unique, 0x100001bc, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7e049c | 49 |
| expr_99 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x10000254, 8), (const, 0x10, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7e049c | 50 |
| expr_101 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x1000025c, 8), (const, 0x20, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7e049c | 51 |
| expr_103 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x10000264, 8), (const, 0x30, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7e049c | 52 |
| expr_105 | ExprNode | (unique, 0x10000254, 8) (register, 0x5028, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7e049c | 53 |
| expr_107 | ExprNode | (unique, 0x1000025c, 8) (register, 0x5028, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7e049c | 54 |
| expr_109 | ExprNode | (unique, 0x10000264, 8) (register, 0x5028, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7e04a0 | 55 |
| expr_111 | ExprNode | (unique, 0x1000005c, 2) (unique, 0x100000cc, 2), (unique, 0x100000b4, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x7e04a0 | 56 |
| expr_113 | ExprNode | (register, 0x5024, 2) (unique, 0x100000cc, 2), (register, 0x5022, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x7e04a0 | 57 |
| expr_115 | ExprNode | (register, 0x5028, 2) (unique, 0x100000cc, 2), (register, 0x5024, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x7e04a0 | 58 |
| expr_117 | ExprNode | (register, 0x502c, 2) (unique, 0x100000cc, 2), (register, 0x5026, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x7e04a0 | 59 |
| expr_119 | ExprNode | (register, 0x5022, 2) (unique, 0x100001c4, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7e04a0 | 60 |
| expr_121 | ExprNode | (register, 0x5024, 2) (unique, 0x100001cc, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7e04a0 | 61 |
| expr_123 | ExprNode | (register, 0x5026, 2) (unique, 0x100001d4, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7e04a0 | 62 |
| expr_125 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x1000026c, 8), (const, 0x10, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7e04a0 | 63 |
| expr_127 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x10000274, 8), (const, 0x20, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7e04a0 | 64 |
| expr_129 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x1000027c, 8), (const, 0x30, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7e04a0 | 65 |
| expr_131 | ExprNode | (unique, 0x1000026c, 8) (register, 0x5020, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7e04a0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000274, 8) (register, 0x5020, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7e04a0 | 67 |
| expr_135 | ExprNode | (unique, 0x1000027c, 8) (register, 0x5020, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7e04a4 | 68 |
| expr_137 | ExprNode | (register, 0x5080, 2) (unique, 0x100000cc, 2), (register, 0x4800, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x7e04a4 | 69 |
| expr_139 | ExprNode | (register, 0x5084, 2) (unique, 0x100000cc, 2), (register, 0x4802, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x7e04a4 | 70 |
| expr_141 | ExprNode | (register, 0x5088, 2) (unique, 0x100000cc, 2), (register, 0x4804, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x7e04a4 | 71 |
| expr_143 | ExprNode | (register, 0x508c, 2) (unique, 0x100000cc, 2), (register, 0x4806, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x7e04a4 | 72 |
| expr_145 | ExprNode | (register, 0x4800, 2) (register, 0x5048, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7e04a4 | 73 |
| expr_147 | ExprNode | (register, 0x4802, 2) (unique, 0x100001dc, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7e04a4 | 74 |
| expr_149 | ExprNode | (register, 0x4804, 2) (unique, 0x100001e4, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7e04a4 | 75 |
| expr_151 | ExprNode | (register, 0x4806, 2) (unique, 0x100001ec, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7e04a4 | 76 |
| expr_153 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x10000284, 8), (const, 0x10, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7e04a4 | 77 |
| expr_155 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x1000028c, 8), (const, 0x20, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7e04a4 | 78 |
| expr_157 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x10000294, 8), (const, 0x30, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7e04a4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000284, 8) (register, 0x5048, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7e04a4 | 80 |
| expr_161 | ExprNode | (unique, 0x1000028c, 8) (register, 0x5048, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7e04a4 | 81 |
| expr_163 | ExprNode | (unique, 0x10000294, 8) (register, 0x5048, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7e04a8 | 82 |
| expr_165 | ExprNode | (unique, 0x10000068, 2) (unique, 0x100000cc, 2), (unique, 0x100000ce, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x7e04a8 | 83 |
| expr_167 | ExprNode | (register, 0x5044, 2) (unique, 0x100000cc, 2), (register, 0x5042, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x7e04a8 | 84 |
| expr_169 | ExprNode | (register, 0x5048, 2) (unique, 0x100000cc, 2), (register, 0x5044, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x7e04a8 | 85 |
| expr_171 | ExprNode | (register, 0x504c, 2) (unique, 0x100000cc, 2), (register, 0x5046, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x7e04a8 | 86 |
| expr_173 | ExprNode | (register, 0x5042, 2) (unique, 0x100001f4, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7e04a8 | 87 |
| expr_175 | ExprNode | (register, 0x5044, 2) (unique, 0x100001fc, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7e04a8 | 88 |
| expr_177 | ExprNode | (register, 0x5046, 2) (unique, 0x10000204, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7e04a8 | 89 |
| expr_179 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x1000029c, 8), (const, 0x10, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7e04a8 | 90 |
| expr_181 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x100002a4, 8), (const, 0x20, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7e04a8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100002ac, 8), (const, 0x30, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7e04a8 | 92 |
| expr_185 | ExprNode | (unique, 0x1000029c, 8) (register, 0x5040, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7e04a8 | 93 |
| expr_187 | ExprNode | (unique, 0x100002a4, 8) (register, 0x5040, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7e04a8 | 94 |
| expr_189 | ExprNode | (unique, 0x100002ac, 8) (register, 0x5040, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7e04ac | 95 |
| expr_191 | ExprNode | (unique, 0x1000009c, 4) (register, 0x5024, 2), (unique, 0x1000005c, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x7e04ac | 96 |
| expr_193 | ExprNode | (unique, 0x100000b4, 2) (register, 0x5020, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7e04ac | 97 |
| expr_195 | ExprNode | (unique, 0x100000d0, 6) (register, 0x5028, 2), (unique, 0x1000009c, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7e04ac | 98 |
| expr_197 | ExprNode | (unique, 0x100000d6, 8) (register, 0x502c, 2), (unique, 0x100000d0, 6) | — | — |
| stmt_198 | StmtNode | assignment | 0x7e04b0 | 99 |
| expr_199 | ExprNode | (unique, 0x100000b6, 4) (register, 0x5044, 2), (unique, 0x10000068, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x7e04b0 | 100 |
| expr_201 | ExprNode | (unique, 0x100000ce, 2) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7e04b0 | 101 |
| expr_203 | ExprNode | (unique, 0x100000de, 6) (register, 0x5048, 2), (unique, 0x100000b6, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7e04b0 | 102 |
| expr_205 | ExprNode | (unique, 0x100000e4, 8) (register, 0x504c, 2), (unique, 0x100000de, 6) | — | — |
| stmt_206 | StmtNode | assignment | 0x7e04b4 | 103 |
| expr_207 | ExprNode | (register, 0x4800, 4) (register, 0x5064, 2), (register, 0x5060, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x7e04b4 | 104 |
| expr_209 | ExprNode | (register, 0x5028, 6) (register, 0x5068, 2), (register, 0x4800, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7e04b4 | 105 |
| expr_211 | ExprNode | (register, 0x5028, 8) (register, 0x506c, 2), (register, 0x5028, 6) | — | — |
| stmt_212 | StmtNode | assignment | 0x7e04b8 | 106 |
| expr_213 | ExprNode | (register, 0x4800, 4) (register, 0x5084, 2), (register, 0x5080, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x7e04b8 | 107 |
| expr_215 | ExprNode | (register, 0x5048, 6) (register, 0x5088, 2), (register, 0x4800, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7e04b8 | 108 |
| expr_217 | ExprNode | (register, 0x5048, 8) (register, 0x508c, 2), (register, 0x5048, 6) | — | — |
| stmt_218 | StmtNode | store | 0x7e04bc | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b4, 8), (register, 0x5028, 8) | — | — |
| stmt_220 | StmtNode | store | 0x7e04bc | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002bc, 8), (unique, 0x100000d6, 8) | — | — |
| stmt_222 | StmtNode | store | 0x7e04bc | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c4, 8), (register, 0x5048, 8) | — | — |
| stmt_224 | StmtNode | store | 0x7e04bc | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cc, 8), (unique, 0x100000e4, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7e04bc | 113 |
| expr_227 | ExprNode | (ram, 0xdf7910, 4) (ram, 0xdf7910, 4), (const, 0x120, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7e04bc | 114 |
| expr_229 | ExprNode | (ram, 0xdf7910, 4) (ram, 0xdf7910, 4), (const, 0x121, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7e04bc | 115 |
| expr_231 | ExprNode | (ram, 0xdf7910, 4) (ram, 0xdf7910, 4), (const, 0x126, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7e04bc | 116 |
| expr_233 | ExprNode | (ram, 0xdf7910, 4) (ram, 0xdf7910, 4), (const, 0x127, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7e04bc | 117 |
| expr_235 | ExprNode | (ram, 0xdf7914, 4) (ram, 0xdf7914, 4), (const, 0x120, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7e04bc | 118 |
| expr_237 | ExprNode | (ram, 0xdf7914, 4) (ram, 0xdf7914, 4), (const, 0x121, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7e04bc | 119 |
| expr_239 | ExprNode | (ram, 0xdf7914, 4) (ram, 0xdf7914, 4), (const, 0x126, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7e04bc | 120 |
| expr_241 | ExprNode | (ram, 0xdf7914, 4) (ram, 0xdf7914, 4), (const, 0x127, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7e04bc | 121 |
| expr_243 | ExprNode | (unique, 0xef00, 8) (register, 0x4068, 8), (const, 0xfffffffffffffff8, 8), (c... | — | — |
| stmt_244 | StmtNode | assignment | 0x7e04bc | 122 |
| expr_245 | ExprNode | (unique, 0x10000008, 8) (register, 0x4068, 8), (const, 0xfffffffffffffffc, 8)... | — | — |
| stmt_246 | StmtNode | assignment | 0x7e04bc | 123 |
| expr_247 | ExprNode | (unique, 0x10000018, 8) (register, 0x4068, 8), (const, 0x4, 8), (const, 0x2, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7e04bc | 124 |
| expr_249 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x10000008, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7e04bc | 125 |
| expr_251 | ExprNode | (unique, 0x100002bc, 8) (unique, 0xef00, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7e04bc | 126 |
| expr_253 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x10000018, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7e04bc | 127 |
| expr_255 | ExprNode | (unique, 0x100002cc, 8) (register, 0x4068, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7e04c0 | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x10, 8), (const, 0x2, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7e04c4 | 129 |
| expr_259 | ExprNode | (unique, 0x31400, 1) (register, 0x4080, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x7e04c4 | 130 |
| expr_261 | ExprNode | None (ram, 0x7e0494, 1), (unique, 0x31400, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x7e04c8 | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4070, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x7e04d0 | 132 |
| expr_265 | ExprNode | None (ram, 0x7e04f8, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x7e04dc | 133 |
| expr_267 | ExprNode | (register, 0x4068, 8) (unique, 0x10000214, 8), (unique, 0x1000021c, 8), (uniq... | — | — |
| stmt_268 | StmtNode | assignment | 0x7e04dc | 134 |
| expr_269 | ExprNode | (ram, 0xdf7910, 4) (ram, 0xdf7910, 4), (ram, 0xdf7910, 4), (ram, 0xdf7910, 4)... | — | — |
| stmt_270 | StmtNode | assignment | 0x7e04dc | 135 |
| expr_271 | ExprNode | (ram, 0xdf7914, 4) (ram, 0xdf7914, 4), (ram, 0xdf7914, 4), (ram, 0xdf7914, 4)... | — | — |
| stmt_272 | StmtNode | load | 0x7e04e0 | 136 |
| expr_273 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7e04e0 | 137 |
| expr_275 | ExprNode | (unique, 0x100000f4, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7e04e0 | 138 |
| expr_277 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f4, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_278 | StmtNode | assignment | 0x7e04e4 | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7e04ec | 140 |
| expr_281 | ExprNode | (unique, 0x74c00, 2) (unique, 0x100000cc, 2), (unique, 0x4a900, 2) | — | — |
| stmt_282 | StmtNode | store | 0x7e04f0 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | — | — |
| stmt_284 | StmtNode | assignment | 0x7e04f0 | 142 |
| expr_285 | ExprNode | (ram, 0xdf7910, 4) (ram, 0xdf7910, 4), (const, 0x107, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7e04f0 | 143 |
| expr_287 | ExprNode | (ram, 0xdf7914, 4) (ram, 0xdf7914, 4), (const, 0x107, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7e04f0 | 144 |
| expr_289 | ExprNode | (unique, 0x100000fc, 8) (const, 0x0, 8), (const, 0xe1e6f8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7e04f0 | 145 |
| expr_291 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000fc, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_292 | StmtNode | assignment | 0x7e04f4 | 146 |
| expr_293 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x7e04f4 | 147 |
| expr_295 | ExprNode | None (ram, 0x7e04dc, 1), (unique, 0x2400, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x7e04f4 | 148 |
| expr_297 | ExprNode | (unique, 0x10000214, 8) (unique, 0x23700, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7e04f8 | 149 |
| expr_299 | ExprNode | (ram, 0xdf7910, 4) (ram, 0xdf7910, 4), (ram, 0xdf7910, 4), (ram, 0xdf7910, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7e04f8 | 150 |
| expr_301 | ExprNode | (ram, 0xdf7914, 4) (ram, 0xdf7914, 4), (ram, 0xdf7914, 4), (ram, 0xdf7914, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7e0500 | 151 |
| expr_303 | ExprNode | (ram, 0xe206f8, 4) (register, 0x4058, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7e0500 | 152 |
| expr_305 | ExprNode | (register, 0x4058, 4) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7e0508 | 153 |
| expr_307 | ExprNode | (unique, 0x23d00, 4) (ram, 0xe206fc, 4), (ram, 0xdf7914, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7e050c | 154 |
| expr_309 | ExprNode | (ram, 0xe206fc, 4) (unique, 0x23d00, 4) | — | — |
| stmt_310 | StmtNode | return | 0x7e0510 | 155 |
| expr_311 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7e0510 | 156 |
| expr_313 | ExprNode | (ram, 0xdf7910, 4) (ram, 0xdf7910, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7e0510 | 157 |
| expr_315 | ExprNode | (ram, 0xdf7914, 4) (ram, 0xdf7914, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7e0510 | 158 |
| expr_317 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7e0510 | 159 |
| expr_319 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e0438 | (register, 0x4068, 8) = int_sext((ram, 0xe206f8, 4)) | (register, 0x4068, 8) | (ram, 0xe206f8, 4) | inferred |
| 1 | 0x7e043c | (register, 0x4058, 8) = int_sext((ram, 0xdf7910, 4)) | (register, 0x4058, 8) | (ram, 0xdf7910, 4) | inferred |
| 2 | 0x7e044c | (unique, 0x24100, 8) = (register, 0x4058, 8) + (register, 0x4068, 8) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x4068, 8) | exact |
| 3 | 0x7e0454 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xdf7910, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xdf7910, 4) | inferred |
| 4 | 0x7e0454 | if ((unique, 0x2400, 1)) goto (ram, 0x7e04f8, 1) |  | (ram, 0x7e04f8, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x7e0458 | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 6 | 0x7e0460 | (unique, 0x4400, 1) = int_sless((unique, 0x24100, 8), (unique, 0x23700, 8)) | (unique, 0x4400, 1) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x7e0460 | if ((unique, 0x4400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4400, 1) | inferred |
| 8 | 0x7e0460 | (unique, 0x3c900, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x3c900, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 9 | 0x7e0460 | (unique, 0x3c900, 8) = phi((unique, 0x1000020c, 8), (unique, 0x3c900, 8)) | (unique, 0x3c900, 8) | (unique, 0x1000020c, 8), (unique, 0x3c900, 8) | inferred |
| 10 | 0x7e0460 | (unique, 0x1000020c, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000020c, 8) | (unique, 0x24100, 8) | inferred |
| 11 | 0x7e0464 | (register, 0x4060, 8) = (unique, 0x3c900, 8) - (register, 0x4068, 8) | (register, 0x4060, 8) | (unique, 0x3c900, 8), (register, 0x4068, 8) | exact |
| 12 | 0x7e046c | (unique, 0x2000, 1) = int_less((const, 0xf, 8), (register, 0x4060, 8)) | (unique, 0x2000, 1) | (const, 0xf, 8), (register, 0x4060, 8) | inferred |
| 13 | 0x7e046c | if ((unique, 0x2000, 1)) goto (ram, 0x7e04d4, 1) |  | (ram, 0x7e04d4, 1), (unique, 0x2000, 1) | inferred |
| 14 | 0x7e046c | (unique, 0x100000cc, 2) = subpiece((ram, 0xe206fc, 4), (const, 0x0, 4)) | (unique, 0x100000cc, 2) | (ram, 0xe206fc, 4), (const, 0x0, 4) | inferred |
| 15 | 0x7e046c | (unique, 0x1000021c, 8) = copy((register, 0x4068, 8)) | (unique, 0x1000021c, 8) | (register, 0x4068, 8) | inferred |
| 16 | 0x7e0470 | (register, 0x4070, 8) = int_and((register, 0x4060, 8), (const, 0xfffffffffffffff0, 8)) | (register, 0x4070, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff0, 8) | inferred |
| 17 | 0x7e0474 | (unique, 0x31600, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7e0474 | if ((unique, 0x31600, 1)) goto (ram, 0x7e04d4, 1) |  | (ram, 0x7e04d4, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x7e0474 | (unique, 0x10000224, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000224, 8) | (register, 0x4068, 8) | inferred |
| 20 | 0x7e0480 | (unique, 0x24100, 8) = (register, 0x4070, 8) + (register, 0x4068, 8) | (unique, 0x24100, 8) | (register, 0x4070, 8), (register, 0x4068, 8) | exact |
| 21 | 0x7e048c | (unique, 0x10000104, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x10000104, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 22 | 0x7e048c | (unique, 0x10000164, 8) = (register, 0x4068, 8) + (const, 0x8, 8) | (unique, 0x10000164, 8) | (register, 0x4068, 8), (const, 0x8, 8) | exact |
| 23 | 0x7e048c | (unique, 0x23700, 8) = ptradd((unique, 0x10000104, 8), (unique, 0x10000164, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (unique, 0x10000104, 8), (unique, 0x10000164, 8), (const, 0x2, 8) | inferred |
| 24 | 0x7e0490 | (unique, 0x1000022c, 8) = copy((register, 0x4070, 8)) | (unique, 0x1000022c, 8) | (register, 0x4070, 8) | inferred |
| 25 | 0x7e0494 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000234, 8) | exact |
| 26 | 0x7e0494 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1000023c, 8) | exact |
| 27 | 0x7e0494 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000244, 8) | exact |
| 28 | 0x7e0494 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1000024c, 8) | exact |
| 29 | 0x7e0494 | (register, 0x4068, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 30 | 0x7e0494 | (register, 0x4080, 8) = phi((unique, 0x1000022c, 8), (register, 0x4080, 8)) | (register, 0x4080, 8) | (unique, 0x1000022c, 8), (register, 0x4080, 8) | inferred |
| 31 | 0x7e0494 | (ram, 0xdf7910, 4) = phi((ram, 0xdf7910, 4), (ram, 0xdf7910, 4)) | (ram, 0xdf7910, 4) | (ram, 0xdf7910, 4), (ram, 0xdf7910, 4) | inferred |
| 32 | 0x7e0494 | (ram, 0xdf7914, 4) = phi((ram, 0xdf7914, 4), (ram, 0xdf7914, 4)) | (ram, 0xdf7914, 4) | (ram, 0xdf7914, 4), (ram, 0xdf7914, 4) | inferred |
| 33 | 0x7e0494 | (unique, 0xef00, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8)) | (unique, 0xef00, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8) | inferred |
| 34 | 0x7e0494 | (unique, 0x10000000, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)) | (unique, 0x10000000, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8) | inferred |
| 35 | 0x7e0494 | (unique, 0x10000010, 8) = ptradd((register, 0x4068, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x10000010, 8) | (register, 0x4068, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 36 | 0x7e0494 | (unique, 0x10000234, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x10000234, 8) | (unique, 0x10000000, 8) | inferred |
| 37 | 0x7e0494 | (unique, 0x1000023c, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000023c, 8) | (unique, 0xef00, 8) | inferred |
| 38 | 0x7e0494 | (unique, 0x10000244, 8) = cast((unique, 0x10000010, 8)) | (unique, 0x10000244, 8) | (unique, 0x10000010, 8) | inferred |
| 39 | 0x7e0494 | (unique, 0x1000024c, 8) = cast((register, 0x4068, 8)) | (unique, 0x1000024c, 8) | (register, 0x4068, 8) | inferred |
| 40 | 0x7e0498 | (register, 0x4080, 8) = (register, 0x4080, 8) - (const, 0x10, 8) | (register, 0x4080, 8) | (register, 0x4080, 8), (const, 0x10, 8) | exact |
| 41 | 0x7e049c | (register, 0x5060, 2) = (unique, 0x100000cc, 2) + (register, 0x4800, 2) | (register, 0x5060, 2) | (unique, 0x100000cc, 2), (register, 0x4800, 2) | exact |
| 42 | 0x7e049c | (register, 0x5064, 2) = (unique, 0x100000cc, 2) + (register, 0x4802, 2) | (register, 0x5064, 2) | (unique, 0x100000cc, 2), (register, 0x4802, 2) | exact |
| 43 | 0x7e049c | (register, 0x5068, 2) = (unique, 0x100000cc, 2) + (register, 0x4804, 2) | (register, 0x5068, 2) | (unique, 0x100000cc, 2), (register, 0x4804, 2) | exact |
| 44 | 0x7e049c | (register, 0x506c, 2) = (unique, 0x100000cc, 2) + (register, 0x4806, 2) | (register, 0x506c, 2) | (unique, 0x100000cc, 2), (register, 0x4806, 2) | exact |
| 45 | 0x7e049c | (register, 0x4800, 2) = subpiece((register, 0x5028, 8), (const, 0x0, 4)) | (register, 0x4800, 2) | (register, 0x5028, 8), (const, 0x0, 4) | inferred |
| 46 | 0x7e049c | (register, 0x4802, 2) = subpiece((unique, 0x100001ac, 8), (const, 0x0, 4)) | (register, 0x4802, 2) | (unique, 0x100001ac, 8), (const, 0x0, 4) | inferred |
| 47 | 0x7e049c | (register, 0x4804, 2) = subpiece((unique, 0x100001b4, 8), (const, 0x0, 4)) | (register, 0x4804, 2) | (unique, 0x100001b4, 8), (const, 0x0, 4) | inferred |
| 48 | 0x7e049c | (register, 0x4806, 2) = subpiece((unique, 0x100001bc, 8), (const, 0x0, 4)) | (register, 0x4806, 2) | (unique, 0x100001bc, 8), (const, 0x0, 4) | inferred |
| 49 | 0x7e049c | (unique, 0x100001ac, 8) = int_right((unique, 0x10000254, 8), (const, 0x10, 4)) | (unique, 0x100001ac, 8) | (unique, 0x10000254, 8), (const, 0x10, 4) | inferred |
| 50 | 0x7e049c | (unique, 0x100001b4, 8) = int_right((unique, 0x1000025c, 8), (const, 0x20, 4)) | (unique, 0x100001b4, 8) | (unique, 0x1000025c, 8), (const, 0x20, 4) | inferred |
| 51 | 0x7e049c | (unique, 0x100001bc, 8) = int_right((unique, 0x10000264, 8), (const, 0x30, 4)) | (unique, 0x100001bc, 8) | (unique, 0x10000264, 8), (const, 0x30, 4) | inferred |
| 52 | 0x7e049c | (unique, 0x10000254, 8) = cast((register, 0x5028, 8)) | (unique, 0x10000254, 8) | (register, 0x5028, 8) | inferred |
| 53 | 0x7e049c | (unique, 0x1000025c, 8) = cast((register, 0x5028, 8)) | (unique, 0x1000025c, 8) | (register, 0x5028, 8) | inferred |
| 54 | 0x7e049c | (unique, 0x10000264, 8) = cast((register, 0x5028, 8)) | (unique, 0x10000264, 8) | (register, 0x5028, 8) | inferred |
| 55 | 0x7e04a0 | (unique, 0x1000005c, 2) = (unique, 0x100000cc, 2) + (unique, 0x100000b4, 2) | (unique, 0x1000005c, 2) | (unique, 0x100000cc, 2), (unique, 0x100000b4, 2) | exact |
| 56 | 0x7e04a0 | (register, 0x5024, 2) = (unique, 0x100000cc, 2) + (register, 0x5022, 2) | (register, 0x5024, 2) | (unique, 0x100000cc, 2), (register, 0x5022, 2) | exact |
| 57 | 0x7e04a0 | (register, 0x5028, 2) = (unique, 0x100000cc, 2) + (register, 0x5024, 2) | (register, 0x5028, 2) | (unique, 0x100000cc, 2), (register, 0x5024, 2) | exact |
| 58 | 0x7e04a0 | (register, 0x502c, 2) = (unique, 0x100000cc, 2) + (register, 0x5026, 2) | (register, 0x502c, 2) | (unique, 0x100000cc, 2), (register, 0x5026, 2) | exact |
| 59 | 0x7e04a0 | (register, 0x5022, 2) = subpiece((unique, 0x100001c4, 8), (const, 0x0, 4)) | (register, 0x5022, 2) | (unique, 0x100001c4, 8), (const, 0x0, 4) | inferred |
| 60 | 0x7e04a0 | (register, 0x5024, 2) = subpiece((unique, 0x100001cc, 8), (const, 0x0, 4)) | (register, 0x5024, 2) | (unique, 0x100001cc, 8), (const, 0x0, 4) | inferred |
| 61 | 0x7e04a0 | (register, 0x5026, 2) = subpiece((unique, 0x100001d4, 8), (const, 0x0, 4)) | (register, 0x5026, 2) | (unique, 0x100001d4, 8), (const, 0x0, 4) | inferred |
| 62 | 0x7e04a0 | (unique, 0x100001c4, 8) = int_right((unique, 0x1000026c, 8), (const, 0x10, 4)) | (unique, 0x100001c4, 8) | (unique, 0x1000026c, 8), (const, 0x10, 4) | inferred |
| 63 | 0x7e04a0 | (unique, 0x100001cc, 8) = int_right((unique, 0x10000274, 8), (const, 0x20, 4)) | (unique, 0x100001cc, 8) | (unique, 0x10000274, 8), (const, 0x20, 4) | inferred |
| 64 | 0x7e04a0 | (unique, 0x100001d4, 8) = int_right((unique, 0x1000027c, 8), (const, 0x30, 4)) | (unique, 0x100001d4, 8) | (unique, 0x1000027c, 8), (const, 0x30, 4) | inferred |
| 65 | 0x7e04a0 | (unique, 0x1000026c, 8) = cast((register, 0x5020, 8)) | (unique, 0x1000026c, 8) | (register, 0x5020, 8) | inferred |
| 66 | 0x7e04a0 | (unique, 0x10000274, 8) = cast((register, 0x5020, 8)) | (unique, 0x10000274, 8) | (register, 0x5020, 8) | inferred |
| 67 | 0x7e04a0 | (unique, 0x1000027c, 8) = cast((register, 0x5020, 8)) | (unique, 0x1000027c, 8) | (register, 0x5020, 8) | inferred |
| 68 | 0x7e04a4 | (register, 0x5080, 2) = (unique, 0x100000cc, 2) + (register, 0x4800, 2) | (register, 0x5080, 2) | (unique, 0x100000cc, 2), (register, 0x4800, 2) | exact |
| 69 | 0x7e04a4 | (register, 0x5084, 2) = (unique, 0x100000cc, 2) + (register, 0x4802, 2) | (register, 0x5084, 2) | (unique, 0x100000cc, 2), (register, 0x4802, 2) | exact |
| 70 | 0x7e04a4 | (register, 0x5088, 2) = (unique, 0x100000cc, 2) + (register, 0x4804, 2) | (register, 0x5088, 2) | (unique, 0x100000cc, 2), (register, 0x4804, 2) | exact |
| 71 | 0x7e04a4 | (register, 0x508c, 2) = (unique, 0x100000cc, 2) + (register, 0x4806, 2) | (register, 0x508c, 2) | (unique, 0x100000cc, 2), (register, 0x4806, 2) | exact |
| 72 | 0x7e04a4 | (register, 0x4800, 2) = subpiece((register, 0x5048, 8), (const, 0x0, 4)) | (register, 0x4800, 2) | (register, 0x5048, 8), (const, 0x0, 4) | inferred |
| 73 | 0x7e04a4 | (register, 0x4802, 2) = subpiece((unique, 0x100001dc, 8), (const, 0x0, 4)) | (register, 0x4802, 2) | (unique, 0x100001dc, 8), (const, 0x0, 4) | inferred |
| 74 | 0x7e04a4 | (register, 0x4804, 2) = subpiece((unique, 0x100001e4, 8), (const, 0x0, 4)) | (register, 0x4804, 2) | (unique, 0x100001e4, 8), (const, 0x0, 4) | inferred |
| 75 | 0x7e04a4 | (register, 0x4806, 2) = subpiece((unique, 0x100001ec, 8), (const, 0x0, 4)) | (register, 0x4806, 2) | (unique, 0x100001ec, 8), (const, 0x0, 4) | inferred |
| 76 | 0x7e04a4 | (unique, 0x100001dc, 8) = int_right((unique, 0x10000284, 8), (const, 0x10, 4)) | (unique, 0x100001dc, 8) | (unique, 0x10000284, 8), (const, 0x10, 4) | inferred |
| 77 | 0x7e04a4 | (unique, 0x100001e4, 8) = int_right((unique, 0x1000028c, 8), (const, 0x20, 4)) | (unique, 0x100001e4, 8) | (unique, 0x1000028c, 8), (const, 0x20, 4) | inferred |
| 78 | 0x7e04a4 | (unique, 0x100001ec, 8) = int_right((unique, 0x10000294, 8), (const, 0x30, 4)) | (unique, 0x100001ec, 8) | (unique, 0x10000294, 8), (const, 0x30, 4) | inferred |
| 79 | 0x7e04a4 | (unique, 0x10000284, 8) = cast((register, 0x5048, 8)) | (unique, 0x10000284, 8) | (register, 0x5048, 8) | inferred |
| 80 | 0x7e04a4 | (unique, 0x1000028c, 8) = cast((register, 0x5048, 8)) | (unique, 0x1000028c, 8) | (register, 0x5048, 8) | inferred |
| 81 | 0x7e04a4 | (unique, 0x10000294, 8) = cast((register, 0x5048, 8)) | (unique, 0x10000294, 8) | (register, 0x5048, 8) | inferred |
| 82 | 0x7e04a8 | (unique, 0x10000068, 2) = (unique, 0x100000cc, 2) + (unique, 0x100000ce, 2) | (unique, 0x10000068, 2) | (unique, 0x100000cc, 2), (unique, 0x100000ce, 2) | exact |
| 83 | 0x7e04a8 | (register, 0x5044, 2) = (unique, 0x100000cc, 2) + (register, 0x5042, 2) | (register, 0x5044, 2) | (unique, 0x100000cc, 2), (register, 0x5042, 2) | exact |
| 84 | 0x7e04a8 | (register, 0x5048, 2) = (unique, 0x100000cc, 2) + (register, 0x5044, 2) | (register, 0x5048, 2) | (unique, 0x100000cc, 2), (register, 0x5044, 2) | exact |
| 85 | 0x7e04a8 | (register, 0x504c, 2) = (unique, 0x100000cc, 2) + (register, 0x5046, 2) | (register, 0x504c, 2) | (unique, 0x100000cc, 2), (register, 0x5046, 2) | exact |
| 86 | 0x7e04a8 | (register, 0x5042, 2) = subpiece((unique, 0x100001f4, 8), (const, 0x0, 4)) | (register, 0x5042, 2) | (unique, 0x100001f4, 8), (const, 0x0, 4) | inferred |
| 87 | 0x7e04a8 | (register, 0x5044, 2) = subpiece((unique, 0x100001fc, 8), (const, 0x0, 4)) | (register, 0x5044, 2) | (unique, 0x100001fc, 8), (const, 0x0, 4) | inferred |
| 88 | 0x7e04a8 | (register, 0x5046, 2) = subpiece((unique, 0x10000204, 8), (const, 0x0, 4)) | (register, 0x5046, 2) | (unique, 0x10000204, 8), (const, 0x0, 4) | inferred |
| 89 | 0x7e04a8 | (unique, 0x100001f4, 8) = int_right((unique, 0x1000029c, 8), (const, 0x10, 4)) | (unique, 0x100001f4, 8) | (unique, 0x1000029c, 8), (const, 0x10, 4) | inferred |
| 90 | 0x7e04a8 | (unique, 0x100001fc, 8) = int_right((unique, 0x100002a4, 8), (const, 0x20, 4)) | (unique, 0x100001fc, 8) | (unique, 0x100002a4, 8), (const, 0x20, 4) | inferred |
| 91 | 0x7e04a8 | (unique, 0x10000204, 8) = int_right((unique, 0x100002ac, 8), (const, 0x30, 4)) | (unique, 0x10000204, 8) | (unique, 0x100002ac, 8), (const, 0x30, 4) | inferred |
| 92 | 0x7e04a8 | (unique, 0x1000029c, 8) = cast((register, 0x5040, 8)) | (unique, 0x1000029c, 8) | (register, 0x5040, 8) | inferred |
| 93 | 0x7e04a8 | (unique, 0x100002a4, 8) = cast((register, 0x5040, 8)) | (unique, 0x100002a4, 8) | (register, 0x5040, 8) | inferred |
| 94 | 0x7e04a8 | (unique, 0x100002ac, 8) = cast((register, 0x5040, 8)) | (unique, 0x100002ac, 8) | (register, 0x5040, 8) | inferred |
| 95 | 0x7e04ac | (unique, 0x1000009c, 4) = piece((register, 0x5024, 2), (unique, 0x1000005c, 2)) | (unique, 0x1000009c, 4) | (register, 0x5024, 2), (unique, 0x1000005c, 2) | inferred |
| 96 | 0x7e04ac | (unique, 0x100000b4, 2) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (unique, 0x100000b4, 2) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 97 | 0x7e04ac | (unique, 0x100000d0, 6) = piece((register, 0x5028, 2), (unique, 0x1000009c, 4)) | (unique, 0x100000d0, 6) | (register, 0x5028, 2), (unique, 0x1000009c, 4) | inferred |
| 98 | 0x7e04ac | (unique, 0x100000d6, 8) = piece((register, 0x502c, 2), (unique, 0x100000d0, 6)) | (unique, 0x100000d6, 8) | (register, 0x502c, 2), (unique, 0x100000d0, 6) | inferred |
| 99 | 0x7e04b0 | (unique, 0x100000b6, 4) = piece((register, 0x5044, 2), (unique, 0x10000068, 2)) | (unique, 0x100000b6, 4) | (register, 0x5044, 2), (unique, 0x10000068, 2) | inferred |
| 100 | 0x7e04b0 | (unique, 0x100000ce, 2) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (unique, 0x100000ce, 2) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 101 | 0x7e04b0 | (unique, 0x100000de, 6) = piece((register, 0x5048, 2), (unique, 0x100000b6, 4)) | (unique, 0x100000de, 6) | (register, 0x5048, 2), (unique, 0x100000b6, 4) | inferred |
| 102 | 0x7e04b0 | (unique, 0x100000e4, 8) = piece((register, 0x504c, 2), (unique, 0x100000de, 6)) | (unique, 0x100000e4, 8) | (register, 0x504c, 2), (unique, 0x100000de, 6) | inferred |
| 103 | 0x7e04b4 | (register, 0x4800, 4) = piece((register, 0x5064, 2), (register, 0x5060, 2)) | (register, 0x4800, 4) | (register, 0x5064, 2), (register, 0x5060, 2) | inferred |
| 104 | 0x7e04b4 | (register, 0x5028, 6) = piece((register, 0x5068, 2), (register, 0x4800, 4)) | (register, 0x5028, 6) | (register, 0x5068, 2), (register, 0x4800, 4) | inferred |
| 105 | 0x7e04b4 | (register, 0x5028, 8) = piece((register, 0x506c, 2), (register, 0x5028, 6)) | (register, 0x5028, 8) | (register, 0x506c, 2), (register, 0x5028, 6) | inferred |
| 106 | 0x7e04b8 | (register, 0x4800, 4) = piece((register, 0x5084, 2), (register, 0x5080, 2)) | (register, 0x4800, 4) | (register, 0x5084, 2), (register, 0x5080, 2) | inferred |
| 107 | 0x7e04b8 | (register, 0x5048, 6) = piece((register, 0x5088, 2), (register, 0x4800, 4)) | (register, 0x5048, 6) | (register, 0x5088, 2), (register, 0x4800, 4) | inferred |
| 108 | 0x7e04b8 | (register, 0x5048, 8) = piece((register, 0x508c, 2), (register, 0x5048, 6)) | (register, 0x5048, 8) | (register, 0x508c, 2), (register, 0x5048, 6) | inferred |
| 109 | 0x7e04bc | *((unique, 0x100002b4, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x100002b4, 8), (register, 0x5028, 8) | exact |
| 110 | 0x7e04bc | *((unique, 0x100002bc, 8)) = (unique, 0x100000d6, 8) |  | (const, 0x1b1, 4), (unique, 0x100002bc, 8), (unique, 0x100000d6, 8) | exact |
| 111 | 0x7e04bc | *((unique, 0x100002c4, 8)) = (register, 0x5048, 8) |  | (const, 0x1b1, 4), (unique, 0x100002c4, 8), (register, 0x5048, 8) | exact |
| 112 | 0x7e04bc | *((unique, 0x100002cc, 8)) = (unique, 0x100000e4, 8) |  | (const, 0x1b1, 4), (unique, 0x100002cc, 8), (unique, 0x100000e4, 8) | exact |
| 113 | 0x7e04bc | (ram, 0xdf7910, 4) = indirect((ram, 0xdf7910, 4), (const, 0x120, 4)) | (ram, 0xdf7910, 4) | (ram, 0xdf7910, 4), (const, 0x120, 4) | inferred |
| 114 | 0x7e04bc | (ram, 0xdf7910, 4) = indirect((ram, 0xdf7910, 4), (const, 0x121, 4)) | (ram, 0xdf7910, 4) | (ram, 0xdf7910, 4), (const, 0x121, 4) | inferred |
| 115 | 0x7e04bc | (ram, 0xdf7910, 4) = indirect((ram, 0xdf7910, 4), (const, 0x126, 4)) | (ram, 0xdf7910, 4) | (ram, 0xdf7910, 4), (const, 0x126, 4) | inferred |
| 116 | 0x7e04bc | (ram, 0xdf7910, 4) = indirect((ram, 0xdf7910, 4), (const, 0x127, 4)) | (ram, 0xdf7910, 4) | (ram, 0xdf7910, 4), (const, 0x127, 4) | inferred |
| 117 | 0x7e04bc | (ram, 0xdf7914, 4) = indirect((ram, 0xdf7914, 4), (const, 0x120, 4)) | (ram, 0xdf7914, 4) | (ram, 0xdf7914, 4), (const, 0x120, 4) | inferred |
| 118 | 0x7e04bc | (ram, 0xdf7914, 4) = indirect((ram, 0xdf7914, 4), (const, 0x121, 4)) | (ram, 0xdf7914, 4) | (ram, 0xdf7914, 4), (const, 0x121, 4) | inferred |
| 119 | 0x7e04bc | (ram, 0xdf7914, 4) = indirect((ram, 0xdf7914, 4), (const, 0x126, 4)) | (ram, 0xdf7914, 4) | (ram, 0xdf7914, 4), (const, 0x126, 4) | inferred |
| 120 | 0x7e04bc | (ram, 0xdf7914, 4) = indirect((ram, 0xdf7914, 4), (const, 0x127, 4)) | (ram, 0xdf7914, 4) | (ram, 0xdf7914, 4), (const, 0x127, 4) | inferred |
| 121 | 0x7e04bc | (unique, 0xef00, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8)) | (unique, 0xef00, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8) | inferred |
| 122 | 0x7e04bc | (unique, 0x10000008, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8)) | (unique, 0x10000008, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffc, 8), (const, 0x2, 8) | inferred |
| 123 | 0x7e04bc | (unique, 0x10000018, 8) = ptradd((register, 0x4068, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x10000018, 8) | (register, 0x4068, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 124 | 0x7e04bc | (unique, 0x100002b4, 8) = cast((unique, 0x10000008, 8)) | (unique, 0x100002b4, 8) | (unique, 0x10000008, 8) | inferred |
| 125 | 0x7e04bc | (unique, 0x100002bc, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100002bc, 8) | (unique, 0xef00, 8) | inferred |
| 126 | 0x7e04bc | (unique, 0x100002c4, 8) = cast((unique, 0x10000018, 8)) | (unique, 0x100002c4, 8) | (unique, 0x10000018, 8) | inferred |
| 127 | 0x7e04bc | (unique, 0x100002cc, 8) = cast((register, 0x4068, 8)) | (unique, 0x100002cc, 8) | (register, 0x4068, 8) | inferred |
| 128 | 0x7e04c0 | (unique, 0x23700, 8) = ptradd((register, 0x4068, 8), (const, 0x10, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x10, 8), (const, 0x2, 8) | inferred |
| 129 | 0x7e04c4 | (unique, 0x31400, 1) = int_notequal((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 130 | 0x7e04c4 | if ((unique, 0x31400, 1)) goto (ram, 0x7e0494, 1) |  | (ram, 0x7e0494, 1), (unique, 0x31400, 1) | inferred |
| 131 | 0x7e04c8 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4070, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4070, 8) | inferred |
| 132 | 0x7e04d0 | if ((register, 0x108, 1)) goto (ram, 0x7e04f8, 1) |  | (ram, 0x7e04f8, 1), (register, 0x108, 1) | inferred |
| 133 | 0x7e04dc | (register, 0x4068, 8) = phi((unique, 0x10000214, 8), (unique, 0x1000021c, 8), (unique, 0x10000224, 8), (unique, 0x24100, 8)) | (register, 0x4068, 8) | (unique, 0x10000214, 8), (unique, 0x1000021c, 8), (unique, 0x100002... | inferred |
| 134 | 0x7e04dc | (ram, 0xdf7910, 4) = phi((ram, 0xdf7910, 4), (ram, 0xdf7910, 4), (ram, 0xdf7910, 4), (ram, 0xdf7910, 4)) | (ram, 0xdf7910, 4) | (ram, 0xdf7910, 4), (ram, 0xdf7910, 4), (ram, 0xdf7910, 4), (ram, 0... | inferred |
| 135 | 0x7e04dc | (ram, 0xdf7914, 4) = phi((ram, 0xdf7914, 4), (ram, 0xdf7914, 4), (ram, 0xdf7914, 4), (ram, 0xdf7914, 4)) | (ram, 0xdf7914, 4) | (ram, 0xdf7914, 4), (ram, 0xdf7914, 4), (ram, 0xdf7914, 4), (ram, 0... | inferred |
| 136 | 0x7e04e0 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 137 | 0x7e04e0 | (unique, 0x100000f4, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x100000f4, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 138 | 0x7e04e0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000f4, 8), (register, 0x4068, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f4, 8), (register, 0x4068, 8), (const, 0x2, 8) | inferred |
| 139 | 0x7e04e4 | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 140 | 0x7e04ec | (unique, 0x74c00, 2) = (unique, 0x100000cc, 2) + (unique, 0x4a900, 2) | (unique, 0x74c00, 2) | (unique, 0x100000cc, 2), (unique, 0x4a900, 2) | exact |
| 141 | 0x7e04f0 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 142 | 0x7e04f0 | (ram, 0xdf7910, 4) = indirect((ram, 0xdf7910, 4), (const, 0x107, 4)) | (ram, 0xdf7910, 4) | (ram, 0xdf7910, 4), (const, 0x107, 4) | inferred |
| 143 | 0x7e04f0 | (ram, 0xdf7914, 4) = indirect((ram, 0xdf7914, 4), (const, 0x107, 4)) | (ram, 0xdf7914, 4) | (ram, 0xdf7914, 4), (const, 0x107, 4) | inferred |
| 144 | 0x7e04f0 | (unique, 0x100000fc, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x100000fc, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 145 | 0x7e04f0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000fc, 8), (register, 0x4068, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100000fc, 8), (register, 0x4068, 8), (const, 0x2, 8) | inferred |
| 146 | 0x7e04f4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x24100, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 147 | 0x7e04f4 | if ((unique, 0x2400, 1)) goto (ram, 0x7e04dc, 1) |  | (ram, 0x7e04dc, 1), (unique, 0x2400, 1) | inferred |
| 148 | 0x7e04f4 | (unique, 0x10000214, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000214, 8) | (unique, 0x23700, 8) | inferred |
| 149 | 0x7e04f8 | (ram, 0xdf7910, 4) = phi((ram, 0xdf7910, 4), (ram, 0xdf7910, 4), (ram, 0xdf7910, 4)) | (ram, 0xdf7910, 4) | (ram, 0xdf7910, 4), (ram, 0xdf7910, 4), (ram, 0xdf7910, 4) | inferred |
| 150 | 0x7e04f8 | (ram, 0xdf7914, 4) = phi((ram, 0xdf7914, 4), (ram, 0xdf7914, 4), (ram, 0xdf7914, 4)) | (ram, 0xdf7914, 4) | (ram, 0xdf7914, 4), (ram, 0xdf7914, 4), (ram, 0xdf7914, 4) | inferred |
| 151 | 0x7e0500 | (ram, 0xe206f8, 4) = copy((register, 0x4058, 4)) | (ram, 0xe206f8, 4) | (register, 0x4058, 4) | inferred |
| 152 | 0x7e0500 | (register, 0x4058, 4) = subpiece((unique, 0x24100, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 153 | 0x7e0508 | (unique, 0x23d00, 4) = (ram, 0xe206fc, 4) + (ram, 0xdf7914, 4) | (unique, 0x23d00, 4) | (ram, 0xe206fc, 4), (ram, 0xdf7914, 4) | exact |
| 154 | 0x7e050c | (ram, 0xe206fc, 4) = copy((unique, 0x23d00, 4)) | (ram, 0xe206fc, 4) | (unique, 0x23d00, 4) | inferred |
| 155 | 0x7e0510 | return  |  | (const, 0x0, 8) | inferred |
| 156 | 0x7e0510 | (ram, 0xdf7910, 4) = copy((ram, 0xdf7910, 4)) | (ram, 0xdf7910, 4) | (ram, 0xdf7910, 4) | inferred |
| 157 | 0x7e0510 | (ram, 0xdf7914, 4) = copy((ram, 0xdf7914, 4)) | (ram, 0xdf7914, 4) | (ram, 0xdf7914, 4) | inferred |
| 158 | 0x7e0510 | (ram, 0xe206f8, 4) = copy((ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4) | inferred |
| 159 | 0x7e0510 | (ram, 0xe206fc, 4) = copy((ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x7e0428\n0x7e0454"]
    BB1["Block 1\n0x7e0458\n0x7e0460"]
    BB2["Block 2\n0x7e0460\n0x7e0460"]
    BB3["Block 3\n0x7e0460\n0x7e046c"]
    BB4["Block 4\n0x7e0470\n0x7e0474"]
    BB5["Block 5\n0x7e0478\n0x7e0490"]
    BB6["Block 6\n0x7e0494\n0x7e04c4"]
    BB7["Block 7\n0x7e04c8\n0x7e04d0"]
    BB8["Block 8\n0x7e04dc\n0x7e04f4"]
    BB9["Block 9\n0x7e04f8\n0x7e0510"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e0428 | 0x7e0454 | 0 | 2 |
| 1 | 0x7e0458 | 0x7e0460 | 1 | 2 |
| 2 | 0x7e0460 | 0x7e0460 | 1 | 1 |
| 3 | 0x7e0460 | 0x7e046c | 2 | 2 |
| 4 | 0x7e0470 | 0x7e0474 | 1 | 2 |
| 5 | 0x7e0478 | 0x7e0490 | 1 | 1 |
| 6 | 0x7e0494 | 0x7e04c4 | 2 | 2 |
| 7 | 0x7e04c8 | 0x7e04d0 | 1 | 2 |
| 8 | 0x7e04dc | 0x7e04f4 | 4 | 2 |
| 9 | 0x7e04f8 | 0x7e0510 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7e0428\n0x7e0457"]
    BB1["Block 1\n0x7e0458\n0x7e046f"]
    BB2["Block 2\n0x7e0470\n0x7e0477"]
    BB3["Block 3\n0x7e0478\n0x7e0493"]
    BB4["Block 4\n0x7e0494\n0x7e04c7"]
    BB5["Block 5\n0x7e04c8\n0x7e04d3"]
    BB6["Block 6\n0x7e04d4\n0x7e04db"]
    BB7["Block 7\n0x7e04dc\n0x7e04f7"]
    BB8["Block 8\n0x7e04f8\n0x7e0513"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e0428 | 0x7e0457 | 12 |
| 1 | 0x7e0458 | 0x7e046f | 6 |
| 2 | 0x7e0470 | 0x7e0477 | 2 |
| 3 | 0x7e0478 | 0x7e0493 | 7 |
| 4 | 0x7e0494 | 0x7e04c7 | 13 |
| 5 | 0x7e04c8 | 0x7e04d3 | 3 |
| 6 | 0x7e04d4 | 0x7e04db | 2 |
| 7 | 0x7e04dc | 0x7e04f7 | 7 |
| 8 | 0x7e04f8 | 0x7e0513 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 3 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100002b4, 8) |
| global_write | addr: (unique, 0x100002bc, 8) |
| global_write | addr: (unique, 0x100002c4, 8) |
| global_write | addr: (unique, 0x100002cc, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886a88` | — | — | INDIRECTION | No | Yes |
| `0x90bcd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | RenderBuffer::StopStoring | RenderBuffer | DATA | Yes | Yes |

## Class Context: `RenderBuffer`

```mermaid
classDiagram
    class RenderBuffer {
        undefined ?
        RenderStuffInBuffer()
        ClearRenderBuffer()
        RenderStuffInBuffer()
        StartStoring()
        StopStoring()
    }
    note "No inheritance relations found"
```

