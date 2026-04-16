# Function: `FindClosestTrackNode`

> **Qualified Name:** `CTrain::FindClosestTrackNode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a08fc` |
| **Signature** | `Int32 FindClosestTrackNode(CVector Coors, Int32 * pTrackType)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x7a08fc` .. `0x7a09b3` |

## Function Metadata

**Comment:**

train.cpp:2663
DWARF DIE: 1192b87
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a08fc
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: Int32 FindClosestTrackNode(CVector Coors, Int32 * pTrackType)
 *
 * --- Related symbols (rendered in function doc) ---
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
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: Int32 * | Int32
 * TYPE: float | float
 * TYPE: short * | short
 */

/* train.cpp:2663
   DWARF DIE: 1192b87
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Int32 CTrain::FindClosestTrackNode(CVector Coors,Int32 *pTrackType)

{
  short *psVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  ulong in_x1;
  long lVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  float fVar9;
  
                    /* Unresolved local var: float ClosestDist@[???]
                       Unresolved local var: Int32 TestNode@[???]
                       Unresolved local var: float Dist@[???]
                       Unresolved local var: Int32 ClosestNode@[???] */
  fVar9 = 99999.9;
  lVar5 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 TrackType@[???] */
    iVar6 = NumTrackNodes[lVar5];
    if (0 < iVar6) {
      lVar7 = 0;
      uVar8 = 0;
      do {
                    /* Begin: inline float GetCoorsX(CTrainNode * this) */
        psVar1 = (short *)((long)&pTrackNodes[lVar5]->CoorX + lVar7);
                    /* Begin: inline float GetCoorsY(CTrainNode * this) */
                    /* Begin: inline float GetCoorsZ(CTrainNode * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar3 = Coors.super_RwV3d.y - (float)(int)psVar1[1] * 0.125;
        fVar2 = Coors.super_RwV3d.x - (float)(int)*psVar1 * 0.125;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        fVar4 = Coors.super_RwV3d.z - (float)(int)psVar1[2] * 0.125;
        fVar2 = SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar4 * fVar4);
        if (fVar2 < fVar9) {
          *pTrackType = (Int32)lVar5;
          iVar6 = NumTrackNodes[lVar5];
          in_x1 = uVar8 & 0xffffffff;
          fVar9 = fVar2;
        }
        uVar8 = uVar8 + 1;
        lVar7 = lVar7 + 10;
      } while ((long)uVar8 < (long)iVar6);
    }
    lVar5 = lVar5 + 1;
  } while (lVar5 != 4);
  return (Int32)in_x1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a08fc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7a08fc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7a08fc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7a0900` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x47c34ff3, 4)` | Direct copy/assignment of a value |
| 4 | `0x7a0914` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x7a091c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x7a091c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x7a091c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x7a091c` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x7a091c` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(const, 0x0, 8), (const, 0xdb3000, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7a091c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ee, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x7a0924` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x49a00, 4)` | Signed integer less-than (<) |
| 12 | `0x7a0924` | **CBRANCH** | `` | `(ram, 0x7a09a0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7a0928` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x7a092c` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x7a0930` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16 | `0x7a0930` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x7a0930` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7a0930` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x7a0930` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7a0930` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x49a00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7a0930` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(const, 0x0, 8), (const, 0xdb3010, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7a0930` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000fe, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x7a0934` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7a0934` | **INT_ADD** | `(unique, 0x1000014e, 8)` | `(unique, 0x10000146, 8), (register, 0x4060, 8)` | Integer addition |
| 25 | `0x7a0934` | **CAST** | `(unique, 0x10000146, 8)` | `(unique, 0x1000012e, 8)` | Type cast without changing bit representation |
| 26 | `0x7a0934` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000014e, 8)` | Type cast without changing bit representation |
| 27 | `0x7a0938` | **LOAD** | `(register, 0x50c0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 28 | `0x7a0938` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x7a093c` | **LOAD** | `(register, 0x50a0, 2)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 30 | `0x7a0940` | **LOAD** | `(register, 0x50e0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 31 | `0x7a0940` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x7a094c` | **INT2FLOAT** | `(unique, 0x1000008a, 4)` | `(unique, 0x10000066, 4)` | P-code operation |
| 33 | `0x7a094c` | **INT_SEXT** | `(unique, 0x10000066, 4)` | `(register, 0x50c0, 2)` | Sign-extend integer to a larger bit-width |
| 34 | `0x7a0954` | **INT2FLOAT** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000008, 4)` | P-code operation |
| 35 | `0x7a0954` | **INT_SEXT** | `(unique, 0x10000008, 4)` | `(register, 0x50a0, 2)` | Sign-extend integer to a larger bit-width |
| 36 | `0x7a0958` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x1000008a, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 37 | `0x7a0958` | **FLOAT_SUB** | `(unique, 0x1000008e, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 38 | `0x7a095c` | **INT2FLOAT** | `(unique, 0x100000bc, 4)` | `(unique, 0x1000009c, 4)` | P-code operation |
| 39 | `0x7a095c` | **INT_SEXT** | `(unique, 0x1000009c, 4)` | `(register, 0x50e0, 2)` | Sign-extend integer to a larger bit-width |
| 40 | `0x7a0960` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x1000004c, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 41 | `0x7a0960` | **FLOAT_SUB** | `(unique, 0x10000050, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 42 | `0x7a0964` | **FLOAT_MULT** | `(unique, 0x10000092, 4)` | `(unique, 0x1000008e, 4), (unique, 0x1000008e, 4)` | Floating-point multiplication |
| 43 | `0x7a0968` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x100000bc, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 44 | `0x7a0968` | **FLOAT_SUB** | `(unique, 0x100000c0, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 45 | `0x7a096c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000050, 4), (unique, 0x10000050, 4)` | Floating-point multiplication |
| 46 | `0x7a096c` | **FLOAT_ADD** | `(unique, 0x10000054, 4)` | `(unique, 0x10000092, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 47 | `0x7a0970` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100000c0, 4), (unique, 0x100000c0, 4)` | Floating-point multiplication |
| 48 | `0x7a0970` | **FLOAT_ADD** | `(unique, 0x10000058, 4)` | `(unique, 0x10000054, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 49 | `0x7a0974` | **FLOAT_SQRT** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000058, 4)` | Floating-point square root |
| 50 | `0x7a0978` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x1000005c, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 51 | `0x7a097c` | **CBRANCH** | `` | `(ram, 0x7a0990, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 52 | `0x7a097c` | **COPY** | `(unique, 0x1000013e, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 53 | `0x7a0980` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 54 | `0x7a0980` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x7a0984` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 56 | `0x7a0984` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(const, 0x0, 8), (const, 0xdb3000, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7a0984` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f6, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x7a0988` | **INT_AND** | `(register, 0x4008, 8)` | `(register, 0x4068, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 59 | `0x7a098c` | **COPY** | `(unique, 0x10000142, 4)` | `(unique, 0x1000005c, 4)` | Direct copy/assignment of a value |
| 60 | `0x7a0990` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 61 | `0x7a0990` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x7a0990` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x1000013e, 4), (unique, 0x10000142, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x7a0990` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x7a0994` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 65 | `0x7a0998` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0xa, 8)` | Integer addition |
| 66 | `0x7a099c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000156, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 67 | `0x7a099c` | **CBRANCH** | `` | `(ram, 0x7a0930, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 68 | `0x7a099c` | **CAST** | `(unique, 0x10000156, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 69 | `0x7a09a0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 70 | `0x7a09a0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x7a09a0` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x7a09a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 73 | `0x7a09a8` | **CBRANCH** | `` | `(ram, 0x7a091c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x7a09ac` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x100000e1, 4)` | Direct copy/assignment of a value |
| 75 | `0x7a09b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 76 | `0x7a09b0` | **SUBPIECE** | `(unique, 0x100000e1, 4)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 201 | 204 | 3 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 173 | 325 | 152 |
| lVar7 | (register, 0x4060, 8) | ? | — | 173 | 543 | 370 |
| lVar7 | (register, 0x4060, 8) | ? | — | 37 | 325 | 288 |
| iVar6 | (unique, 0x49a00, 4) | ? | — | 23 | 507 | 484 |
| iVar6 | (unique, 0x49a00, 4) | ? | — | 145 | 508 | 363 |
| iVar6 | (register, 0x4058, 4) | ? | — | 507 | 508 | 1 |
| iVar6 | (register, 0x4058, 4) | ? | — | 158 | 508 | 350 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 182 | 315 | 133 |
| lVar5 | (register, 0x4040, 8) | ? | — | 182 | 541 | 359 |
| lVar5 | (register, 0x4040, 8) | ? | — | 13 | 315 | 302 |
| in_x1 | (register, 0x4008, 8) | ? | — | 311 | 527 | 216 |
| in_x1 | (register, 0x4008, 8) | ? | — | 311 | 313 | 2 |
| in_x1 | (register, 0x4008, 8) | ? | — | 310 | 312 | 2 |
| in_x1 | (register, 0x4008, 8) | ? | — | 310 | 312 | 2 |
| in_x1 | (register, 0x4008, 8) | ? | — | 147 | 310 | 163 |
| in_x1 | (register, 0x4008, 8) | ? | — | 313 | 313 | 0 |
| pTrackType | (register, 0x4000, 8) | ? | — | 140 | 140 | 0 |
| fVar4 | (unique, 0x100000c0, 4) | ? | — | 115 | 118 | 3 |
| fVar3 | (unique, 0x1000008e, 4) | ? | — | 101 | 109 | 8 |
| fVar2 | (unique, 0x10000050, 4) | ? | — | 108 | 116 | 8 |
| fVar2 | (unique, 0x1000005c, 4) | ? | — | 120 | 545 | 425 |
| psVar1 | (unique, 0x24100, 8) | ? | — | 58 | 547 | 489 |
| fVar9 | (unique, 0x1000013e, 4) | ? | — | 502 | 544 | 42 |
| fVar9 | (unique, 0x10000142, 4) | ? | — | 502 | 545 | 43 |
| fVar9 | (register, 0x5080, 4) | ? | — | 501 | 544 | 43 |
| fVar9 | (register, 0x5080, 4) | ? | — | 500 | 505 | 5 |
| fVar9 | (register, 0x5080, 4) | ? | — | 2 | 500 | 498 |
| fVar9 | (register, 0x5080, 4) | ? | — | 500 | 505 | 5 |
| fVar9 | (register, 0x5080, 4) | ? | — | 501 | 505 | 4 |
| uVar8 | (unique, 0x23700, 8) | ? | — | 154 | 548 | 394 |
| uVar8 | (register, 0x4068, 8) | ? | — | 147 | 329 | 182 |
| uVar8 | (register, 0x4068, 8) | ? | — | 38 | 329 | 291 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pTrackType | Int32 * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar7 | (register, 0x4060, 8) | 0x7a0930 | INT_ADD@0x7a0934, INT_ADD@0x7a0998 |
| iVar6 | (register, 0x4058, 4) | 0x7a0930 | MULTIEQUAL@0x7a0990 |
| iVar6 | (register, 0x4058, 4) | 0x7a0990 | MULTIEQUAL@0x7a0930, INT_SEXT@0x7a0994 |
| lVar5 | (register, 0x4040, 8) | 0x7a091c | PTRADD@0x7a091c, PTRADD@0x7a0930, SUBPIECE@0x7a0980, PTRADD@0x7a0984, INT_ADD@0x7a09a0 |
| in_x1 | (register, 0x4008, 8) | 0x7a09a0 | MULTIEQUAL@0x7a091c, SUBPIECE@0x7a09b0 |
| in_x1 | (register, 0x4008, 8) | 0x7a091c | MULTIEQUAL@0x7a0930, MULTIEQUAL@0x7a09a0 |
| in_x1 | (register, 0x4008, 8) | 0x7a0990 | MULTIEQUAL@0x7a0930, MULTIEQUAL@0x7a09a0 |
| in_x1 | (register, 0x4008, 8) | 0x7a0930 | MULTIEQUAL@0x7a0990 |
| fVar9 | (register, 0x5080, 4) | 0x7a0930 | FLOAT_LESS@0x7a0978, COPY@0x7a097c |
| fVar9 | (register, 0x5080, 4) | 0x7a091c | MULTIEQUAL@0x7a0930, MULTIEQUAL@0x7a09a0 |
| fVar9 | (register, 0x5080, 4) | 0x7a09a0 | MULTIEQUAL@0x7a091c |
| fVar9 | (register, 0x5080, 4) | 0x7a0990 | MULTIEQUAL@0x7a0930, MULTIEQUAL@0x7a09a0 |
| uVar8 | (register, 0x4068, 8) | 0x7a0930 | INT_AND@0x7a0988, INT_ADD@0x7a0990 |

### SSA Def-Use Graph

Nodes: 33 | Edges: 87

## Decompiler AST

Nodes: 163 | Edges: 162

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a08fc | — |
| block_1 | BlockNode | B1 | 0x7a091c | — |
| block_2 | BlockNode | B2 | 0x7a0928 | — |
| block_3 | BlockNode | B3 | 0x7a0930 | — |
| block_4 | BlockNode | B4 | 0x7a0980 | — |
| block_5 | BlockNode | B5 | 0x7a0990 | — |
| block_6 | BlockNode | B6 | 0x7a09a0 | — |
| block_7 | BlockNode | B7 | 0x7a09ac | — |
| stmt_0 | StmtNode | assignment | 0x7a08fc | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a08fc | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a08fc | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a0900 | 3 |
| expr_7 | ExprNode | (register, 0x5080, 4) (const, 0x47c34ff3, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a0914 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7a091c | 5 |
| expr_11 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a091c | 6 |
| expr_13 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a091c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a091c | 8 |
| expr_17 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a091c | 9 |
| expr_19 | ExprNode | (unique, 0x100000ee, 8) (const, 0x0, 8), (const, 0xdb3000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a091c | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ee, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_22 | StmtNode | assignment | 0x7a0924 | 11 |
| expr_23 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x49a00, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x7a0924 | 12 |
| expr_25 | ExprNode | None (ram, 0x7a09a0, 1), (unique, 0x2400, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a0928 | 13 |
| expr_27 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a092c | 14 |
| expr_29 | ExprNode | (register, 0x4068, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x7a0930 | 15 |
| expr_31 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a0930 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a0930 | 17 |
| expr_35 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a0930 | 18 |
| expr_37 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a0930 | 19 |
| expr_39 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a0930 | 20 |
| expr_41 | ExprNode | (register, 0x4058, 4) (unique, 0x49a00, 4), (register, 0x4058, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a0930 | 21 |
| expr_43 | ExprNode | (unique, 0x100000fe, 8) (const, 0x0, 8), (const, 0xdb3010, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a0930 | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000fe, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_46 | StmtNode | assignment | 0x7a0934 | 23 |
| expr_47 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a0934 | 24 |
| expr_49 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x10000146, 8), (register, 0x4060, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a0934 | 25 |
| expr_51 | ExprNode | (unique, 0x10000146, 8) (unique, 0x1000012e, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a0934 | 26 |
| expr_53 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000014e, 8) | — | — |
| stmt_54 | StmtNode | load | 0x7a0938 | 27 |
| expr_55 | ExprNode | (register, 0x50c0, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a0938 | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_58 | StmtNode | load | 0x7a093c | 29 |
| expr_59 | ExprNode | (register, 0x50a0, 2) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_60 | StmtNode | load | 0x7a0940 | 30 |
| expr_61 | ExprNode | (register, 0x50e0, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a0940 | 31 |
| expr_63 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a094c | 32 |
| expr_65 | ExprNode | (unique, 0x1000008a, 4) (unique, 0x10000066, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a094c | 33 |
| expr_67 | ExprNode | (unique, 0x10000066, 4) (register, 0x50c0, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a0954 | 34 |
| expr_69 | ExprNode | (unique, 0x1000004c, 4) (unique, 0x10000008, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7a0954 | 35 |
| expr_71 | ExprNode | (unique, 0x10000008, 4) (register, 0x50a0, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a0958 | 36 |
| expr_73 | ExprNode | (unique, 0x190f00, 4) (unique, 0x1000008a, 4), (const, 0x3e000000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a0958 | 37 |
| expr_75 | ExprNode | (unique, 0x1000008e, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a095c | 38 |
| expr_77 | ExprNode | (unique, 0x100000bc, 4) (unique, 0x1000009c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7a095c | 39 |
| expr_79 | ExprNode | (unique, 0x1000009c, 4) (register, 0x50e0, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x7a0960 | 40 |
| expr_81 | ExprNode | (unique, 0x190f00, 4) (unique, 0x1000004c, 4), (const, 0x3e000000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a0960 | 41 |
| expr_83 | ExprNode | (unique, 0x10000050, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7a0964 | 42 |
| expr_85 | ExprNode | (unique, 0x10000092, 4) (unique, 0x1000008e, 4), (unique, 0x1000008e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7a0968 | 43 |
| expr_87 | ExprNode | (unique, 0x190f00, 4) (unique, 0x100000bc, 4), (const, 0x3e000000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7a0968 | 44 |
| expr_89 | ExprNode | (unique, 0x100000c0, 4) (register, 0x5040, 4), (unique, 0x190f00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a096c | 45 |
| expr_91 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000050, 4), (unique, 0x10000050, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7a096c | 46 |
| expr_93 | ExprNode | (unique, 0x10000054, 4) (unique, 0x10000092, 4), (unique, 0x176400, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7a0970 | 47 |
| expr_95 | ExprNode | (unique, 0x176400, 4) (unique, 0x100000c0, 4), (unique, 0x100000c0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7a0970 | 48 |
| expr_97 | ExprNode | (unique, 0x10000058, 4) (unique, 0x10000054, 4), (unique, 0x176400, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7a0974 | 49 |
| expr_99 | ExprNode | (unique, 0x1000005c, 4) (unique, 0x10000058, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7a0978 | 50 |
| expr_101 | ExprNode | (register, 0x100, 1) (unique, 0x1000005c, 4), (register, 0x5080, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x7a097c | 51 |
| expr_103 | ExprNode | None (ram, 0x7a0990, 1), (register, 0x100, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x7a097c | 52 |
| expr_105 | ExprNode | (unique, 0x1000013e, 4) (register, 0x5080, 4) | — | — |
| stmt_106 | StmtNode | store | 0x7a0980 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7a0980 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | load | 0x7a0984 | 55 |
| expr_111 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7a0984 | 56 |
| expr_113 | ExprNode | (unique, 0x100000f6, 8) (const, 0x0, 8), (const, 0xdb3000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7a0984 | 57 |
| expr_115 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f6, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_116 | StmtNode | assignment | 0x7a0988 | 58 |
| expr_117 | ExprNode | (register, 0x4008, 8) (register, 0x4068, 8), (const, 0xffffffff, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7a098c | 59 |
| expr_119 | ExprNode | (unique, 0x10000142, 4) (unique, 0x1000005c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7a0990 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7a0990 | 61 |
| expr_123 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7a0990 | 62 |
| expr_125 | ExprNode | (register, 0x5080, 4) (unique, 0x1000013e, 4), (unique, 0x10000142, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7a0990 | 63 |
| expr_127 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x49a00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7a0994 | 64 |
| expr_129 | ExprNode | (unique, 0xb700, 8) (register, 0x4058, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7a0998 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0xa, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7a099c | 66 |
| expr_133 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000156, 8), (unique, 0xb700, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x7a099c | 67 |
| expr_135 | ExprNode | None (ram, 0x7a0930, 1), (unique, 0x2400, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x7a099c | 68 |
| expr_137 | ExprNode | (unique, 0x10000156, 8) (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7a09a0 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7a09a0 | 70 |
| expr_141 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7a09a0 | 71 |
| expr_143 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7a09a4 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x7a09a8 | 73 |
| expr_147 | ExprNode | None (ram, 0x7a091c, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7a09ac | 74 |
| expr_149 | ExprNode | (register, 0x4000, 4) (unique, 0x100000e1, 4) | — | — |
| stmt_150 | StmtNode | return | 0x7a09b0 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7a09b0 | 76 |
| expr_153 | ExprNode | (unique, 0x100000e1, 4) (register, 0x4008, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a08fc | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x7a08fc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x7a08fc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x7a0900 | (register, 0x5080, 4) = copy((const, 0x47c34ff3, 4)) | (register, 0x5080, 4) | (const, 0x47c34ff3, 4) | inferred |
| 4 | 0x7a0914 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x7a091c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x7a091c | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 7 | 0x7a091c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x7a091c | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 9 | 0x7a091c | (unique, 0x100000ee, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3000, 8)) | (unique, 0x100000ee, 8) | (const, 0x0, 8), (const, 0xdb3000, 8) | inferred |
| 10 | 0x7a091c | (unique, 0xe300, 8) = ptradd((unique, 0x100000ee, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ee, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 11 | 0x7a0924 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x49a00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x49a00, 4) | inferred |
| 12 | 0x7a0924 | if ((unique, 0x2400, 1)) goto (ram, 0x7a09a0, 1) |  | (ram, 0x7a09a0, 1), (unique, 0x2400, 1) | inferred |
| 13 | 0x7a0928 | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x7a092c | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x7a0930 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 16 | 0x7a0930 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 17 | 0x7a0930 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x7a0930 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x7a0930 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 20 | 0x7a0930 | (register, 0x4058, 4) = phi((unique, 0x49a00, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x49a00, 4), (register, 0x4058, 4) | inferred |
| 21 | 0x7a0930 | (unique, 0x100000fe, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3010, 8)) | (unique, 0x100000fe, 8) | (const, 0x0, 8), (const, 0xdb3010, 8) | inferred |
| 22 | 0x7a0930 | (unique, 0xe300, 8) = ptradd((unique, 0x100000fe, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000fe, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 23 | 0x7a0934 | (unique, 0x1000012e, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7a0934 | (unique, 0x1000014e, 8) = (unique, 0x10000146, 8) + (register, 0x4060, 8) | (unique, 0x1000014e, 8) | (unique, 0x10000146, 8), (register, 0x4060, 8) | exact |
| 25 | 0x7a0934 | (unique, 0x10000146, 8) = cast((unique, 0x1000012e, 8)) | (unique, 0x10000146, 8) | (unique, 0x1000012e, 8) | inferred |
| 26 | 0x7a0934 | (unique, 0x24100, 8) = cast((unique, 0x1000014e, 8)) | (unique, 0x24100, 8) | (unique, 0x1000014e, 8) | inferred |
| 27 | 0x7a0938 | (register, 0x50c0, 2) = *((const, 0x1b1, 4)) | (register, 0x50c0, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 28 | 0x7a0938 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 29 | 0x7a093c | (register, 0x50a0, 2) = *((const, 0x1b1, 4)) | (register, 0x50a0, 2) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 30 | 0x7a0940 | (register, 0x50e0, 2) = *((const, 0x1b1, 4)) | (register, 0x50e0, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 31 | 0x7a0940 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 32 | 0x7a094c | (unique, 0x1000008a, 4) = int2float((unique, 0x10000066, 4)) | (unique, 0x1000008a, 4) | (unique, 0x10000066, 4) | inferred |
| 33 | 0x7a094c | (unique, 0x10000066, 4) = int_sext((register, 0x50c0, 2)) | (unique, 0x10000066, 4) | (register, 0x50c0, 2) | inferred |
| 34 | 0x7a0954 | (unique, 0x1000004c, 4) = int2float((unique, 0x10000008, 4)) | (unique, 0x1000004c, 4) | (unique, 0x10000008, 4) | inferred |
| 35 | 0x7a0954 | (unique, 0x10000008, 4) = int_sext((register, 0x50a0, 2)) | (unique, 0x10000008, 4) | (register, 0x50a0, 2) | inferred |
| 36 | 0x7a0958 | (unique, 0x190f00, 4) = float_mult((unique, 0x1000008a, 4), (const, 0x3e000000, 4)) | (unique, 0x190f00, 4) | (unique, 0x1000008a, 4), (const, 0x3e000000, 4) | inferred |
| 37 | 0x7a0958 | (unique, 0x1000008e, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (unique, 0x1000008e, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 38 | 0x7a095c | (unique, 0x100000bc, 4) = int2float((unique, 0x1000009c, 4)) | (unique, 0x100000bc, 4) | (unique, 0x1000009c, 4) | inferred |
| 39 | 0x7a095c | (unique, 0x1000009c, 4) = int_sext((register, 0x50e0, 2)) | (unique, 0x1000009c, 4) | (register, 0x50e0, 2) | inferred |
| 40 | 0x7a0960 | (unique, 0x190f00, 4) = float_mult((unique, 0x1000004c, 4), (const, 0x3e000000, 4)) | (unique, 0x190f00, 4) | (unique, 0x1000004c, 4), (const, 0x3e000000, 4) | inferred |
| 41 | 0x7a0960 | (unique, 0x10000050, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (unique, 0x10000050, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 42 | 0x7a0964 | (unique, 0x10000092, 4) = float_mult((unique, 0x1000008e, 4), (unique, 0x1000008e, 4)) | (unique, 0x10000092, 4) | (unique, 0x1000008e, 4), (unique, 0x1000008e, 4) | inferred |
| 43 | 0x7a0968 | (unique, 0x190f00, 4) = float_mult((unique, 0x100000bc, 4), (const, 0x3e000000, 4)) | (unique, 0x190f00, 4) | (unique, 0x100000bc, 4), (const, 0x3e000000, 4) | inferred |
| 44 | 0x7a0968 | (unique, 0x100000c0, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (unique, 0x100000c0, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 45 | 0x7a096c | (unique, 0x176400, 4) = float_mult((unique, 0x10000050, 4), (unique, 0x10000050, 4)) | (unique, 0x176400, 4) | (unique, 0x10000050, 4), (unique, 0x10000050, 4) | inferred |
| 46 | 0x7a096c | (unique, 0x10000054, 4) = float_add((unique, 0x10000092, 4), (unique, 0x176400, 4)) | (unique, 0x10000054, 4) | (unique, 0x10000092, 4), (unique, 0x176400, 4) | inferred |
| 47 | 0x7a0970 | (unique, 0x176400, 4) = float_mult((unique, 0x100000c0, 4), (unique, 0x100000c0, 4)) | (unique, 0x176400, 4) | (unique, 0x100000c0, 4), (unique, 0x100000c0, 4) | inferred |
| 48 | 0x7a0970 | (unique, 0x10000058, 4) = float_add((unique, 0x10000054, 4), (unique, 0x176400, 4)) | (unique, 0x10000058, 4) | (unique, 0x10000054, 4), (unique, 0x176400, 4) | inferred |
| 49 | 0x7a0974 | (unique, 0x1000005c, 4) = float_sqrt((unique, 0x10000058, 4)) | (unique, 0x1000005c, 4) | (unique, 0x10000058, 4) | inferred |
| 50 | 0x7a0978 | (register, 0x100, 1) = float_less((unique, 0x1000005c, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (unique, 0x1000005c, 4), (register, 0x5080, 4) | inferred |
| 51 | 0x7a097c | if ((register, 0x100, 1)) goto (ram, 0x7a0990, 1) |  | (ram, 0x7a0990, 1), (register, 0x100, 1) | inferred |
| 52 | 0x7a097c | (unique, 0x1000013e, 4) = copy((register, 0x5080, 4)) | (unique, 0x1000013e, 4) | (register, 0x5080, 4) | inferred |
| 53 | 0x7a0980 | *((register, 0x4000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 4) | exact |
| 54 | 0x7a0980 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 55 | 0x7a0984 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 56 | 0x7a0984 | (unique, 0x100000f6, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3000, 8)) | (unique, 0x100000f6, 8) | (const, 0x0, 8), (const, 0xdb3000, 8) | inferred |
| 57 | 0x7a0984 | (unique, 0xe300, 8) = ptradd((unique, 0x100000f6, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f6, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 58 | 0x7a0988 | (register, 0x4008, 8) = int_and((register, 0x4068, 8), (const, 0xffffffff, 8)) | (register, 0x4008, 8) | (register, 0x4068, 8), (const, 0xffffffff, 8) | inferred |
| 59 | 0x7a098c | (unique, 0x10000142, 4) = copy((unique, 0x1000005c, 4)) | (unique, 0x10000142, 4) | (unique, 0x1000005c, 4) | inferred |
| 60 | 0x7a0990 | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 61 | 0x7a0990 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 62 | 0x7a0990 | (register, 0x5080, 4) = phi((unique, 0x1000013e, 4), (unique, 0x10000142, 4)) | (register, 0x5080, 4) | (unique, 0x1000013e, 4), (unique, 0x10000142, 4) | inferred |
| 63 | 0x7a0990 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x49a00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x49a00, 4) | inferred |
| 64 | 0x7a0994 | (unique, 0xb700, 8) = int_sext((register, 0x4058, 4)) | (unique, 0xb700, 8) | (register, 0x4058, 4) | inferred |
| 65 | 0x7a0998 | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0xa, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0xa, 8) | exact |
| 66 | 0x7a099c | (unique, 0x2400, 1) = int_sless((unique, 0x10000156, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x10000156, 8), (unique, 0xb700, 8) | inferred |
| 67 | 0x7a099c | if ((unique, 0x2400, 1)) goto (ram, 0x7a0930, 1) |  | (ram, 0x7a0930, 1), (unique, 0x2400, 1) | inferred |
| 68 | 0x7a099c | (unique, 0x10000156, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000156, 8) | (unique, 0x23700, 8) | inferred |
| 69 | 0x7a09a0 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 70 | 0x7a09a0 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 71 | 0x7a09a0 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 72 | 0x7a09a4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x4, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 73 | 0x7a09a8 | if ((register, 0x108, 1)) goto (ram, 0x7a091c, 1) |  | (ram, 0x7a091c, 1), (register, 0x108, 1) | inferred |
| 74 | 0x7a09ac | (register, 0x4000, 4) = copy((unique, 0x100000e1, 4)) | (register, 0x4000, 4) | (unique, 0x100000e1, 4) | inferred |
| 75 | 0x7a09b0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 76 | 0x7a09b0 | (unique, 0x100000e1, 4) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100000e1, 4) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7a08fc\n0x7a0918"]
    BB1["Block 1\n0x7a091c\n0x7a0924"]
    BB2["Block 2\n0x7a0928\n0x7a092c"]
    BB3["Block 3\n0x7a0930\n0x7a097c"]
    BB4["Block 4\n0x7a0980\n0x7a098c"]
    BB5["Block 5\n0x7a0990\n0x7a099c"]
    BB6["Block 6\n0x7a09a0\n0x7a09a8"]
    BB7["Block 7\n0x7a09ac\n0x7a09b0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a08fc | 0x7a0918 | 0 | 1 |
| 1 | 0x7a091c | 0x7a0924 | 2 | 2 |
| 2 | 0x7a0928 | 0x7a092c | 1 | 1 |
| 3 | 0x7a0930 | 0x7a097c | 2 | 2 |
| 4 | 0x7a0980 | 0x7a098c | 1 | 1 |
| 5 | 0x7a0990 | 0x7a099c | 2 | 2 |
| 6 | 0x7a09a0 | 0x7a09a8 | 2 | 2 |
| 7 | 0x7a09ac | 0x7a09b0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7a08fc\n0x7a091b"]
    BB1["Block 1\n0x7a091c\n0x7a0927"]
    BB2["Block 2\n0x7a0928\n0x7a092f"]
    BB3["Block 3\n0x7a0930\n0x7a097f"]
    BB4["Block 4\n0x7a0980\n0x7a098f"]
    BB5["Block 5\n0x7a0990\n0x7a099f"]
    BB6["Block 6\n0x7a09a0\n0x7a09ab"]
    BB7["Block 7\n0x7a09ac\n0x7a09b3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a08fc | 0x7a091b | 8 |
| 1 | 0x7a091c | 0x7a0927 | 3 |
| 2 | 0x7a0928 | 0x7a092f | 2 |
| 3 | 0x7a0930 | 0x7a097f | 20 |
| 4 | 0x7a0980 | 0x7a098f | 4 |
| 5 | 0x7a0990 | 0x7a099f | 4 |
| 6 | 0x7a09a0 | 0x7a09ab | 3 |
| 7 | 0x7a09ac | 0x7a09b3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 1 | 6 |
| 6 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pTrackType | Int32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8855b8` | — | — | INDIRECTION | No | Yes |
| `0x905f48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83b000` | — | CTrain::FindClosestTrackNode | CTrain | DATA | Yes | Yes |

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
