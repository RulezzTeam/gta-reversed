# Function: `emu_glColor3ub`

| Property | Value |
| -------- | ----- |
| **Address** | `0x348f3c` |
| **Signature** | `void emu_glColor3ub(GLubyte red, GLubyte green, GLubyte blue)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x348f3c` .. `0x349017` |

## Function Metadata

**Comment:**

EmuImmRendering.cpp:259
DWARF DIE: 3e172
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x348f3c
 * Signature: void emu_glColor3ub(GLubyte red, GLubyte green, GLubyte blue)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: GLubyte * | GLubyte
 * TYPE: typedef GLubyte uchar | typedef GLubyte uchar
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: uint | uint
 */

/* EmuImmRendering.cpp:259
   DWARF DIE: 3e172
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glColor3ub(GLubyte red,GLubyte green,GLubyte blue)

{
  GLubyte *pGVar1;
  int iVar2;
  uint uVar3;
  undefined8 __ptr;
  undefined8 __dest;
  undefined4 uVar4;
  
  uVar4 = Imm.field_0.field_0.ColorArray.num;
                    /* Begin: inline void
                       Add4<unsigned_char,_RQVertexAttributeFormat::VAF_UByte>(EmuTypeBuffer * this,
                       uchar x, uchar y, uchar z, uchar w)
                       Unresolved local var: uchar * ptr@[???] */
  if (Imm.field_0.field_0.ColorArray.typeSize == 0) {
    Imm.field_0.field_0.ColorArray.type = VAF_UByte;
    Imm.field_0.field_0.ColorArray.typeSize = 4;
    Imm.field_0._112_8_ = 0x400000004;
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
  pGVar1 = (GLubyte *)(Imm.field_0.field_0.ColorArray.data + (int)uVar4);
  Imm.field_0.field_0.ColorArray.num = iVar2;
  *pGVar1 = red;
  pGVar1[1] = green;
  pGVar1[2] = blue;
  pGVar1[3] = 0xff;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x348f3c` | **COPY** | `(unique, 0x1000004b, 4)` | `(ram, 0x990244, 4)` | Direct copy/assignment of a value |
| 1 | `0x348f68` | **SUBPIECE** | `(ram, 0x99024c, 4)` | `(ram, 0x990248, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x348f6c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x99024c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x348f6c` | **CBRANCH** | `` | `(ram, 0x348f84, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x348f78` | **COPY** | `(ram, 0x990250, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 5 | `0x348f7c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 6 | `0x348f80` | **COPY** | `(ram, 0x990248, 8)` | `(const, 0x400000004, 8)` | Direct copy/assignment of a value |
| 7 | `0x348f84` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0x99024c, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x348f84` | **MULTIEQUAL** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (ram, 0x990248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x348f84` | **MULTIEQUAL** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (ram, 0x990250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x348f88` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x990244, 4), (register, 0x4040, 4)` | Integer addition |
| 11 | `0x348f90` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0x990240, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 12 | `0x348f90` | **CBRANCH** | `` | `(ram, 0x348fe0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 13 | `0x348f90` | **COPY** | `(unique, 0x1000004f, 4)` | `(unique, 0x1000004b, 4)` | Direct copy/assignment of a value |
| 14 | `0x348f90` | **COPY** | `(unique, 0x1000005b, 8)` | `(ram, 0x990238, 8)` | Direct copy/assignment of a value |
| 15 | `0x348f94` | **INT_MULT** | `(unique, 0x1000003b, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Integer multiplication |
| 16 | `0x348f98` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x1000007f, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 17 | `0x348f98` | **CAST** | `(unique, 0x1000007f, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| 18 | `0x348f9c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 19 | `0x348f9c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x1000003b, 4), (const, 0x1, 4)` | Integer addition |
| 20 | `0x348f9c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x348f9c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x1000003b, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x348fa0` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000083, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 23 | `0x348fa0` | **CAST** | `(unique, 0x10000083, 4)` | `(unique, 0x34700, 4)` | Type cast without changing bit representation |
| 24 | `0x348fa4` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Left bit shift |
| 25 | `0x348fa4` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x10000087, 8), (const, 0x21, 8)` | Signed (arithmetic) right bit shift |
| 26 | `0x348fa4` | **CAST** | `(unique, 0x10000087, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 27 | `0x348fac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x6bc00, 8)` | Direct function call |
| 28 | `0x348fac` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x348fac` | **INDIRECT** | `(ram, 0x990240, 4)` | `(unique, 0x26500, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x348fac` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x348fac` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x348fac` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x348fac` | **COPY** | `(unique, 0x10000043, 8)` | `(ram, 0x990238, 8)` | Direct copy/assignment of a value |
| 34 | `0x348fb8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x990238, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x348fb8` | **CBRANCH** | `` | `(ram, 0x348fd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x348fb8` | **COPY** | `(unique, 0x10000053, 4)` | `(unique, 0x1000004b, 4)` | Direct copy/assignment of a value |
| 37 | `0x348fb8` | **COPY** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 38 | `0x348fbc` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x1000008f, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x348fbc` | **CAST** | `(unique, 0x1000008f, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| 40 | `0x348fc8` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x10000093, 8), (ram, 0x990238, 8), (reg...` | Direct function call |
| 41 | `0x348fc8` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x348fc8` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x348fc8` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x348fc8` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x348fc8` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x348fc8` | **CAST** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 47 | `0x348fd0` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x1000009b, 8)` | Direct function call |
| 48 | `0x348fd0` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x348fd0` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x348fd0` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x348fd0` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x348fd0` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x348fd0` | **CAST** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000043, 8)` | Type cast without changing bit representation |
| 54 | `0x348fd4` | **COPY** | `(unique, 0x10000057, 4)` | `(ram, 0x990244, 4)` | Direct copy/assignment of a value |
| 55 | `0x348fd4` | **COPY** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 56 | `0x348fe4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100000ab, 4)` | Sign-extend integer to a larger bit-width |
| 57 | `0x348fe4` | **PTRADD** | `(unique, 0x100000af, 8)` | `(ram, 0x990238, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x348fe4` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x1000004f, 4), (unique, 0x10000053, 4), (unique, 0x10000057...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x348fe4` | **MULTIEQUAL** | `(unique, 0x10000073, 8)` | `(unique, 0x1000005b, 8), (unique, 0x10000063, 8), (unique, 0x1000006b...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x348fe4` | **MULTIEQUAL** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x348fe4` | **MULTIEQUAL** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x348fe4` | **MULTIEQUAL** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x348fe4` | **COPY** | `(ram, 0x990238, 8)` | `(unique, 0x100000a3, 8)` | Direct copy/assignment of a value |
| 64 | `0x348fe4` | **CAST** | `(unique, 0x100000a3, 8)` | `(unique, 0x10000073, 8)` | Type cast without changing bit representation |
| 65 | `0x348fe4` | **CAST** | `(unique, 0x100000ab, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 66 | `0x348fe4` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100000af, 8)` | Type cast without changing bit representation |
| 67 | `0x348ff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x4000, 1)` | Store value to memory address |
| 68 | `0x348ff0` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x348ff0` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x348ff0` | **INDIRECT** | `(ram, 0x990244, 4)` | `(unique, 0x1000007b, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x348ff0` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x348ff0` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x348ff0` | **COPY** | `(unique, 0x1000007b, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 74 | `0x348ff4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x348ff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 76 | `0x348ff4` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x348ff4` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x348ff4` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x348ff4` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x348ff4` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x348ff8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x348ff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 83 | `0x348ff8` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x348ff8` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x348ff8` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x348ff8` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x348ff8` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x348ffc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x348ffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 90 | `0x348ffc` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x348ffc` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x348ffc` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x348ffc` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x348ffc` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x349014` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 96 | `0x349014` | **COPY** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8)` | Direct copy/assignment of a value |
| 97 | `0x349014` | **COPY** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4)` | Direct copy/assignment of a value |
| 98 | `0x349014` | **COPY** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4)` | Direct copy/assignment of a value |
| 99 | `0x349014` | **COPY** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8)` | Direct copy/assignment of a value |
| 100 | `0x349014` | **COPY** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4)` | Direct copy/assignment of a value |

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
| iVar2 | (unique, 0x23d00, 4) | ? | — | 66 | 498 | 432 |
| pGVar1 | (unique, 0x22800, 8) | ? | — | 154 | 507 | 353 |
| red | (register, 0x4000, 1) | ? | — | 154 | 154 | 0 |
| green | (register, 0x4008, 1) | ? | — | 157 | 157 | 0 |
| blue | (register, 0x4010, 1) | ? | — | 160 | 160 | 0 |
| uVar4 | (unique, 0x1000004b, 4) | ? | — | 490 | 502 | 12 |
| uVar4 | (unique, 0x1000004f, 4) | ? | — | 369 | 491 | 122 |
| uVar4 | (unique, 0x10000053, 4) | ? | — | 369 | 492 | 123 |
| uVar4 | (unique, 0x10000057, 4) | ? | — | 369 | 493 | 124 |
| uVar4 | (register, 0x40d0, 4) | ? | — | 369 | 506 | 137 |
| __dest | (unique, 0x1000005b, 8) | ? | — | 444 | 494 | 50 |
| __dest | (unique, 0x10000063, 8) | ? | — | 444 | 495 | 51 |
| __dest | (unique, 0x1000006b, 8) | ? | — | 444 | 496 | 52 |
| __dest | (unique, 0x10000073, 8) | ? | — | 444 | 505 | 61 |
| __dest | (register, 0x4000, 8) | ? | — | 117 | 503 | 386 |
| __ptr | (unique, 0x10000043, 8) | ? | — | 489 | 504 | 15 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 104 | 500 | 396 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 103 | 219 | 116 |
| uVar3 | (unique, 0x1000003b, 4) | ? | — | 103 | 499 | 396 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| red | typedef GLubyte uchar | 1 |
| green | typedef GLubyte uchar | 1 |
| blue | typedef GLubyte uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x40d0, 4) | 0x348fe4 | CAST@0x348fe4 |
| __dest | (unique, 0x10000073, 8) | 0x348fe4 | CAST@0x348fe4 |
| uVar3 | (unique, 0x34700, 4) | 0x348f9c | INT_ZEXT@0x348f9c, CAST@0x348fa0 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 47

## Decompiler AST

Nodes: 211 | Edges: 210

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x348f3c | — |
| block_1 | BlockNode | B1 | 0x348f70 | — |
| block_2 | BlockNode | B2 | 0x348f84 | — |
| block_3 | BlockNode | B3 | 0x348f94 | — |
| block_4 | BlockNode | B4 | 0x348f9c | — |
| block_5 | BlockNode | B5 | 0x348f9c | — |
| block_6 | BlockNode | B6 | 0x348fbc | — |
| block_7 | BlockNode | B7 | 0x348fe4 | — |
| stmt_0 | StmtNode | assignment | 0x348f3c | 0 |
| expr_1 | ExprNode | (unique, 0x1000004b, 4) (ram, 0x990244, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x348f68 | 1 |
| expr_3 | ExprNode | (ram, 0x99024c, 4) (ram, 0x990248, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x348f6c | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (ram, 0x99024c, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x348f6c | 3 |
| expr_7 | ExprNode | None (ram, 0x348f84, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x348f78 | 4 |
| expr_9 | ExprNode | (ram, 0x990250, 4) (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x348f7c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (const, 0x4, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x348f80 | 6 |
| expr_13 | ExprNode | (ram, 0x990248, 8) (const, 0x400000004, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x348f84 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (ram, 0x99024c, 4), (register, 0x4040, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x348f84 | 8 |
| expr_17 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (ram, 0x990248, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x348f84 | 9 |
| expr_19 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (ram, 0x990250, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x348f88 | 10 |
| expr_21 | ExprNode | (unique, 0x23d00, 4) (ram, 0x990244, 4), (register, 0x4040, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x348f90 | 11 |
| expr_23 | ExprNode | (unique, 0x2200, 1) (ram, 0x990240, 4), (unique, 0x23d00, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x348f90 | 12 |
| expr_25 | ExprNode | None (ram, 0x348fe0, 1), (unique, 0x2200, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x348f90 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004f, 4) (unique, 0x1000004b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x348f90 | 14 |
| expr_29 | ExprNode | (unique, 0x1000005b, 8) (ram, 0x990238, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x348f94 | 15 |
| expr_31 | ExprNode | (unique, 0x1000003b, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x348f98 | 16 |
| expr_33 | ExprNode | (register, 0x107, 1) (unique, 0x1000007f, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x348f98 | 17 |
| expr_35 | ExprNode | (unique, 0x1000007f, 4) (unique, 0x1000003b, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x348f9c | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x348f9c | 19 |
| expr_39 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000003b, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x348f9c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x34700, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x348f9c | 21 |
| expr_43 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000003b, 4), (unique, 0x34700, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x348fa0 | 22 |
| expr_45 | ExprNode | (unique, 0x26500, 4) (unique, 0x10000083, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x348fa0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000083, 4) (unique, 0x34700, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x348fa4 | 24 |
| expr_49 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x348fa4 | 25 |
| expr_51 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x10000087, 8), (const, 0x21, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x348fa4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000087, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_54 | StmtNode | call | 0x348fac | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x6bc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x348fac | 28 |
| expr_57 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x75, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x348fac | 29 |
| expr_59 | ExprNode | (ram, 0x990240, 4) (unique, 0x26500, 4), (const, 0x75, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x348fac | 30 |
| expr_61 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x75, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x348fac | 31 |
| expr_63 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x75, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x348fac | 32 |
| expr_65 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x75, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x348fac | 33 |
| expr_67 | ExprNode | (unique, 0x10000043, 8) (ram, 0x990238, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x348fb8 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (ram, 0x990238, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x348fb8 | 35 |
| expr_71 | ExprNode | None (ram, 0x348fd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x348fb8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000053, 4) (unique, 0x1000004b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x348fb8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x348fbc | 38 |
| expr_77 | ExprNode | (register, 0x4010, 8) (unique, 0x1000008f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x348fbc | 39 |
| expr_79 | ExprNode | (unique, 0x1000008f, 4) (unique, 0x1000004b, 4) | — | — |
| stmt_80 | StmtNode | call | 0x348fc8 | 40 |
| expr_81 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x10000093, 8), (ram, 0x990238, 8), (regist... | — | — |
| stmt_82 | StmtNode | assignment | 0x348fc8 | 41 |
| expr_83 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x7f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x348fc8 | 42 |
| expr_85 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x7f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x348fc8 | 43 |
| expr_87 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x7f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x348fc8 | 44 |
| expr_89 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x7f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x348fc8 | 45 |
| expr_91 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x7f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x348fc8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | call | 0x348fd0 | 47 |
| expr_95 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x1000009b, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x348fd0 | 48 |
| expr_97 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x82, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x348fd0 | 49 |
| expr_99 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x82, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x348fd0 | 50 |
| expr_101 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x82, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x348fd0 | 51 |
| expr_103 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x82, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x348fd0 | 52 |
| expr_105 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x82, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x348fd0 | 53 |
| expr_107 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000043, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x348fd4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000057, 4) (ram, 0x990244, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x348fd4 | 55 |
| expr_111 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x348fe4 | 56 |
| expr_113 | ExprNode | (unique, 0xb700, 8) (unique, 0x100000ab, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x348fe4 | 57 |
| expr_115 | ExprNode | (unique, 0x100000af, 8) (ram, 0x990238, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x348fe4 | 58 |
| expr_117 | ExprNode | (register, 0x40d0, 4) (unique, 0x1000004f, 4), (unique, 0x10000053, 4), (uniq... | — | — |
| stmt_118 | StmtNode | assignment | 0x348fe4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000005b, 8), (unique, 0x10000063, 8), (un... | — | — |
| stmt_120 | StmtNode | assignment | 0x348fe4 | 60 |
| expr_121 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x348fe4 | 61 |
| expr_123 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x348fe4 | 62 |
| expr_125 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x348fe4 | 63 |
| expr_127 | ExprNode | (ram, 0x990238, 8) (unique, 0x100000a3, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x348fe4 | 64 |
| expr_129 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x10000073, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x348fe4 | 65 |
| expr_131 | ExprNode | (unique, 0x100000ab, 4) (register, 0x40d0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x348fe4 | 66 |
| expr_133 | ExprNode | (unique, 0x22800, 8) (unique, 0x100000af, 8) | — | — |
| stmt_134 | StmtNode | store | 0x348ff0 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x4000, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x348ff0 | 68 |
| expr_137 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x9a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x348ff0 | 69 |
| expr_139 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x9a, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x348ff0 | 70 |
| expr_141 | ExprNode | (ram, 0x990244, 4) (unique, 0x1000007b, 4), (const, 0x9a, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x348ff0 | 71 |
| expr_143 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x9a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x348ff0 | 72 |
| expr_145 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x9a, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x348ff0 | 73 |
| expr_147 | ExprNode | (unique, 0x1000007b, 4) (unique, 0x23d00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x348ff4 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | store | 0x348ff4 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x348ff4 | 76 |
| expr_153 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x9d, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x348ff4 | 77 |
| expr_155 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x9d, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x348ff4 | 78 |
| expr_157 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x9d, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x348ff4 | 79 |
| expr_159 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x9d, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x348ff4 | 80 |
| expr_161 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x9d, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x348ff8 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | store | 0x348ff8 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x348ff8 | 83 |
| expr_167 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0xa0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x348ff8 | 84 |
| expr_169 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0xa0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x348ff8 | 85 |
| expr_171 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0xa0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x348ff8 | 86 |
| expr_173 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0xa0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x348ff8 | 87 |
| expr_175 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0xa0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x348ffc | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | store | 0x348ffc | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x348ffc | 90 |
| expr_181 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0xa3, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x348ffc | 91 |
| expr_183 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0xa3, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x348ffc | 92 |
| expr_185 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0xa3, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x348ffc | 93 |
| expr_187 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0xa3, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x348ffc | 94 |
| expr_189 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0xa3, 4) | — | — |
| stmt_190 | StmtNode | return | 0x349014 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x349014 | 96 |
| expr_193 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x349014 | 97 |
| expr_195 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x349014 | 98 |
| expr_197 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x349014 | 99 |
| expr_199 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x349014 | 100 |
| expr_201 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x348f3c | (unique, 0x1000004b, 4) = copy((ram, 0x990244, 4)) | (unique, 0x1000004b, 4) | (ram, 0x990244, 4) | inferred |
| 1 | 0x348f68 | (ram, 0x99024c, 4) = subpiece((ram, 0x990248, 8), (const, 0x4, 8)) | (ram, 0x99024c, 4) | (ram, 0x990248, 8), (const, 0x4, 8) | inferred |
| 2 | 0x348f6c | (unique, 0x31300, 1) = int_equal((ram, 0x99024c, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x99024c, 4), (const, 0x0, 4) | inferred |
| 3 | 0x348f6c | if ((unique, 0x31300, 1)) goto (ram, 0x348f84, 1) |  | (ram, 0x348f84, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x348f78 | (ram, 0x990250, 4) = copy((const, 0x2, 4)) | (ram, 0x990250, 4) | (const, 0x2, 4) | inferred |
| 5 | 0x348f7c | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 6 | 0x348f80 | (ram, 0x990248, 8) = copy((const, 0x400000004, 8)) | (ram, 0x990248, 8) | (const, 0x400000004, 8) | inferred |
| 7 | 0x348f84 | (register, 0x4040, 4) = phi((ram, 0x99024c, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (ram, 0x99024c, 4), (register, 0x4040, 4) | inferred |
| 8 | 0x348f84 | (ram, 0x990248, 8) = phi((ram, 0x990248, 8), (ram, 0x990248, 8)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (ram, 0x990248, 8) | inferred |
| 9 | 0x348f84 | (ram, 0x990250, 4) = phi((ram, 0x990250, 4), (ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (ram, 0x990250, 4) | inferred |
| 10 | 0x348f88 | (unique, 0x23d00, 4) = (ram, 0x990244, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (ram, 0x990244, 4), (register, 0x4040, 4) | exact |
| 11 | 0x348f90 | (unique, 0x2200, 1) = int_sless((ram, 0x990240, 4), (unique, 0x23d00, 4)) | (unique, 0x2200, 1) | (ram, 0x990240, 4), (unique, 0x23d00, 4) | inferred |
| 12 | 0x348f90 | if ((unique, 0x2200, 1)) goto (ram, 0x348fe0, 1) |  | (ram, 0x348fe0, 1), (unique, 0x2200, 1) | inferred |
| 13 | 0x348f90 | (unique, 0x1000004f, 4) = copy((unique, 0x1000004b, 4)) | (unique, 0x1000004f, 4) | (unique, 0x1000004b, 4) | inferred |
| 14 | 0x348f90 | (unique, 0x1000005b, 8) = copy((ram, 0x990238, 8)) | (unique, 0x1000005b, 8) | (ram, 0x990238, 8) | inferred |
| 15 | 0x348f94 | (unique, 0x1000003b, 4) = int_mult((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x1000003b, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 16 | 0x348f98 | (register, 0x107, 1) = int_sless((unique, 0x1000007f, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x1000007f, 4), (const, 0x0, 4) | inferred |
| 17 | 0x348f98 | (unique, 0x1000007f, 4) = cast((unique, 0x1000003b, 4)) | (unique, 0x1000007f, 4) | (unique, 0x1000003b, 4) | inferred |
| 18 | 0x348f9c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 19 | 0x348f9c | (unique, 0x34700, 4) = (unique, 0x1000003b, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x1000003b, 4), (const, 0x1, 4) | exact |
| 20 | 0x348f9c | (register, 0x4040, 8) = int_zext((unique, 0x34700, 4)) | (register, 0x4040, 8) | (unique, 0x34700, 4) | inferred |
| 21 | 0x348f9c | (unique, 0x34700, 4) = phi((unique, 0x1000003b, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x1000003b, 4), (unique, 0x34700, 4) | inferred |
| 22 | 0x348fa0 | (unique, 0x26500, 4) = int_sright((unique, 0x10000083, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x10000083, 4), (const, 0x1, 4) | inferred |
| 23 | 0x348fa0 | (unique, 0x10000083, 4) = cast((unique, 0x34700, 4)) | (unique, 0x10000083, 4) | (unique, 0x34700, 4) | inferred |
| 24 | 0x348fa4 | (unique, 0x6bc00, 8) = int_left((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 25 | 0x348fa4 | (unique, 0x6bc00, 8) = int_sright((unique, 0x10000087, 8), (const, 0x21, 8)) | (unique, 0x6bc00, 8) | (unique, 0x10000087, 8), (const, 0x21, 8) | inferred |
| 26 | 0x348fa4 | (unique, 0x10000087, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x10000087, 8) | (unique, 0x6bc00, 8) | inferred |
| 27 | 0x348fac | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x6bc00, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x6bc00, 8) | inferred |
| 28 | 0x348fac | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x75, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x75, 4) | inferred |
| 29 | 0x348fac | (ram, 0x990240, 4) = indirect((unique, 0x26500, 4), (const, 0x75, 4)) | (ram, 0x990240, 4) | (unique, 0x26500, 4), (const, 0x75, 4) | inferred |
| 30 | 0x348fac | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x75, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x75, 4) | inferred |
| 31 | 0x348fac | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x75, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x75, 4) | inferred |
| 32 | 0x348fac | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x75, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x75, 4) | inferred |
| 33 | 0x348fac | (unique, 0x10000043, 8) = copy((ram, 0x990238, 8)) | (unique, 0x10000043, 8) | (ram, 0x990238, 8) | inferred |
| 34 | 0x348fb8 | (unique, 0x31600, 1) = int_notequal((ram, 0x990238, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x990238, 8), (const, 0x0, 8) | inferred |
| 35 | 0x348fb8 | if ((unique, 0x31600, 1)) goto (ram, 0x348fd8, 1) |  | (ram, 0x348fd8, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x348fb8 | (unique, 0x10000053, 4) = copy((unique, 0x1000004b, 4)) | (unique, 0x10000053, 4) | (unique, 0x1000004b, 4) | inferred |
| 37 | 0x348fb8 | (unique, 0x10000063, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x348fbc | (register, 0x4010, 8) = int_sext((unique, 0x1000008f, 4)) | (register, 0x4010, 8) | (unique, 0x1000008f, 4) | inferred |
| 39 | 0x348fbc | (unique, 0x1000008f, 4) = cast((unique, 0x1000004b, 4)) | (unique, 0x1000008f, 4) | (unique, 0x1000004b, 4) | inferred |
| 40 | 0x348fc8 | (ram, 0x31bd80, 8)((unique, 0x10000093, 8), (ram, 0x990238, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x10000093, 8), (ram, 0x990238, 8), (r... | inferred |
| 41 | 0x348fc8 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x7f, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x7f, 4) | inferred |
| 42 | 0x348fc8 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x7f, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x7f, 4) | inferred |
| 43 | 0x348fc8 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x7f, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x7f, 4) | inferred |
| 44 | 0x348fc8 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x7f, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x7f, 4) | inferred |
| 45 | 0x348fc8 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x7f, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x7f, 4) | inferred |
| 46 | 0x348fc8 | (unique, 0x10000093, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8) | inferred |
| 47 | 0x348fd0 | (ram, 0x32dd10, 8)((unique, 0x1000009b, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x1000009b, 8) | inferred |
| 48 | 0x348fd0 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x82, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x82, 4) | inferred |
| 49 | 0x348fd0 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x82, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x82, 4) | inferred |
| 50 | 0x348fd0 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x82, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x82, 4) | inferred |
| 51 | 0x348fd0 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x82, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x82, 4) | inferred |
| 52 | 0x348fd0 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x82, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x82, 4) | inferred |
| 53 | 0x348fd0 | (unique, 0x1000009b, 8) = cast((unique, 0x10000043, 8)) | (unique, 0x1000009b, 8) | (unique, 0x10000043, 8) | inferred |
| 54 | 0x348fd4 | (unique, 0x10000057, 4) = copy((ram, 0x990244, 4)) | (unique, 0x10000057, 4) | (ram, 0x990244, 4) | inferred |
| 55 | 0x348fd4 | (unique, 0x1000006b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8) | inferred |
| 56 | 0x348fe4 | (unique, 0xb700, 8) = int_sext((unique, 0x100000ab, 4)) | (unique, 0xb700, 8) | (unique, 0x100000ab, 4) | inferred |
| 57 | 0x348fe4 | (unique, 0x100000af, 8) = ptradd((ram, 0x990238, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x100000af, 8) | (ram, 0x990238, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 58 | 0x348fe4 | (register, 0x40d0, 4) = phi((unique, 0x1000004f, 4), (unique, 0x10000053, 4), (unique, 0x10000057, 4)) | (register, 0x40d0, 4) | (unique, 0x1000004f, 4), (unique, 0x10000053, 4), (unique, 0x100000... | inferred |
| 59 | 0x348fe4 | (unique, 0x10000073, 8) = phi((unique, 0x1000005b, 8), (unique, 0x10000063, 8), (unique, 0x1000006b, 8)) | (unique, 0x10000073, 8) | (unique, 0x1000005b, 8), (unique, 0x10000063, 8), (unique, 0x100000... | inferred |
| 60 | 0x348fe4 | (ram, 0x990240, 4) = phi((ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4) | inferred |
| 61 | 0x348fe4 | (ram, 0x990248, 8) = phi((ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8) | inferred |
| 62 | 0x348fe4 | (ram, 0x990250, 4) = phi((ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4) | inferred |
| 63 | 0x348fe4 | (ram, 0x990238, 8) = copy((unique, 0x100000a3, 8)) | (ram, 0x990238, 8) | (unique, 0x100000a3, 8) | inferred |
| 64 | 0x348fe4 | (unique, 0x100000a3, 8) = cast((unique, 0x10000073, 8)) | (unique, 0x100000a3, 8) | (unique, 0x10000073, 8) | inferred |
| 65 | 0x348fe4 | (unique, 0x100000ab, 4) = cast((register, 0x40d0, 4)) | (unique, 0x100000ab, 4) | (register, 0x40d0, 4) | inferred |
| 66 | 0x348fe4 | (unique, 0x22800, 8) = cast((unique, 0x100000af, 8)) | (unique, 0x22800, 8) | (unique, 0x100000af, 8) | inferred |
| 67 | 0x348ff0 | *((unique, 0x22800, 8)) = (register, 0x4000, 1) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x4000, 1) | exact |
| 68 | 0x348ff0 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x9a, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x9a, 4) | inferred |
| 69 | 0x348ff0 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x9a, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x9a, 4) | inferred |
| 70 | 0x348ff0 | (ram, 0x990244, 4) = indirect((unique, 0x1000007b, 4), (const, 0x9a, 4)) | (ram, 0x990244, 4) | (unique, 0x1000007b, 4), (const, 0x9a, 4) | inferred |
| 71 | 0x348ff0 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x9a, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x9a, 4) | inferred |
| 72 | 0x348ff0 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x9a, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x9a, 4) | inferred |
| 73 | 0x348ff0 | (unique, 0x1000007b, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x1000007b, 4) | (unique, 0x23d00, 4) | inferred |
| 74 | 0x348ff4 | (unique, 0xbc00, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 75 | 0x348ff4 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 76 | 0x348ff4 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x9d, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x9d, 4) | inferred |
| 77 | 0x348ff4 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x9d, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x9d, 4) | inferred |
| 78 | 0x348ff4 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x9d, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x9d, 4) | inferred |
| 79 | 0x348ff4 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x9d, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x9d, 4) | inferred |
| 80 | 0x348ff4 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x9d, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x9d, 4) | inferred |
| 81 | 0x348ff8 | (unique, 0xbc00, 8) = ptradd((unique, 0x22800, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 82 | 0x348ff8 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 83 | 0x348ff8 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0xa0, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0xa0, 4) | inferred |
| 84 | 0x348ff8 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0xa0, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0xa0, 4) | inferred |
| 85 | 0x348ff8 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0xa0, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0xa0, 4) | inferred |
| 86 | 0x348ff8 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0xa0, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0xa0, 4) | inferred |
| 87 | 0x348ff8 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0xa0, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0xa0, 4) | inferred |
| 88 | 0x348ffc | (unique, 0xbc00, 8) = ptradd((unique, 0x22800, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 89 | 0x348ffc | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 90 | 0x348ffc | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0xa3, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0xa3, 4) | inferred |
| 91 | 0x348ffc | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0xa3, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0xa3, 4) | inferred |
| 92 | 0x348ffc | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0xa3, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0xa3, 4) | inferred |
| 93 | 0x348ffc | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0xa3, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0xa3, 4) | inferred |
| 94 | 0x348ffc | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0xa3, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0xa3, 4) | inferred |
| 95 | 0x349014 | return  |  | (const, 0x0, 8) | inferred |
| 96 | 0x349014 | (ram, 0x990238, 8) = copy((ram, 0x990238, 8)) | (ram, 0x990238, 8) | (ram, 0x990238, 8) | inferred |
| 97 | 0x349014 | (ram, 0x990240, 4) = copy((ram, 0x990240, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4) | inferred |
| 98 | 0x349014 | (ram, 0x990244, 4) = copy((ram, 0x990244, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4) | inferred |
| 99 | 0x349014 | (ram, 0x990248, 8) = copy((ram, 0x990248, 8)) | (ram, 0x990248, 8) | (ram, 0x990248, 8) | inferred |
| 100 | 0x349014 | (ram, 0x990250, 4) = copy((ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4) | inferred |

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
    BB0["Block 0\n0x348f3c\n0x348f6c"]
    BB1["Block 1\n0x348f70\n0x348f80"]
    BB2["Block 2\n0x348f84\n0x348f90"]
    BB3["Block 3\n0x348f94\n0x348f9c"]
    BB4["Block 4\n0x348f9c\n0x348f9c"]
    BB5["Block 5\n0x348f9c\n0x348fb8"]
    BB6["Block 6\n0x348fbc\n0x348fd4"]
    BB7["Block 7\n0x348fe4\n0x349014"]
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
| 0 | 0x348f3c | 0x348f6c | 0 | 2 |
| 1 | 0x348f70 | 0x348f80 | 1 | 1 |
| 2 | 0x348f84 | 0x348f90 | 2 | 2 |
| 3 | 0x348f94 | 0x348f9c | 1 | 2 |
| 4 | 0x348f9c | 0x348f9c | 1 | 1 |
| 5 | 0x348f9c | 0x348fb8 | 2 | 2 |
| 6 | 0x348fbc | 0x348fd4 | 1 | 1 |
| 7 | 0x348fe4 | 0x349014 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x348f3c\n0x348f6f"]
    BB1["Block 1\n0x348f70\n0x348f83"]
    BB2["Block 2\n0x348f84\n0x348f93"]
    BB3["Block 3\n0x348f94\n0x348fbb"]
    BB4["Block 4\n0x348fbc\n0x348fd7"]
    BB5["Block 5\n0x348fd8\n0x348fdf"]
    BB6["Block 6\n0x348fe0\n0x348fe3"]
    BB7["Block 7\n0x348fe4\n0x349017"]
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
| 0 | 0x348f3c | 0x348f6f | 13 |
| 1 | 0x348f70 | 0x348f83 | 5 |
| 2 | 0x348f84 | 0x348f93 | 4 |
| 3 | 0x348f94 | 0x348fbb | 10 |
| 4 | 0x348fbc | 0x348fd7 | 7 |
| 5 | 0x348fd8 | 0x348fdf | 2 |
| 6 | 0x348fe0 | 0x348fe3 | 1 |
| 7 | 0x348fe4 | 0x349017 | 13 |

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
| parameter | red | typedef GLubyte uchar |
| parameter | green | typedef GLubyte uchar |
| parameter | blue | typedef GLubyte uchar |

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
    emu_glColor3ub["emu_glColor3ub"]
    malloc_callee["malloc"]
    emu_glColor3ub -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    emu_glColor3ub -->|"call"| memcpy_callee
    free_callee["free"]
    emu_glColor3ub -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x348fac` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x348fc8` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x348fd0` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8672f0` | — | — | INDIRECTION | No | Yes |
| `0x889520` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | emu_glColor3ub | — | WRITE | Yes | Yes |
