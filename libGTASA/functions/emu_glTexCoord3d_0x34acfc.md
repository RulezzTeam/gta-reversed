# Function: `emu_glTexCoord3d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34acfc` |
| **Signature** | `void emu_glTexCoord3d(GLdouble s, GLdouble t, GLdouble r)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x34acfc` .. `0x34add3` |

## Function Metadata

**Comment:**

EmuImmRendering.cpp:419
DWARF DIE: 3f7ba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34acfc
 * Signature: void emu_glTexCoord3d(GLdouble s, GLdouble t, GLdouble r)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: typedef GLdouble double | typedef GLdouble double
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: uint | uint
 */

/* EmuImmRendering.cpp:419
   DWARF DIE: 3f7ba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glTexCoord3d(GLdouble s,GLdouble t,GLdouble r)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  undefined8 __ptr;
  undefined8 __dest;
  undefined4 uVar4;
  
  uVar4 = Imm.field_0.field_0.TexCoordArray.num;
                    /* Begin: inline void
                       Add3<float,_RQVertexAttributeFormat::VAF_Float>(EmuTypeBuffer * this, float
                       x, float y, float z)
                       Unresolved local var: float * ptr@[???] */
  if (Imm.field_0.field_0.TexCoordArray.typeSize == 0) {
    Imm.field_0._48_8_ = 0xc00000003;
    Imm.field_0.field_0.TexCoordArray.typeSize = 0xc;
    Imm.field_0.field_0.TexCoordArray.type = VAF_Float;
  }
                    /* Begin: inline char * Increment(EmuTypeBuffer * this)
                       Unresolved local var: int newNum@[???]
                       Unresolved local var: char * ret@[???] */
  iVar2 = Imm.field_0.field_0.TexCoordArray.num + Imm.field_0.field_0.TexCoordArray.typeSize;
  __dest = Imm.field_0.field_0.TexCoordArray.data;
  if (Imm.field_0.field_0.TexCoordArray.allocated < iVar2) {
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: char * newAlloc@[???] */
    uVar3 = iVar2 * 3;
    if ((int)uVar3 < 0) {
      uVar3 = uVar3 + 1;
    }
    Imm.field_0.field_0.TexCoordArray.allocated = (int)uVar3 >> 1;
    __dest = malloc((long)((ulong)uVar3 << 0x20) >> 0x21);
    __ptr = Imm.field_0.field_0.TexCoordArray.data;
    if (Imm.field_0.field_0.TexCoordArray.data != (char *)0x0) {
      memcpy((void *)__dest,Imm.field_0.field_0.TexCoordArray.data,(long)(int)uVar4);
      free((void *)__ptr);
      uVar4 = Imm.field_0.field_0.TexCoordArray.num;
    }
  }
  Imm.field_0.field_0.TexCoordArray.data = (char *)__dest;
  pfVar1 = (float *)(Imm.field_0.field_0.TexCoordArray.data + (int)uVar4);
  Imm.field_0.field_0.TexCoordArray.num = iVar2;
  *pfVar1 = (float)s;
  pfVar1[1] = (float)t;
  pfVar1[2] = (float)r;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34acfc` | **COPY** | `(unique, 0x1000005b, 4)` | `(ram, 0x990204, 4)` | Direct copy/assignment of a value |
| 1 | `0x34ad20` | **SUBPIECE** | `(ram, 0x99020c, 4)` | `(ram, 0x990208, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x34ad24` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x99020c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x34ad24` | **CBRANCH** | `` | `(ram, 0x34ad3c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x34ad30` | **COPY** | `(ram, 0x990208, 8)` | `(const, 0xc00000003, 8)` | Direct copy/assignment of a value |
| 5 | `0x34ad34` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 6 | `0x34ad38` | **COPY** | `(ram, 0x990210, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x34ad3c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0x99020c, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x34ad3c` | **MULTIEQUAL** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (ram, 0x990208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x34ad3c` | **MULTIEQUAL** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (ram, 0x990210, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x34ad40` | **FLOAT2FLOAT** | `(register, 0x5120, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 11 | `0x34ad44` | **FLOAT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x5020, 8)` | P-code operation |
| 12 | `0x34ad48` | **FLOAT2FLOAT** | `(register, 0x5140, 4)` | `(register, 0x5040, 8)` | P-code operation |
| 13 | `0x34ad4c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x990204, 4), (register, 0x4040, 4)` | Integer addition |
| 14 | `0x34ad54` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0x990200, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 15 | `0x34ad54` | **CBRANCH** | `` | `(ram, 0x34ada4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 16 | `0x34ad54` | **COPY** | `(unique, 0x1000005f, 4)` | `(unique, 0x1000005b, 4)` | Direct copy/assignment of a value |
| 17 | `0x34ad54` | **COPY** | `(unique, 0x1000006b, 8)` | `(ram, 0x9901f8, 8)` | Direct copy/assignment of a value |
| 18 | `0x34ad58` | **INT_MULT** | `(unique, 0x1000003b, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Integer multiplication |
| 19 | `0x34ad5c` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x1000008f, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 20 | `0x34ad5c` | **CAST** | `(unique, 0x1000008f, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| 21 | `0x34ad60` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 22 | `0x34ad60` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x1000003b, 4), (const, 0x1, 4)` | Integer addition |
| 23 | `0x34ad60` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x34ad60` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x1000003b, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x34ad64` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000093, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 26 | `0x34ad64` | **CAST** | `(unique, 0x10000093, 4)` | `(unique, 0x34700, 4)` | Type cast without changing bit representation |
| 27 | `0x34ad68` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Left bit shift |
| 28 | `0x34ad68` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x10000097, 8), (const, 0x21, 8)` | Signed (arithmetic) right bit shift |
| 29 | `0x34ad68` | **CAST** | `(unique, 0x10000097, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 30 | `0x34ad70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x6bc00, 8)` | Direct function call |
| 31 | `0x34ad70` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x34ad70` | **INDIRECT** | `(ram, 0x990200, 4)` | `(unique, 0x26500, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x34ad70` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x34ad70` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x34ad70` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x34ad70` | **COPY** | `(unique, 0x10000053, 8)` | `(ram, 0x9901f8, 8)` | Direct copy/assignment of a value |
| 37 | `0x34ad7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9901f8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x34ad7c` | **CBRANCH** | `` | `(ram, 0x34ad9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x34ad7c` | **COPY** | `(unique, 0x10000063, 4)` | `(unique, 0x1000005b, 4)` | Direct copy/assignment of a value |
| 40 | `0x34ad7c` | **COPY** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 41 | `0x34ad80` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x1000009f, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x34ad80` | **CAST** | `(unique, 0x1000009f, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| 43 | `0x34ad8c` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x100000a3, 8), (ram, 0x9901f8, 8), (reg...` | Direct function call |
| 44 | `0x34ad8c` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x34ad8c` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x34ad8c` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x34ad8c` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x34ad8c` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x34ad8c` | **CAST** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 50 | `0x34ad94` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x100000ab, 8)` | Direct function call |
| 51 | `0x34ad94` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x34ad94` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x34ad94` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x34ad94` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x34ad94` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x34ad94` | **CAST** | `(unique, 0x100000ab, 8)` | `(unique, 0x10000053, 8)` | Type cast without changing bit representation |
| 57 | `0x34ad98` | **COPY** | `(unique, 0x10000067, 4)` | `(ram, 0x990204, 4)` | Direct copy/assignment of a value |
| 58 | `0x34ad98` | **COPY** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 59 | `0x34ada8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100000bb, 4)` | Sign-extend integer to a larger bit-width |
| 60 | `0x34ada8` | **PTRADD** | `(unique, 0x100000bf, 8)` | `(ram, 0x9901f8, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x34ada8` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x1000005f, 4), (unique, 0x10000063, 4), (unique, 0x10000067...` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x34ada8` | **MULTIEQUAL** | `(unique, 0x10000083, 8)` | `(unique, 0x1000006b, 8), (unique, 0x10000073, 8), (unique, 0x1000007b...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x34ada8` | **MULTIEQUAL** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (ram, 0x990200, 4), (ram, 0x990200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x34ada8` | **MULTIEQUAL** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (ram, 0x990208, 8), (ram, 0x990208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x34ada8` | **MULTIEQUAL** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (ram, 0x990210, 4), (ram, 0x990210, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x34ada8` | **COPY** | `(ram, 0x9901f8, 8)` | `(unique, 0x100000b3, 8)` | Direct copy/assignment of a value |
| 67 | `0x34ada8` | **CAST** | `(unique, 0x100000b3, 8)` | `(unique, 0x10000083, 8)` | Type cast without changing bit representation |
| 68 | `0x34ada8` | **CAST** | `(unique, 0x100000bb, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 69 | `0x34ada8` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100000bf, 8)` | Type cast without changing bit representation |
| 70 | `0x34adb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5120, 4)` | Store value to memory address |
| 71 | `0x34adb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5100, 4)` | Store value to memory address |
| 72 | `0x34adb0` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x34adb0` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x34adb0` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x34adb0` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x34adb0` | **INDIRECT** | `(ram, 0x990204, 4)` | `(unique, 0x1000008b, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x34adb0` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x34adb0` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x34adb0` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x34adb0` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x34adb0` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x34adb0` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x34adb0` | **COPY** | `(unique, 0x1000008b, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 84 | `0x34adb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4)` | Store value to memory address |
| 85 | `0x34adb4` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x34adb4` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x34adb4` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x34adb4` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x34adb4` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x34adb4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x34add0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 92 | `0x34add0` | **COPY** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8)` | Direct copy/assignment of a value |
| 93 | `0x34add0` | **COPY** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4)` | Direct copy/assignment of a value |
| 94 | `0x34add0` | **COPY** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4)` | Direct copy/assignment of a value |
| 95 | `0x34add0` | **COPY** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8)` | Direct copy/assignment of a value |
| 96 | `0x34add0` | **COPY** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT2FLOAT | P-code operation |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| INT_MULT | Integer multiplication |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_LEFT | Left bit shift |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| s | (register, 0x5000, 8) | ? | — | 61 | 61 | 0 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 79 | 554 | 475 |
| t | (register, 0x5020, 8) | ? | — | 66 | 66 | 0 |
| pfVar1 | (unique, 0x22800, 8) | ? | — | 163 | 563 | 400 |
| r | (register, 0x5040, 8) | ? | — | 71 | 71 | 0 |
| uVar4 | (unique, 0x1000005b, 4) | ? | — | 546 | 558 | 12 |
| uVar4 | (unique, 0x1000005f, 4) | ? | — | 423 | 547 | 124 |
| uVar4 | (unique, 0x10000063, 4) | ? | — | 423 | 548 | 125 |
| uVar4 | (unique, 0x10000067, 4) | ? | — | 423 | 549 | 126 |
| uVar4 | (register, 0x40b8, 4) | ? | — | 423 | 562 | 139 |
| __dest | (unique, 0x1000006b, 8) | ? | — | 502 | 550 | 48 |
| __dest | (unique, 0x10000073, 8) | ? | — | 502 | 551 | 49 |
| __dest | (unique, 0x1000007b, 8) | ? | — | 502 | 552 | 50 |
| __dest | (unique, 0x10000083, 8) | ? | — | 502 | 561 | 59 |
| __dest | (register, 0x4000, 8) | ? | — | 130 | 559 | 429 |
| __ptr | (unique, 0x10000053, 8) | ? | — | 545 | 560 | 15 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 117 | 556 | 439 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 116 | 228 | 112 |
| uVar3 | (unique, 0x1000003b, 4) | ? | — | 116 | 555 | 439 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| s | typedef GLdouble double | 1 |
| t | typedef GLdouble double | 1 |
| r | typedef GLdouble double | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x40b8, 4) | 0x34ada8 | CAST@0x34ada8 |
| __dest | (unique, 0x10000083, 8) | 0x34ada8 | CAST@0x34ada8 |
| uVar3 | (unique, 0x34700, 4) | 0x34ad60 | INT_ZEXT@0x34ad60, CAST@0x34ad64 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 46

## Decompiler AST

Nodes: 203 | Edges: 202

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34acfc | — |
| block_1 | BlockNode | B1 | 0x34ad28 | — |
| block_2 | BlockNode | B2 | 0x34ad3c | — |
| block_3 | BlockNode | B3 | 0x34ad58 | — |
| block_4 | BlockNode | B4 | 0x34ad60 | — |
| block_5 | BlockNode | B5 | 0x34ad60 | — |
| block_6 | BlockNode | B6 | 0x34ad80 | — |
| block_7 | BlockNode | B7 | 0x34ada8 | — |
| stmt_0 | StmtNode | assignment | 0x34acfc | 0 |
| expr_1 | ExprNode | (unique, 0x1000005b, 4) (ram, 0x990204, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x34ad20 | 1 |
| expr_3 | ExprNode | (ram, 0x99020c, 4) (ram, 0x990208, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x34ad24 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (ram, 0x99020c, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x34ad24 | 3 |
| expr_7 | ExprNode | None (ram, 0x34ad3c, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x34ad30 | 4 |
| expr_9 | ExprNode | (ram, 0x990208, 8) (const, 0xc00000003, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x34ad34 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (const, 0xc, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x34ad38 | 6 |
| expr_13 | ExprNode | (ram, 0x990210, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x34ad3c | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (ram, 0x99020c, 4), (register, 0x4040, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x34ad3c | 8 |
| expr_17 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (ram, 0x990208, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x34ad3c | 9 |
| expr_19 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (ram, 0x990210, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x34ad40 | 10 |
| expr_21 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x34ad44 | 11 |
| expr_23 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x34ad48 | 12 |
| expr_25 | ExprNode | (register, 0x5140, 4) (register, 0x5040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x34ad4c | 13 |
| expr_27 | ExprNode | (unique, 0x23d00, 4) (ram, 0x990204, 4), (register, 0x4040, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x34ad54 | 14 |
| expr_29 | ExprNode | (unique, 0x2200, 1) (ram, 0x990200, 4), (unique, 0x23d00, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x34ad54 | 15 |
| expr_31 | ExprNode | None (ram, 0x34ada4, 1), (unique, 0x2200, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x34ad54 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005f, 4) (unique, 0x1000005b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x34ad54 | 17 |
| expr_35 | ExprNode | (unique, 0x1000006b, 8) (ram, 0x9901f8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x34ad58 | 18 |
| expr_37 | ExprNode | (unique, 0x1000003b, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x34ad5c | 19 |
| expr_39 | ExprNode | (register, 0x107, 1) (unique, 0x1000008f, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x34ad5c | 20 |
| expr_41 | ExprNode | (unique, 0x1000008f, 4) (unique, 0x1000003b, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x34ad60 | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x34ad60 | 22 |
| expr_45 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000003b, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x34ad60 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (unique, 0x34700, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x34ad60 | 24 |
| expr_49 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000003b, 4), (unique, 0x34700, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x34ad64 | 25 |
| expr_51 | ExprNode | (unique, 0x26500, 4) (unique, 0x10000093, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x34ad64 | 26 |
| expr_53 | ExprNode | (unique, 0x10000093, 4) (unique, 0x34700, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x34ad68 | 27 |
| expr_55 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x34ad68 | 28 |
| expr_57 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x10000097, 8), (const, 0x21, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x34ad68 | 29 |
| expr_59 | ExprNode | (unique, 0x10000097, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_60 | StmtNode | call | 0x34ad70 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x6bc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x34ad70 | 31 |
| expr_63 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x82, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x34ad70 | 32 |
| expr_65 | ExprNode | (ram, 0x990200, 4) (unique, 0x26500, 4), (const, 0x82, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x34ad70 | 33 |
| expr_67 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0x82, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x34ad70 | 34 |
| expr_69 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0x82, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x34ad70 | 35 |
| expr_71 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x82, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x34ad70 | 36 |
| expr_73 | ExprNode | (unique, 0x10000053, 8) (ram, 0x9901f8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x34ad7c | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (ram, 0x9901f8, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x34ad7c | 38 |
| expr_77 | ExprNode | None (ram, 0x34ad9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x34ad7c | 39 |
| expr_79 | ExprNode | (unique, 0x10000063, 4) (unique, 0x1000005b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x34ad7c | 40 |
| expr_81 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x34ad80 | 41 |
| expr_83 | ExprNode | (register, 0x4010, 8) (unique, 0x1000009f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x34ad80 | 42 |
| expr_85 | ExprNode | (unique, 0x1000009f, 4) (unique, 0x1000005b, 4) | — | — |
| stmt_86 | StmtNode | call | 0x34ad8c | 43 |
| expr_87 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x100000a3, 8), (ram, 0x9901f8, 8), (regist... | — | — |
| stmt_88 | StmtNode | assignment | 0x34ad8c | 44 |
| expr_89 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x8c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x34ad8c | 45 |
| expr_91 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0x8c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x34ad8c | 46 |
| expr_93 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0x8c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x34ad8c | 47 |
| expr_95 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0x8c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x34ad8c | 48 |
| expr_97 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x8c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x34ad8c | 49 |
| expr_99 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | call | 0x34ad94 | 50 |
| expr_101 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x100000ab, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x34ad94 | 51 |
| expr_103 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x8f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x34ad94 | 52 |
| expr_105 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0x8f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x34ad94 | 53 |
| expr_107 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0x8f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x34ad94 | 54 |
| expr_109 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0x8f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x34ad94 | 55 |
| expr_111 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x8f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x34ad94 | 56 |
| expr_113 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x10000053, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x34ad98 | 57 |
| expr_115 | ExprNode | (unique, 0x10000067, 4) (ram, 0x990204, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x34ad98 | 58 |
| expr_117 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x34ada8 | 59 |
| expr_119 | ExprNode | (unique, 0xb700, 8) (unique, 0x100000bb, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x34ada8 | 60 |
| expr_121 | ExprNode | (unique, 0x100000bf, 8) (ram, 0x9901f8, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x34ada8 | 61 |
| expr_123 | ExprNode | (register, 0x40b8, 4) (unique, 0x1000005f, 4), (unique, 0x10000063, 4), (uniq... | — | — |
| stmt_124 | StmtNode | assignment | 0x34ada8 | 62 |
| expr_125 | ExprNode | (unique, 0x10000083, 8) (unique, 0x1000006b, 8), (unique, 0x10000073, 8), (un... | — | — |
| stmt_126 | StmtNode | assignment | 0x34ada8 | 63 |
| expr_127 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (ram, 0x990200, 4), (ram, 0x990200, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x34ada8 | 64 |
| expr_129 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (ram, 0x990208, 8), (ram, 0x990208, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x34ada8 | 65 |
| expr_131 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (ram, 0x990210, 4), (ram, 0x990210, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x34ada8 | 66 |
| expr_133 | ExprNode | (ram, 0x9901f8, 8) (unique, 0x100000b3, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x34ada8 | 67 |
| expr_135 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x10000083, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x34ada8 | 68 |
| expr_137 | ExprNode | (unique, 0x100000bb, 4) (register, 0x40b8, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x34ada8 | 69 |
| expr_139 | ExprNode | (unique, 0x22800, 8) (unique, 0x100000bf, 8) | — | — |
| stmt_140 | StmtNode | store | 0x34adb0 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5120, 4) | — | — |
| stmt_142 | StmtNode | store | 0x34adb0 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5100, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x34adb0 | 72 |
| expr_145 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0xa3, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x34adb0 | 73 |
| expr_147 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0xa5, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x34adb0 | 74 |
| expr_149 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0xa3, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x34adb0 | 75 |
| expr_151 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0xa5, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x34adb0 | 76 |
| expr_153 | ExprNode | (ram, 0x990204, 4) (unique, 0x1000008b, 4), (const, 0xa3, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x34adb0 | 77 |
| expr_155 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0xa5, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x34adb0 | 78 |
| expr_157 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0xa3, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x34adb0 | 79 |
| expr_159 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0xa5, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x34adb0 | 80 |
| expr_161 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0xa3, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x34adb0 | 81 |
| expr_163 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0xa5, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x34adb0 | 82 |
| expr_165 | ExprNode | (unique, 0x282500, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x34adb0 | 83 |
| expr_167 | ExprNode | (unique, 0x1000008b, 4) (unique, 0x23d00, 4) | — | — |
| stmt_168 | StmtNode | store | 0x34adb4 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x34adb4 | 85 |
| expr_171 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0xa7, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x34adb4 | 86 |
| expr_173 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0xa7, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x34adb4 | 87 |
| expr_175 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0xa7, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x34adb4 | 88 |
| expr_177 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0xa7, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x34adb4 | 89 |
| expr_179 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0xa7, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x34adb4 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | return | 0x34add0 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x34add0 | 92 |
| expr_185 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x34add0 | 93 |
| expr_187 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x34add0 | 94 |
| expr_189 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x34add0 | 95 |
| expr_191 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x34add0 | 96 |
| expr_193 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34acfc | (unique, 0x1000005b, 4) = copy((ram, 0x990204, 4)) | (unique, 0x1000005b, 4) | (ram, 0x990204, 4) | inferred |
| 1 | 0x34ad20 | (ram, 0x99020c, 4) = subpiece((ram, 0x990208, 8), (const, 0x4, 8)) | (ram, 0x99020c, 4) | (ram, 0x990208, 8), (const, 0x4, 8) | inferred |
| 2 | 0x34ad24 | (unique, 0x31300, 1) = int_equal((ram, 0x99020c, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x99020c, 4), (const, 0x0, 4) | inferred |
| 3 | 0x34ad24 | if ((unique, 0x31300, 1)) goto (ram, 0x34ad3c, 1) |  | (ram, 0x34ad3c, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x34ad30 | (ram, 0x990208, 8) = copy((const, 0xc00000003, 8)) | (ram, 0x990208, 8) | (const, 0xc00000003, 8) | inferred |
| 5 | 0x34ad34 | (register, 0x4040, 4) = copy((const, 0xc, 4)) | (register, 0x4040, 4) | (const, 0xc, 4) | inferred |
| 6 | 0x34ad38 | (ram, 0x990210, 4) = copy((const, 0x0, 4)) | (ram, 0x990210, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x34ad3c | (register, 0x4040, 4) = phi((ram, 0x99020c, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (ram, 0x99020c, 4), (register, 0x4040, 4) | inferred |
| 8 | 0x34ad3c | (ram, 0x990208, 8) = phi((ram, 0x990208, 8), (ram, 0x990208, 8)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (ram, 0x990208, 8) | inferred |
| 9 | 0x34ad3c | (ram, 0x990210, 4) = phi((ram, 0x990210, 4), (ram, 0x990210, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (ram, 0x990210, 4) | inferred |
| 10 | 0x34ad40 | (register, 0x5120, 4) = float2float((register, 0x5000, 8)) | (register, 0x5120, 4) | (register, 0x5000, 8) | inferred |
| 11 | 0x34ad44 | (register, 0x5100, 4) = float2float((register, 0x5020, 8)) | (register, 0x5100, 4) | (register, 0x5020, 8) | inferred |
| 12 | 0x34ad48 | (register, 0x5140, 4) = float2float((register, 0x5040, 8)) | (register, 0x5140, 4) | (register, 0x5040, 8) | inferred |
| 13 | 0x34ad4c | (unique, 0x23d00, 4) = (ram, 0x990204, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (ram, 0x990204, 4), (register, 0x4040, 4) | exact |
| 14 | 0x34ad54 | (unique, 0x2200, 1) = int_sless((ram, 0x990200, 4), (unique, 0x23d00, 4)) | (unique, 0x2200, 1) | (ram, 0x990200, 4), (unique, 0x23d00, 4) | inferred |
| 15 | 0x34ad54 | if ((unique, 0x2200, 1)) goto (ram, 0x34ada4, 1) |  | (ram, 0x34ada4, 1), (unique, 0x2200, 1) | inferred |
| 16 | 0x34ad54 | (unique, 0x1000005f, 4) = copy((unique, 0x1000005b, 4)) | (unique, 0x1000005f, 4) | (unique, 0x1000005b, 4) | inferred |
| 17 | 0x34ad54 | (unique, 0x1000006b, 8) = copy((ram, 0x9901f8, 8)) | (unique, 0x1000006b, 8) | (ram, 0x9901f8, 8) | inferred |
| 18 | 0x34ad58 | (unique, 0x1000003b, 4) = int_mult((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x1000003b, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 19 | 0x34ad5c | (register, 0x107, 1) = int_sless((unique, 0x1000008f, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x1000008f, 4), (const, 0x0, 4) | inferred |
| 20 | 0x34ad5c | (unique, 0x1000008f, 4) = cast((unique, 0x1000003b, 4)) | (unique, 0x1000008f, 4) | (unique, 0x1000003b, 4) | inferred |
| 21 | 0x34ad60 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 22 | 0x34ad60 | (unique, 0x34700, 4) = (unique, 0x1000003b, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x1000003b, 4), (const, 0x1, 4) | exact |
| 23 | 0x34ad60 | (register, 0x4040, 8) = int_zext((unique, 0x34700, 4)) | (register, 0x4040, 8) | (unique, 0x34700, 4) | inferred |
| 24 | 0x34ad60 | (unique, 0x34700, 4) = phi((unique, 0x1000003b, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x1000003b, 4), (unique, 0x34700, 4) | inferred |
| 25 | 0x34ad64 | (unique, 0x26500, 4) = int_sright((unique, 0x10000093, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x10000093, 4), (const, 0x1, 4) | inferred |
| 26 | 0x34ad64 | (unique, 0x10000093, 4) = cast((unique, 0x34700, 4)) | (unique, 0x10000093, 4) | (unique, 0x34700, 4) | inferred |
| 27 | 0x34ad68 | (unique, 0x6bc00, 8) = int_left((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 28 | 0x34ad68 | (unique, 0x6bc00, 8) = int_sright((unique, 0x10000097, 8), (const, 0x21, 8)) | (unique, 0x6bc00, 8) | (unique, 0x10000097, 8), (const, 0x21, 8) | inferred |
| 29 | 0x34ad68 | (unique, 0x10000097, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x10000097, 8) | (unique, 0x6bc00, 8) | inferred |
| 30 | 0x34ad70 | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x6bc00, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x6bc00, 8) | inferred |
| 31 | 0x34ad70 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x82, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x82, 4) | inferred |
| 32 | 0x34ad70 | (ram, 0x990200, 4) = indirect((unique, 0x26500, 4), (const, 0x82, 4)) | (ram, 0x990200, 4) | (unique, 0x26500, 4), (const, 0x82, 4) | inferred |
| 33 | 0x34ad70 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x82, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x82, 4) | inferred |
| 34 | 0x34ad70 | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0x82, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0x82, 4) | inferred |
| 35 | 0x34ad70 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x82, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x82, 4) | inferred |
| 36 | 0x34ad70 | (unique, 0x10000053, 8) = copy((ram, 0x9901f8, 8)) | (unique, 0x10000053, 8) | (ram, 0x9901f8, 8) | inferred |
| 37 | 0x34ad7c | (unique, 0x31600, 1) = int_notequal((ram, 0x9901f8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9901f8, 8), (const, 0x0, 8) | inferred |
| 38 | 0x34ad7c | if ((unique, 0x31600, 1)) goto (ram, 0x34ad9c, 1) |  | (ram, 0x34ad9c, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x34ad7c | (unique, 0x10000063, 4) = copy((unique, 0x1000005b, 4)) | (unique, 0x10000063, 4) | (unique, 0x1000005b, 4) | inferred |
| 40 | 0x34ad7c | (unique, 0x10000073, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8) | inferred |
| 41 | 0x34ad80 | (register, 0x4010, 8) = int_sext((unique, 0x1000009f, 4)) | (register, 0x4010, 8) | (unique, 0x1000009f, 4) | inferred |
| 42 | 0x34ad80 | (unique, 0x1000009f, 4) = cast((unique, 0x1000005b, 4)) | (unique, 0x1000009f, 4) | (unique, 0x1000005b, 4) | inferred |
| 43 | 0x34ad8c | (ram, 0x31bd80, 8)((unique, 0x100000a3, 8), (ram, 0x9901f8, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x100000a3, 8), (ram, 0x9901f8, 8), (r... | inferred |
| 44 | 0x34ad8c | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x8c, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x8c, 4) | inferred |
| 45 | 0x34ad8c | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0x8c, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0x8c, 4) | inferred |
| 46 | 0x34ad8c | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x8c, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x8c, 4) | inferred |
| 47 | 0x34ad8c | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0x8c, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0x8c, 4) | inferred |
| 48 | 0x34ad8c | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x8c, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x8c, 4) | inferred |
| 49 | 0x34ad8c | (unique, 0x100000a3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8) | inferred |
| 50 | 0x34ad94 | (ram, 0x32dd10, 8)((unique, 0x100000ab, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x100000ab, 8) | inferred |
| 51 | 0x34ad94 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x8f, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x8f, 4) | inferred |
| 52 | 0x34ad94 | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0x8f, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0x8f, 4) | inferred |
| 53 | 0x34ad94 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x8f, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x8f, 4) | inferred |
| 54 | 0x34ad94 | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0x8f, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0x8f, 4) | inferred |
| 55 | 0x34ad94 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x8f, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x8f, 4) | inferred |
| 56 | 0x34ad94 | (unique, 0x100000ab, 8) = cast((unique, 0x10000053, 8)) | (unique, 0x100000ab, 8) | (unique, 0x10000053, 8) | inferred |
| 57 | 0x34ad98 | (unique, 0x10000067, 4) = copy((ram, 0x990204, 4)) | (unique, 0x10000067, 4) | (ram, 0x990204, 4) | inferred |
| 58 | 0x34ad98 | (unique, 0x1000007b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8) | inferred |
| 59 | 0x34ada8 | (unique, 0xb700, 8) = int_sext((unique, 0x100000bb, 4)) | (unique, 0xb700, 8) | (unique, 0x100000bb, 4) | inferred |
| 60 | 0x34ada8 | (unique, 0x100000bf, 8) = ptradd((ram, 0x9901f8, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x100000bf, 8) | (ram, 0x9901f8, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 61 | 0x34ada8 | (register, 0x40b8, 4) = phi((unique, 0x1000005f, 4), (unique, 0x10000063, 4), (unique, 0x10000067, 4)) | (register, 0x40b8, 4) | (unique, 0x1000005f, 4), (unique, 0x10000063, 4), (unique, 0x100000... | inferred |
| 62 | 0x34ada8 | (unique, 0x10000083, 8) = phi((unique, 0x1000006b, 8), (unique, 0x10000073, 8), (unique, 0x1000007b, 8)) | (unique, 0x10000083, 8) | (unique, 0x1000006b, 8), (unique, 0x10000073, 8), (unique, 0x100000... | inferred |
| 63 | 0x34ada8 | (ram, 0x990200, 4) = phi((ram, 0x990200, 4), (ram, 0x990200, 4), (ram, 0x990200, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (ram, 0x990200, 4), (ram, 0x990200, 4) | inferred |
| 64 | 0x34ada8 | (ram, 0x990208, 8) = phi((ram, 0x990208, 8), (ram, 0x990208, 8), (ram, 0x990208, 8)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (ram, 0x990208, 8), (ram, 0x990208, 8) | inferred |
| 65 | 0x34ada8 | (ram, 0x990210, 4) = phi((ram, 0x990210, 4), (ram, 0x990210, 4), (ram, 0x990210, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (ram, 0x990210, 4), (ram, 0x990210, 4) | inferred |
| 66 | 0x34ada8 | (ram, 0x9901f8, 8) = copy((unique, 0x100000b3, 8)) | (ram, 0x9901f8, 8) | (unique, 0x100000b3, 8) | inferred |
| 67 | 0x34ada8 | (unique, 0x100000b3, 8) = cast((unique, 0x10000083, 8)) | (unique, 0x100000b3, 8) | (unique, 0x10000083, 8) | inferred |
| 68 | 0x34ada8 | (unique, 0x100000bb, 4) = cast((register, 0x40b8, 4)) | (unique, 0x100000bb, 4) | (register, 0x40b8, 4) | inferred |
| 69 | 0x34ada8 | (unique, 0x22800, 8) = cast((unique, 0x100000bf, 8)) | (unique, 0x22800, 8) | (unique, 0x100000bf, 8) | inferred |
| 70 | 0x34adb0 | *((unique, 0x22800, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5120, 4) | exact |
| 71 | 0x34adb0 | *((unique, 0x282500, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5100, 4) | exact |
| 72 | 0x34adb0 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0xa3, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0xa3, 4) | inferred |
| 73 | 0x34adb0 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0xa5, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0xa5, 4) | inferred |
| 74 | 0x34adb0 | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0xa3, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0xa3, 4) | inferred |
| 75 | 0x34adb0 | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0xa5, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0xa5, 4) | inferred |
| 76 | 0x34adb0 | (ram, 0x990204, 4) = indirect((unique, 0x1000008b, 4), (const, 0xa3, 4)) | (ram, 0x990204, 4) | (unique, 0x1000008b, 4), (const, 0xa3, 4) | inferred |
| 77 | 0x34adb0 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0xa5, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0xa5, 4) | inferred |
| 78 | 0x34adb0 | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0xa3, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0xa3, 4) | inferred |
| 79 | 0x34adb0 | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0xa5, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0xa5, 4) | inferred |
| 80 | 0x34adb0 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0xa3, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0xa3, 4) | inferred |
| 81 | 0x34adb0 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0xa5, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0xa5, 4) | inferred |
| 82 | 0x34adb0 | (unique, 0x282500, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 83 | 0x34adb0 | (unique, 0x1000008b, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x1000008b, 4) | (unique, 0x23d00, 4) | inferred |
| 84 | 0x34adb4 | *((unique, 0xc000, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4) | exact |
| 85 | 0x34adb4 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0xa7, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0xa7, 4) | inferred |
| 86 | 0x34adb4 | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0xa7, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0xa7, 4) | inferred |
| 87 | 0x34adb4 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0xa7, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0xa7, 4) | inferred |
| 88 | 0x34adb4 | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0xa7, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0xa7, 4) | inferred |
| 89 | 0x34adb4 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0xa7, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0xa7, 4) | inferred |
| 90 | 0x34adb4 | (unique, 0xc000, 8) = ptradd((unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 91 | 0x34add0 | return  |  | (const, 0x0, 8) | inferred |
| 92 | 0x34add0 | (ram, 0x9901f8, 8) = copy((ram, 0x9901f8, 8)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8) | inferred |
| 93 | 0x34add0 | (ram, 0x990200, 4) = copy((ram, 0x990200, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4) | inferred |
| 94 | 0x34add0 | (ram, 0x990204, 4) = copy((ram, 0x990204, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4) | inferred |
| 95 | 0x34add0 | (ram, 0x990208, 8) = copy((ram, 0x990208, 8)) | (ram, 0x990208, 8) | (ram, 0x990208, 8) | inferred |
| 96 | 0x34add0 | (ram, 0x990210, 4) = copy((ram, 0x990210, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x34acfc\n0x34ad24"]
    BB1["Block 1\n0x34ad28\n0x34ad38"]
    BB2["Block 2\n0x34ad3c\n0x34ad54"]
    BB3["Block 3\n0x34ad58\n0x34ad60"]
    BB4["Block 4\n0x34ad60\n0x34ad60"]
    BB5["Block 5\n0x34ad60\n0x34ad7c"]
    BB6["Block 6\n0x34ad80\n0x34ad98"]
    BB7["Block 7\n0x34ada8\n0x34add0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34acfc | 0x34ad24 | 0 | 2 |
| 1 | 0x34ad28 | 0x34ad38 | 1 | 1 |
| 2 | 0x34ad3c | 0x34ad54 | 2 | 2 |
| 3 | 0x34ad58 | 0x34ad60 | 1 | 2 |
| 4 | 0x34ad60 | 0x34ad60 | 1 | 1 |
| 5 | 0x34ad60 | 0x34ad7c | 2 | 2 |
| 6 | 0x34ad80 | 0x34ad98 | 1 | 1 |
| 7 | 0x34ada8 | 0x34add0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x34acfc\n0x34ad27"]
    BB1["Block 1\n0x34ad28\n0x34ad3b"]
    BB2["Block 2\n0x34ad3c\n0x34ad57"]
    BB3["Block 3\n0x34ad58\n0x34ad7f"]
    BB4["Block 4\n0x34ad80\n0x34ad9b"]
    BB5["Block 5\n0x34ad9c\n0x34ada3"]
    BB6["Block 6\n0x34ada4\n0x34ada7"]
    BB7["Block 7\n0x34ada8\n0x34add3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34acfc | 0x34ad27 | 11 |
| 1 | 0x34ad28 | 0x34ad3b | 5 |
| 2 | 0x34ad3c | 0x34ad57 | 7 |
| 3 | 0x34ad58 | 0x34ad7f | 10 |
| 4 | 0x34ad80 | 0x34ad9b | 7 |
| 5 | 0x34ad9c | 0x34ada3 | 2 |
| 6 | 0x34ada4 | 0x34ada7 | 1 |
| 7 | 0x34ada8 | 0x34add3 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | s | typedef GLdouble double |
| parameter | t | typedef GLdouble double |
| parameter | r | typedef GLdouble double |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x22800, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glTexCoord3d["emu_glTexCoord3d"]
    malloc_callee["malloc"]
    emu_glTexCoord3d -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    emu_glTexCoord3d -->|"call"| memcpy_callee
    free_callee["free"]
    emu_glTexCoord3d -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x34ad70` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x34ad8c` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x34ad94` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8673d0` | — | — | INDIRECTION | No | Yes |
| `0x889a18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | emu_glTexCoord3d | — | WRITE | Yes | Yes |
