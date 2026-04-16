# Function: `emu_glColor3us`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3490f4` |
| **Signature** | `void emu_glColor3us(GLushort red, GLushort green, GLushort blue)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x3490f4` .. `0x3491d3` |

## Function Metadata

**Comment:**

EmuImmRendering.cpp:267
DWARF DIE: 3e2f2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3490f4
 * Signature: void emu_glColor3us(GLushort red, GLushort green, GLushort blue)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: typedef GLushort ushort | typedef GLushort ushort
 * TYPE: GLushort * | GLushort
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 */

/* EmuImmRendering.cpp:267
   DWARF DIE: 3e2f2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glColor3us(GLushort red,GLushort green,GLushort blue)

{
  GLushort *pGVar1;
  int iVar2;
  uint uVar3;
  undefined8 __ptr;
  undefined8 __dest;
  undefined4 uVar4;
  
  uVar4 = Imm.field_0.field_0.ColorArray.num;
                    /* Begin: inline void
                       Add4<unsigned_short,_RQVertexAttributeFormat::VAF_UShort>(EmuTypeBuffer *
                       this, unsigned short x, unsigned short y, unsigned short z, unsigned short w)
                       Unresolved local var: unsigned short * ptr@[???] */
  if (Imm.field_0.field_0.ColorArray.typeSize == 0) {
    Imm.field_0.field_0.ColorArray.type = VAF_UShort;
    Imm.field_0.field_0.ColorArray.typeSize = 8;
    Imm.field_0._112_8_ = 0x800000004;
  }
                    /* Begin: inline char * Increment(EmuTypeBuffer * this)
                       Unresolved local var: int newNum@[???]
                       Unresolved local var: char * ret@[???] */
  iVar2 = Imm.field_0.field_0.ColorArray.num + Imm.field_0.field_0.ColorArray.typeSize;
  __dest = Imm.field_0.field_0.ColorArray.data;
  if (Imm.field_0.field_0.ColorArray.allocated < iVar2) {
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: char * newAlloc@[???] */
    uVar3 = iVar2 * 3;
    if ((int)uVar3 < 0) {
      uVar3 = uVar3 + 1;
    }
    Imm.field_0.field_0.ColorArray.allocated = (int)uVar3 >> 1;
    __dest = malloc((long)((ulong)uVar3 << 0x20) >> 0x21);
    __ptr = Imm.field_0.field_0.ColorArray.data;
    if (Imm.field_0.field_0.ColorArray.data != (char *)0x0) {
      memcpy((void *)__dest,Imm.field_0.field_0.ColorArray.data,(long)(int)uVar4);
      free((void *)__ptr);
      uVar4 = Imm.field_0.field_0.ColorArray.num;
    }
  }
  Imm.field_0.field_0.ColorArray.data = (char *)__dest;
  pGVar1 = (GLushort *)(Imm.field_0.field_0.ColorArray.data + (int)uVar4);
  Imm.field_0.field_0.ColorArray.num = iVar2;
  *pGVar1 = red;
  pGVar1[1] = green;
  pGVar1[2] = blue;
  pGVar1[3] = 0xffff;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3490f4` | **COPY** | `(unique, 0x10000063, 4)` | `(ram, 0x990244, 4)` | Direct copy/assignment of a value |
| 1 | `0x349120` | **SUBPIECE** | `(ram, 0x99024c, 4)` | `(ram, 0x990248, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x349124` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x99024c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x349124` | **CBRANCH** | `` | `(ram, 0x349140, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x349134` | **COPY** | `(ram, 0x990250, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 5 | `0x349138` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 6 | `0x34913c` | **COPY** | `(ram, 0x990248, 8)` | `(const, 0x800000004, 8)` | Direct copy/assignment of a value |
| 7 | `0x349140` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0x99024c, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x349140` | **MULTIEQUAL** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (ram, 0x990248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x349140` | **MULTIEQUAL** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (ram, 0x990250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x349144` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x990244, 4), (register, 0x4040, 4)` | Integer addition |
| 11 | `0x34914c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0x990240, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 12 | `0x34914c` | **CBRANCH** | `` | `(ram, 0x34919c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 13 | `0x34914c` | **COPY** | `(unique, 0x10000067, 4)` | `(unique, 0x10000063, 4)` | Direct copy/assignment of a value |
| 14 | `0x34914c` | **COPY** | `(unique, 0x10000073, 8)` | `(ram, 0x990238, 8)` | Direct copy/assignment of a value |
| 15 | `0x349150` | **INT_MULT** | `(unique, 0x1000003b, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Integer multiplication |
| 16 | `0x349154` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x10000097, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 17 | `0x349154` | **CAST** | `(unique, 0x10000097, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| 18 | `0x349158` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 19 | `0x349158` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x1000003b, 4), (const, 0x1, 4)` | Integer addition |
| 20 | `0x349158` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x349158` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x1000003b, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x34915c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x1000009b, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 23 | `0x34915c` | **CAST** | `(unique, 0x1000009b, 4)` | `(unique, 0x34700, 4)` | Type cast without changing bit representation |
| 24 | `0x349160` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Left bit shift |
| 25 | `0x349160` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x1000009f, 8), (const, 0x21, 8)` | Signed (arithmetic) right bit shift |
| 26 | `0x349160` | **CAST** | `(unique, 0x1000009f, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 27 | `0x349168` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x6bc00, 8)` | Direct function call |
| 28 | `0x349168` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x349168` | **INDIRECT** | `(ram, 0x990240, 4)` | `(unique, 0x26500, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x349168` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x349168` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x349168` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x349168` | **COPY** | `(unique, 0x1000005b, 8)` | `(ram, 0x990238, 8)` | Direct copy/assignment of a value |
| 34 | `0x349174` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x990238, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x349174` | **CBRANCH** | `` | `(ram, 0x349194, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x349174` | **COPY** | `(unique, 0x1000006b, 4)` | `(unique, 0x10000063, 4)` | Direct copy/assignment of a value |
| 37 | `0x349174` | **COPY** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 38 | `0x349178` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x100000a7, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x349178` | **CAST** | `(unique, 0x100000a7, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| 40 | `0x349184` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x100000ab, 8), (ram, 0x990238, 8), (reg...` | Direct function call |
| 41 | `0x349184` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x349184` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x349184` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x349184` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x349184` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x349184` | **CAST** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 47 | `0x34918c` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x100000b3, 8)` | Direct function call |
| 48 | `0x34918c` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x34918c` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x34918c` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x34918c` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x34918c` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x34918c` | **CAST** | `(unique, 0x100000b3, 8)` | `(unique, 0x1000005b, 8)` | Type cast without changing bit representation |
| 54 | `0x349190` | **COPY** | `(unique, 0x1000006f, 4)` | `(ram, 0x990244, 4)` | Direct copy/assignment of a value |
| 55 | `0x349190` | **COPY** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 56 | `0x3491a0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100000c3, 4)` | Sign-extend integer to a larger bit-width |
| 57 | `0x3491a0` | **PTRADD** | `(unique, 0x100000c7, 8)` | `(ram, 0x990238, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x3491a0` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x10000067, 4), (unique, 0x1000006b, 4), (unique, 0x1000006f...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3491a0` | **MULTIEQUAL** | `(unique, 0x1000008b, 8)` | `(unique, 0x10000073, 8), (unique, 0x1000007b, 8), (unique, 0x10000083...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x3491a0` | **MULTIEQUAL** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x3491a0` | **MULTIEQUAL** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x3491a0` | **MULTIEQUAL** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x3491a0` | **COPY** | `(ram, 0x990238, 8)` | `(unique, 0x100000bb, 8)` | Direct copy/assignment of a value |
| 64 | `0x3491a0` | **CAST** | `(unique, 0x100000bb, 8)` | `(unique, 0x1000008b, 8)` | Type cast without changing bit representation |
| 65 | `0x3491a0` | **CAST** | `(unique, 0x100000c3, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 66 | `0x3491a0` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100000c7, 8)` | Type cast without changing bit representation |
| 67 | `0x3491ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x4000, 2)` | Store value to memory address |
| 68 | `0x3491ac` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3491ac` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3491ac` | **INDIRECT** | `(ram, 0x990244, 4)` | `(unique, 0x10000093, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3491ac` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3491ac` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3491ac` | **COPY** | `(unique, 0x10000093, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 74 | `0x3491b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2)` | Store value to memory address |
| 75 | `0x3491b0` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3491b0` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3491b0` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3491b0` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3491b0` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3491b0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x3491b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2)` | Store value to memory address |
| 82 | `0x3491b4` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3491b4` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3491b4` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3491b4` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3491b4` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3491b4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x3491b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 89 | `0x3491b8` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3491b8` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3491b8` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3491b8` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3491b8` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3491b8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x22800, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x3491d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 96 | `0x3491d0` | **COPY** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8)` | Direct copy/assignment of a value |
| 97 | `0x3491d0` | **COPY** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4)` | Direct copy/assignment of a value |
| 98 | `0x3491d0` | **COPY** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4)` | Direct copy/assignment of a value |
| 99 | `0x3491d0` | **COPY** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8)` | Direct copy/assignment of a value |
| 100 | `0x3491d0` | **COPY** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4)` | Direct copy/assignment of a value |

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
| red | (register, 0x4000, 2) | ? | — | 156 | 156 | 0 |
| green | (register, 0x4008, 2) | ? | — | 159 | 159 | 0 |
| blue | (register, 0x4010, 2) | ? | — | 162 | 162 | 0 |
| pGVar1 | (unique, 0x22800, 8) | ? | — | 156 | 512 | 356 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 68 | 503 | 435 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 106 | 505 | 399 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 105 | 221 | 116 |
| uVar3 | (unique, 0x1000003b, 4) | ? | — | 105 | 504 | 399 |
| __ptr | (unique, 0x1000005b, 8) | ? | — | 494 | 509 | 15 |
| __dest | (unique, 0x10000073, 8) | ? | — | 446 | 499 | 53 |
| __dest | (unique, 0x1000007b, 8) | ? | — | 446 | 500 | 54 |
| __dest | (unique, 0x10000083, 8) | ? | — | 446 | 501 | 55 |
| __dest | (unique, 0x1000008b, 8) | ? | — | 446 | 510 | 64 |
| __dest | (register, 0x4000, 8) | ? | — | 119 | 508 | 389 |
| uVar4 | (unique, 0x10000063, 4) | ? | — | 495 | 507 | 12 |
| uVar4 | (unique, 0x10000067, 4) | ? | — | 371 | 496 | 125 |
| uVar4 | (unique, 0x1000006b, 4) | ? | — | 371 | 497 | 126 |
| uVar4 | (unique, 0x1000006f, 4) | ? | — | 371 | 498 | 127 |
| uVar4 | (register, 0x40d0, 4) | ? | — | 371 | 511 | 140 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| red | typedef GLushort ushort | 1 |
| green | typedef GLushort ushort | 1 |
| blue | typedef GLushort ushort | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x34700, 4) | 0x349158 | INT_ZEXT@0x349158, CAST@0x34915c |
| __dest | (unique, 0x1000008b, 8) | 0x3491a0 | CAST@0x3491a0 |
| uVar4 | (register, 0x40d0, 4) | 0x3491a0 | CAST@0x3491a0 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 47

## Decompiler AST

Nodes: 211 | Edges: 210

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3490f4 | — |
| block_1 | BlockNode | B1 | 0x349128 | — |
| block_2 | BlockNode | B2 | 0x349140 | — |
| block_3 | BlockNode | B3 | 0x349150 | — |
| block_4 | BlockNode | B4 | 0x349158 | — |
| block_5 | BlockNode | B5 | 0x349158 | — |
| block_6 | BlockNode | B6 | 0x349178 | — |
| block_7 | BlockNode | B7 | 0x3491a0 | — |
| stmt_0 | StmtNode | assignment | 0x3490f4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000063, 4) (ram, 0x990244, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x349120 | 1 |
| expr_3 | ExprNode | (ram, 0x99024c, 4) (ram, 0x990248, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x349124 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (ram, 0x99024c, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x349124 | 3 |
| expr_7 | ExprNode | None (ram, 0x349140, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x349134 | 4 |
| expr_9 | ExprNode | (ram, 0x990250, 4) (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x349138 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (const, 0x8, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x34913c | 6 |
| expr_13 | ExprNode | (ram, 0x990248, 8) (const, 0x800000004, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x349140 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (ram, 0x99024c, 4), (register, 0x4040, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x349140 | 8 |
| expr_17 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (ram, 0x990248, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x349140 | 9 |
| expr_19 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (ram, 0x990250, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x349144 | 10 |
| expr_21 | ExprNode | (unique, 0x23d00, 4) (ram, 0x990244, 4), (register, 0x4040, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x34914c | 11 |
| expr_23 | ExprNode | (unique, 0x2200, 1) (ram, 0x990240, 4), (unique, 0x23d00, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x34914c | 12 |
| expr_25 | ExprNode | None (ram, 0x34919c, 1), (unique, 0x2200, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x34914c | 13 |
| expr_27 | ExprNode | (unique, 0x10000067, 4) (unique, 0x10000063, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x34914c | 14 |
| expr_29 | ExprNode | (unique, 0x10000073, 8) (ram, 0x990238, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x349150 | 15 |
| expr_31 | ExprNode | (unique, 0x1000003b, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x349154 | 16 |
| expr_33 | ExprNode | (register, 0x107, 1) (unique, 0x10000097, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x349154 | 17 |
| expr_35 | ExprNode | (unique, 0x10000097, 4) (unique, 0x1000003b, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x349158 | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x349158 | 19 |
| expr_39 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000003b, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x349158 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x34700, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x349158 | 21 |
| expr_43 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000003b, 4), (unique, 0x34700, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x34915c | 22 |
| expr_45 | ExprNode | (unique, 0x26500, 4) (unique, 0x1000009b, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x34915c | 23 |
| expr_47 | ExprNode | (unique, 0x1000009b, 4) (unique, 0x34700, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x349160 | 24 |
| expr_49 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x349160 | 25 |
| expr_51 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x1000009f, 8), (const, 0x21, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x349160 | 26 |
| expr_53 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_54 | StmtNode | call | 0x349168 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x6bc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x349168 | 28 |
| expr_57 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x77, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x349168 | 29 |
| expr_59 | ExprNode | (ram, 0x990240, 4) (unique, 0x26500, 4), (const, 0x77, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x349168 | 30 |
| expr_61 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x77, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x349168 | 31 |
| expr_63 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x77, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x349168 | 32 |
| expr_65 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x77, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x349168 | 33 |
| expr_67 | ExprNode | (unique, 0x1000005b, 8) (ram, 0x990238, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x349174 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (ram, 0x990238, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x349174 | 35 |
| expr_71 | ExprNode | None (ram, 0x349194, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x349174 | 36 |
| expr_73 | ExprNode | (unique, 0x1000006b, 4) (unique, 0x10000063, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x349174 | 37 |
| expr_75 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x349178 | 38 |
| expr_77 | ExprNode | (register, 0x4010, 8) (unique, 0x100000a7, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x349178 | 39 |
| expr_79 | ExprNode | (unique, 0x100000a7, 4) (unique, 0x10000063, 4) | — | — |
| stmt_80 | StmtNode | call | 0x349184 | 40 |
| expr_81 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x100000ab, 8), (ram, 0x990238, 8), (regist... | — | — |
| stmt_82 | StmtNode | assignment | 0x349184 | 41 |
| expr_83 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x81, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x349184 | 42 |
| expr_85 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x81, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x349184 | 43 |
| expr_87 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x81, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x349184 | 44 |
| expr_89 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x81, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x349184 | 45 |
| expr_91 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x81, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x349184 | 46 |
| expr_93 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | call | 0x34918c | 47 |
| expr_95 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x100000b3, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x34918c | 48 |
| expr_97 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x84, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x34918c | 49 |
| expr_99 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x84, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x34918c | 50 |
| expr_101 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x84, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x34918c | 51 |
| expr_103 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x84, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x34918c | 52 |
| expr_105 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x84, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x34918c | 53 |
| expr_107 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x1000005b, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x349190 | 54 |
| expr_109 | ExprNode | (unique, 0x1000006f, 4) (ram, 0x990244, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x349190 | 55 |
| expr_111 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3491a0 | 56 |
| expr_113 | ExprNode | (unique, 0xb700, 8) (unique, 0x100000c3, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3491a0 | 57 |
| expr_115 | ExprNode | (unique, 0x100000c7, 8) (ram, 0x990238, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3491a0 | 58 |
| expr_117 | ExprNode | (register, 0x40d0, 4) (unique, 0x10000067, 4), (unique, 0x1000006b, 4), (uniq... | — | — |
| stmt_118 | StmtNode | assignment | 0x3491a0 | 59 |
| expr_119 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x10000073, 8), (unique, 0x1000007b, 8), (un... | — | — |
| stmt_120 | StmtNode | assignment | 0x3491a0 | 60 |
| expr_121 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3491a0 | 61 |
| expr_123 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3491a0 | 62 |
| expr_125 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3491a0 | 63 |
| expr_127 | ExprNode | (ram, 0x990238, 8) (unique, 0x100000bb, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3491a0 | 64 |
| expr_129 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x1000008b, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3491a0 | 65 |
| expr_131 | ExprNode | (unique, 0x100000c3, 4) (register, 0x40d0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3491a0 | 66 |
| expr_133 | ExprNode | (unique, 0x22800, 8) (unique, 0x100000c7, 8) | — | — |
| stmt_134 | StmtNode | store | 0x3491ac | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x4000, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x3491ac | 68 |
| expr_137 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x9c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3491ac | 69 |
| expr_139 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x9c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3491ac | 70 |
| expr_141 | ExprNode | (ram, 0x990244, 4) (unique, 0x10000093, 4), (const, 0x9c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3491ac | 71 |
| expr_143 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x9c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3491ac | 72 |
| expr_145 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x9c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3491ac | 73 |
| expr_147 | ExprNode | (unique, 0x10000093, 4) (unique, 0x23d00, 4) | — | — |
| stmt_148 | StmtNode | store | 0x3491b0 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x3491b0 | 75 |
| expr_151 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x9f, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3491b0 | 76 |
| expr_153 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x9f, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3491b0 | 77 |
| expr_155 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x9f, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3491b0 | 78 |
| expr_157 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x9f, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3491b0 | 79 |
| expr_159 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x9f, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3491b0 | 80 |
| expr_161 | ExprNode | (unique, 0xbe00, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_162 | StmtNode | store | 0x3491b4 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x3491b4 | 82 |
| expr_165 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0xa2, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3491b4 | 83 |
| expr_167 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0xa2, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3491b4 | 84 |
| expr_169 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0xa2, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3491b4 | 85 |
| expr_171 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0xa2, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3491b4 | 86 |
| expr_173 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0xa2, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3491b4 | 87 |
| expr_175 | ExprNode | (unique, 0xbe00, 8) (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_176 | StmtNode | store | 0x3491b8 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x3491b8 | 89 |
| expr_179 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0xa5, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3491b8 | 90 |
| expr_181 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0xa5, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3491b8 | 91 |
| expr_183 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0xa5, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3491b8 | 92 |
| expr_185 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0xa5, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3491b8 | 93 |
| expr_187 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0xa5, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3491b8 | 94 |
| expr_189 | ExprNode | (unique, 0xbe00, 8) (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_190 | StmtNode | return | 0x3491d0 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3491d0 | 96 |
| expr_193 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3491d0 | 97 |
| expr_195 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3491d0 | 98 |
| expr_197 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3491d0 | 99 |
| expr_199 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3491d0 | 100 |
| expr_201 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3490f4 | (unique, 0x10000063, 4) = copy((ram, 0x990244, 4)) | (unique, 0x10000063, 4) | (ram, 0x990244, 4) | inferred |
| 1 | 0x349120 | (ram, 0x99024c, 4) = subpiece((ram, 0x990248, 8), (const, 0x4, 8)) | (ram, 0x99024c, 4) | (ram, 0x990248, 8), (const, 0x4, 8) | inferred |
| 2 | 0x349124 | (unique, 0x31300, 1) = int_equal((ram, 0x99024c, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x99024c, 4), (const, 0x0, 4) | inferred |
| 3 | 0x349124 | if ((unique, 0x31300, 1)) goto (ram, 0x349140, 1) |  | (ram, 0x349140, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x349134 | (ram, 0x990250, 4) = copy((const, 0x4, 4)) | (ram, 0x990250, 4) | (const, 0x4, 4) | inferred |
| 5 | 0x349138 | (register, 0x4040, 4) = copy((const, 0x8, 4)) | (register, 0x4040, 4) | (const, 0x8, 4) | inferred |
| 6 | 0x34913c | (ram, 0x990248, 8) = copy((const, 0x800000004, 8)) | (ram, 0x990248, 8) | (const, 0x800000004, 8) | inferred |
| 7 | 0x349140 | (register, 0x4040, 4) = phi((ram, 0x99024c, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (ram, 0x99024c, 4), (register, 0x4040, 4) | inferred |
| 8 | 0x349140 | (ram, 0x990248, 8) = phi((ram, 0x990248, 8), (ram, 0x990248, 8)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (ram, 0x990248, 8) | inferred |
| 9 | 0x349140 | (ram, 0x990250, 4) = phi((ram, 0x990250, 4), (ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (ram, 0x990250, 4) | inferred |
| 10 | 0x349144 | (unique, 0x23d00, 4) = (ram, 0x990244, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (ram, 0x990244, 4), (register, 0x4040, 4) | exact |
| 11 | 0x34914c | (unique, 0x2200, 1) = int_sless((ram, 0x990240, 4), (unique, 0x23d00, 4)) | (unique, 0x2200, 1) | (ram, 0x990240, 4), (unique, 0x23d00, 4) | inferred |
| 12 | 0x34914c | if ((unique, 0x2200, 1)) goto (ram, 0x34919c, 1) |  | (ram, 0x34919c, 1), (unique, 0x2200, 1) | inferred |
| 13 | 0x34914c | (unique, 0x10000067, 4) = copy((unique, 0x10000063, 4)) | (unique, 0x10000067, 4) | (unique, 0x10000063, 4) | inferred |
| 14 | 0x34914c | (unique, 0x10000073, 8) = copy((ram, 0x990238, 8)) | (unique, 0x10000073, 8) | (ram, 0x990238, 8) | inferred |
| 15 | 0x349150 | (unique, 0x1000003b, 4) = int_mult((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x1000003b, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 16 | 0x349154 | (register, 0x107, 1) = int_sless((unique, 0x10000097, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x10000097, 4), (const, 0x0, 4) | inferred |
| 17 | 0x349154 | (unique, 0x10000097, 4) = cast((unique, 0x1000003b, 4)) | (unique, 0x10000097, 4) | (unique, 0x1000003b, 4) | inferred |
| 18 | 0x349158 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 19 | 0x349158 | (unique, 0x34700, 4) = (unique, 0x1000003b, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x1000003b, 4), (const, 0x1, 4) | exact |
| 20 | 0x349158 | (register, 0x4040, 8) = int_zext((unique, 0x34700, 4)) | (register, 0x4040, 8) | (unique, 0x34700, 4) | inferred |
| 21 | 0x349158 | (unique, 0x34700, 4) = phi((unique, 0x1000003b, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x1000003b, 4), (unique, 0x34700, 4) | inferred |
| 22 | 0x34915c | (unique, 0x26500, 4) = int_sright((unique, 0x1000009b, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x1000009b, 4), (const, 0x1, 4) | inferred |
| 23 | 0x34915c | (unique, 0x1000009b, 4) = cast((unique, 0x34700, 4)) | (unique, 0x1000009b, 4) | (unique, 0x34700, 4) | inferred |
| 24 | 0x349160 | (unique, 0x6bc00, 8) = int_left((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 25 | 0x349160 | (unique, 0x6bc00, 8) = int_sright((unique, 0x1000009f, 8), (const, 0x21, 8)) | (unique, 0x6bc00, 8) | (unique, 0x1000009f, 8), (const, 0x21, 8) | inferred |
| 26 | 0x349160 | (unique, 0x1000009f, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x1000009f, 8) | (unique, 0x6bc00, 8) | inferred |
| 27 | 0x349168 | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x6bc00, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x6bc00, 8) | inferred |
| 28 | 0x349168 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x77, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x77, 4) | inferred |
| 29 | 0x349168 | (ram, 0x990240, 4) = indirect((unique, 0x26500, 4), (const, 0x77, 4)) | (ram, 0x990240, 4) | (unique, 0x26500, 4), (const, 0x77, 4) | inferred |
| 30 | 0x349168 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x77, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x77, 4) | inferred |
| 31 | 0x349168 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x77, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x77, 4) | inferred |
| 32 | 0x349168 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x77, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x77, 4) | inferred |
| 33 | 0x349168 | (unique, 0x1000005b, 8) = copy((ram, 0x990238, 8)) | (unique, 0x1000005b, 8) | (ram, 0x990238, 8) | inferred |
| 34 | 0x349174 | (unique, 0x31600, 1) = int_notequal((ram, 0x990238, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x990238, 8), (const, 0x0, 8) | inferred |
| 35 | 0x349174 | if ((unique, 0x31600, 1)) goto (ram, 0x349194, 1) |  | (ram, 0x349194, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x349174 | (unique, 0x1000006b, 4) = copy((unique, 0x10000063, 4)) | (unique, 0x1000006b, 4) | (unique, 0x10000063, 4) | inferred |
| 37 | 0x349174 | (unique, 0x1000007b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x349178 | (register, 0x4010, 8) = int_sext((unique, 0x100000a7, 4)) | (register, 0x4010, 8) | (unique, 0x100000a7, 4) | inferred |
| 39 | 0x349178 | (unique, 0x100000a7, 4) = cast((unique, 0x10000063, 4)) | (unique, 0x100000a7, 4) | (unique, 0x10000063, 4) | inferred |
| 40 | 0x349184 | (ram, 0x31bd80, 8)((unique, 0x100000ab, 8), (ram, 0x990238, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x100000ab, 8), (ram, 0x990238, 8), (r... | inferred |
| 41 | 0x349184 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x81, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x81, 4) | inferred |
| 42 | 0x349184 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x81, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x81, 4) | inferred |
| 43 | 0x349184 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x81, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x81, 4) | inferred |
| 44 | 0x349184 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x81, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x81, 4) | inferred |
| 45 | 0x349184 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x81, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x81, 4) | inferred |
| 46 | 0x349184 | (unique, 0x100000ab, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8) | inferred |
| 47 | 0x34918c | (ram, 0x32dd10, 8)((unique, 0x100000b3, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x100000b3, 8) | inferred |
| 48 | 0x34918c | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x84, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x84, 4) | inferred |
| 49 | 0x34918c | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x84, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x84, 4) | inferred |
| 50 | 0x34918c | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x84, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x84, 4) | inferred |
| 51 | 0x34918c | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x84, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x84, 4) | inferred |
| 52 | 0x34918c | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x84, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x84, 4) | inferred |
| 53 | 0x34918c | (unique, 0x100000b3, 8) = cast((unique, 0x1000005b, 8)) | (unique, 0x100000b3, 8) | (unique, 0x1000005b, 8) | inferred |
| 54 | 0x349190 | (unique, 0x1000006f, 4) = copy((ram, 0x990244, 4)) | (unique, 0x1000006f, 4) | (ram, 0x990244, 4) | inferred |
| 55 | 0x349190 | (unique, 0x10000083, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8) | inferred |
| 56 | 0x3491a0 | (unique, 0xb700, 8) = int_sext((unique, 0x100000c3, 4)) | (unique, 0xb700, 8) | (unique, 0x100000c3, 4) | inferred |
| 57 | 0x3491a0 | (unique, 0x100000c7, 8) = ptradd((ram, 0x990238, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x100000c7, 8) | (ram, 0x990238, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 58 | 0x3491a0 | (register, 0x40d0, 4) = phi((unique, 0x10000067, 4), (unique, 0x1000006b, 4), (unique, 0x1000006f, 4)) | (register, 0x40d0, 4) | (unique, 0x10000067, 4), (unique, 0x1000006b, 4), (unique, 0x100000... | inferred |
| 59 | 0x3491a0 | (unique, 0x1000008b, 8) = phi((unique, 0x10000073, 8), (unique, 0x1000007b, 8), (unique, 0x10000083, 8)) | (unique, 0x1000008b, 8) | (unique, 0x10000073, 8), (unique, 0x1000007b, 8), (unique, 0x100000... | inferred |
| 60 | 0x3491a0 | (ram, 0x990240, 4) = phi((ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4) | inferred |
| 61 | 0x3491a0 | (ram, 0x990248, 8) = phi((ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8) | inferred |
| 62 | 0x3491a0 | (ram, 0x990250, 4) = phi((ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4) | inferred |
| 63 | 0x3491a0 | (ram, 0x990238, 8) = copy((unique, 0x100000bb, 8)) | (ram, 0x990238, 8) | (unique, 0x100000bb, 8) | inferred |
| 64 | 0x3491a0 | (unique, 0x100000bb, 8) = cast((unique, 0x1000008b, 8)) | (unique, 0x100000bb, 8) | (unique, 0x1000008b, 8) | inferred |
| 65 | 0x3491a0 | (unique, 0x100000c3, 4) = cast((register, 0x40d0, 4)) | (unique, 0x100000c3, 4) | (register, 0x40d0, 4) | inferred |
| 66 | 0x3491a0 | (unique, 0x22800, 8) = cast((unique, 0x100000c7, 8)) | (unique, 0x22800, 8) | (unique, 0x100000c7, 8) | inferred |
| 67 | 0x3491ac | *((unique, 0x22800, 8)) = (register, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x4000, 2) | exact |
| 68 | 0x3491ac | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x9c, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x9c, 4) | inferred |
| 69 | 0x3491ac | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x9c, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x9c, 4) | inferred |
| 70 | 0x3491ac | (ram, 0x990244, 4) = indirect((unique, 0x10000093, 4), (const, 0x9c, 4)) | (ram, 0x990244, 4) | (unique, 0x10000093, 4), (const, 0x9c, 4) | inferred |
| 71 | 0x3491ac | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x9c, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x9c, 4) | inferred |
| 72 | 0x3491ac | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x9c, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x9c, 4) | inferred |
| 73 | 0x3491ac | (unique, 0x10000093, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x10000093, 4) | (unique, 0x23d00, 4) | inferred |
| 74 | 0x3491b0 | *((unique, 0xbe00, 8)) = (register, 0x4008, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2) | exact |
| 75 | 0x3491b0 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x9f, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x9f, 4) | inferred |
| 76 | 0x3491b0 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x9f, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x9f, 4) | inferred |
| 77 | 0x3491b0 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x9f, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x9f, 4) | inferred |
| 78 | 0x3491b0 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x9f, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x9f, 4) | inferred |
| 79 | 0x3491b0 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x9f, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x9f, 4) | inferred |
| 80 | 0x3491b0 | (unique, 0xbe00, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 81 | 0x3491b4 | *((unique, 0xbe00, 8)) = (register, 0x4010, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2) | exact |
| 82 | 0x3491b4 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0xa2, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0xa2, 4) | inferred |
| 83 | 0x3491b4 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0xa2, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0xa2, 4) | inferred |
| 84 | 0x3491b4 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0xa2, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0xa2, 4) | inferred |
| 85 | 0x3491b4 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0xa2, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0xa2, 4) | inferred |
| 86 | 0x3491b4 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0xa2, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0xa2, 4) | inferred |
| 87 | 0x3491b4 | (unique, 0xbe00, 8) = ptradd((unique, 0x22800, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 88 | 0x3491b8 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 89 | 0x3491b8 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0xa5, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0xa5, 4) | inferred |
| 90 | 0x3491b8 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0xa5, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0xa5, 4) | inferred |
| 91 | 0x3491b8 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0xa5, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0xa5, 4) | inferred |
| 92 | 0x3491b8 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0xa5, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0xa5, 4) | inferred |
| 93 | 0x3491b8 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0xa5, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0xa5, 4) | inferred |
| 94 | 0x3491b8 | (unique, 0xbe00, 8) = ptradd((unique, 0x22800, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 95 | 0x3491d0 | return  |  | (const, 0x0, 8) | inferred |
| 96 | 0x3491d0 | (ram, 0x990238, 8) = copy((ram, 0x990238, 8)) | (ram, 0x990238, 8) | (ram, 0x990238, 8) | inferred |
| 97 | 0x3491d0 | (ram, 0x990240, 4) = copy((ram, 0x990240, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4) | inferred |
| 98 | 0x3491d0 | (ram, 0x990244, 4) = copy((ram, 0x990244, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4) | inferred |
| 99 | 0x3491d0 | (ram, 0x990248, 8) = copy((ram, 0x990248, 8)) | (ram, 0x990248, 8) | (ram, 0x990248, 8) | inferred |
| 100 | 0x3491d0 | (ram, 0x990250, 4) = copy((ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3490f4\n0x349124"]
    BB1["Block 1\n0x349128\n0x34913c"]
    BB2["Block 2\n0x349140\n0x34914c"]
    BB3["Block 3\n0x349150\n0x349158"]
    BB4["Block 4\n0x349158\n0x349158"]
    BB5["Block 5\n0x349158\n0x349174"]
    BB6["Block 6\n0x349178\n0x349190"]
    BB7["Block 7\n0x3491a0\n0x3491d0"]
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
| 0 | 0x3490f4 | 0x349124 | 0 | 2 |
| 1 | 0x349128 | 0x34913c | 1 | 1 |
| 2 | 0x349140 | 0x34914c | 2 | 2 |
| 3 | 0x349150 | 0x349158 | 1 | 2 |
| 4 | 0x349158 | 0x349158 | 1 | 1 |
| 5 | 0x349158 | 0x349174 | 2 | 2 |
| 6 | 0x349178 | 0x349190 | 1 | 1 |
| 7 | 0x3491a0 | 0x3491d0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x3490f4\n0x349127"]
    BB1["Block 1\n0x349128\n0x34913f"]
    BB2["Block 2\n0x349140\n0x34914f"]
    BB3["Block 3\n0x349150\n0x349177"]
    BB4["Block 4\n0x349178\n0x349193"]
    BB5["Block 5\n0x349194\n0x34919b"]
    BB6["Block 6\n0x34919c\n0x34919f"]
    BB7["Block 7\n0x3491a0\n0x3491d3"]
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
| 0 | 0x3490f4 | 0x349127 | 13 |
| 1 | 0x349128 | 0x34913f | 6 |
| 2 | 0x349140 | 0x34914f | 4 |
| 3 | 0x349150 | 0x349177 | 10 |
| 4 | 0x349178 | 0x349193 | 7 |
| 5 | 0x349194 | 0x34919b | 2 |
| 6 | 0x34919c | 0x34919f | 1 |
| 7 | 0x3491a0 | 0x3491d3 | 13 |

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
| parameter | red | typedef GLushort ushort |
| parameter | green | typedef GLushort ushort |
| parameter | blue | typedef GLushort ushort |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x22800, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glColor3us["emu_glColor3us"]
    malloc_callee["malloc"]
    emu_glColor3us -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    emu_glColor3us -->|"call"| memcpy_callee
    free_callee["free"]
    emu_glColor3us -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x349168` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x349184` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x34918c` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867300` | — | — | INDIRECTION | No | Yes |
| `0x889580` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | emu_glColor3us | — | WRITE | Yes | Yes |
