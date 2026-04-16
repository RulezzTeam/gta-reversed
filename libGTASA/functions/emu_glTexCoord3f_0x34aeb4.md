# Function: `emu_glTexCoord3f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34aeb4` |
| **Signature** | `void emu_glTexCoord3f(GLfloat s, GLfloat t, GLfloat r)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x34aeb4` .. `0x34af8b` |

## Function Metadata

**Comment:**

EmuImmRendering.cpp:427
DWARF DIE: 3f8ec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34aeb4
 * Signature: void emu_glTexCoord3f(GLfloat s, GLfloat t, GLfloat r)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: typedef GLfloat float | typedef GLfloat float
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: GLfloat * | GLfloat
 * TYPE: int | int
 */

/* EmuImmRendering.cpp:427
   DWARF DIE: 3f8ec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glTexCoord3f(GLfloat s,GLfloat t,GLfloat r)

{
  GLfloat *pGVar1;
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
  pGVar1 = (GLfloat *)(Imm.field_0.field_0.TexCoordArray.data + (int)uVar4);
  Imm.field_0.field_0.TexCoordArray.num = iVar2;
  *pGVar1 = s;
  pGVar1[1] = t;
  pGVar1[2] = r;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34aeb4` | **COPY** | `(unique, 0x10000073, 4)` | `(ram, 0x990204, 4)` | Direct copy/assignment of a value |
| 1 | `0x34aee4` | **SUBPIECE** | `(ram, 0x99020c, 4)` | `(ram, 0x990208, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x34aee8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x99020c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x34aee8` | **CBRANCH** | `` | `(ram, 0x34af00, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x34aef4` | **COPY** | `(ram, 0x990208, 8)` | `(const, 0xc00000003, 8)` | Direct copy/assignment of a value |
| 5 | `0x34aef8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 6 | `0x34aefc` | **COPY** | `(ram, 0x990210, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x34af00` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0x99020c, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x34af00` | **MULTIEQUAL** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (ram, 0x990208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x34af00` | **MULTIEQUAL** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (ram, 0x990210, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x34af04` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x990204, 4), (register, 0x4040, 4)` | Integer addition |
| 11 | `0x34af0c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0x990200, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 12 | `0x34af0c` | **CBRANCH** | `` | `(ram, 0x34af5c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 13 | `0x34af0c` | **COPY** | `(unique, 0x10000077, 4)` | `(unique, 0x10000073, 4)` | Direct copy/assignment of a value |
| 14 | `0x34af0c` | **COPY** | `(unique, 0x10000083, 8)` | `(ram, 0x9901f8, 8)` | Direct copy/assignment of a value |
| 15 | `0x34af10` | **INT_MULT** | `(unique, 0x10000053, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Integer multiplication |
| 16 | `0x34af14` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x100000a7, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 17 | `0x34af14` | **CAST** | `(unique, 0x100000a7, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| 18 | `0x34af18` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 19 | `0x34af18` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x10000053, 4), (const, 0x1, 4)` | Integer addition |
| 20 | `0x34af18` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x34af18` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10000053, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x34af1c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x100000ab, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 23 | `0x34af1c` | **CAST** | `(unique, 0x100000ab, 4)` | `(unique, 0x34700, 4)` | Type cast without changing bit representation |
| 24 | `0x34af20` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Left bit shift |
| 25 | `0x34af20` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x100000af, 8), (const, 0x21, 8)` | Signed (arithmetic) right bit shift |
| 26 | `0x34af20` | **CAST** | `(unique, 0x100000af, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 27 | `0x34af28` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x6bc00, 8)` | Direct function call |
| 28 | `0x34af28` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x34af28` | **INDIRECT** | `(ram, 0x990200, 4)` | `(unique, 0x26500, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x34af28` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x34af28` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x34af28` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x34af28` | **COPY** | `(unique, 0x1000006b, 8)` | `(ram, 0x9901f8, 8)` | Direct copy/assignment of a value |
| 34 | `0x34af34` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9901f8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x34af34` | **CBRANCH** | `` | `(ram, 0x34af54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x34af34` | **COPY** | `(unique, 0x1000007b, 4)` | `(unique, 0x10000073, 4)` | Direct copy/assignment of a value |
| 37 | `0x34af34` | **COPY** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 38 | `0x34af38` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x100000b7, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x34af38` | **CAST** | `(unique, 0x100000b7, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| 40 | `0x34af44` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x100000bb, 8), (ram, 0x9901f8, 8), (reg...` | Direct function call |
| 41 | `0x34af44` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x34af44` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x34af44` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x34af44` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x34af44` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x34af44` | **CAST** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 47 | `0x34af4c` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x100000c3, 8)` | Direct function call |
| 48 | `0x34af4c` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x34af4c` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x34af4c` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x34af4c` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x34af4c` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x34af4c` | **CAST** | `(unique, 0x100000c3, 8)` | `(unique, 0x1000006b, 8)` | Type cast without changing bit representation |
| 54 | `0x34af50` | **COPY** | `(unique, 0x1000007f, 4)` | `(ram, 0x990204, 4)` | Direct copy/assignment of a value |
| 55 | `0x34af50` | **COPY** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 56 | `0x34af60` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100000d3, 4)` | Sign-extend integer to a larger bit-width |
| 57 | `0x34af60` | **PTRADD** | `(unique, 0x100000d7, 8)` | `(ram, 0x9901f8, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x34af60` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x10000077, 4), (unique, 0x1000007b, 4), (unique, 0x1000007f...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x34af60` | **MULTIEQUAL** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000083, 8), (unique, 0x1000008b, 8), (unique, 0x10000093...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x34af60` | **MULTIEQUAL** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (ram, 0x990200, 4), (ram, 0x990200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x34af60` | **MULTIEQUAL** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (ram, 0x990208, 8), (ram, 0x990208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x34af60` | **MULTIEQUAL** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (ram, 0x990210, 4), (ram, 0x990210, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x34af60` | **COPY** | `(ram, 0x9901f8, 8)` | `(unique, 0x100000cb, 8)` | Direct copy/assignment of a value |
| 64 | `0x34af60` | **CAST** | `(unique, 0x100000cb, 8)` | `(unique, 0x1000009b, 8)` | Type cast without changing bit representation |
| 65 | `0x34af60` | **CAST** | `(unique, 0x100000d3, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 66 | `0x34af60` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100000d7, 8)` | Type cast without changing bit representation |
| 67 | `0x34af68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5000, 4)` | Store value to memory address |
| 68 | `0x34af68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 69 | `0x34af68` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x34af68` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x34af68` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x34af68` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x34af68` | **INDIRECT** | `(ram, 0x990204, 4)` | `(unique, 0x100000a3, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x34af68` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x34af68` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x34af68` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x34af68` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x34af68` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x34af68` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x34af68` | **COPY** | `(unique, 0x100000a3, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 81 | `0x34af6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 82 | `0x34af6c` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x34af6c` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x34af6c` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x34af6c` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x34af6c` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x34af6c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x34af88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 89 | `0x34af88` | **COPY** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8)` | Direct copy/assignment of a value |
| 90 | `0x34af88` | **COPY** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4)` | Direct copy/assignment of a value |
| 91 | `0x34af88` | **COPY** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4)` | Direct copy/assignment of a value |
| 92 | `0x34af88` | **COPY** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8)` | Direct copy/assignment of a value |
| 93 | `0x34af88` | **COPY** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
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
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| t | (register, 0x5020, 4) | ? | — | 159 | 159 | 0 |
| r | (register, 0x5040, 4) | ? | — | 161 | 161 | 0 |
| __dest | (unique, 0x10000083, 8) | ? | — | 517 | 565 | 48 |
| __dest | (unique, 0x1000008b, 8) | ? | — | 517 | 566 | 49 |
| __dest | (unique, 0x10000093, 8) | ? | — | 517 | 567 | 50 |
| __dest | (unique, 0x1000009b, 8) | ? | — | 517 | 576 | 59 |
| __dest | (register, 0x4000, 8) | ? | — | 124 | 574 | 450 |
| uVar4 | (unique, 0x10000073, 4) | ? | — | 561 | 573 | 12 |
| uVar4 | (unique, 0x10000077, 4) | ? | — | 444 | 562 | 118 |
| uVar4 | (unique, 0x1000007b, 4) | ? | — | 444 | 563 | 119 |
| uVar4 | (unique, 0x1000007f, 4) | ? | — | 444 | 564 | 120 |
| uVar4 | (register, 0x40b8, 4) | ? | — | 444 | 577 | 133 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 111 | 571 | 460 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 110 | 228 | 118 |
| uVar3 | (unique, 0x10000053, 4) | ? | — | 110 | 570 | 460 |
| __ptr | (unique, 0x1000006b, 8) | ? | — | 560 | 575 | 15 |
| pGVar1 | (unique, 0x22800, 8) | ? | — | 157 | 578 | 421 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 73 | 569 | 496 |
| s | (register, 0x5000, 4) | ? | — | 157 | 157 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| t | typedef GLfloat float | 1 |
| r | typedef GLfloat float | 1 |
| s | typedef GLfloat float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __dest | (unique, 0x1000009b, 8) | 0x34af60 | CAST@0x34af60 |
| uVar4 | (register, 0x40b8, 4) | 0x34af60 | CAST@0x34af60 |
| uVar3 | (unique, 0x34700, 4) | 0x34af18 | INT_ZEXT@0x34af18, CAST@0x34af1c |

### SSA Def-Use Graph

Nodes: 19 | Edges: 46

## Decompiler AST

Nodes: 197 | Edges: 196

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34aeb4 | — |
| block_1 | BlockNode | B1 | 0x34aeec | — |
| block_2 | BlockNode | B2 | 0x34af00 | — |
| block_3 | BlockNode | B3 | 0x34af10 | — |
| block_4 | BlockNode | B4 | 0x34af18 | — |
| block_5 | BlockNode | B5 | 0x34af18 | — |
| block_6 | BlockNode | B6 | 0x34af38 | — |
| block_7 | BlockNode | B7 | 0x34af60 | — |
| stmt_0 | StmtNode | assignment | 0x34aeb4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000073, 4) (ram, 0x990204, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x34aee4 | 1 |
| expr_3 | ExprNode | (ram, 0x99020c, 4) (ram, 0x990208, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x34aee8 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (ram, 0x99020c, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x34aee8 | 3 |
| expr_7 | ExprNode | None (ram, 0x34af00, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x34aef4 | 4 |
| expr_9 | ExprNode | (ram, 0x990208, 8) (const, 0xc00000003, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x34aef8 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (const, 0xc, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x34aefc | 6 |
| expr_13 | ExprNode | (ram, 0x990210, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x34af00 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (ram, 0x99020c, 4), (register, 0x4040, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x34af00 | 8 |
| expr_17 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (ram, 0x990208, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x34af00 | 9 |
| expr_19 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (ram, 0x990210, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x34af04 | 10 |
| expr_21 | ExprNode | (unique, 0x23d00, 4) (ram, 0x990204, 4), (register, 0x4040, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x34af0c | 11 |
| expr_23 | ExprNode | (unique, 0x2200, 1) (ram, 0x990200, 4), (unique, 0x23d00, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x34af0c | 12 |
| expr_25 | ExprNode | None (ram, 0x34af5c, 1), (unique, 0x2200, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x34af0c | 13 |
| expr_27 | ExprNode | (unique, 0x10000077, 4) (unique, 0x10000073, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x34af0c | 14 |
| expr_29 | ExprNode | (unique, 0x10000083, 8) (ram, 0x9901f8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x34af10 | 15 |
| expr_31 | ExprNode | (unique, 0x10000053, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x34af14 | 16 |
| expr_33 | ExprNode | (register, 0x107, 1) (unique, 0x100000a7, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x34af14 | 17 |
| expr_35 | ExprNode | (unique, 0x100000a7, 4) (unique, 0x10000053, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x34af18 | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x34af18 | 19 |
| expr_39 | ExprNode | (unique, 0x34700, 4) (unique, 0x10000053, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x34af18 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x34700, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x34af18 | 21 |
| expr_43 | ExprNode | (unique, 0x34700, 4) (unique, 0x10000053, 4), (unique, 0x34700, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x34af1c | 22 |
| expr_45 | ExprNode | (unique, 0x26500, 4) (unique, 0x100000ab, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x34af1c | 23 |
| expr_47 | ExprNode | (unique, 0x100000ab, 4) (unique, 0x34700, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x34af20 | 24 |
| expr_49 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x34af20 | 25 |
| expr_51 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x100000af, 8), (const, 0x21, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x34af20 | 26 |
| expr_53 | ExprNode | (unique, 0x100000af, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_54 | StmtNode | call | 0x34af28 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x6bc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x34af28 | 28 |
| expr_57 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x7c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x34af28 | 29 |
| expr_59 | ExprNode | (ram, 0x990200, 4) (unique, 0x26500, 4), (const, 0x7c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x34af28 | 30 |
| expr_61 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0x7c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x34af28 | 31 |
| expr_63 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0x7c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x34af28 | 32 |
| expr_65 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x7c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x34af28 | 33 |
| expr_67 | ExprNode | (unique, 0x1000006b, 8) (ram, 0x9901f8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x34af34 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (ram, 0x9901f8, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x34af34 | 35 |
| expr_71 | ExprNode | None (ram, 0x34af54, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x34af34 | 36 |
| expr_73 | ExprNode | (unique, 0x1000007b, 4) (unique, 0x10000073, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x34af34 | 37 |
| expr_75 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x34af38 | 38 |
| expr_77 | ExprNode | (register, 0x4010, 8) (unique, 0x100000b7, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x34af38 | 39 |
| expr_79 | ExprNode | (unique, 0x100000b7, 4) (unique, 0x10000073, 4) | — | — |
| stmt_80 | StmtNode | call | 0x34af44 | 40 |
| expr_81 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x100000bb, 8), (ram, 0x9901f8, 8), (regist... | — | — |
| stmt_82 | StmtNode | assignment | 0x34af44 | 41 |
| expr_83 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x86, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x34af44 | 42 |
| expr_85 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0x86, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x34af44 | 43 |
| expr_87 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0x86, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x34af44 | 44 |
| expr_89 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0x86, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x34af44 | 45 |
| expr_91 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x86, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x34af44 | 46 |
| expr_93 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | call | 0x34af4c | 47 |
| expr_95 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x100000c3, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x34af4c | 48 |
| expr_97 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x89, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x34af4c | 49 |
| expr_99 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0x89, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x34af4c | 50 |
| expr_101 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0x89, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x34af4c | 51 |
| expr_103 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0x89, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x34af4c | 52 |
| expr_105 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x89, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x34af4c | 53 |
| expr_107 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x1000006b, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x34af50 | 54 |
| expr_109 | ExprNode | (unique, 0x1000007f, 4) (ram, 0x990204, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x34af50 | 55 |
| expr_111 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x34af60 | 56 |
| expr_113 | ExprNode | (unique, 0xb700, 8) (unique, 0x100000d3, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x34af60 | 57 |
| expr_115 | ExprNode | (unique, 0x100000d7, 8) (ram, 0x9901f8, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x34af60 | 58 |
| expr_117 | ExprNode | (register, 0x40b8, 4) (unique, 0x10000077, 4), (unique, 0x1000007b, 4), (uniq... | — | — |
| stmt_118 | StmtNode | assignment | 0x34af60 | 59 |
| expr_119 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000083, 8), (unique, 0x1000008b, 8), (un... | — | — |
| stmt_120 | StmtNode | assignment | 0x34af60 | 60 |
| expr_121 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (ram, 0x990200, 4), (ram, 0x990200, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x34af60 | 61 |
| expr_123 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (ram, 0x990208, 8), (ram, 0x990208, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x34af60 | 62 |
| expr_125 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (ram, 0x990210, 4), (ram, 0x990210, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x34af60 | 63 |
| expr_127 | ExprNode | (ram, 0x9901f8, 8) (unique, 0x100000cb, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x34af60 | 64 |
| expr_129 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x1000009b, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x34af60 | 65 |
| expr_131 | ExprNode | (unique, 0x100000d3, 4) (register, 0x40b8, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x34af60 | 66 |
| expr_133 | ExprNode | (unique, 0x22800, 8) (unique, 0x100000d7, 8) | — | — |
| stmt_134 | StmtNode | store | 0x34af68 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | store | 0x34af68 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x34af68 | 69 |
| expr_139 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x9d, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x34af68 | 70 |
| expr_141 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x9f, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x34af68 | 71 |
| expr_143 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0x9d, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x34af68 | 72 |
| expr_145 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0x9f, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x34af68 | 73 |
| expr_147 | ExprNode | (ram, 0x990204, 4) (unique, 0x100000a3, 4), (const, 0x9d, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x34af68 | 74 |
| expr_149 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0x9f, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x34af68 | 75 |
| expr_151 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0x9d, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x34af68 | 76 |
| expr_153 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0x9f, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x34af68 | 77 |
| expr_155 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x9d, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x34af68 | 78 |
| expr_157 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x9f, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x34af68 | 79 |
| expr_159 | ExprNode | (unique, 0x282500, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x34af68 | 80 |
| expr_161 | ExprNode | (unique, 0x100000a3, 4) (unique, 0x23d00, 4) | — | — |
| stmt_162 | StmtNode | store | 0x34af6c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x34af6c | 82 |
| expr_165 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0xa1, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x34af6c | 83 |
| expr_167 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0xa1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x34af6c | 84 |
| expr_169 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0xa1, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x34af6c | 85 |
| expr_171 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0xa1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x34af6c | 86 |
| expr_173 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0xa1, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x34af6c | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | return | 0x34af88 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x34af88 | 89 |
| expr_179 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x34af88 | 90 |
| expr_181 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x34af88 | 91 |
| expr_183 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x34af88 | 92 |
| expr_185 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x34af88 | 93 |
| expr_187 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34aeb4 | (unique, 0x10000073, 4) = copy((ram, 0x990204, 4)) | (unique, 0x10000073, 4) | (ram, 0x990204, 4) | inferred |
| 1 | 0x34aee4 | (ram, 0x99020c, 4) = subpiece((ram, 0x990208, 8), (const, 0x4, 8)) | (ram, 0x99020c, 4) | (ram, 0x990208, 8), (const, 0x4, 8) | inferred |
| 2 | 0x34aee8 | (unique, 0x31300, 1) = int_equal((ram, 0x99020c, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x99020c, 4), (const, 0x0, 4) | inferred |
| 3 | 0x34aee8 | if ((unique, 0x31300, 1)) goto (ram, 0x34af00, 1) |  | (ram, 0x34af00, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x34aef4 | (ram, 0x990208, 8) = copy((const, 0xc00000003, 8)) | (ram, 0x990208, 8) | (const, 0xc00000003, 8) | inferred |
| 5 | 0x34aef8 | (register, 0x4040, 4) = copy((const, 0xc, 4)) | (register, 0x4040, 4) | (const, 0xc, 4) | inferred |
| 6 | 0x34aefc | (ram, 0x990210, 4) = copy((const, 0x0, 4)) | (ram, 0x990210, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x34af00 | (register, 0x4040, 4) = phi((ram, 0x99020c, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (ram, 0x99020c, 4), (register, 0x4040, 4) | inferred |
| 8 | 0x34af00 | (ram, 0x990208, 8) = phi((ram, 0x990208, 8), (ram, 0x990208, 8)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (ram, 0x990208, 8) | inferred |
| 9 | 0x34af00 | (ram, 0x990210, 4) = phi((ram, 0x990210, 4), (ram, 0x990210, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (ram, 0x990210, 4) | inferred |
| 10 | 0x34af04 | (unique, 0x23d00, 4) = (ram, 0x990204, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (ram, 0x990204, 4), (register, 0x4040, 4) | exact |
| 11 | 0x34af0c | (unique, 0x2200, 1) = int_sless((ram, 0x990200, 4), (unique, 0x23d00, 4)) | (unique, 0x2200, 1) | (ram, 0x990200, 4), (unique, 0x23d00, 4) | inferred |
| 12 | 0x34af0c | if ((unique, 0x2200, 1)) goto (ram, 0x34af5c, 1) |  | (ram, 0x34af5c, 1), (unique, 0x2200, 1) | inferred |
| 13 | 0x34af0c | (unique, 0x10000077, 4) = copy((unique, 0x10000073, 4)) | (unique, 0x10000077, 4) | (unique, 0x10000073, 4) | inferred |
| 14 | 0x34af0c | (unique, 0x10000083, 8) = copy((ram, 0x9901f8, 8)) | (unique, 0x10000083, 8) | (ram, 0x9901f8, 8) | inferred |
| 15 | 0x34af10 | (unique, 0x10000053, 4) = int_mult((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x10000053, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 16 | 0x34af14 | (register, 0x107, 1) = int_sless((unique, 0x100000a7, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x100000a7, 4), (const, 0x0, 4) | inferred |
| 17 | 0x34af14 | (unique, 0x100000a7, 4) = cast((unique, 0x10000053, 4)) | (unique, 0x100000a7, 4) | (unique, 0x10000053, 4) | inferred |
| 18 | 0x34af18 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 19 | 0x34af18 | (unique, 0x34700, 4) = (unique, 0x10000053, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x10000053, 4), (const, 0x1, 4) | exact |
| 20 | 0x34af18 | (register, 0x4040, 8) = int_zext((unique, 0x34700, 4)) | (register, 0x4040, 8) | (unique, 0x34700, 4) | inferred |
| 21 | 0x34af18 | (unique, 0x34700, 4) = phi((unique, 0x10000053, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x10000053, 4), (unique, 0x34700, 4) | inferred |
| 22 | 0x34af1c | (unique, 0x26500, 4) = int_sright((unique, 0x100000ab, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x100000ab, 4), (const, 0x1, 4) | inferred |
| 23 | 0x34af1c | (unique, 0x100000ab, 4) = cast((unique, 0x34700, 4)) | (unique, 0x100000ab, 4) | (unique, 0x34700, 4) | inferred |
| 24 | 0x34af20 | (unique, 0x6bc00, 8) = int_left((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 25 | 0x34af20 | (unique, 0x6bc00, 8) = int_sright((unique, 0x100000af, 8), (const, 0x21, 8)) | (unique, 0x6bc00, 8) | (unique, 0x100000af, 8), (const, 0x21, 8) | inferred |
| 26 | 0x34af20 | (unique, 0x100000af, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x100000af, 8) | (unique, 0x6bc00, 8) | inferred |
| 27 | 0x34af28 | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x6bc00, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x6bc00, 8) | inferred |
| 28 | 0x34af28 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x7c, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x7c, 4) | inferred |
| 29 | 0x34af28 | (ram, 0x990200, 4) = indirect((unique, 0x26500, 4), (const, 0x7c, 4)) | (ram, 0x990200, 4) | (unique, 0x26500, 4), (const, 0x7c, 4) | inferred |
| 30 | 0x34af28 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x7c, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x7c, 4) | inferred |
| 31 | 0x34af28 | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0x7c, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0x7c, 4) | inferred |
| 32 | 0x34af28 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x7c, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x7c, 4) | inferred |
| 33 | 0x34af28 | (unique, 0x1000006b, 8) = copy((ram, 0x9901f8, 8)) | (unique, 0x1000006b, 8) | (ram, 0x9901f8, 8) | inferred |
| 34 | 0x34af34 | (unique, 0x31600, 1) = int_notequal((ram, 0x9901f8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9901f8, 8), (const, 0x0, 8) | inferred |
| 35 | 0x34af34 | if ((unique, 0x31600, 1)) goto (ram, 0x34af54, 1) |  | (ram, 0x34af54, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x34af34 | (unique, 0x1000007b, 4) = copy((unique, 0x10000073, 4)) | (unique, 0x1000007b, 4) | (unique, 0x10000073, 4) | inferred |
| 37 | 0x34af34 | (unique, 0x1000008b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x34af38 | (register, 0x4010, 8) = int_sext((unique, 0x100000b7, 4)) | (register, 0x4010, 8) | (unique, 0x100000b7, 4) | inferred |
| 39 | 0x34af38 | (unique, 0x100000b7, 4) = cast((unique, 0x10000073, 4)) | (unique, 0x100000b7, 4) | (unique, 0x10000073, 4) | inferred |
| 40 | 0x34af44 | (ram, 0x31bd80, 8)((unique, 0x100000bb, 8), (ram, 0x9901f8, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x100000bb, 8), (ram, 0x9901f8, 8), (r... | inferred |
| 41 | 0x34af44 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x86, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x86, 4) | inferred |
| 42 | 0x34af44 | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0x86, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0x86, 4) | inferred |
| 43 | 0x34af44 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x86, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x86, 4) | inferred |
| 44 | 0x34af44 | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0x86, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0x86, 4) | inferred |
| 45 | 0x34af44 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x86, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x86, 4) | inferred |
| 46 | 0x34af44 | (unique, 0x100000bb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8) | inferred |
| 47 | 0x34af4c | (ram, 0x32dd10, 8)((unique, 0x100000c3, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x100000c3, 8) | inferred |
| 48 | 0x34af4c | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x89, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x89, 4) | inferred |
| 49 | 0x34af4c | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0x89, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0x89, 4) | inferred |
| 50 | 0x34af4c | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x89, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x89, 4) | inferred |
| 51 | 0x34af4c | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0x89, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0x89, 4) | inferred |
| 52 | 0x34af4c | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x89, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x89, 4) | inferred |
| 53 | 0x34af4c | (unique, 0x100000c3, 8) = cast((unique, 0x1000006b, 8)) | (unique, 0x100000c3, 8) | (unique, 0x1000006b, 8) | inferred |
| 54 | 0x34af50 | (unique, 0x1000007f, 4) = copy((ram, 0x990204, 4)) | (unique, 0x1000007f, 4) | (ram, 0x990204, 4) | inferred |
| 55 | 0x34af50 | (unique, 0x10000093, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8) | inferred |
| 56 | 0x34af60 | (unique, 0xb700, 8) = int_sext((unique, 0x100000d3, 4)) | (unique, 0xb700, 8) | (unique, 0x100000d3, 4) | inferred |
| 57 | 0x34af60 | (unique, 0x100000d7, 8) = ptradd((ram, 0x9901f8, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x100000d7, 8) | (ram, 0x9901f8, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 58 | 0x34af60 | (register, 0x40b8, 4) = phi((unique, 0x10000077, 4), (unique, 0x1000007b, 4), (unique, 0x1000007f, 4)) | (register, 0x40b8, 4) | (unique, 0x10000077, 4), (unique, 0x1000007b, 4), (unique, 0x100000... | inferred |
| 59 | 0x34af60 | (unique, 0x1000009b, 8) = phi((unique, 0x10000083, 8), (unique, 0x1000008b, 8), (unique, 0x10000093, 8)) | (unique, 0x1000009b, 8) | (unique, 0x10000083, 8), (unique, 0x1000008b, 8), (unique, 0x100000... | inferred |
| 60 | 0x34af60 | (ram, 0x990200, 4) = phi((ram, 0x990200, 4), (ram, 0x990200, 4), (ram, 0x990200, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (ram, 0x990200, 4), (ram, 0x990200, 4) | inferred |
| 61 | 0x34af60 | (ram, 0x990208, 8) = phi((ram, 0x990208, 8), (ram, 0x990208, 8), (ram, 0x990208, 8)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (ram, 0x990208, 8), (ram, 0x990208, 8) | inferred |
| 62 | 0x34af60 | (ram, 0x990210, 4) = phi((ram, 0x990210, 4), (ram, 0x990210, 4), (ram, 0x990210, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (ram, 0x990210, 4), (ram, 0x990210, 4) | inferred |
| 63 | 0x34af60 | (ram, 0x9901f8, 8) = copy((unique, 0x100000cb, 8)) | (ram, 0x9901f8, 8) | (unique, 0x100000cb, 8) | inferred |
| 64 | 0x34af60 | (unique, 0x100000cb, 8) = cast((unique, 0x1000009b, 8)) | (unique, 0x100000cb, 8) | (unique, 0x1000009b, 8) | inferred |
| 65 | 0x34af60 | (unique, 0x100000d3, 4) = cast((register, 0x40b8, 4)) | (unique, 0x100000d3, 4) | (register, 0x40b8, 4) | inferred |
| 66 | 0x34af60 | (unique, 0x22800, 8) = cast((unique, 0x100000d7, 8)) | (unique, 0x22800, 8) | (unique, 0x100000d7, 8) | inferred |
| 67 | 0x34af68 | *((unique, 0x22800, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5000, 4) | exact |
| 68 | 0x34af68 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 69 | 0x34af68 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x9d, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x9d, 4) | inferred |
| 70 | 0x34af68 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x9f, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x9f, 4) | inferred |
| 71 | 0x34af68 | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0x9d, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0x9d, 4) | inferred |
| 72 | 0x34af68 | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0x9f, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0x9f, 4) | inferred |
| 73 | 0x34af68 | (ram, 0x990204, 4) = indirect((unique, 0x100000a3, 4), (const, 0x9d, 4)) | (ram, 0x990204, 4) | (unique, 0x100000a3, 4), (const, 0x9d, 4) | inferred |
| 74 | 0x34af68 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x9f, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x9f, 4) | inferred |
| 75 | 0x34af68 | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0x9d, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0x9d, 4) | inferred |
| 76 | 0x34af68 | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0x9f, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0x9f, 4) | inferred |
| 77 | 0x34af68 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x9d, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x9d, 4) | inferred |
| 78 | 0x34af68 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x9f, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x9f, 4) | inferred |
| 79 | 0x34af68 | (unique, 0x282500, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 80 | 0x34af68 | (unique, 0x100000a3, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x100000a3, 4) | (unique, 0x23d00, 4) | inferred |
| 81 | 0x34af6c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 82 | 0x34af6c | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0xa1, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0xa1, 4) | inferred |
| 83 | 0x34af6c | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0xa1, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0xa1, 4) | inferred |
| 84 | 0x34af6c | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0xa1, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0xa1, 4) | inferred |
| 85 | 0x34af6c | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0xa1, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0xa1, 4) | inferred |
| 86 | 0x34af6c | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0xa1, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0xa1, 4) | inferred |
| 87 | 0x34af6c | (unique, 0xc000, 8) = ptradd((unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 88 | 0x34af88 | return  |  | (const, 0x0, 8) | inferred |
| 89 | 0x34af88 | (ram, 0x9901f8, 8) = copy((ram, 0x9901f8, 8)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8) | inferred |
| 90 | 0x34af88 | (ram, 0x990200, 4) = copy((ram, 0x990200, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4) | inferred |
| 91 | 0x34af88 | (ram, 0x990204, 4) = copy((ram, 0x990204, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4) | inferred |
| 92 | 0x34af88 | (ram, 0x990208, 8) = copy((ram, 0x990208, 8)) | (ram, 0x990208, 8) | (ram, 0x990208, 8) | inferred |
| 93 | 0x34af88 | (ram, 0x990210, 4) = copy((ram, 0x990210, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4) | inferred |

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
    BB0["Block 0\n0x34aeb4\n0x34aee8"]
    BB1["Block 1\n0x34aeec\n0x34aefc"]
    BB2["Block 2\n0x34af00\n0x34af0c"]
    BB3["Block 3\n0x34af10\n0x34af18"]
    BB4["Block 4\n0x34af18\n0x34af18"]
    BB5["Block 5\n0x34af18\n0x34af34"]
    BB6["Block 6\n0x34af38\n0x34af50"]
    BB7["Block 7\n0x34af60\n0x34af88"]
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
| 0 | 0x34aeb4 | 0x34aee8 | 0 | 2 |
| 1 | 0x34aeec | 0x34aefc | 1 | 1 |
| 2 | 0x34af00 | 0x34af0c | 2 | 2 |
| 3 | 0x34af10 | 0x34af18 | 1 | 2 |
| 4 | 0x34af18 | 0x34af18 | 1 | 1 |
| 5 | 0x34af18 | 0x34af34 | 2 | 2 |
| 6 | 0x34af38 | 0x34af50 | 1 | 1 |
| 7 | 0x34af60 | 0x34af88 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x34aeb4\n0x34aeeb"]
    BB1["Block 1\n0x34aeec\n0x34aeff"]
    BB2["Block 2\n0x34af00\n0x34af0f"]
    BB3["Block 3\n0x34af10\n0x34af37"]
    BB4["Block 4\n0x34af38\n0x34af53"]
    BB5["Block 5\n0x34af54\n0x34af5b"]
    BB6["Block 6\n0x34af5c\n0x34af5f"]
    BB7["Block 7\n0x34af60\n0x34af8b"]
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
| 0 | 0x34aeb4 | 0x34aeeb | 14 |
| 1 | 0x34aeec | 0x34aeff | 5 |
| 2 | 0x34af00 | 0x34af0f | 4 |
| 3 | 0x34af10 | 0x34af37 | 10 |
| 4 | 0x34af38 | 0x34af53 | 7 |
| 5 | 0x34af54 | 0x34af5b | 2 |
| 6 | 0x34af5c | 0x34af5f | 1 |
| 7 | 0x34af60 | 0x34af8b | 11 |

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
| parameter | t | typedef GLfloat float |
| parameter | r | typedef GLfloat float |
| parameter | s | typedef GLfloat float |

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
    emu_glTexCoord3f["emu_glTexCoord3f"]
    malloc_callee["malloc"]
    emu_glTexCoord3f -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    emu_glTexCoord3f -->|"call"| memcpy_callee
    free_callee["free"]
    emu_glTexCoord3f -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x34af28` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x34af44` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x34af4c` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8673e0` | — | — | INDIRECTION | No | Yes |
| `0x889a78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | emu_glTexCoord3f | — | WRITE | Yes | Yes |
