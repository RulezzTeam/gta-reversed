# Function: `emu_glColor4bv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x349434` |
| **Signature** | `void emu_glColor4bv(GLbyte * v)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 96 |
| **Body Range** | `0x349434` .. `0x3495b3` |

## Function Metadata

**Comment:**

EmuImmRendering.cpp:283
DWARF DIE: 3e565
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x349434
 * Signature: void emu_glColor4bv(GLbyte * v)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: undefined4 | undefined4
 * TYPE: GLbyte * | GLbyte
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: undefined8 | undefined8
 * TYPE: int | int
 * TYPE: uint | uint
 */

/* EmuImmRendering.cpp:283
   DWARF DIE: 3e565
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glColor4bv(GLbyte *v)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  undefined8 __ptr;
  undefined8 __dest;
  undefined4 uVar8;
  float fVar9;
  
  uVar8 = Imm.field_0.field_0.ColorArray.num;
  cVar4 = *v;
  if ((curEmulatorStateFlags._3_1_ >> 6 & 1) == 0) {
                    /* Begin: inline void SetGlobalColor(float r, float g, float b, float a)
                       Begin: inline bool Set(RQVector * this, float p0, float p1, float p2, float
                       p3) */
    fVar9 = (float)(int)cVar4 / 127.0;
    if ((((GlobalColor.field_0.arr[0] != fVar9) ||
         (GlobalColor.field_0.arr[1] != (float)(int)v[1] / 127.0)) ||
        (GlobalColor.field_0.arr[2] != (float)(int)v[2] / 127.0)) ||
       (GlobalColor.field_0.arr[3] != (float)(int)v[3] / 127.0)) {
      GlobalColorDirty = true;
      GlobalColor.field_0.arr[0] = fVar9;
      GlobalColor.field_0.arr[1] = (float)(int)v[1] / 127.0;
      GlobalColor.field_0.arr[2] = (float)(int)v[2] / 127.0;
      GlobalColor.field_0.arr[3] = (float)(int)v[3] / 127.0;
    }
  }
  else {
                    /* Begin: inline void
                       Add4<signed_char,_RQVertexAttributeFormat::VAF_Byte>(EmuTypeBuffer * this,
                       char x, char y, char z, char w)
                       Unresolved local var: char * ptr@[???] */
    cVar5 = v[1];
    cVar6 = v[2];
    cVar7 = v[3];
    if (Imm.field_0.field_0.ColorArray.typeSize == 0) {
      Imm.field_0.field_0.ColorArray.type = VAF_Byte;
      Imm.field_0.field_0.ColorArray.typeSize = 4;
      Imm.field_0._112_8_ = 0x400000004;
    }
                    /* Begin: inline char * Increment(EmuTypeBuffer * this)
                       Unresolved local var: int newNum@[???]
                       Unresolved local var: char * ret@[???] */
    iVar2 = Imm.field_0.field_0.ColorArray.num + Imm.field_0.field_0.ColorArray.typeSize;
    __dest = Imm.field_0.field_0.ColorArray.data;
    if (Imm.field_0.field_0.ColorArray.allocated < iVar2) {
                    /* Begin: lexical_block_1_0_0 - Disjoint
                       Unresolved local var: char * newAlloc@[???] */
      uVar3 = iVar2 * 3;
      if ((int)uVar3 < 0) {
        uVar3 = uVar3 + 1;
      }
      Imm.field_0.field_0.ColorArray.allocated = (int)uVar3 >> 1;
      __dest = malloc((long)((ulong)uVar3 << 0x20) >> 0x21);
      __ptr = Imm.field_0.field_0.ColorArray.data;
      if (Imm.field_0.field_0.ColorArray.data != (char *)0x0) {
        memcpy((void *)__dest,Imm.field_0.field_0.ColorArray.data,(long)(int)uVar8);
        free((void *)__ptr);
        uVar8 = Imm.field_0.field_0.ColorArray.num;
      }
    }
    Imm.field_0.field_0.ColorArray.data = (char *)__dest;
    pcVar1 = Imm.field_0.field_0.ColorArray.data + (int)uVar8;
    Imm.field_0.field_0.ColorArray.num = iVar2;
    *pcVar1 = cVar4;
    pcVar1[1] = cVar5;
    pcVar1[2] = cVar6;
    pcVar1[3] = cVar7;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x349434` | **COPY** | `(unique, 0x1000006c, 4)` | `(ram, 0x990244, 4)` | Direct copy/assignment of a value |
| 1 | `0x349458` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 2 | `0x349460` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000048, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x349460` | **CBRANCH** | `` | `(ram, 0x3494f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x349460` | **INT_RIGHT** | `(unique, 0x10000047, 1)` | `(ram, 0x9944af, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x349460` | **INT_AND** | `(unique, 0x10000048, 1)` | `(unique, 0x10000047, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x349464` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(unique, 0x4a100, 1)` | Sign-extend integer to a larger bit-width |
| 7 | `0x349468` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x7c200, 4)` | P-code operation |
| 8 | `0x34946c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x34946c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x349474` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x349474` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x34947c` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 13 | `0x34947c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 14 | `0x349484` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x349484` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x34948c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 17 | `0x34948c` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 18 | `0x349490` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x42fe0000, 4)` | Floating-point division |
| 19 | `0x349494` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0x42fe0000, 4)` | Floating-point division |
| 20 | `0x34949c` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 21 | `0x34949c` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 22 | `0x3494a0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42fe0000, 4)` | Floating-point division |
| 23 | `0x3494a4` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (const, 0x42fe0000, 4)` | Floating-point division |
| 24 | `0x3494a8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x9902ec, 4), (register, 0x5060, 4)` | Floating-point inequality comparison |
| 25 | `0x3494ac` | **CBRANCH** | `` | `(ram, 0x3494d4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3494b4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x9902f0, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 27 | `0x3494b8` | **CBRANCH** | `` | `(ram, 0x3494d4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 28 | `0x3494c0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x9902f4, 4), (register, 0x5000, 4)` | Floating-point inequality comparison |
| 29 | `0x3494c4` | **CBRANCH** | `` | `(ram, 0x3494d4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3494cc` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0x9902f8, 4), (register, 0x5040, 4)` | Floating-point inequality comparison |
| 31 | `0x3494d0` | **CBRANCH** | `` | `(ram, 0x349598, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 32 | `0x3494d0` | **COPY** | `(unique, 0x100000a0, 4)` | `(ram, 0x9902ec, 4)` | Direct copy/assignment of a value |
| 33 | `0x3494d0` | **COPY** | `(unique, 0x100000a8, 4)` | `(ram, 0x9902f0, 4)` | Direct copy/assignment of a value |
| 34 | `0x3494d0` | **COPY** | `(unique, 0x100000b0, 4)` | `(ram, 0x9902f4, 4)` | Direct copy/assignment of a value |
| 35 | `0x3494d0` | **COPY** | `(unique, 0x100000b8, 4)` | `(ram, 0x9902f8, 4)` | Direct copy/assignment of a value |
| 36 | `0x3494e8` | **COPY** | `(ram, 0x952139, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 37 | `0x3494ec` | **BRANCH** | `` | `(ram, 0x349598, 1)` | Unconditional jump to target address |
| 38 | `0x3494ec` | **COPY** | `(unique, 0x100000a4, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 39 | `0x3494ec` | **COPY** | `(unique, 0x100000ac, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 40 | `0x3494ec` | **COPY** | `(unique, 0x100000b4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 41 | `0x3494ec` | **COPY** | `(unique, 0x100000bc, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 42 | `0x3494f4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x3494f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x3494f8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x3494f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 46 | `0x349500` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x349500` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 48 | `0x349504` | **SUBPIECE** | `(ram, 0x99024c, 4)` | `(ram, 0x990248, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x349508` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x99024c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 50 | `0x349508` | **CBRANCH** | `` | `(ram, 0x349520, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 51 | `0x349514` | **COPY** | `(ram, 0x990250, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 52 | `0x349518` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 53 | `0x34951c` | **COPY** | `(ram, 0x990248, 8)` | `(const, 0x400000004, 8)` | Direct copy/assignment of a value |
| 54 | `0x349520` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0x99024c, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x349520` | **MULTIEQUAL** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (ram, 0x990248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x349520` | **MULTIEQUAL** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (ram, 0x990250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x349524` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x990244, 4), (register, 0x4040, 4)` | Integer addition |
| 58 | `0x34952c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0x990240, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 59 | `0x34952c` | **CBRANCH** | `` | `(ram, 0x34957c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 60 | `0x34952c` | **COPY** | `(unique, 0x10000070, 4)` | `(unique, 0x1000006c, 4)` | Direct copy/assignment of a value |
| 61 | `0x34952c` | **COPY** | `(unique, 0x1000007c, 8)` | `(ram, 0x990238, 8)` | Direct copy/assignment of a value |
| 62 | `0x349530` | **INT_MULT** | `(unique, 0x10000049, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Integer multiplication |
| 63 | `0x349534` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x100000c0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 64 | `0x349534` | **CAST** | `(unique, 0x100000c0, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| 65 | `0x349538` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 66 | `0x349538` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x10000049, 4), (const, 0x1, 4)` | Integer addition |
| 67 | `0x349538` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 68 | `0x349538` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10000049, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x34953c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x100000c4, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 70 | `0x34953c` | **CAST** | `(unique, 0x100000c4, 4)` | `(unique, 0x34700, 4)` | Type cast without changing bit representation |
| 71 | `0x349540` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Left bit shift |
| 72 | `0x349540` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x100000c8, 8), (const, 0x21, 8)` | Signed (arithmetic) right bit shift |
| 73 | `0x349540` | **CAST** | `(unique, 0x100000c8, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 74 | `0x349548` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x6bc00, 8)` | Direct function call |
| 75 | `0x349548` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x349548` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x349548` | **INDIRECT** | `(ram, 0x990240, 4)` | `(unique, 0x26500, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x349548` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x349548` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x349548` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x349548` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x349548` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x349548` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x349548` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x349548` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x349548` | **COPY** | `(unique, 0x10000064, 8)` | `(ram, 0x990238, 8)` | Direct copy/assignment of a value |
| 87 | `0x349554` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x990238, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 88 | `0x349554` | **CBRANCH** | `` | `(ram, 0x349574, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 89 | `0x349554` | **COPY** | `(unique, 0x10000074, 4)` | `(unique, 0x1000006c, 4)` | Direct copy/assignment of a value |
| 90 | `0x349554` | **COPY** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 91 | `0x349558` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x100000d0, 4)` | Sign-extend integer to a larger bit-width |
| 92 | `0x349558` | **CAST** | `(unique, 0x100000d0, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| 93 | `0x349564` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x100000d4, 8), (ram, 0x990238, 8), (reg...` | Direct function call |
| 94 | `0x349564` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x349564` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x349564` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x349564` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x349564` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x349564` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x349564` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x349564` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x349564` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x349564` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x349564` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x349564` | **CAST** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 106 | `0x34956c` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x100000dc, 8)` | Direct function call |
| 107 | `0x34956c` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x34956c` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x34956c` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x34956c` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x34956c` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x34956c` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x34956c` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x34956c` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x34956c` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x34956c` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x34956c` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x34956c` | **CAST** | `(unique, 0x100000dc, 8)` | `(unique, 0x10000064, 8)` | Type cast without changing bit representation |
| 119 | `0x349570` | **COPY** | `(unique, 0x10000078, 4)` | `(ram, 0x990244, 4)` | Direct copy/assignment of a value |
| 120 | `0x349570` | **COPY** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 121 | `0x349580` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100000ec, 4)` | Sign-extend integer to a larger bit-width |
| 122 | `0x349580` | **PTRADD** | `(unique, 0x22800, 8)` | `(ram, 0x990238, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x349580` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x10000070, 4), (unique, 0x10000074, 4), (unique, 0x10000078...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x349580` | **MULTIEQUAL** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x349580` | **MULTIEQUAL** | `(unique, 0x10000094, 8)` | `(unique, 0x1000007c, 8), (unique, 0x10000084, 8), (unique, 0x1000008c...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x349580` | **MULTIEQUAL** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x349580` | **MULTIEQUAL** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x349580` | **MULTIEQUAL** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x349580` | **MULTIEQUAL** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (ram, 0x9902ec, 4), (ram, 0x9902ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x349580` | **MULTIEQUAL** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (ram, 0x9902f0, 4), (ram, 0x9902f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x349580` | **MULTIEQUAL** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (ram, 0x9902f4, 4), (ram, 0x9902f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x349580` | **MULTIEQUAL** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (ram, 0x9902f8, 4), (ram, 0x9902f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x349580` | **MULTIEQUAL** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x349580` | **COPY** | `(ram, 0x990238, 8)` | `(unique, 0x100000e4, 8)` | Direct copy/assignment of a value |
| 135 | `0x349580` | **CAST** | `(unique, 0x100000e4, 8)` | `(unique, 0x10000094, 8)` | Type cast without changing bit representation |
| 136 | `0x349580` | **CAST** | `(unique, 0x100000ec, 4)` | `(register, 0x40d8, 4)` | Type cast without changing bit representation |
| 137 | `0x349588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 138 | `0x349588` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x349588` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x349588` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x349588` | **INDIRECT** | `(ram, 0x990244, 4)` | `(unique, 0x1000009c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x349588` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x349588` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x349588` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x349588` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x349588` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x349588` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x349588` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x349588` | **COPY** | `(unique, 0x1000009c, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 150 | `0x34958c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x34958c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 152 | `0x34958c` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x34958c` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x34958c` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x34958c` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x34958c` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x34958c` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x34958c` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x34958c` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x34958c` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x34958c` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x34958c` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x349590` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x349590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 165 | `0x349590` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x349590` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x349590` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x349590` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x349590` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x349590` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x349590` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x349590` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x349590` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x349590` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x349590` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x349594` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x349594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 178 | `0x349594` | **INDIRECT** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x349594` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x349594` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x349594` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x349594` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x349594` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x349594` | **INDIRECT** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x349594` | **INDIRECT** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x349594` | **INDIRECT** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x349594` | **INDIRECT** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x349594` | **INDIRECT** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x349598` | **MULTIEQUAL** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x349598` | **MULTIEQUAL** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x349598` | **MULTIEQUAL** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x349598` | **MULTIEQUAL** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x349598` | **MULTIEQUAL** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x349598` | **MULTIEQUAL** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x349598` | **MULTIEQUAL** | `(ram, 0x9902ec, 4)` | `(unique, 0x100000a0, 4), (unique, 0x100000a4, 4), (ram, 0x9902ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x349598` | **MULTIEQUAL** | `(ram, 0x9902f0, 4)` | `(unique, 0x100000a8, 4), (unique, 0x100000ac, 4), (ram, 0x9902f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x349598` | **MULTIEQUAL** | `(ram, 0x9902f4, 4)` | `(unique, 0x100000b0, 4), (unique, 0x100000b4, 4), (ram, 0x9902f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x349598` | **MULTIEQUAL** | `(ram, 0x9902f8, 4)` | `(unique, 0x100000b8, 4), (unique, 0x100000bc, 4), (ram, 0x9902f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x349598` | **MULTIEQUAL** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x3495b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 201 | `0x3495b0` | **COPY** | `(ram, 0x952139, 1)` | `(ram, 0x952139, 1)` | Direct copy/assignment of a value |
| 202 | `0x3495b0` | **COPY** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8)` | Direct copy/assignment of a value |
| 203 | `0x3495b0` | **COPY** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4)` | Direct copy/assignment of a value |
| 204 | `0x3495b0` | **COPY** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4)` | Direct copy/assignment of a value |
| 205 | `0x3495b0` | **COPY** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8)` | Direct copy/assignment of a value |
| 206 | `0x3495b0` | **COPY** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4)` | Direct copy/assignment of a value |
| 207 | `0x3495b0` | **COPY** | `(ram, 0x9902ec, 4)` | `(ram, 0x9902ec, 4)` | Direct copy/assignment of a value |
| 208 | `0x3495b0` | **COPY** | `(ram, 0x9902f0, 4)` | `(ram, 0x9902f0, 4)` | Direct copy/assignment of a value |
| 209 | `0x3495b0` | **COPY** | `(ram, 0x9902f4, 4)` | `(ram, 0x9902f4, 4)` | Direct copy/assignment of a value |
| 210 | `0x3495b0` | **COPY** | `(ram, 0x9902f8, 4)` | `(ram, 0x9902f8, 4)` | Direct copy/assignment of a value |
| 211 | `0x3495b0` | **COPY** | `(ram, 0x9944af, 1)` | `(ram, 0x9944af, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_DIV | Floating-point division |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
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
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar8 | (unique, 0x1000006c, 4) | ? | — | 1079 | 1099 | 20 |
| uVar8 | (unique, 0x10000070, 4) | ? | — | 851 | 1080 | 229 |
| uVar8 | (unique, 0x10000074, 4) | ? | — | 851 | 1081 | 230 |
| uVar8 | (unique, 0x10000078, 4) | ? | — | 851 | 1082 | 231 |
| uVar8 | (register, 0x40d8, 4) | ? | — | 851 | 1103 | 252 |
| v | (register, 0x4000, 8) | ? | — | 44 | 255 | 211 |
| fVar9 | (register, 0x5060, 4) | ? | — | 91 | 1089 | 998 |
| cVar6 | (unique, 0x4a100, 1) | ? | — | 251 | 372 | 121 |
| cVar7 | (unique, 0x4a100, 1) | ? | — | 256 | 375 | 119 |
| __ptr | (unique, 0x10000064, 8) | ? | — | 1078 | 1101 | 23 |
| __dest | (unique, 0x1000007c, 8) | ? | — | 969 | 1083 | 114 |
| __dest | (unique, 0x10000084, 8) | ? | — | 969 | 1084 | 115 |
| __dest | (unique, 0x1000008c, 8) | ? | — | 969 | 1085 | 116 |
| __dest | (unique, 0x10000094, 8) | ? | — | 969 | 1102 | 133 |
| __dest | (register, 0x4000, 8) | ? | — | 332 | 1100 | 768 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 281 | 1087 | 806 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 319 | 1097 | 778 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 318 | 423 | 105 |
| uVar3 | (unique, 0x10000049, 4) | ? | — | 318 | 1096 | 778 |
| cVar4 | (unique, 0x4a100, 1) | ? | — | 44 | 366 | 322 |
| cVar5 | (unique, 0x4a100, 1) | ? | — | 248 | 369 | 121 |
| pcVar1 | (unique, 0x22800, 8) | ? | — | 358 | 374 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| v | GLbyte * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar8 | (register, 0x40d8, 4) | 0x349580 | CAST@0x349580 |
| __dest | (unique, 0x10000094, 8) | 0x349580 | CAST@0x349580 |
| uVar3 | (unique, 0x34700, 4) | 0x349538 | INT_ZEXT@0x349538, CAST@0x34953c |

### SSA Def-Use Graph

Nodes: 22 | Edges: 63

## Decompiler AST

Nodes: 440 | Edges: 439

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x349434 | — |
| block_1 | BlockNode | B1 | 0x3494f0 | — |
| block_2 | BlockNode | B2 | 0x34950c | — |
| block_3 | BlockNode | B3 | 0x349520 | — |
| block_4 | BlockNode | B4 | 0x349530 | — |
| block_5 | BlockNode | B5 | 0x349538 | — |
| block_6 | BlockNode | B6 | 0x349538 | — |
| block_7 | BlockNode | B7 | 0x349558 | — |
| block_8 | BlockNode | B8 | 0x349580 | — |
| block_9 | BlockNode | B9 | 0x349464 | — |
| block_10 | BlockNode | B10 | 0x3494b0 | — |
| block_11 | BlockNode | B11 | 0x3494bc | — |
| block_12 | BlockNode | B12 | 0x3494c8 | — |
| block_13 | BlockNode | B13 | 0x3494d4 | — |
| block_14 | BlockNode | B14 | 0x349598 | — |
| stmt_0 | StmtNode | assignment | 0x349434 | 0 |
| expr_1 | ExprNode | (unique, 0x1000006c, 4) (ram, 0x990244, 4) | — | — |
| stmt_2 | StmtNode | load | 0x349458 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x349460 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000048, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x349460 | 3 |
| expr_7 | ExprNode | None (ram, 0x3494f0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x349460 | 4 |
| expr_9 | ExprNode | (unique, 0x10000047, 1) (ram, 0x9944af, 1), (const, 0x6, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x349460 | 5 |
| expr_11 | ExprNode | (unique, 0x10000048, 1) (unique, 0x10000047, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x349464 | 6 |
| expr_13 | ExprNode | (unique, 0x7c200, 4) (unique, 0x4a100, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x349468 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (unique, 0x7c200, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x34946c | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | load | 0x34946c | 9 |
| expr_19 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x349474 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | load | 0x349474 | 11 |
| expr_23 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x34947c | 12 |
| expr_25 | ExprNode | (register, 0x5080, 4) (register, 0x4040, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x34947c | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x349484 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | load | 0x349484 | 15 |
| expr_31 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x34948c | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (register, 0x4050, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x34948c | 17 |
| expr_35 | ExprNode | (register, 0x4050, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x349490 | 18 |
| expr_37 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (const, 0x42fe0000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x349494 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (const, 0x42fe0000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x34949c | 20 |
| expr_41 | ExprNode | (register, 0x5080, 4) (register, 0x4048, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x34949c | 21 |
| expr_43 | ExprNode | (register, 0x4048, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3494a0 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42fe0000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3494a4 | 23 |
| expr_47 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (const, 0x42fe0000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3494a8 | 24 |
| expr_49 | ExprNode | (register, 0x101, 1) (ram, 0x9902ec, 4), (register, 0x5060, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x3494ac | 25 |
| expr_51 | ExprNode | None (ram, 0x3494d4, 1), (register, 0x101, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3494b4 | 26 |
| expr_53 | ExprNode | (register, 0x101, 1) (ram, 0x9902f0, 4), (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x3494b8 | 27 |
| expr_55 | ExprNode | None (ram, 0x3494d4, 1), (register, 0x101, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3494c0 | 28 |
| expr_57 | ExprNode | (register, 0x101, 1) (ram, 0x9902f4, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x3494c4 | 29 |
| expr_59 | ExprNode | None (ram, 0x3494d4, 1), (register, 0x101, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3494cc | 30 |
| expr_61 | ExprNode | (register, 0x101, 1) (ram, 0x9902f8, 4), (register, 0x5040, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x3494d0 | 31 |
| expr_63 | ExprNode | None (ram, 0x349598, 1), (register, 0x101, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3494d0 | 32 |
| expr_65 | ExprNode | (unique, 0x100000a0, 4) (ram, 0x9902ec, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3494d0 | 33 |
| expr_67 | ExprNode | (unique, 0x100000a8, 4) (ram, 0x9902f0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3494d0 | 34 |
| expr_69 | ExprNode | (unique, 0x100000b0, 4) (ram, 0x9902f4, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3494d0 | 35 |
| expr_71 | ExprNode | (unique, 0x100000b8, 4) (ram, 0x9902f8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3494e8 | 36 |
| expr_73 | ExprNode | (ram, 0x952139, 1) (const, 0x1, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x3494ec | 37 |
| expr_75 | ExprNode | None (ram, 0x349598, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3494ec | 38 |
| expr_77 | ExprNode | (unique, 0x100000a4, 4) (register, 0x5060, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3494ec | 39 |
| expr_79 | ExprNode | (unique, 0x100000ac, 4) (register, 0x5020, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3494ec | 40 |
| expr_81 | ExprNode | (unique, 0x100000b4, 4) (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3494ec | 41 |
| expr_83 | ExprNode | (unique, 0x100000bc, 4) (register, 0x5040, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3494f4 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | load | 0x3494f4 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3494f8 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | load | 0x3494f8 | 45 |
| expr_91 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x349500 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | load | 0x349500 | 47 |
| expr_95 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x349504 | 48 |
| expr_97 | ExprNode | (ram, 0x99024c, 4) (ram, 0x990248, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x349508 | 49 |
| expr_99 | ExprNode | (unique, 0x31300, 1) (ram, 0x99024c, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x349508 | 50 |
| expr_101 | ExprNode | None (ram, 0x349520, 1), (unique, 0x31300, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x349514 | 51 |
| expr_103 | ExprNode | (ram, 0x990250, 4) (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x349518 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 4) (const, 0x4, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x34951c | 53 |
| expr_107 | ExprNode | (ram, 0x990248, 8) (const, 0x400000004, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x349520 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 4) (ram, 0x99024c, 4), (register, 0x4040, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x349520 | 55 |
| expr_111 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (ram, 0x990248, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x349520 | 56 |
| expr_113 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (ram, 0x990250, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x349524 | 57 |
| expr_115 | ExprNode | (unique, 0x23d00, 4) (ram, 0x990244, 4), (register, 0x4040, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x34952c | 58 |
| expr_117 | ExprNode | (unique, 0x2200, 1) (ram, 0x990240, 4), (unique, 0x23d00, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x34952c | 59 |
| expr_119 | ExprNode | None (ram, 0x34957c, 1), (unique, 0x2200, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x34952c | 60 |
| expr_121 | ExprNode | (unique, 0x10000070, 4) (unique, 0x1000006c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x34952c | 61 |
| expr_123 | ExprNode | (unique, 0x1000007c, 8) (ram, 0x990238, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x349530 | 62 |
| expr_125 | ExprNode | (unique, 0x10000049, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x349534 | 63 |
| expr_127 | ExprNode | (register, 0x107, 1) (unique, 0x100000c0, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x349534 | 64 |
| expr_129 | ExprNode | (unique, 0x100000c0, 4) (unique, 0x10000049, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x349538 | 65 |
| expr_131 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x349538 | 66 |
| expr_133 | ExprNode | (unique, 0x34700, 4) (unique, 0x10000049, 4), (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x349538 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (unique, 0x34700, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x349538 | 68 |
| expr_137 | ExprNode | (unique, 0x34700, 4) (unique, 0x10000049, 4), (unique, 0x34700, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x34953c | 69 |
| expr_139 | ExprNode | (unique, 0x26500, 4) (unique, 0x100000c4, 4), (const, 0x1, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x34953c | 70 |
| expr_141 | ExprNode | (unique, 0x100000c4, 4) (unique, 0x34700, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x349540 | 71 |
| expr_143 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x349540 | 72 |
| expr_145 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x100000c8, 8), (const, 0x21, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x349540 | 73 |
| expr_147 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_148 | StmtNode | call | 0x349548 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x6bc00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x349548 | 75 |
| expr_151 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x14c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x349548 | 76 |
| expr_153 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x14c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x349548 | 77 |
| expr_155 | ExprNode | (ram, 0x990240, 4) (unique, 0x26500, 4), (const, 0x14c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x349548 | 78 |
| expr_157 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x14c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x349548 | 79 |
| expr_159 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x14c, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x349548 | 80 |
| expr_161 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x14c, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x349548 | 81 |
| expr_163 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x14c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x349548 | 82 |
| expr_165 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x14c, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x349548 | 83 |
| expr_167 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x14c, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x349548 | 84 |
| expr_169 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x14c, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x349548 | 85 |
| expr_171 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x14c, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x349548 | 86 |
| expr_173 | ExprNode | (unique, 0x10000064, 8) (ram, 0x990238, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x349554 | 87 |
| expr_175 | ExprNode | (unique, 0x31600, 1) (ram, 0x990238, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x349554 | 88 |
| expr_177 | ExprNode | None (ram, 0x349574, 1), (unique, 0x31600, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x349554 | 89 |
| expr_179 | ExprNode | (unique, 0x10000074, 4) (unique, 0x1000006c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x349554 | 90 |
| expr_181 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x349558 | 91 |
| expr_183 | ExprNode | (register, 0x4010, 8) (unique, 0x100000d0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x349558 | 92 |
| expr_185 | ExprNode | (unique, 0x100000d0, 4) (unique, 0x1000006c, 4) | — | — |
| stmt_186 | StmtNode | call | 0x349564 | 93 |
| expr_187 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x100000d4, 8), (ram, 0x990238, 8), (regist... | — | — |
| stmt_188 | StmtNode | assignment | 0x349564 | 94 |
| expr_189 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x156, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x349564 | 95 |
| expr_191 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x156, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x349564 | 96 |
| expr_193 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x156, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x349564 | 97 |
| expr_195 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x156, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x349564 | 98 |
| expr_197 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x156, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x349564 | 99 |
| expr_199 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x156, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x349564 | 100 |
| expr_201 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x156, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x349564 | 101 |
| expr_203 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x156, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x349564 | 102 |
| expr_205 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x156, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x349564 | 103 |
| expr_207 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x156, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x349564 | 104 |
| expr_209 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x156, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x349564 | 105 |
| expr_211 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | call | 0x34956c | 106 |
| expr_213 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x100000dc, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x34956c | 107 |
| expr_215 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x159, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x34956c | 108 |
| expr_217 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x159, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x34956c | 109 |
| expr_219 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x159, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x34956c | 110 |
| expr_221 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x159, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x34956c | 111 |
| expr_223 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x159, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x34956c | 112 |
| expr_225 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x159, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x34956c | 113 |
| expr_227 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x159, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x34956c | 114 |
| expr_229 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x159, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x34956c | 115 |
| expr_231 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x159, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x34956c | 116 |
| expr_233 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x159, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x34956c | 117 |
| expr_235 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x159, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x34956c | 118 |
| expr_237 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x10000064, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x349570 | 119 |
| expr_239 | ExprNode | (unique, 0x10000078, 4) (ram, 0x990244, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x349570 | 120 |
| expr_241 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x349580 | 121 |
| expr_243 | ExprNode | (unique, 0xb700, 8) (unique, 0x100000ec, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x349580 | 122 |
| expr_245 | ExprNode | (unique, 0x22800, 8) (ram, 0x990238, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x349580 | 123 |
| expr_247 | ExprNode | (register, 0x40d8, 4) (unique, 0x10000070, 4), (unique, 0x10000074, 4), (uniq... | — | — |
| stmt_248 | StmtNode | assignment | 0x349580 | 124 |
| expr_249 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x349580 | 125 |
| expr_251 | ExprNode | (unique, 0x10000094, 8) (unique, 0x1000007c, 8), (unique, 0x10000084, 8), (un... | — | — |
| stmt_252 | StmtNode | assignment | 0x349580 | 126 |
| expr_253 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x349580 | 127 |
| expr_255 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x349580 | 128 |
| expr_257 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x349580 | 129 |
| expr_259 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (ram, 0x9902ec, 4), (ram, 0x9902ec, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x349580 | 130 |
| expr_261 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (ram, 0x9902f0, 4), (ram, 0x9902f0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x349580 | 131 |
| expr_263 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (ram, 0x9902f4, 4), (ram, 0x9902f4, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x349580 | 132 |
| expr_265 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (ram, 0x9902f8, 4), (ram, 0x9902f8, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x349580 | 133 |
| expr_267 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x349580 | 134 |
| expr_269 | ExprNode | (ram, 0x990238, 8) (unique, 0x100000e4, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x349580 | 135 |
| expr_271 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x10000094, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x349580 | 136 |
| expr_273 | ExprNode | (unique, 0x100000ec, 4) (register, 0x40d8, 4) | — | — |
| stmt_274 | StmtNode | store | 0x349588 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x4a100, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x349588 | 138 |
| expr_277 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x16e, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x349588 | 139 |
| expr_279 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x16e, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x349588 | 140 |
| expr_281 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x16e, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x349588 | 141 |
| expr_283 | ExprNode | (ram, 0x990244, 4) (unique, 0x1000009c, 4), (const, 0x16e, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x349588 | 142 |
| expr_285 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x16e, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x349588 | 143 |
| expr_287 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x16e, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x349588 | 144 |
| expr_289 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x16e, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x349588 | 145 |
| expr_291 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x16e, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x349588 | 146 |
| expr_293 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x16e, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x349588 | 147 |
| expr_295 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x16e, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x349588 | 148 |
| expr_297 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x16e, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x349588 | 149 |
| expr_299 | ExprNode | (unique, 0x1000009c, 4) (unique, 0x23d00, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x34958c | 150 |
| expr_301 | ExprNode | (unique, 0xbc00, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_302 | StmtNode | store | 0x34958c | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x34958c | 152 |
| expr_305 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x171, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x34958c | 153 |
| expr_307 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x171, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x34958c | 154 |
| expr_309 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x171, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x34958c | 155 |
| expr_311 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x171, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x34958c | 156 |
| expr_313 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x171, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x34958c | 157 |
| expr_315 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x171, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x34958c | 158 |
| expr_317 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x171, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x34958c | 159 |
| expr_319 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x171, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x34958c | 160 |
| expr_321 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x171, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x34958c | 161 |
| expr_323 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x171, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x34958c | 162 |
| expr_325 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x171, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x349590 | 163 |
| expr_327 | ExprNode | (unique, 0xbc00, 8) (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_328 | StmtNode | store | 0x349590 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x349590 | 165 |
| expr_331 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x174, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x349590 | 166 |
| expr_333 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x174, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x349590 | 167 |
| expr_335 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x174, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x349590 | 168 |
| expr_337 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x174, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x349590 | 169 |
| expr_339 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x174, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x349590 | 170 |
| expr_341 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x174, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x349590 | 171 |
| expr_343 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x174, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x349590 | 172 |
| expr_345 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x174, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x349590 | 173 |
| expr_347 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x174, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x349590 | 174 |
| expr_349 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x174, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x349590 | 175 |
| expr_351 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x174, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x349594 | 176 |
| expr_353 | ExprNode | (unique, 0xbc00, 8) (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_354 | StmtNode | store | 0x349594 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x349594 | 178 |
| expr_357 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (const, 0x177, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x349594 | 179 |
| expr_359 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x177, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x349594 | 180 |
| expr_361 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x177, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x349594 | 181 |
| expr_363 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x177, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x349594 | 182 |
| expr_365 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x177, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x349594 | 183 |
| expr_367 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x177, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x349594 | 184 |
| expr_369 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4), (const, 0x177, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x349594 | 185 |
| expr_371 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4), (const, 0x177, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x349594 | 186 |
| expr_373 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4), (const, 0x177, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x349594 | 187 |
| expr_375 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4), (const, 0x177, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x349594 | 188 |
| expr_377 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (const, 0x177, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x349598 | 189 |
| expr_379 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x349598 | 190 |
| expr_381 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x349598 | 191 |
| expr_383 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x349598 | 192 |
| expr_385 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x349598 | 193 |
| expr_387 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x349598 | 194 |
| expr_389 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x349598 | 195 |
| expr_391 | ExprNode | (ram, 0x9902ec, 4) (unique, 0x100000a0, 4), (unique, 0x100000a4, 4), (ram, 0x... | — | — |
| stmt_392 | StmtNode | assignment | 0x349598 | 196 |
| expr_393 | ExprNode | (ram, 0x9902f0, 4) (unique, 0x100000a8, 4), (unique, 0x100000ac, 4), (ram, 0x... | — | — |
| stmt_394 | StmtNode | assignment | 0x349598 | 197 |
| expr_395 | ExprNode | (ram, 0x9902f4, 4) (unique, 0x100000b0, 4), (unique, 0x100000b4, 4), (ram, 0x... | — | — |
| stmt_396 | StmtNode | assignment | 0x349598 | 198 |
| expr_397 | ExprNode | (ram, 0x9902f8, 4) (unique, 0x100000b8, 4), (unique, 0x100000bc, 4), (ram, 0x... | — | — |
| stmt_398 | StmtNode | assignment | 0x349598 | 199 |
| expr_399 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1) | — | — |
| stmt_400 | StmtNode | return | 0x3495b0 | 200 |
| expr_401 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3495b0 | 201 |
| expr_403 | ExprNode | (ram, 0x952139, 1) (ram, 0x952139, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x3495b0 | 202 |
| expr_405 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3495b0 | 203 |
| expr_407 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3495b0 | 204 |
| expr_409 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3495b0 | 205 |
| expr_411 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3495b0 | 206 |
| expr_413 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3495b0 | 207 |
| expr_415 | ExprNode | (ram, 0x9902ec, 4) (ram, 0x9902ec, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3495b0 | 208 |
| expr_417 | ExprNode | (ram, 0x9902f0, 4) (ram, 0x9902f0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3495b0 | 209 |
| expr_419 | ExprNode | (ram, 0x9902f4, 4) (ram, 0x9902f4, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3495b0 | 210 |
| expr_421 | ExprNode | (ram, 0x9902f8, 4) (ram, 0x9902f8, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3495b0 | 211 |
| expr_423 | ExprNode | (ram, 0x9944af, 1) (ram, 0x9944af, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x349434 | (unique, 0x1000006c, 4) = copy((ram, 0x990244, 4)) | (unique, 0x1000006c, 4) | (ram, 0x990244, 4) | inferred |
| 1 | 0x349458 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 2 | 0x349460 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000048, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000048, 1), (const, 0x0, 1) | inferred |
| 3 | 0x349460 | if ((unique, 0x30c00, 1)) goto (ram, 0x3494f0, 1) |  | (ram, 0x3494f0, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x349460 | (unique, 0x10000047, 1) = int_right((ram, 0x9944af, 1), (const, 0x6, 4)) | (unique, 0x10000047, 1) | (ram, 0x9944af, 1), (const, 0x6, 4) | inferred |
| 5 | 0x349460 | (unique, 0x10000048, 1) = int_and((unique, 0x10000047, 1), (const, 0x1, 1)) | (unique, 0x10000048, 1) | (unique, 0x10000047, 1), (const, 0x1, 1) | inferred |
| 6 | 0x349464 | (unique, 0x7c200, 4) = int_sext((unique, 0x4a100, 1)) | (unique, 0x7c200, 4) | (unique, 0x4a100, 1) | inferred |
| 7 | 0x349468 | (register, 0x5000, 4) = int2float((unique, 0x7c200, 4)) | (register, 0x5000, 4) | (unique, 0x7c200, 4) | inferred |
| 8 | 0x34946c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 9 | 0x34946c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x349474 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 11 | 0x349474 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x34947c | (register, 0x5080, 4) = int2float((register, 0x4040, 4)) | (register, 0x5080, 4) | (register, 0x4040, 4) | inferred |
| 13 | 0x34947c | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 14 | 0x349484 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 15 | 0x349484 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x34948c | (register, 0x5020, 4) = int2float((register, 0x4050, 4)) | (register, 0x5020, 4) | (register, 0x4050, 4) | inferred |
| 17 | 0x34948c | (register, 0x4050, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4050, 4) | (unique, 0x4ab00, 1) | inferred |
| 18 | 0x349490 | (register, 0x5060, 4) = float_div((register, 0x5000, 4), (const, 0x42fe0000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (const, 0x42fe0000, 4) | inferred |
| 19 | 0x349494 | (register, 0x5000, 4) = float_div((register, 0x5080, 4), (const, 0x42fe0000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (const, 0x42fe0000, 4) | inferred |
| 20 | 0x34949c | (register, 0x5080, 4) = int2float((register, 0x4048, 4)) | (register, 0x5080, 4) | (register, 0x4048, 4) | inferred |
| 21 | 0x34949c | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 22 | 0x3494a0 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42fe0000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42fe0000, 4) | inferred |
| 23 | 0x3494a4 | (register, 0x5040, 4) = float_div((register, 0x5080, 4), (const, 0x42fe0000, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (const, 0x42fe0000, 4) | inferred |
| 24 | 0x3494a8 | (register, 0x101, 1) = float_notequal((ram, 0x9902ec, 4), (register, 0x5060, 4)) | (register, 0x101, 1) | (ram, 0x9902ec, 4), (register, 0x5060, 4) | inferred |
| 25 | 0x3494ac | if ((register, 0x101, 1)) goto (ram, 0x3494d4, 1) |  | (ram, 0x3494d4, 1), (register, 0x101, 1) | inferred |
| 26 | 0x3494b4 | (register, 0x101, 1) = float_notequal((ram, 0x9902f0, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (ram, 0x9902f0, 4), (register, 0x5020, 4) | inferred |
| 27 | 0x3494b8 | if ((register, 0x101, 1)) goto (ram, 0x3494d4, 1) |  | (ram, 0x3494d4, 1), (register, 0x101, 1) | inferred |
| 28 | 0x3494c0 | (register, 0x101, 1) = float_notequal((ram, 0x9902f4, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (ram, 0x9902f4, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x3494c4 | if ((register, 0x101, 1)) goto (ram, 0x3494d4, 1) |  | (ram, 0x3494d4, 1), (register, 0x101, 1) | inferred |
| 30 | 0x3494cc | (register, 0x101, 1) = float_notequal((ram, 0x9902f8, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (ram, 0x9902f8, 4), (register, 0x5040, 4) | inferred |
| 31 | 0x3494d0 | if ((register, 0x101, 1)) goto (ram, 0x349598, 1) |  | (ram, 0x349598, 1), (register, 0x101, 1) | inferred |
| 32 | 0x3494d0 | (unique, 0x100000a0, 4) = copy((ram, 0x9902ec, 4)) | (unique, 0x100000a0, 4) | (ram, 0x9902ec, 4) | inferred |
| 33 | 0x3494d0 | (unique, 0x100000a8, 4) = copy((ram, 0x9902f0, 4)) | (unique, 0x100000a8, 4) | (ram, 0x9902f0, 4) | inferred |
| 34 | 0x3494d0 | (unique, 0x100000b0, 4) = copy((ram, 0x9902f4, 4)) | (unique, 0x100000b0, 4) | (ram, 0x9902f4, 4) | inferred |
| 35 | 0x3494d0 | (unique, 0x100000b8, 4) = copy((ram, 0x9902f8, 4)) | (unique, 0x100000b8, 4) | (ram, 0x9902f8, 4) | inferred |
| 36 | 0x3494e8 | (ram, 0x952139, 1) = copy((const, 0x1, 1)) | (ram, 0x952139, 1) | (const, 0x1, 1) | inferred |
| 37 | 0x3494ec | branch((ram, 0x349598, 1)) |  | (ram, 0x349598, 1) | inferred |
| 38 | 0x3494ec | (unique, 0x100000a4, 4) = copy((register, 0x5060, 4)) | (unique, 0x100000a4, 4) | (register, 0x5060, 4) | inferred |
| 39 | 0x3494ec | (unique, 0x100000ac, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000ac, 4) | (register, 0x5020, 4) | inferred |
| 40 | 0x3494ec | (unique, 0x100000b4, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000b4, 4) | (register, 0x5000, 4) | inferred |
| 41 | 0x3494ec | (unique, 0x100000bc, 4) = copy((register, 0x5040, 4)) | (unique, 0x100000bc, 4) | (register, 0x5040, 4) | inferred |
| 42 | 0x3494f4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 43 | 0x3494f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x3494f8 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 45 | 0x3494f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 46 | 0x349500 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 47 | 0x349500 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 48 | 0x349504 | (ram, 0x99024c, 4) = subpiece((ram, 0x990248, 8), (const, 0x4, 8)) | (ram, 0x99024c, 4) | (ram, 0x990248, 8), (const, 0x4, 8) | inferred |
| 49 | 0x349508 | (unique, 0x31300, 1) = int_equal((ram, 0x99024c, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x99024c, 4), (const, 0x0, 4) | inferred |
| 50 | 0x349508 | if ((unique, 0x31300, 1)) goto (ram, 0x349520, 1) |  | (ram, 0x349520, 1), (unique, 0x31300, 1) | inferred |
| 51 | 0x349514 | (ram, 0x990250, 4) = copy((const, 0x1, 4)) | (ram, 0x990250, 4) | (const, 0x1, 4) | inferred |
| 52 | 0x349518 | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 53 | 0x34951c | (ram, 0x990248, 8) = copy((const, 0x400000004, 8)) | (ram, 0x990248, 8) | (const, 0x400000004, 8) | inferred |
| 54 | 0x349520 | (register, 0x4040, 4) = phi((ram, 0x99024c, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (ram, 0x99024c, 4), (register, 0x4040, 4) | inferred |
| 55 | 0x349520 | (ram, 0x990248, 8) = phi((ram, 0x990248, 8), (ram, 0x990248, 8)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (ram, 0x990248, 8) | inferred |
| 56 | 0x349520 | (ram, 0x990250, 4) = phi((ram, 0x990250, 4), (ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (ram, 0x990250, 4) | inferred |
| 57 | 0x349524 | (unique, 0x23d00, 4) = (ram, 0x990244, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (ram, 0x990244, 4), (register, 0x4040, 4) | exact |
| 58 | 0x34952c | (unique, 0x2200, 1) = int_sless((ram, 0x990240, 4), (unique, 0x23d00, 4)) | (unique, 0x2200, 1) | (ram, 0x990240, 4), (unique, 0x23d00, 4) | inferred |
| 59 | 0x34952c | if ((unique, 0x2200, 1)) goto (ram, 0x34957c, 1) |  | (ram, 0x34957c, 1), (unique, 0x2200, 1) | inferred |
| 60 | 0x34952c | (unique, 0x10000070, 4) = copy((unique, 0x1000006c, 4)) | (unique, 0x10000070, 4) | (unique, 0x1000006c, 4) | inferred |
| 61 | 0x34952c | (unique, 0x1000007c, 8) = copy((ram, 0x990238, 8)) | (unique, 0x1000007c, 8) | (ram, 0x990238, 8) | inferred |
| 62 | 0x349530 | (unique, 0x10000049, 4) = int_mult((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x10000049, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 63 | 0x349534 | (register, 0x107, 1) = int_sless((unique, 0x100000c0, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x100000c0, 4), (const, 0x0, 4) | inferred |
| 64 | 0x349534 | (unique, 0x100000c0, 4) = cast((unique, 0x10000049, 4)) | (unique, 0x100000c0, 4) | (unique, 0x10000049, 4) | inferred |
| 65 | 0x349538 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 66 | 0x349538 | (unique, 0x34700, 4) = (unique, 0x10000049, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x10000049, 4), (const, 0x1, 4) | exact |
| 67 | 0x349538 | (register, 0x4040, 8) = int_zext((unique, 0x34700, 4)) | (register, 0x4040, 8) | (unique, 0x34700, 4) | inferred |
| 68 | 0x349538 | (unique, 0x34700, 4) = phi((unique, 0x10000049, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x10000049, 4), (unique, 0x34700, 4) | inferred |
| 69 | 0x34953c | (unique, 0x26500, 4) = int_sright((unique, 0x100000c4, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x100000c4, 4), (const, 0x1, 4) | inferred |
| 70 | 0x34953c | (unique, 0x100000c4, 4) = cast((unique, 0x34700, 4)) | (unique, 0x100000c4, 4) | (unique, 0x34700, 4) | inferred |
| 71 | 0x349540 | (unique, 0x6bc00, 8) = int_left((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 72 | 0x349540 | (unique, 0x6bc00, 8) = int_sright((unique, 0x100000c8, 8), (const, 0x21, 8)) | (unique, 0x6bc00, 8) | (unique, 0x100000c8, 8), (const, 0x21, 8) | inferred |
| 73 | 0x349540 | (unique, 0x100000c8, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x100000c8, 8) | (unique, 0x6bc00, 8) | inferred |
| 74 | 0x349548 | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x6bc00, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x6bc00, 8) | inferred |
| 75 | 0x349548 | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x14c, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x14c, 4) | inferred |
| 76 | 0x349548 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x14c, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x14c, 4) | inferred |
| 77 | 0x349548 | (ram, 0x990240, 4) = indirect((unique, 0x26500, 4), (const, 0x14c, 4)) | (ram, 0x990240, 4) | (unique, 0x26500, 4), (const, 0x14c, 4) | inferred |
| 78 | 0x349548 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x14c, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x14c, 4) | inferred |
| 79 | 0x349548 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x14c, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x14c, 4) | inferred |
| 80 | 0x349548 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x14c, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x14c, 4) | inferred |
| 81 | 0x349548 | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x14c, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x14c, 4) | inferred |
| 82 | 0x349548 | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x14c, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x14c, 4) | inferred |
| 83 | 0x349548 | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x14c, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x14c, 4) | inferred |
| 84 | 0x349548 | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x14c, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x14c, 4) | inferred |
| 85 | 0x349548 | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x14c, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x14c, 4) | inferred |
| 86 | 0x349548 | (unique, 0x10000064, 8) = copy((ram, 0x990238, 8)) | (unique, 0x10000064, 8) | (ram, 0x990238, 8) | inferred |
| 87 | 0x349554 | (unique, 0x31600, 1) = int_notequal((ram, 0x990238, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x990238, 8), (const, 0x0, 8) | inferred |
| 88 | 0x349554 | if ((unique, 0x31600, 1)) goto (ram, 0x349574, 1) |  | (ram, 0x349574, 1), (unique, 0x31600, 1) | inferred |
| 89 | 0x349554 | (unique, 0x10000074, 4) = copy((unique, 0x1000006c, 4)) | (unique, 0x10000074, 4) | (unique, 0x1000006c, 4) | inferred |
| 90 | 0x349554 | (unique, 0x10000084, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8) | inferred |
| 91 | 0x349558 | (register, 0x4010, 8) = int_sext((unique, 0x100000d0, 4)) | (register, 0x4010, 8) | (unique, 0x100000d0, 4) | inferred |
| 92 | 0x349558 | (unique, 0x100000d0, 4) = cast((unique, 0x1000006c, 4)) | (unique, 0x100000d0, 4) | (unique, 0x1000006c, 4) | inferred |
| 93 | 0x349564 | (ram, 0x31bd80, 8)((unique, 0x100000d4, 8), (ram, 0x990238, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x100000d4, 8), (ram, 0x990238, 8), (r... | inferred |
| 94 | 0x349564 | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x156, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x156, 4) | inferred |
| 95 | 0x349564 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x156, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x156, 4) | inferred |
| 96 | 0x349564 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x156, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x156, 4) | inferred |
| 97 | 0x349564 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x156, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x156, 4) | inferred |
| 98 | 0x349564 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x156, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x156, 4) | inferred |
| 99 | 0x349564 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x156, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x156, 4) | inferred |
| 100 | 0x349564 | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x156, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x156, 4) | inferred |
| 101 | 0x349564 | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x156, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x156, 4) | inferred |
| 102 | 0x349564 | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x156, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x156, 4) | inferred |
| 103 | 0x349564 | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x156, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x156, 4) | inferred |
| 104 | 0x349564 | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x156, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x156, 4) | inferred |
| 105 | 0x349564 | (unique, 0x100000d4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8) | inferred |
| 106 | 0x34956c | (ram, 0x32dd10, 8)((unique, 0x100000dc, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x100000dc, 8) | inferred |
| 107 | 0x34956c | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x159, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x159, 4) | inferred |
| 108 | 0x34956c | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x159, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x159, 4) | inferred |
| 109 | 0x34956c | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x159, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x159, 4) | inferred |
| 110 | 0x34956c | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x159, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x159, 4) | inferred |
| 111 | 0x34956c | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x159, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x159, 4) | inferred |
| 112 | 0x34956c | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x159, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x159, 4) | inferred |
| 113 | 0x34956c | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x159, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x159, 4) | inferred |
| 114 | 0x34956c | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x159, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x159, 4) | inferred |
| 115 | 0x34956c | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x159, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x159, 4) | inferred |
| 116 | 0x34956c | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x159, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x159, 4) | inferred |
| 117 | 0x34956c | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x159, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x159, 4) | inferred |
| 118 | 0x34956c | (unique, 0x100000dc, 8) = cast((unique, 0x10000064, 8)) | (unique, 0x100000dc, 8) | (unique, 0x10000064, 8) | inferred |
| 119 | 0x349570 | (unique, 0x10000078, 4) = copy((ram, 0x990244, 4)) | (unique, 0x10000078, 4) | (ram, 0x990244, 4) | inferred |
| 120 | 0x349570 | (unique, 0x1000008c, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8) | inferred |
| 121 | 0x349580 | (unique, 0xb700, 8) = int_sext((unique, 0x100000ec, 4)) | (unique, 0xb700, 8) | (unique, 0x100000ec, 4) | inferred |
| 122 | 0x349580 | (unique, 0x22800, 8) = ptradd((ram, 0x990238, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (ram, 0x990238, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 123 | 0x349580 | (register, 0x40d8, 4) = phi((unique, 0x10000070, 4), (unique, 0x10000074, 4), (unique, 0x10000078, 4)) | (register, 0x40d8, 4) | (unique, 0x10000070, 4), (unique, 0x10000074, 4), (unique, 0x100000... | inferred |
| 124 | 0x349580 | (ram, 0x952139, 1) = phi((ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1) | inferred |
| 125 | 0x349580 | (unique, 0x10000094, 8) = phi((unique, 0x1000007c, 8), (unique, 0x10000084, 8), (unique, 0x1000008c, 8)) | (unique, 0x10000094, 8) | (unique, 0x1000007c, 8), (unique, 0x10000084, 8), (unique, 0x100000... | inferred |
| 126 | 0x349580 | (ram, 0x990240, 4) = phi((ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4) | inferred |
| 127 | 0x349580 | (ram, 0x990248, 8) = phi((ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8) | inferred |
| 128 | 0x349580 | (ram, 0x990250, 4) = phi((ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4) | inferred |
| 129 | 0x349580 | (ram, 0x9902ec, 4) = phi((ram, 0x9902ec, 4), (ram, 0x9902ec, 4), (ram, 0x9902ec, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (ram, 0x9902ec, 4), (ram, 0x9902ec, 4) | inferred |
| 130 | 0x349580 | (ram, 0x9902f0, 4) = phi((ram, 0x9902f0, 4), (ram, 0x9902f0, 4), (ram, 0x9902f0, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (ram, 0x9902f0, 4), (ram, 0x9902f0, 4) | inferred |
| 131 | 0x349580 | (ram, 0x9902f4, 4) = phi((ram, 0x9902f4, 4), (ram, 0x9902f4, 4), (ram, 0x9902f4, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (ram, 0x9902f4, 4), (ram, 0x9902f4, 4) | inferred |
| 132 | 0x349580 | (ram, 0x9902f8, 4) = phi((ram, 0x9902f8, 4), (ram, 0x9902f8, 4), (ram, 0x9902f8, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (ram, 0x9902f8, 4), (ram, 0x9902f8, 4) | inferred |
| 133 | 0x349580 | (ram, 0x9944af, 1) = phi((ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1) | inferred |
| 134 | 0x349580 | (ram, 0x990238, 8) = copy((unique, 0x100000e4, 8)) | (ram, 0x990238, 8) | (unique, 0x100000e4, 8) | inferred |
| 135 | 0x349580 | (unique, 0x100000e4, 8) = cast((unique, 0x10000094, 8)) | (unique, 0x100000e4, 8) | (unique, 0x10000094, 8) | inferred |
| 136 | 0x349580 | (unique, 0x100000ec, 4) = cast((register, 0x40d8, 4)) | (unique, 0x100000ec, 4) | (register, 0x40d8, 4) | inferred |
| 137 | 0x349588 | *((unique, 0x22800, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x4a100, 1) | exact |
| 138 | 0x349588 | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x16e, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x16e, 4) | inferred |
| 139 | 0x349588 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x16e, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x16e, 4) | inferred |
| 140 | 0x349588 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x16e, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x16e, 4) | inferred |
| 141 | 0x349588 | (ram, 0x990244, 4) = indirect((unique, 0x1000009c, 4), (const, 0x16e, 4)) | (ram, 0x990244, 4) | (unique, 0x1000009c, 4), (const, 0x16e, 4) | inferred |
| 142 | 0x349588 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x16e, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x16e, 4) | inferred |
| 143 | 0x349588 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x16e, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x16e, 4) | inferred |
| 144 | 0x349588 | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x16e, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x16e, 4) | inferred |
| 145 | 0x349588 | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x16e, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x16e, 4) | inferred |
| 146 | 0x349588 | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x16e, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x16e, 4) | inferred |
| 147 | 0x349588 | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x16e, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x16e, 4) | inferred |
| 148 | 0x349588 | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x16e, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x16e, 4) | inferred |
| 149 | 0x349588 | (unique, 0x1000009c, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x1000009c, 4) | (unique, 0x23d00, 4) | inferred |
| 150 | 0x34958c | (unique, 0xbc00, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 151 | 0x34958c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 152 | 0x34958c | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x171, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x171, 4) | inferred |
| 153 | 0x34958c | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x171, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x171, 4) | inferred |
| 154 | 0x34958c | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x171, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x171, 4) | inferred |
| 155 | 0x34958c | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x171, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x171, 4) | inferred |
| 156 | 0x34958c | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x171, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x171, 4) | inferred |
| 157 | 0x34958c | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x171, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x171, 4) | inferred |
| 158 | 0x34958c | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x171, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x171, 4) | inferred |
| 159 | 0x34958c | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x171, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x171, 4) | inferred |
| 160 | 0x34958c | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x171, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x171, 4) | inferred |
| 161 | 0x34958c | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x171, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x171, 4) | inferred |
| 162 | 0x34958c | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x171, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x171, 4) | inferred |
| 163 | 0x349590 | (unique, 0xbc00, 8) = ptradd((unique, 0x22800, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 164 | 0x349590 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 165 | 0x349590 | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x174, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x174, 4) | inferred |
| 166 | 0x349590 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x174, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x174, 4) | inferred |
| 167 | 0x349590 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x174, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x174, 4) | inferred |
| 168 | 0x349590 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x174, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x174, 4) | inferred |
| 169 | 0x349590 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x174, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x174, 4) | inferred |
| 170 | 0x349590 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x174, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x174, 4) | inferred |
| 171 | 0x349590 | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x174, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x174, 4) | inferred |
| 172 | 0x349590 | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x174, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x174, 4) | inferred |
| 173 | 0x349590 | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x174, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x174, 4) | inferred |
| 174 | 0x349590 | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x174, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x174, 4) | inferred |
| 175 | 0x349590 | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x174, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x174, 4) | inferred |
| 176 | 0x349594 | (unique, 0xbc00, 8) = ptradd((unique, 0x22800, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 177 | 0x349594 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 178 | 0x349594 | (ram, 0x952139, 1) = indirect((ram, 0x952139, 1), (const, 0x177, 4)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (const, 0x177, 4) | inferred |
| 179 | 0x349594 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x177, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x177, 4) | inferred |
| 180 | 0x349594 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x177, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x177, 4) | inferred |
| 181 | 0x349594 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x177, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x177, 4) | inferred |
| 182 | 0x349594 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x177, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x177, 4) | inferred |
| 183 | 0x349594 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x177, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x177, 4) | inferred |
| 184 | 0x349594 | (ram, 0x9902ec, 4) = indirect((ram, 0x9902ec, 4), (const, 0x177, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4), (const, 0x177, 4) | inferred |
| 185 | 0x349594 | (ram, 0x9902f0, 4) = indirect((ram, 0x9902f0, 4), (const, 0x177, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4), (const, 0x177, 4) | inferred |
| 186 | 0x349594 | (ram, 0x9902f4, 4) = indirect((ram, 0x9902f4, 4), (const, 0x177, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4), (const, 0x177, 4) | inferred |
| 187 | 0x349594 | (ram, 0x9902f8, 4) = indirect((ram, 0x9902f8, 4), (const, 0x177, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4), (const, 0x177, 4) | inferred |
| 188 | 0x349594 | (ram, 0x9944af, 1) = indirect((ram, 0x9944af, 1), (const, 0x177, 4)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (const, 0x177, 4) | inferred |
| 189 | 0x349598 | (ram, 0x952139, 1) = phi((ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1)) | (ram, 0x952139, 1) | (ram, 0x952139, 1), (ram, 0x952139, 1), (ram, 0x952139, 1) | inferred |
| 190 | 0x349598 | (ram, 0x990238, 8) = phi((ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (ram, 0x990238, 8), (ram, 0x990238, 8) | inferred |
| 191 | 0x349598 | (ram, 0x990240, 4) = phi((ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4) | inferred |
| 192 | 0x349598 | (ram, 0x990244, 4) = phi((ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (ram, 0x990244, 4), (ram, 0x990244, 4) | inferred |
| 193 | 0x349598 | (ram, 0x990248, 8) = phi((ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8) | inferred |
| 194 | 0x349598 | (ram, 0x990250, 4) = phi((ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4) | inferred |
| 195 | 0x349598 | (ram, 0x9902ec, 4) = phi((unique, 0x100000a0, 4), (unique, 0x100000a4, 4), (ram, 0x9902ec, 4)) | (ram, 0x9902ec, 4) | (unique, 0x100000a0, 4), (unique, 0x100000a4, 4), (ram, 0x9902ec, 4) | inferred |
| 196 | 0x349598 | (ram, 0x9902f0, 4) = phi((unique, 0x100000a8, 4), (unique, 0x100000ac, 4), (ram, 0x9902f0, 4)) | (ram, 0x9902f0, 4) | (unique, 0x100000a8, 4), (unique, 0x100000ac, 4), (ram, 0x9902f0, 4) | inferred |
| 197 | 0x349598 | (ram, 0x9902f4, 4) = phi((unique, 0x100000b0, 4), (unique, 0x100000b4, 4), (ram, 0x9902f4, 4)) | (ram, 0x9902f4, 4) | (unique, 0x100000b0, 4), (unique, 0x100000b4, 4), (ram, 0x9902f4, 4) | inferred |
| 198 | 0x349598 | (ram, 0x9902f8, 4) = phi((unique, 0x100000b8, 4), (unique, 0x100000bc, 4), (ram, 0x9902f8, 4)) | (ram, 0x9902f8, 4) | (unique, 0x100000b8, 4), (unique, 0x100000bc, 4), (ram, 0x9902f8, 4) | inferred |
| 199 | 0x349598 | (ram, 0x9944af, 1) = phi((ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1), (ram, 0x9944af, 1), (ram, 0x9944af, 1) | inferred |
| 200 | 0x3495b0 | return  |  | (const, 0x0, 8) | inferred |
| 201 | 0x3495b0 | (ram, 0x952139, 1) = copy((ram, 0x952139, 1)) | (ram, 0x952139, 1) | (ram, 0x952139, 1) | inferred |
| 202 | 0x3495b0 | (ram, 0x990238, 8) = copy((ram, 0x990238, 8)) | (ram, 0x990238, 8) | (ram, 0x990238, 8) | inferred |
| 203 | 0x3495b0 | (ram, 0x990240, 4) = copy((ram, 0x990240, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4) | inferred |
| 204 | 0x3495b0 | (ram, 0x990244, 4) = copy((ram, 0x990244, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4) | inferred |
| 205 | 0x3495b0 | (ram, 0x990248, 8) = copy((ram, 0x990248, 8)) | (ram, 0x990248, 8) | (ram, 0x990248, 8) | inferred |
| 206 | 0x3495b0 | (ram, 0x990250, 4) = copy((ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4) | inferred |
| 207 | 0x3495b0 | (ram, 0x9902ec, 4) = copy((ram, 0x9902ec, 4)) | (ram, 0x9902ec, 4) | (ram, 0x9902ec, 4) | inferred |
| 208 | 0x3495b0 | (ram, 0x9902f0, 4) = copy((ram, 0x9902f0, 4)) | (ram, 0x9902f0, 4) | (ram, 0x9902f0, 4) | inferred |
| 209 | 0x3495b0 | (ram, 0x9902f4, 4) = copy((ram, 0x9902f4, 4)) | (ram, 0x9902f4, 4) | (ram, 0x9902f4, 4) | inferred |
| 210 | 0x3495b0 | (ram, 0x9902f8, 4) = copy((ram, 0x9902f8, 4)) | (ram, 0x9902f8, 4) | (ram, 0x9902f8, 4) | inferred |
| 211 | 0x3495b0 | (ram, 0x9944af, 1) = copy((ram, 0x9944af, 1)) | (ram, 0x9944af, 1) | (ram, 0x9944af, 1) | inferred |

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

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x349434\n0x349460"]
    BB1["Block 1\n0x3494f0\n0x349508"]
    BB2["Block 2\n0x34950c\n0x34951c"]
    BB3["Block 3\n0x349520\n0x34952c"]
    BB4["Block 4\n0x349530\n0x349538"]
    BB5["Block 5\n0x349538\n0x349538"]
    BB6["Block 6\n0x349538\n0x349554"]
    BB7["Block 7\n0x349558\n0x349570"]
    BB8["Block 8\n0x349580\n0x349594"]
    BB9["Block 9\n0x349464\n0x3494ac"]
    BB10["Block 10\n0x3494b0\n0x3494b8"]
    BB11["Block 11\n0x3494bc\n0x3494c4"]
    BB12["Block 12\n0x3494c8\n0x3494d0"]
    BB13["Block 13\n0x3494d4\n0x3494ec"]
    BB14["Block 14\n0x349598\n0x3495b0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB14
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x349434 | 0x349460 | 0 | 2 |
| 1 | 0x3494f0 | 0x349508 | 1 | 2 |
| 2 | 0x34950c | 0x34951c | 1 | 1 |
| 3 | 0x349520 | 0x34952c | 2 | 2 |
| 4 | 0x349530 | 0x349538 | 1 | 2 |
| 5 | 0x349538 | 0x349538 | 1 | 1 |
| 6 | 0x349538 | 0x349554 | 2 | 2 |
| 7 | 0x349558 | 0x349570 | 1 | 1 |
| 8 | 0x349580 | 0x349594 | 3 | 1 |
| 9 | 0x349464 | 0x3494ac | 1 | 2 |
| 10 | 0x3494b0 | 0x3494b8 | 1 | 2 |
| 11 | 0x3494bc | 0x3494c4 | 1 | 2 |
| 12 | 0x3494c8 | 0x3494d0 | 1 | 2 |
| 13 | 0x3494d4 | 0x3494ec | 4 | 1 |
| 14 | 0x349598 | 0x3495b0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x349434\n0x349463"]
    BB1["Block 1\n0x349464\n0x3494af"]
    BB2["Block 2\n0x3494b0\n0x3494bb"]
    BB3["Block 3\n0x3494bc\n0x3494c7"]
    BB4["Block 4\n0x3494c8\n0x3494d3"]
    BB5["Block 5\n0x3494d4\n0x3494ef"]
    BB6["Block 6\n0x3494f0\n0x34950b"]
    BB7["Block 7\n0x34950c\n0x34951f"]
    BB8["Block 8\n0x349520\n0x34952f"]
    BB9["Block 9\n0x349530\n0x349557"]
    BB10["Block 10\n0x349558\n0x349573"]
    BB11["Block 11\n0x349574\n0x34957b"]
    BB12["Block 12\n0x34957c\n0x34957f"]
    BB13["Block 13\n0x349580\n0x349597"]
    BB14["Block 14\n0x349598\n0x3495b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB14
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x349434 | 0x349463 | 12 |
| 1 | 0x349464 | 0x3494af | 19 |
| 2 | 0x3494b0 | 0x3494bb | 3 |
| 3 | 0x3494bc | 0x3494c7 | 3 |
| 4 | 0x3494c8 | 0x3494d3 | 3 |
| 5 | 0x3494d4 | 0x3494ef | 7 |
| 6 | 0x3494f0 | 0x34950b | 7 |
| 7 | 0x34950c | 0x34951f | 5 |
| 8 | 0x349520 | 0x34952f | 4 |
| 9 | 0x349530 | 0x349557 | 10 |
| 10 | 0x349558 | 0x349573 | 7 |
| 11 | 0x349574 | 0x34957b | 2 |
| 12 | 0x34957c | 0x34957f | 1 |
| 13 | 0x349580 | 0x349597 | 6 |
| 14 | 0x349598 | 0x3495b3 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 6 | 7 |
| 0 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 9 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | v | GLbyte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x22800, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glColor4bv["emu_glColor4bv"]
    malloc_callee["malloc"]
    emu_glColor4bv -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    emu_glColor4bv -->|"call"| memcpy_callee
    free_callee["free"]
    emu_glColor4bv -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x349548` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x349564` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x34956c` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867318` | — | — | INDIRECTION | No | Yes |
| `0x889610` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | emu_glColor4bv | — | WRITE | Yes | Yes |
