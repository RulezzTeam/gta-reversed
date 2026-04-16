# Function: `emu_glNormal3f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34c9d4` |
| **Signature** | `void emu_glNormal3f(GLfloat nx, GLfloat ny, GLfloat nz)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x34c9d4` .. `0x34caab` |

## Function Metadata

**Comment:**

EmuImmRendering.cpp:555
DWARF DIE: 40b84
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34c9d4
 * Signature: void emu_glNormal3f(GLfloat nx, GLfloat ny, GLfloat nz)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: typedef GLfloat float | typedef GLfloat float
 * TYPE: uint | uint
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: GLfloat * | GLfloat
 * TYPE: int | int
 */

/* EmuImmRendering.cpp:555
   DWARF DIE: 40b84
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glNormal3f(GLfloat nx,GLfloat ny,GLfloat nz)

{
  GLfloat *pGVar1;
  int iVar2;
  uint uVar3;
  undefined8 __ptr;
  undefined8 __dest;
  undefined4 uVar4;
  
  uVar4 = Imm.field_0.field_0.NormalArray.num;
                    /* Begin: inline void
                       Add3<float,_RQVertexAttributeFormat::VAF_Float>(EmuTypeBuffer * this, float
                       x, float y, float z)
                       Unresolved local var: float * ptr@[???] */
  if (Imm.field_0.field_0.NormalArray.typeSize == 0) {
    Imm.field_0._80_8_ = 0xc00000003;
    Imm.field_0.field_0.NormalArray.typeSize = 0xc;
    Imm.field_0.field_0.NormalArray.type = VAF_Float;
  }
                    /* Begin: inline char * Increment(EmuTypeBuffer * this)
                       Unresolved local var: int newNum@[???]
                       Unresolved local var: char * ret@[???] */
  iVar2 = Imm.field_0.field_0.NormalArray.num + Imm.field_0.field_0.NormalArray.typeSize;
  __dest = Imm.field_0.field_0.NormalArray.data;
  if (Imm.field_0.field_0.NormalArray.allocated < iVar2) {
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: char * newAlloc@[???] */
    uVar3 = iVar2 * 3;
    if ((int)uVar3 < 0) {
      uVar3 = uVar3 + 1;
    }
    Imm.field_0.field_0.NormalArray.allocated = (int)uVar3 >> 1;
    __dest = malloc((long)((ulong)uVar3 << 0x20) >> 0x21);
    __ptr = Imm.field_0.field_0.NormalArray.data;
    if (Imm.field_0.field_0.NormalArray.data != (char *)0x0) {
      memcpy((void *)__dest,Imm.field_0.field_0.NormalArray.data,(long)(int)uVar4);
      free((void *)__ptr);
      uVar4 = Imm.field_0.field_0.NormalArray.num;
    }
  }
  Imm.field_0.field_0.NormalArray.data = (char *)__dest;
  pGVar1 = (GLfloat *)(Imm.field_0.field_0.NormalArray.data + (int)uVar4);
  Imm.field_0.field_0.NormalArray.num = iVar2;
  *pGVar1 = nx;
  pGVar1[1] = ny;
  pGVar1[2] = nz;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34c9d4` | **COPY** | `(unique, 0x10000073, 4)` | `(ram, 0x990224, 4)` | Direct copy/assignment of a value |
| 1 | `0x34ca04` | **SUBPIECE** | `(ram, 0x99022c, 4)` | `(ram, 0x990228, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x34ca08` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x99022c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x34ca08` | **CBRANCH** | `` | `(ram, 0x34ca20, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x34ca14` | **COPY** | `(ram, 0x990228, 8)` | `(const, 0xc00000003, 8)` | Direct copy/assignment of a value |
| 5 | `0x34ca18` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 6 | `0x34ca1c` | **COPY** | `(ram, 0x990230, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x34ca20` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0x99022c, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x34ca20` | **MULTIEQUAL** | `(ram, 0x990228, 8)` | `(ram, 0x990228, 8), (ram, 0x990228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x34ca20` | **MULTIEQUAL** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4), (ram, 0x990230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x34ca24` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x990224, 4), (register, 0x4040, 4)` | Integer addition |
| 11 | `0x34ca2c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0x990220, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 12 | `0x34ca2c` | **CBRANCH** | `` | `(ram, 0x34ca7c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 13 | `0x34ca2c` | **COPY** | `(unique, 0x10000077, 4)` | `(unique, 0x10000073, 4)` | Direct copy/assignment of a value |
| 14 | `0x34ca2c` | **COPY** | `(unique, 0x10000083, 8)` | `(ram, 0x990218, 8)` | Direct copy/assignment of a value |
| 15 | `0x34ca30` | **INT_MULT** | `(unique, 0x10000053, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Integer multiplication |
| 16 | `0x34ca34` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x100000a7, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 17 | `0x34ca34` | **CAST** | `(unique, 0x100000a7, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| 18 | `0x34ca38` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 19 | `0x34ca38` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x10000053, 4), (const, 0x1, 4)` | Integer addition |
| 20 | `0x34ca38` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x34ca38` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10000053, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x34ca3c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x100000ab, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 23 | `0x34ca3c` | **CAST** | `(unique, 0x100000ab, 4)` | `(unique, 0x34700, 4)` | Type cast without changing bit representation |
| 24 | `0x34ca40` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Left bit shift |
| 25 | `0x34ca40` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x100000af, 8), (const, 0x21, 8)` | Signed (arithmetic) right bit shift |
| 26 | `0x34ca40` | **CAST** | `(unique, 0x100000af, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 27 | `0x34ca48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x6bc00, 8)` | Direct function call |
| 28 | `0x34ca48` | **INDIRECT** | `(ram, 0x990218, 8)` | `(ram, 0x990218, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x34ca48` | **INDIRECT** | `(ram, 0x990220, 4)` | `(unique, 0x26500, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x34ca48` | **INDIRECT** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x34ca48` | **INDIRECT** | `(ram, 0x990228, 8)` | `(ram, 0x990228, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x34ca48` | **INDIRECT** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x34ca48` | **COPY** | `(unique, 0x1000006b, 8)` | `(ram, 0x990218, 8)` | Direct copy/assignment of a value |
| 34 | `0x34ca54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x990218, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x34ca54` | **CBRANCH** | `` | `(ram, 0x34ca74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x34ca54` | **COPY** | `(unique, 0x1000007b, 4)` | `(unique, 0x10000073, 4)` | Direct copy/assignment of a value |
| 37 | `0x34ca54` | **COPY** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 38 | `0x34ca58` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x100000b7, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x34ca58` | **CAST** | `(unique, 0x100000b7, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| 40 | `0x34ca64` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x100000bb, 8), (ram, 0x990218, 8), (reg...` | Direct function call |
| 41 | `0x34ca64` | **INDIRECT** | `(ram, 0x990218, 8)` | `(ram, 0x990218, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x34ca64` | **INDIRECT** | `(ram, 0x990220, 4)` | `(ram, 0x990220, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x34ca64` | **INDIRECT** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x34ca64` | **INDIRECT** | `(ram, 0x990228, 8)` | `(ram, 0x990228, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x34ca64` | **INDIRECT** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x34ca64` | **CAST** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 47 | `0x34ca6c` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x100000c3, 8)` | Direct function call |
| 48 | `0x34ca6c` | **INDIRECT** | `(ram, 0x990218, 8)` | `(ram, 0x990218, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x34ca6c` | **INDIRECT** | `(ram, 0x990220, 4)` | `(ram, 0x990220, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x34ca6c` | **INDIRECT** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x34ca6c` | **INDIRECT** | `(ram, 0x990228, 8)` | `(ram, 0x990228, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x34ca6c` | **INDIRECT** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x34ca6c` | **CAST** | `(unique, 0x100000c3, 8)` | `(unique, 0x1000006b, 8)` | Type cast without changing bit representation |
| 54 | `0x34ca70` | **COPY** | `(unique, 0x1000007f, 4)` | `(ram, 0x990224, 4)` | Direct copy/assignment of a value |
| 55 | `0x34ca70` | **COPY** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 56 | `0x34ca80` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100000d3, 4)` | Sign-extend integer to a larger bit-width |
| 57 | `0x34ca80` | **PTRADD** | `(unique, 0x100000d7, 8)` | `(ram, 0x990218, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x34ca80` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x10000077, 4), (unique, 0x1000007b, 4), (unique, 0x1000007f...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x34ca80` | **MULTIEQUAL** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000083, 8), (unique, 0x1000008b, 8), (unique, 0x10000093...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x34ca80` | **MULTIEQUAL** | `(ram, 0x990220, 4)` | `(ram, 0x990220, 4), (ram, 0x990220, 4), (ram, 0x990220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x34ca80` | **MULTIEQUAL** | `(ram, 0x990228, 8)` | `(ram, 0x990228, 8), (ram, 0x990228, 8), (ram, 0x990228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x34ca80` | **MULTIEQUAL** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4), (ram, 0x990230, 4), (ram, 0x990230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x34ca80` | **COPY** | `(ram, 0x990218, 8)` | `(unique, 0x100000cb, 8)` | Direct copy/assignment of a value |
| 64 | `0x34ca80` | **CAST** | `(unique, 0x100000cb, 8)` | `(unique, 0x1000009b, 8)` | Type cast without changing bit representation |
| 65 | `0x34ca80` | **CAST** | `(unique, 0x100000d3, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 66 | `0x34ca80` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100000d7, 8)` | Type cast without changing bit representation |
| 67 | `0x34ca88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5000, 4)` | Store value to memory address |
| 68 | `0x34ca88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 69 | `0x34ca88` | **INDIRECT** | `(ram, 0x990218, 8)` | `(ram, 0x990218, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x34ca88` | **INDIRECT** | `(ram, 0x990218, 8)` | `(ram, 0x990218, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x34ca88` | **INDIRECT** | `(ram, 0x990220, 4)` | `(ram, 0x990220, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x34ca88` | **INDIRECT** | `(ram, 0x990220, 4)` | `(ram, 0x990220, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x34ca88` | **INDIRECT** | `(ram, 0x990224, 4)` | `(unique, 0x100000a3, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x34ca88` | **INDIRECT** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x34ca88` | **INDIRECT** | `(ram, 0x990228, 8)` | `(ram, 0x990228, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x34ca88` | **INDIRECT** | `(ram, 0x990228, 8)` | `(ram, 0x990228, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x34ca88` | **INDIRECT** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x34ca88` | **INDIRECT** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x34ca88` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x34ca88` | **COPY** | `(unique, 0x100000a3, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 81 | `0x34ca8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 82 | `0x34ca8c` | **INDIRECT** | `(ram, 0x990218, 8)` | `(ram, 0x990218, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x34ca8c` | **INDIRECT** | `(ram, 0x990220, 4)` | `(ram, 0x990220, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x34ca8c` | **INDIRECT** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x34ca8c` | **INDIRECT** | `(ram, 0x990228, 8)` | `(ram, 0x990228, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x34ca8c` | **INDIRECT** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x34ca8c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x34caa8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 89 | `0x34caa8` | **COPY** | `(ram, 0x990218, 8)` | `(ram, 0x990218, 8)` | Direct copy/assignment of a value |
| 90 | `0x34caa8` | **COPY** | `(ram, 0x990220, 4)` | `(ram, 0x990220, 4)` | Direct copy/assignment of a value |
| 91 | `0x34caa8` | **COPY** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4)` | Direct copy/assignment of a value |
| 92 | `0x34caa8` | **COPY** | `(ram, 0x990228, 8)` | `(ram, 0x990228, 8)` | Direct copy/assignment of a value |
| 93 | `0x34caa8` | **COPY** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4)` | Direct copy/assignment of a value |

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
| nx | (register, 0x5000, 4) | ? | — | 157 | 157 | 0 |
| ny | (register, 0x5020, 4) | ? | — | 159 | 159 | 0 |
| nz | (register, 0x5040, 4) | ? | — | 161 | 161 | 0 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 111 | 571 | 460 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 110 | 228 | 118 |
| uVar3 | (unique, 0x10000053, 4) | ? | — | 110 | 570 | 460 |
| __ptr | (unique, 0x1000006b, 8) | ? | — | 560 | 575 | 15 |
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
| pGVar1 | (unique, 0x22800, 8) | ? | — | 157 | 578 | 421 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 73 | 569 | 496 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nx | typedef GLfloat float | 1 |
| ny | typedef GLfloat float | 1 |
| nz | typedef GLfloat float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x34700, 4) | 0x34ca38 | INT_ZEXT@0x34ca38, CAST@0x34ca3c |
| __dest | (unique, 0x1000009b, 8) | 0x34ca80 | CAST@0x34ca80 |
| uVar4 | (register, 0x40b8, 4) | 0x34ca80 | CAST@0x34ca80 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 46

## Decompiler AST

Nodes: 197 | Edges: 196

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34c9d4 | — |
| block_1 | BlockNode | B1 | 0x34ca0c | — |
| block_2 | BlockNode | B2 | 0x34ca20 | — |
| block_3 | BlockNode | B3 | 0x34ca30 | — |
| block_4 | BlockNode | B4 | 0x34ca38 | — |
| block_5 | BlockNode | B5 | 0x34ca38 | — |
| block_6 | BlockNode | B6 | 0x34ca58 | — |
| block_7 | BlockNode | B7 | 0x34ca80 | — |
| stmt_0 | StmtNode | assignment | 0x34c9d4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000073, 4) (ram, 0x990224, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x34ca04 | 1 |
| expr_3 | ExprNode | (ram, 0x99022c, 4) (ram, 0x990228, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x34ca08 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (ram, 0x99022c, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x34ca08 | 3 |
| expr_7 | ExprNode | None (ram, 0x34ca20, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x34ca14 | 4 |
| expr_9 | ExprNode | (ram, 0x990228, 8) (const, 0xc00000003, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x34ca18 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (const, 0xc, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x34ca1c | 6 |
| expr_13 | ExprNode | (ram, 0x990230, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x34ca20 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (ram, 0x99022c, 4), (register, 0x4040, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x34ca20 | 8 |
| expr_17 | ExprNode | (ram, 0x990228, 8) (ram, 0x990228, 8), (ram, 0x990228, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x34ca20 | 9 |
| expr_19 | ExprNode | (ram, 0x990230, 4) (ram, 0x990230, 4), (ram, 0x990230, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x34ca24 | 10 |
| expr_21 | ExprNode | (unique, 0x23d00, 4) (ram, 0x990224, 4), (register, 0x4040, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x34ca2c | 11 |
| expr_23 | ExprNode | (unique, 0x2200, 1) (ram, 0x990220, 4), (unique, 0x23d00, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x34ca2c | 12 |
| expr_25 | ExprNode | None (ram, 0x34ca7c, 1), (unique, 0x2200, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x34ca2c | 13 |
| expr_27 | ExprNode | (unique, 0x10000077, 4) (unique, 0x10000073, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x34ca2c | 14 |
| expr_29 | ExprNode | (unique, 0x10000083, 8) (ram, 0x990218, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x34ca30 | 15 |
| expr_31 | ExprNode | (unique, 0x10000053, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x34ca34 | 16 |
| expr_33 | ExprNode | (register, 0x107, 1) (unique, 0x100000a7, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x34ca34 | 17 |
| expr_35 | ExprNode | (unique, 0x100000a7, 4) (unique, 0x10000053, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x34ca38 | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x34ca38 | 19 |
| expr_39 | ExprNode | (unique, 0x34700, 4) (unique, 0x10000053, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x34ca38 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x34700, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x34ca38 | 21 |
| expr_43 | ExprNode | (unique, 0x34700, 4) (unique, 0x10000053, 4), (unique, 0x34700, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x34ca3c | 22 |
| expr_45 | ExprNode | (unique, 0x26500, 4) (unique, 0x100000ab, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x34ca3c | 23 |
| expr_47 | ExprNode | (unique, 0x100000ab, 4) (unique, 0x34700, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x34ca40 | 24 |
| expr_49 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x34ca40 | 25 |
| expr_51 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x100000af, 8), (const, 0x21, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x34ca40 | 26 |
| expr_53 | ExprNode | (unique, 0x100000af, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_54 | StmtNode | call | 0x34ca48 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x6bc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x34ca48 | 28 |
| expr_57 | ExprNode | (ram, 0x990218, 8) (ram, 0x990218, 8), (const, 0x7c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x34ca48 | 29 |
| expr_59 | ExprNode | (ram, 0x990220, 4) (unique, 0x26500, 4), (const, 0x7c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x34ca48 | 30 |
| expr_61 | ExprNode | (ram, 0x990224, 4) (ram, 0x990224, 4), (const, 0x7c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x34ca48 | 31 |
| expr_63 | ExprNode | (ram, 0x990228, 8) (ram, 0x990228, 8), (const, 0x7c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x34ca48 | 32 |
| expr_65 | ExprNode | (ram, 0x990230, 4) (ram, 0x990230, 4), (const, 0x7c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x34ca48 | 33 |
| expr_67 | ExprNode | (unique, 0x1000006b, 8) (ram, 0x990218, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x34ca54 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (ram, 0x990218, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x34ca54 | 35 |
| expr_71 | ExprNode | None (ram, 0x34ca74, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x34ca54 | 36 |
| expr_73 | ExprNode | (unique, 0x1000007b, 4) (unique, 0x10000073, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x34ca54 | 37 |
| expr_75 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x34ca58 | 38 |
| expr_77 | ExprNode | (register, 0x4010, 8) (unique, 0x100000b7, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x34ca58 | 39 |
| expr_79 | ExprNode | (unique, 0x100000b7, 4) (unique, 0x10000073, 4) | — | — |
| stmt_80 | StmtNode | call | 0x34ca64 | 40 |
| expr_81 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x100000bb, 8), (ram, 0x990218, 8), (regist... | — | — |
| stmt_82 | StmtNode | assignment | 0x34ca64 | 41 |
| expr_83 | ExprNode | (ram, 0x990218, 8) (ram, 0x990218, 8), (const, 0x86, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x34ca64 | 42 |
| expr_85 | ExprNode | (ram, 0x990220, 4) (ram, 0x990220, 4), (const, 0x86, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x34ca64 | 43 |
| expr_87 | ExprNode | (ram, 0x990224, 4) (ram, 0x990224, 4), (const, 0x86, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x34ca64 | 44 |
| expr_89 | ExprNode | (ram, 0x990228, 8) (ram, 0x990228, 8), (const, 0x86, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x34ca64 | 45 |
| expr_91 | ExprNode | (ram, 0x990230, 4) (ram, 0x990230, 4), (const, 0x86, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x34ca64 | 46 |
| expr_93 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | call | 0x34ca6c | 47 |
| expr_95 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x100000c3, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x34ca6c | 48 |
| expr_97 | ExprNode | (ram, 0x990218, 8) (ram, 0x990218, 8), (const, 0x89, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x34ca6c | 49 |
| expr_99 | ExprNode | (ram, 0x990220, 4) (ram, 0x990220, 4), (const, 0x89, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x34ca6c | 50 |
| expr_101 | ExprNode | (ram, 0x990224, 4) (ram, 0x990224, 4), (const, 0x89, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x34ca6c | 51 |
| expr_103 | ExprNode | (ram, 0x990228, 8) (ram, 0x990228, 8), (const, 0x89, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x34ca6c | 52 |
| expr_105 | ExprNode | (ram, 0x990230, 4) (ram, 0x990230, 4), (const, 0x89, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x34ca6c | 53 |
| expr_107 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x1000006b, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x34ca70 | 54 |
| expr_109 | ExprNode | (unique, 0x1000007f, 4) (ram, 0x990224, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x34ca70 | 55 |
| expr_111 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x34ca80 | 56 |
| expr_113 | ExprNode | (unique, 0xb700, 8) (unique, 0x100000d3, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x34ca80 | 57 |
| expr_115 | ExprNode | (unique, 0x100000d7, 8) (ram, 0x990218, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x34ca80 | 58 |
| expr_117 | ExprNode | (register, 0x40b8, 4) (unique, 0x10000077, 4), (unique, 0x1000007b, 4), (uniq... | — | — |
| stmt_118 | StmtNode | assignment | 0x34ca80 | 59 |
| expr_119 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000083, 8), (unique, 0x1000008b, 8), (un... | — | — |
| stmt_120 | StmtNode | assignment | 0x34ca80 | 60 |
| expr_121 | ExprNode | (ram, 0x990220, 4) (ram, 0x990220, 4), (ram, 0x990220, 4), (ram, 0x990220, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x34ca80 | 61 |
| expr_123 | ExprNode | (ram, 0x990228, 8) (ram, 0x990228, 8), (ram, 0x990228, 8), (ram, 0x990228, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x34ca80 | 62 |
| expr_125 | ExprNode | (ram, 0x990230, 4) (ram, 0x990230, 4), (ram, 0x990230, 4), (ram, 0x990230, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x34ca80 | 63 |
| expr_127 | ExprNode | (ram, 0x990218, 8) (unique, 0x100000cb, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x34ca80 | 64 |
| expr_129 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x1000009b, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x34ca80 | 65 |
| expr_131 | ExprNode | (unique, 0x100000d3, 4) (register, 0x40b8, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x34ca80 | 66 |
| expr_133 | ExprNode | (unique, 0x22800, 8) (unique, 0x100000d7, 8) | — | — |
| stmt_134 | StmtNode | store | 0x34ca88 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | store | 0x34ca88 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x34ca88 | 69 |
| expr_139 | ExprNode | (ram, 0x990218, 8) (ram, 0x990218, 8), (const, 0x9d, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x34ca88 | 70 |
| expr_141 | ExprNode | (ram, 0x990218, 8) (ram, 0x990218, 8), (const, 0x9f, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x34ca88 | 71 |
| expr_143 | ExprNode | (ram, 0x990220, 4) (ram, 0x990220, 4), (const, 0x9d, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x34ca88 | 72 |
| expr_145 | ExprNode | (ram, 0x990220, 4) (ram, 0x990220, 4), (const, 0x9f, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x34ca88 | 73 |
| expr_147 | ExprNode | (ram, 0x990224, 4) (unique, 0x100000a3, 4), (const, 0x9d, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x34ca88 | 74 |
| expr_149 | ExprNode | (ram, 0x990224, 4) (ram, 0x990224, 4), (const, 0x9f, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x34ca88 | 75 |
| expr_151 | ExprNode | (ram, 0x990228, 8) (ram, 0x990228, 8), (const, 0x9d, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x34ca88 | 76 |
| expr_153 | ExprNode | (ram, 0x990228, 8) (ram, 0x990228, 8), (const, 0x9f, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x34ca88 | 77 |
| expr_155 | ExprNode | (ram, 0x990230, 4) (ram, 0x990230, 4), (const, 0x9d, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x34ca88 | 78 |
| expr_157 | ExprNode | (ram, 0x990230, 4) (ram, 0x990230, 4), (const, 0x9f, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x34ca88 | 79 |
| expr_159 | ExprNode | (unique, 0x282500, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x34ca88 | 80 |
| expr_161 | ExprNode | (unique, 0x100000a3, 4) (unique, 0x23d00, 4) | — | — |
| stmt_162 | StmtNode | store | 0x34ca8c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x34ca8c | 82 |
| expr_165 | ExprNode | (ram, 0x990218, 8) (ram, 0x990218, 8), (const, 0xa1, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x34ca8c | 83 |
| expr_167 | ExprNode | (ram, 0x990220, 4) (ram, 0x990220, 4), (const, 0xa1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x34ca8c | 84 |
| expr_169 | ExprNode | (ram, 0x990224, 4) (ram, 0x990224, 4), (const, 0xa1, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x34ca8c | 85 |
| expr_171 | ExprNode | (ram, 0x990228, 8) (ram, 0x990228, 8), (const, 0xa1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x34ca8c | 86 |
| expr_173 | ExprNode | (ram, 0x990230, 4) (ram, 0x990230, 4), (const, 0xa1, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x34ca8c | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | return | 0x34caa8 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x34caa8 | 89 |
| expr_179 | ExprNode | (ram, 0x990218, 8) (ram, 0x990218, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x34caa8 | 90 |
| expr_181 | ExprNode | (ram, 0x990220, 4) (ram, 0x990220, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x34caa8 | 91 |
| expr_183 | ExprNode | (ram, 0x990224, 4) (ram, 0x990224, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x34caa8 | 92 |
| expr_185 | ExprNode | (ram, 0x990228, 8) (ram, 0x990228, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x34caa8 | 93 |
| expr_187 | ExprNode | (ram, 0x990230, 4) (ram, 0x990230, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34c9d4 | (unique, 0x10000073, 4) = copy((ram, 0x990224, 4)) | (unique, 0x10000073, 4) | (ram, 0x990224, 4) | inferred |
| 1 | 0x34ca04 | (ram, 0x99022c, 4) = subpiece((ram, 0x990228, 8), (const, 0x4, 8)) | (ram, 0x99022c, 4) | (ram, 0x990228, 8), (const, 0x4, 8) | inferred |
| 2 | 0x34ca08 | (unique, 0x31300, 1) = int_equal((ram, 0x99022c, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x99022c, 4), (const, 0x0, 4) | inferred |
| 3 | 0x34ca08 | if ((unique, 0x31300, 1)) goto (ram, 0x34ca20, 1) |  | (ram, 0x34ca20, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x34ca14 | (ram, 0x990228, 8) = copy((const, 0xc00000003, 8)) | (ram, 0x990228, 8) | (const, 0xc00000003, 8) | inferred |
| 5 | 0x34ca18 | (register, 0x4040, 4) = copy((const, 0xc, 4)) | (register, 0x4040, 4) | (const, 0xc, 4) | inferred |
| 6 | 0x34ca1c | (ram, 0x990230, 4) = copy((const, 0x0, 4)) | (ram, 0x990230, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x34ca20 | (register, 0x4040, 4) = phi((ram, 0x99022c, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (ram, 0x99022c, 4), (register, 0x4040, 4) | inferred |
| 8 | 0x34ca20 | (ram, 0x990228, 8) = phi((ram, 0x990228, 8), (ram, 0x990228, 8)) | (ram, 0x990228, 8) | (ram, 0x990228, 8), (ram, 0x990228, 8) | inferred |
| 9 | 0x34ca20 | (ram, 0x990230, 4) = phi((ram, 0x990230, 4), (ram, 0x990230, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4), (ram, 0x990230, 4) | inferred |
| 10 | 0x34ca24 | (unique, 0x23d00, 4) = (ram, 0x990224, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (ram, 0x990224, 4), (register, 0x4040, 4) | exact |
| 11 | 0x34ca2c | (unique, 0x2200, 1) = int_sless((ram, 0x990220, 4), (unique, 0x23d00, 4)) | (unique, 0x2200, 1) | (ram, 0x990220, 4), (unique, 0x23d00, 4) | inferred |
| 12 | 0x34ca2c | if ((unique, 0x2200, 1)) goto (ram, 0x34ca7c, 1) |  | (ram, 0x34ca7c, 1), (unique, 0x2200, 1) | inferred |
| 13 | 0x34ca2c | (unique, 0x10000077, 4) = copy((unique, 0x10000073, 4)) | (unique, 0x10000077, 4) | (unique, 0x10000073, 4) | inferred |
| 14 | 0x34ca2c | (unique, 0x10000083, 8) = copy((ram, 0x990218, 8)) | (unique, 0x10000083, 8) | (ram, 0x990218, 8) | inferred |
| 15 | 0x34ca30 | (unique, 0x10000053, 4) = int_mult((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x10000053, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 16 | 0x34ca34 | (register, 0x107, 1) = int_sless((unique, 0x100000a7, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x100000a7, 4), (const, 0x0, 4) | inferred |
| 17 | 0x34ca34 | (unique, 0x100000a7, 4) = cast((unique, 0x10000053, 4)) | (unique, 0x100000a7, 4) | (unique, 0x10000053, 4) | inferred |
| 18 | 0x34ca38 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 19 | 0x34ca38 | (unique, 0x34700, 4) = (unique, 0x10000053, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x10000053, 4), (const, 0x1, 4) | exact |
| 20 | 0x34ca38 | (register, 0x4040, 8) = int_zext((unique, 0x34700, 4)) | (register, 0x4040, 8) | (unique, 0x34700, 4) | inferred |
| 21 | 0x34ca38 | (unique, 0x34700, 4) = phi((unique, 0x10000053, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x10000053, 4), (unique, 0x34700, 4) | inferred |
| 22 | 0x34ca3c | (unique, 0x26500, 4) = int_sright((unique, 0x100000ab, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x100000ab, 4), (const, 0x1, 4) | inferred |
| 23 | 0x34ca3c | (unique, 0x100000ab, 4) = cast((unique, 0x34700, 4)) | (unique, 0x100000ab, 4) | (unique, 0x34700, 4) | inferred |
| 24 | 0x34ca40 | (unique, 0x6bc00, 8) = int_left((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 25 | 0x34ca40 | (unique, 0x6bc00, 8) = int_sright((unique, 0x100000af, 8), (const, 0x21, 8)) | (unique, 0x6bc00, 8) | (unique, 0x100000af, 8), (const, 0x21, 8) | inferred |
| 26 | 0x34ca40 | (unique, 0x100000af, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x100000af, 8) | (unique, 0x6bc00, 8) | inferred |
| 27 | 0x34ca48 | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x6bc00, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x6bc00, 8) | inferred |
| 28 | 0x34ca48 | (ram, 0x990218, 8) = indirect((ram, 0x990218, 8), (const, 0x7c, 4)) | (ram, 0x990218, 8) | (ram, 0x990218, 8), (const, 0x7c, 4) | inferred |
| 29 | 0x34ca48 | (ram, 0x990220, 4) = indirect((unique, 0x26500, 4), (const, 0x7c, 4)) | (ram, 0x990220, 4) | (unique, 0x26500, 4), (const, 0x7c, 4) | inferred |
| 30 | 0x34ca48 | (ram, 0x990224, 4) = indirect((ram, 0x990224, 4), (const, 0x7c, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4), (const, 0x7c, 4) | inferred |
| 31 | 0x34ca48 | (ram, 0x990228, 8) = indirect((ram, 0x990228, 8), (const, 0x7c, 4)) | (ram, 0x990228, 8) | (ram, 0x990228, 8), (const, 0x7c, 4) | inferred |
| 32 | 0x34ca48 | (ram, 0x990230, 4) = indirect((ram, 0x990230, 4), (const, 0x7c, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4), (const, 0x7c, 4) | inferred |
| 33 | 0x34ca48 | (unique, 0x1000006b, 8) = copy((ram, 0x990218, 8)) | (unique, 0x1000006b, 8) | (ram, 0x990218, 8) | inferred |
| 34 | 0x34ca54 | (unique, 0x31600, 1) = int_notequal((ram, 0x990218, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x990218, 8), (const, 0x0, 8) | inferred |
| 35 | 0x34ca54 | if ((unique, 0x31600, 1)) goto (ram, 0x34ca74, 1) |  | (ram, 0x34ca74, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x34ca54 | (unique, 0x1000007b, 4) = copy((unique, 0x10000073, 4)) | (unique, 0x1000007b, 4) | (unique, 0x10000073, 4) | inferred |
| 37 | 0x34ca54 | (unique, 0x1000008b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x34ca58 | (register, 0x4010, 8) = int_sext((unique, 0x100000b7, 4)) | (register, 0x4010, 8) | (unique, 0x100000b7, 4) | inferred |
| 39 | 0x34ca58 | (unique, 0x100000b7, 4) = cast((unique, 0x10000073, 4)) | (unique, 0x100000b7, 4) | (unique, 0x10000073, 4) | inferred |
| 40 | 0x34ca64 | (ram, 0x31bd80, 8)((unique, 0x100000bb, 8), (ram, 0x990218, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x100000bb, 8), (ram, 0x990218, 8), (r... | inferred |
| 41 | 0x34ca64 | (ram, 0x990218, 8) = indirect((ram, 0x990218, 8), (const, 0x86, 4)) | (ram, 0x990218, 8) | (ram, 0x990218, 8), (const, 0x86, 4) | inferred |
| 42 | 0x34ca64 | (ram, 0x990220, 4) = indirect((ram, 0x990220, 4), (const, 0x86, 4)) | (ram, 0x990220, 4) | (ram, 0x990220, 4), (const, 0x86, 4) | inferred |
| 43 | 0x34ca64 | (ram, 0x990224, 4) = indirect((ram, 0x990224, 4), (const, 0x86, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4), (const, 0x86, 4) | inferred |
| 44 | 0x34ca64 | (ram, 0x990228, 8) = indirect((ram, 0x990228, 8), (const, 0x86, 4)) | (ram, 0x990228, 8) | (ram, 0x990228, 8), (const, 0x86, 4) | inferred |
| 45 | 0x34ca64 | (ram, 0x990230, 4) = indirect((ram, 0x990230, 4), (const, 0x86, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4), (const, 0x86, 4) | inferred |
| 46 | 0x34ca64 | (unique, 0x100000bb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8) | inferred |
| 47 | 0x34ca6c | (ram, 0x32dd10, 8)((unique, 0x100000c3, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x100000c3, 8) | inferred |
| 48 | 0x34ca6c | (ram, 0x990218, 8) = indirect((ram, 0x990218, 8), (const, 0x89, 4)) | (ram, 0x990218, 8) | (ram, 0x990218, 8), (const, 0x89, 4) | inferred |
| 49 | 0x34ca6c | (ram, 0x990220, 4) = indirect((ram, 0x990220, 4), (const, 0x89, 4)) | (ram, 0x990220, 4) | (ram, 0x990220, 4), (const, 0x89, 4) | inferred |
| 50 | 0x34ca6c | (ram, 0x990224, 4) = indirect((ram, 0x990224, 4), (const, 0x89, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4), (const, 0x89, 4) | inferred |
| 51 | 0x34ca6c | (ram, 0x990228, 8) = indirect((ram, 0x990228, 8), (const, 0x89, 4)) | (ram, 0x990228, 8) | (ram, 0x990228, 8), (const, 0x89, 4) | inferred |
| 52 | 0x34ca6c | (ram, 0x990230, 4) = indirect((ram, 0x990230, 4), (const, 0x89, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4), (const, 0x89, 4) | inferred |
| 53 | 0x34ca6c | (unique, 0x100000c3, 8) = cast((unique, 0x1000006b, 8)) | (unique, 0x100000c3, 8) | (unique, 0x1000006b, 8) | inferred |
| 54 | 0x34ca70 | (unique, 0x1000007f, 4) = copy((ram, 0x990224, 4)) | (unique, 0x1000007f, 4) | (ram, 0x990224, 4) | inferred |
| 55 | 0x34ca70 | (unique, 0x10000093, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8) | inferred |
| 56 | 0x34ca80 | (unique, 0xb700, 8) = int_sext((unique, 0x100000d3, 4)) | (unique, 0xb700, 8) | (unique, 0x100000d3, 4) | inferred |
| 57 | 0x34ca80 | (unique, 0x100000d7, 8) = ptradd((ram, 0x990218, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x100000d7, 8) | (ram, 0x990218, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 58 | 0x34ca80 | (register, 0x40b8, 4) = phi((unique, 0x10000077, 4), (unique, 0x1000007b, 4), (unique, 0x1000007f, 4)) | (register, 0x40b8, 4) | (unique, 0x10000077, 4), (unique, 0x1000007b, 4), (unique, 0x100000... | inferred |
| 59 | 0x34ca80 | (unique, 0x1000009b, 8) = phi((unique, 0x10000083, 8), (unique, 0x1000008b, 8), (unique, 0x10000093, 8)) | (unique, 0x1000009b, 8) | (unique, 0x10000083, 8), (unique, 0x1000008b, 8), (unique, 0x100000... | inferred |
| 60 | 0x34ca80 | (ram, 0x990220, 4) = phi((ram, 0x990220, 4), (ram, 0x990220, 4), (ram, 0x990220, 4)) | (ram, 0x990220, 4) | (ram, 0x990220, 4), (ram, 0x990220, 4), (ram, 0x990220, 4) | inferred |
| 61 | 0x34ca80 | (ram, 0x990228, 8) = phi((ram, 0x990228, 8), (ram, 0x990228, 8), (ram, 0x990228, 8)) | (ram, 0x990228, 8) | (ram, 0x990228, 8), (ram, 0x990228, 8), (ram, 0x990228, 8) | inferred |
| 62 | 0x34ca80 | (ram, 0x990230, 4) = phi((ram, 0x990230, 4), (ram, 0x990230, 4), (ram, 0x990230, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4), (ram, 0x990230, 4), (ram, 0x990230, 4) | inferred |
| 63 | 0x34ca80 | (ram, 0x990218, 8) = copy((unique, 0x100000cb, 8)) | (ram, 0x990218, 8) | (unique, 0x100000cb, 8) | inferred |
| 64 | 0x34ca80 | (unique, 0x100000cb, 8) = cast((unique, 0x1000009b, 8)) | (unique, 0x100000cb, 8) | (unique, 0x1000009b, 8) | inferred |
| 65 | 0x34ca80 | (unique, 0x100000d3, 4) = cast((register, 0x40b8, 4)) | (unique, 0x100000d3, 4) | (register, 0x40b8, 4) | inferred |
| 66 | 0x34ca80 | (unique, 0x22800, 8) = cast((unique, 0x100000d7, 8)) | (unique, 0x22800, 8) | (unique, 0x100000d7, 8) | inferred |
| 67 | 0x34ca88 | *((unique, 0x22800, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5000, 4) | exact |
| 68 | 0x34ca88 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 69 | 0x34ca88 | (ram, 0x990218, 8) = indirect((ram, 0x990218, 8), (const, 0x9d, 4)) | (ram, 0x990218, 8) | (ram, 0x990218, 8), (const, 0x9d, 4) | inferred |
| 70 | 0x34ca88 | (ram, 0x990218, 8) = indirect((ram, 0x990218, 8), (const, 0x9f, 4)) | (ram, 0x990218, 8) | (ram, 0x990218, 8), (const, 0x9f, 4) | inferred |
| 71 | 0x34ca88 | (ram, 0x990220, 4) = indirect((ram, 0x990220, 4), (const, 0x9d, 4)) | (ram, 0x990220, 4) | (ram, 0x990220, 4), (const, 0x9d, 4) | inferred |
| 72 | 0x34ca88 | (ram, 0x990220, 4) = indirect((ram, 0x990220, 4), (const, 0x9f, 4)) | (ram, 0x990220, 4) | (ram, 0x990220, 4), (const, 0x9f, 4) | inferred |
| 73 | 0x34ca88 | (ram, 0x990224, 4) = indirect((unique, 0x100000a3, 4), (const, 0x9d, 4)) | (ram, 0x990224, 4) | (unique, 0x100000a3, 4), (const, 0x9d, 4) | inferred |
| 74 | 0x34ca88 | (ram, 0x990224, 4) = indirect((ram, 0x990224, 4), (const, 0x9f, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4), (const, 0x9f, 4) | inferred |
| 75 | 0x34ca88 | (ram, 0x990228, 8) = indirect((ram, 0x990228, 8), (const, 0x9d, 4)) | (ram, 0x990228, 8) | (ram, 0x990228, 8), (const, 0x9d, 4) | inferred |
| 76 | 0x34ca88 | (ram, 0x990228, 8) = indirect((ram, 0x990228, 8), (const, 0x9f, 4)) | (ram, 0x990228, 8) | (ram, 0x990228, 8), (const, 0x9f, 4) | inferred |
| 77 | 0x34ca88 | (ram, 0x990230, 4) = indirect((ram, 0x990230, 4), (const, 0x9d, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4), (const, 0x9d, 4) | inferred |
| 78 | 0x34ca88 | (ram, 0x990230, 4) = indirect((ram, 0x990230, 4), (const, 0x9f, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4), (const, 0x9f, 4) | inferred |
| 79 | 0x34ca88 | (unique, 0x282500, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 80 | 0x34ca88 | (unique, 0x100000a3, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x100000a3, 4) | (unique, 0x23d00, 4) | inferred |
| 81 | 0x34ca8c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 82 | 0x34ca8c | (ram, 0x990218, 8) = indirect((ram, 0x990218, 8), (const, 0xa1, 4)) | (ram, 0x990218, 8) | (ram, 0x990218, 8), (const, 0xa1, 4) | inferred |
| 83 | 0x34ca8c | (ram, 0x990220, 4) = indirect((ram, 0x990220, 4), (const, 0xa1, 4)) | (ram, 0x990220, 4) | (ram, 0x990220, 4), (const, 0xa1, 4) | inferred |
| 84 | 0x34ca8c | (ram, 0x990224, 4) = indirect((ram, 0x990224, 4), (const, 0xa1, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4), (const, 0xa1, 4) | inferred |
| 85 | 0x34ca8c | (ram, 0x990228, 8) = indirect((ram, 0x990228, 8), (const, 0xa1, 4)) | (ram, 0x990228, 8) | (ram, 0x990228, 8), (const, 0xa1, 4) | inferred |
| 86 | 0x34ca8c | (ram, 0x990230, 4) = indirect((ram, 0x990230, 4), (const, 0xa1, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4), (const, 0xa1, 4) | inferred |
| 87 | 0x34ca8c | (unique, 0xc000, 8) = ptradd((unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 88 | 0x34caa8 | return  |  | (const, 0x0, 8) | inferred |
| 89 | 0x34caa8 | (ram, 0x990218, 8) = copy((ram, 0x990218, 8)) | (ram, 0x990218, 8) | (ram, 0x990218, 8) | inferred |
| 90 | 0x34caa8 | (ram, 0x990220, 4) = copy((ram, 0x990220, 4)) | (ram, 0x990220, 4) | (ram, 0x990220, 4) | inferred |
| 91 | 0x34caa8 | (ram, 0x990224, 4) = copy((ram, 0x990224, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4) | inferred |
| 92 | 0x34caa8 | (ram, 0x990228, 8) = copy((ram, 0x990228, 8)) | (ram, 0x990228, 8) | (ram, 0x990228, 8) | inferred |
| 93 | 0x34caa8 | (ram, 0x990230, 4) = copy((ram, 0x990230, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4) | inferred |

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
    BB0["Block 0\n0x34c9d4\n0x34ca08"]
    BB1["Block 1\n0x34ca0c\n0x34ca1c"]
    BB2["Block 2\n0x34ca20\n0x34ca2c"]
    BB3["Block 3\n0x34ca30\n0x34ca38"]
    BB4["Block 4\n0x34ca38\n0x34ca38"]
    BB5["Block 5\n0x34ca38\n0x34ca54"]
    BB6["Block 6\n0x34ca58\n0x34ca70"]
    BB7["Block 7\n0x34ca80\n0x34caa8"]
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
| 0 | 0x34c9d4 | 0x34ca08 | 0 | 2 |
| 1 | 0x34ca0c | 0x34ca1c | 1 | 1 |
| 2 | 0x34ca20 | 0x34ca2c | 2 | 2 |
| 3 | 0x34ca30 | 0x34ca38 | 1 | 2 |
| 4 | 0x34ca38 | 0x34ca38 | 1 | 1 |
| 5 | 0x34ca38 | 0x34ca54 | 2 | 2 |
| 6 | 0x34ca58 | 0x34ca70 | 1 | 1 |
| 7 | 0x34ca80 | 0x34caa8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x34c9d4\n0x34ca0b"]
    BB1["Block 1\n0x34ca0c\n0x34ca1f"]
    BB2["Block 2\n0x34ca20\n0x34ca2f"]
    BB3["Block 3\n0x34ca30\n0x34ca57"]
    BB4["Block 4\n0x34ca58\n0x34ca73"]
    BB5["Block 5\n0x34ca74\n0x34ca7b"]
    BB6["Block 6\n0x34ca7c\n0x34ca7f"]
    BB7["Block 7\n0x34ca80\n0x34caab"]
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
| 0 | 0x34c9d4 | 0x34ca0b | 14 |
| 1 | 0x34ca0c | 0x34ca1f | 5 |
| 2 | 0x34ca20 | 0x34ca2f | 4 |
| 3 | 0x34ca30 | 0x34ca57 | 10 |
| 4 | 0x34ca58 | 0x34ca73 | 7 |
| 5 | 0x34ca74 | 0x34ca7b | 2 |
| 6 | 0x34ca7c | 0x34ca7f | 1 |
| 7 | 0x34ca80 | 0x34caab | 11 |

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
| parameter | nx | typedef GLfloat float |
| parameter | ny | typedef GLfloat float |
| parameter | nz | typedef GLfloat float |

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
    emu_glNormal3f["emu_glNormal3f"]
    malloc_callee["malloc"]
    emu_glNormal3f -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    emu_glNormal3f -->|"call"| memcpy_callee
    free_callee["free"]
    emu_glNormal3f -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x34ca48` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x34ca64` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x34ca6c` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8674e0` | — | — | INDIRECTION | No | Yes |
| `0x88a060` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | emu_glNormal3f | — | WRITE | Yes | Yes |
