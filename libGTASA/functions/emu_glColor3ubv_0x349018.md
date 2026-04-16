# Function: `emu_glColor3ubv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x349018` |
| **Signature** | `void emu_glColor3ubv(GLubyte * v)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x349018` .. `0x3490f3` |

## Function Metadata

**Comment:**

EmuImmRendering.cpp:263
DWARF DIE: 3e217
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x349018
 * Signature: void emu_glColor3ubv(GLubyte * v)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: GLubyte * | GLubyte
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: typedef GLubyte uchar | typedef GLubyte uchar
 */

/* EmuImmRendering.cpp:263
   DWARF DIE: 3e217
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glColor3ubv(GLubyte *v)

{
  GLubyte *pGVar1;
  int iVar2;
  uint uVar3;
  GLubyte GVar4;
  GLubyte GVar5;
  GLubyte GVar6;
  undefined8 __ptr;
  undefined8 __dest;
  undefined4 uVar7;
  
  uVar7 = Imm.field_0.field_0.ColorArray.num;
                    /* Begin: inline void
                       Add4<unsigned_char,_RQVertexAttributeFormat::VAF_UByte>(EmuTypeBuffer * this,
                       uchar x, uchar y, uchar z, uchar w)
                       Unresolved local var: uchar * ptr@[???] */
  GVar4 = *v;
  GVar5 = v[1];
  GVar6 = v[2];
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
      memcpy((void *)__dest,Imm.field_0.field_0.ColorArray.data,(long)(int)uVar7);
      free((void *)__ptr);
      uVar7 = Imm.field_0.field_0.ColorArray.num;
    }
  }
  Imm.field_0.field_0.ColorArray.data = (char *)__dest;
  pGVar1 = (GLubyte *)(Imm.field_0.field_0.ColorArray.data + (int)uVar7);
  Imm.field_0.field_0.ColorArray.num = iVar2;
  *pGVar1 = GVar4;
  pGVar1[1] = GVar5;
  pGVar1[2] = GVar6;
  pGVar1[3] = 0xff;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x349018` | **COPY** | `(unique, 0x1000004b, 4)` | `(ram, 0x990244, 4)` | Direct copy/assignment of a value |
| 1 | `0x349034` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 2 | `0x349038` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x349038` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x349040` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x349040` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x349044` | **SUBPIECE** | `(ram, 0x99024c, 4)` | `(ram, 0x990248, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x349048` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x99024c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x349048` | **CBRANCH** | `` | `(ram, 0x349060, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 9 | `0x349054` | **COPY** | `(ram, 0x990250, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 10 | `0x349058` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 11 | `0x34905c` | **COPY** | `(ram, 0x990248, 8)` | `(const, 0x400000004, 8)` | Direct copy/assignment of a value |
| 12 | `0x349060` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0x99024c, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x349060` | **MULTIEQUAL** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (ram, 0x990248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x349060` | **MULTIEQUAL** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (ram, 0x990250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x349064` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x990244, 4), (register, 0x4040, 4)` | Integer addition |
| 16 | `0x34906c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0x990240, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 17 | `0x34906c` | **CBRANCH** | `` | `(ram, 0x3490bc, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 18 | `0x34906c` | **COPY** | `(unique, 0x1000004f, 4)` | `(unique, 0x1000004b, 4)` | Direct copy/assignment of a value |
| 19 | `0x34906c` | **COPY** | `(unique, 0x1000005b, 8)` | `(ram, 0x990238, 8)` | Direct copy/assignment of a value |
| 20 | `0x349070` | **INT_MULT** | `(unique, 0x1000003b, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Integer multiplication |
| 21 | `0x349074` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x1000007f, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 22 | `0x349074` | **CAST** | `(unique, 0x1000007f, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| 23 | `0x349078` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 24 | `0x349078` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x1000003b, 4), (const, 0x1, 4)` | Integer addition |
| 25 | `0x349078` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x349078` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x1000003b, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x34907c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000083, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 28 | `0x34907c` | **CAST** | `(unique, 0x10000083, 4)` | `(unique, 0x34700, 4)` | Type cast without changing bit representation |
| 29 | `0x349080` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Left bit shift |
| 30 | `0x349080` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x10000087, 8), (const, 0x21, 8)` | Signed (arithmetic) right bit shift |
| 31 | `0x349080` | **CAST** | `(unique, 0x10000087, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 32 | `0x349088` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x6bc00, 8)` | Direct function call |
| 33 | `0x349088` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x349088` | **INDIRECT** | `(ram, 0x990240, 4)` | `(unique, 0x26500, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x349088` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x349088` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x349088` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x349088` | **COPY** | `(unique, 0x10000043, 8)` | `(ram, 0x990238, 8)` | Direct copy/assignment of a value |
| 39 | `0x349094` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x990238, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x349094` | **CBRANCH** | `` | `(ram, 0x3490b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x349094` | **COPY** | `(unique, 0x10000053, 4)` | `(unique, 0x1000004b, 4)` | Direct copy/assignment of a value |
| 42 | `0x349094` | **COPY** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 43 | `0x349098` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x1000008f, 4)` | Sign-extend integer to a larger bit-width |
| 44 | `0x349098` | **CAST** | `(unique, 0x1000008f, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| 45 | `0x3490a4` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x10000093, 8), (ram, 0x990238, 8), (reg...` | Direct function call |
| 46 | `0x3490a4` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3490a4` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3490a4` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3490a4` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3490a4` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3490a4` | **CAST** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 52 | `0x3490ac` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x1000009b, 8)` | Direct function call |
| 53 | `0x3490ac` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3490ac` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3490ac` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3490ac` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3490ac` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3490ac` | **CAST** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000043, 8)` | Type cast without changing bit representation |
| 59 | `0x3490b0` | **COPY** | `(unique, 0x10000057, 4)` | `(ram, 0x990244, 4)` | Direct copy/assignment of a value |
| 60 | `0x3490b0` | **COPY** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 61 | `0x3490c0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100000ab, 4)` | Sign-extend integer to a larger bit-width |
| 62 | `0x3490c0` | **PTRADD** | `(unique, 0x100000af, 8)` | `(ram, 0x990238, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x3490c0` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x1000004f, 4), (unique, 0x10000053, 4), (unique, 0x10000057...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x3490c0` | **MULTIEQUAL** | `(unique, 0x10000073, 8)` | `(unique, 0x1000005b, 8), (unique, 0x10000063, 8), (unique, 0x1000006b...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x3490c0` | **MULTIEQUAL** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x3490c0` | **MULTIEQUAL** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x3490c0` | **MULTIEQUAL** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x3490c0` | **COPY** | `(ram, 0x990238, 8)` | `(unique, 0x100000a3, 8)` | Direct copy/assignment of a value |
| 69 | `0x3490c0` | **CAST** | `(unique, 0x100000a3, 8)` | `(unique, 0x10000073, 8)` | Type cast without changing bit representation |
| 70 | `0x3490c0` | **CAST** | `(unique, 0x100000ab, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 71 | `0x3490c0` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100000af, 8)` | Type cast without changing bit representation |
| 72 | `0x3490cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 73 | `0x3490cc` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3490cc` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3490cc` | **INDIRECT** | `(ram, 0x990244, 4)` | `(unique, 0x1000007b, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3490cc` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3490cc` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3490cc` | **COPY** | `(unique, 0x1000007b, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 79 | `0x3490d0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x3490d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 81 | `0x3490d0` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3490d0` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3490d0` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3490d0` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3490d0` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3490d4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x3490d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 88 | `0x3490d4` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3490d4` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3490d4` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3490d4` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3490d4` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3490d8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x3490d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 95 | `0x3490d8` | **INDIRECT** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3490d8` | **INDIRECT** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3490d8` | **INDIRECT** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3490d8` | **INDIRECT** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3490d8` | **INDIRECT** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3490f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 101 | `0x3490f0` | **COPY** | `(ram, 0x990238, 8)` | `(ram, 0x990238, 8)` | Direct copy/assignment of a value |
| 102 | `0x3490f0` | **COPY** | `(ram, 0x990240, 4)` | `(ram, 0x990240, 4)` | Direct copy/assignment of a value |
| 103 | `0x3490f0` | **COPY** | `(ram, 0x990244, 4)` | `(ram, 0x990244, 4)` | Direct copy/assignment of a value |
| 104 | `0x3490f0` | **COPY** | `(ram, 0x990248, 8)` | `(ram, 0x990248, 8)` | Direct copy/assignment of a value |
| 105 | `0x3490f0` | **COPY** | `(ram, 0x990250, 4)` | `(ram, 0x990250, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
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
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __ptr | (unique, 0x10000043, 8) | ? | — | 480 | 495 | 15 |
| __dest | (unique, 0x1000005b, 8) | ? | — | 435 | 485 | 50 |
| __dest | (unique, 0x10000063, 8) | ? | — | 435 | 486 | 51 |
| __dest | (unique, 0x1000006b, 8) | ? | — | 435 | 487 | 52 |
| __dest | (unique, 0x10000073, 8) | ? | — | 435 | 496 | 61 |
| __dest | (register, 0x4000, 8) | ? | — | 123 | 494 | 371 |
| uVar7 | (unique, 0x1000004b, 4) | ? | — | 481 | 493 | 12 |
| uVar7 | (unique, 0x1000004f, 4) | ? | — | 360 | 482 | 122 |
| uVar7 | (unique, 0x10000053, 4) | ? | — | 360 | 483 | 123 |
| uVar7 | (unique, 0x10000057, 4) | ? | — | 360 | 484 | 124 |
| uVar7 | (register, 0x40d0, 4) | ? | — | 360 | 497 | 137 |
| pGVar1 | (unique, 0x22800, 8) | ? | — | 160 | 498 | 338 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 72 | 489 | 417 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 110 | 491 | 381 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 109 | 222 | 113 |
| uVar3 | (unique, 0x1000003b, 4) | ? | — | 109 | 490 | 381 |
| GVar4 | (unique, 0x4a100, 1) | ? | — | 39 | 160 | 121 |
| GVar5 | (unique, 0x4a100, 1) | ? | — | 42 | 163 | 121 |
| GVar6 | (unique, 0x4a100, 1) | ? | — | 47 | 166 | 119 |
| v | (register, 0x4000, 8) | ? | — | 39 | 46 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| v | GLubyte * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __dest | (unique, 0x10000073, 8) | 0x3490c0 | CAST@0x3490c0 |
| uVar7 | (register, 0x40d0, 4) | 0x3490c0 | CAST@0x3490c0 |
| uVar3 | (unique, 0x34700, 4) | 0x349078 | INT_ZEXT@0x349078, CAST@0x34907c |

### SSA Def-Use Graph

Nodes: 20 | Edges: 53

## Decompiler AST

Nodes: 221 | Edges: 220

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x349018 | — |
| block_1 | BlockNode | B1 | 0x34904c | — |
| block_2 | BlockNode | B2 | 0x349060 | — |
| block_3 | BlockNode | B3 | 0x349070 | — |
| block_4 | BlockNode | B4 | 0x349078 | — |
| block_5 | BlockNode | B5 | 0x349078 | — |
| block_6 | BlockNode | B6 | 0x349098 | — |
| block_7 | BlockNode | B7 | 0x3490c0 | — |
| stmt_0 | StmtNode | assignment | 0x349018 | 0 |
| expr_1 | ExprNode | (unique, 0x1000004b, 4) (ram, 0x990244, 4) | — | — |
| stmt_2 | StmtNode | load | 0x349034 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x349038 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | load | 0x349038 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x349040 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | load | 0x349040 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x349044 | 6 |
| expr_13 | ExprNode | (ram, 0x99024c, 4) (ram, 0x990248, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x349048 | 7 |
| expr_15 | ExprNode | (unique, 0x31300, 1) (ram, 0x99024c, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x349048 | 8 |
| expr_17 | ExprNode | None (ram, 0x349060, 1), (unique, 0x31300, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x349054 | 9 |
| expr_19 | ExprNode | (ram, 0x990250, 4) (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x349058 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (const, 0x4, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x34905c | 11 |
| expr_23 | ExprNode | (ram, 0x990248, 8) (const, 0x400000004, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x349060 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 4) (ram, 0x99024c, 4), (register, 0x4040, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x349060 | 13 |
| expr_27 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (ram, 0x990248, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x349060 | 14 |
| expr_29 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (ram, 0x990250, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x349064 | 15 |
| expr_31 | ExprNode | (unique, 0x23d00, 4) (ram, 0x990244, 4), (register, 0x4040, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x34906c | 16 |
| expr_33 | ExprNode | (unique, 0x2200, 1) (ram, 0x990240, 4), (unique, 0x23d00, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x34906c | 17 |
| expr_35 | ExprNode | None (ram, 0x3490bc, 1), (unique, 0x2200, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x34906c | 18 |
| expr_37 | ExprNode | (unique, 0x1000004f, 4) (unique, 0x1000004b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x34906c | 19 |
| expr_39 | ExprNode | (unique, 0x1000005b, 8) (ram, 0x990238, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x349070 | 20 |
| expr_41 | ExprNode | (unique, 0x1000003b, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x349074 | 21 |
| expr_43 | ExprNode | (register, 0x107, 1) (unique, 0x1000007f, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x349074 | 22 |
| expr_45 | ExprNode | (unique, 0x1000007f, 4) (unique, 0x1000003b, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x349078 | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x349078 | 24 |
| expr_49 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000003b, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x349078 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (unique, 0x34700, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x349078 | 26 |
| expr_53 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000003b, 4), (unique, 0x34700, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x34907c | 27 |
| expr_55 | ExprNode | (unique, 0x26500, 4) (unique, 0x10000083, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x34907c | 28 |
| expr_57 | ExprNode | (unique, 0x10000083, 4) (unique, 0x34700, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x349080 | 29 |
| expr_59 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x349080 | 30 |
| expr_61 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x10000087, 8), (const, 0x21, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x349080 | 31 |
| expr_63 | ExprNode | (unique, 0x10000087, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_64 | StmtNode | call | 0x349088 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x6bc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x349088 | 33 |
| expr_67 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x7b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x349088 | 34 |
| expr_69 | ExprNode | (ram, 0x990240, 4) (unique, 0x26500, 4), (const, 0x7b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x349088 | 35 |
| expr_71 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x7b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x349088 | 36 |
| expr_73 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x7b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x349088 | 37 |
| expr_75 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x7b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x349088 | 38 |
| expr_77 | ExprNode | (unique, 0x10000043, 8) (ram, 0x990238, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x349094 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (ram, 0x990238, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x349094 | 40 |
| expr_81 | ExprNode | None (ram, 0x3490b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x349094 | 41 |
| expr_83 | ExprNode | (unique, 0x10000053, 4) (unique, 0x1000004b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x349094 | 42 |
| expr_85 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x349098 | 43 |
| expr_87 | ExprNode | (register, 0x4010, 8) (unique, 0x1000008f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x349098 | 44 |
| expr_89 | ExprNode | (unique, 0x1000008f, 4) (unique, 0x1000004b, 4) | — | — |
| stmt_90 | StmtNode | call | 0x3490a4 | 45 |
| expr_91 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x10000093, 8), (ram, 0x990238, 8), (regist... | — | — |
| stmt_92 | StmtNode | assignment | 0x3490a4 | 46 |
| expr_93 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x85, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3490a4 | 47 |
| expr_95 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x85, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3490a4 | 48 |
| expr_97 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x85, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3490a4 | 49 |
| expr_99 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x85, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3490a4 | 50 |
| expr_101 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x85, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3490a4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | call | 0x3490ac | 52 |
| expr_105 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x1000009b, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3490ac | 53 |
| expr_107 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0x88, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3490ac | 54 |
| expr_109 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0x88, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3490ac | 55 |
| expr_111 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0x88, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3490ac | 56 |
| expr_113 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0x88, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3490ac | 57 |
| expr_115 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0x88, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3490ac | 58 |
| expr_117 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000043, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3490b0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000057, 4) (ram, 0x990244, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3490b0 | 60 |
| expr_121 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3490c0 | 61 |
| expr_123 | ExprNode | (unique, 0xb700, 8) (unique, 0x100000ab, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3490c0 | 62 |
| expr_125 | ExprNode | (unique, 0x100000af, 8) (ram, 0x990238, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3490c0 | 63 |
| expr_127 | ExprNode | (register, 0x40d0, 4) (unique, 0x1000004f, 4), (unique, 0x10000053, 4), (uniq... | — | — |
| stmt_128 | StmtNode | assignment | 0x3490c0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000005b, 8), (unique, 0x10000063, 8), (un... | — | — |
| stmt_130 | StmtNode | assignment | 0x3490c0 | 65 |
| expr_131 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3490c0 | 66 |
| expr_133 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3490c0 | 67 |
| expr_135 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3490c0 | 68 |
| expr_137 | ExprNode | (ram, 0x990238, 8) (unique, 0x100000a3, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3490c0 | 69 |
| expr_139 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x10000073, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3490c0 | 70 |
| expr_141 | ExprNode | (unique, 0x100000ab, 4) (register, 0x40d0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3490c0 | 71 |
| expr_143 | ExprNode | (unique, 0x22800, 8) (unique, 0x100000af, 8) | — | — |
| stmt_144 | StmtNode | store | 0x3490cc | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x4a100, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x3490cc | 73 |
| expr_147 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0xa0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3490cc | 74 |
| expr_149 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0xa0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3490cc | 75 |
| expr_151 | ExprNode | (ram, 0x990244, 4) (unique, 0x1000007b, 4), (const, 0xa0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3490cc | 76 |
| expr_153 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0xa0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3490cc | 77 |
| expr_155 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0xa0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3490cc | 78 |
| expr_157 | ExprNode | (unique, 0x1000007b, 4) (unique, 0x23d00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3490d0 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_160 | StmtNode | store | 0x3490d0 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x3490d0 | 81 |
| expr_163 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0xa3, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3490d0 | 82 |
| expr_165 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0xa3, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3490d0 | 83 |
| expr_167 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0xa3, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3490d0 | 84 |
| expr_169 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0xa3, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3490d0 | 85 |
| expr_171 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0xa3, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3490d4 | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | store | 0x3490d4 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3490d4 | 88 |
| expr_177 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0xa6, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3490d4 | 89 |
| expr_179 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0xa6, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3490d4 | 90 |
| expr_181 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0xa6, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3490d4 | 91 |
| expr_183 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0xa6, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3490d4 | 92 |
| expr_185 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0xa6, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3490d8 | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_188 | StmtNode | store | 0x3490d8 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x3490d8 | 95 |
| expr_191 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8), (const, 0xa9, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3490d8 | 96 |
| expr_193 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4), (const, 0xa9, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3490d8 | 97 |
| expr_195 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4), (const, 0xa9, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3490d8 | 98 |
| expr_197 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8), (const, 0xa9, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3490d8 | 99 |
| expr_199 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4), (const, 0xa9, 4) | — | — |
| stmt_200 | StmtNode | return | 0x3490f0 | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3490f0 | 101 |
| expr_203 | ExprNode | (ram, 0x990238, 8) (ram, 0x990238, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3490f0 | 102 |
| expr_205 | ExprNode | (ram, 0x990240, 4) (ram, 0x990240, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3490f0 | 103 |
| expr_207 | ExprNode | (ram, 0x990244, 4) (ram, 0x990244, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3490f0 | 104 |
| expr_209 | ExprNode | (ram, 0x990248, 8) (ram, 0x990248, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3490f0 | 105 |
| expr_211 | ExprNode | (ram, 0x990250, 4) (ram, 0x990250, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x349018 | (unique, 0x1000004b, 4) = copy((ram, 0x990244, 4)) | (unique, 0x1000004b, 4) | (ram, 0x990244, 4) | inferred |
| 1 | 0x349034 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 2 | 0x349038 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 3 | 0x349038 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x349040 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 5 | 0x349040 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x349044 | (ram, 0x99024c, 4) = subpiece((ram, 0x990248, 8), (const, 0x4, 8)) | (ram, 0x99024c, 4) | (ram, 0x990248, 8), (const, 0x4, 8) | inferred |
| 7 | 0x349048 | (unique, 0x31300, 1) = int_equal((ram, 0x99024c, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x99024c, 4), (const, 0x0, 4) | inferred |
| 8 | 0x349048 | if ((unique, 0x31300, 1)) goto (ram, 0x349060, 1) |  | (ram, 0x349060, 1), (unique, 0x31300, 1) | inferred |
| 9 | 0x349054 | (ram, 0x990250, 4) = copy((const, 0x2, 4)) | (ram, 0x990250, 4) | (const, 0x2, 4) | inferred |
| 10 | 0x349058 | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 11 | 0x34905c | (ram, 0x990248, 8) = copy((const, 0x400000004, 8)) | (ram, 0x990248, 8) | (const, 0x400000004, 8) | inferred |
| 12 | 0x349060 | (register, 0x4040, 4) = phi((ram, 0x99024c, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (ram, 0x99024c, 4), (register, 0x4040, 4) | inferred |
| 13 | 0x349060 | (ram, 0x990248, 8) = phi((ram, 0x990248, 8), (ram, 0x990248, 8)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (ram, 0x990248, 8) | inferred |
| 14 | 0x349060 | (ram, 0x990250, 4) = phi((ram, 0x990250, 4), (ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (ram, 0x990250, 4) | inferred |
| 15 | 0x349064 | (unique, 0x23d00, 4) = (ram, 0x990244, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (ram, 0x990244, 4), (register, 0x4040, 4) | exact |
| 16 | 0x34906c | (unique, 0x2200, 1) = int_sless((ram, 0x990240, 4), (unique, 0x23d00, 4)) | (unique, 0x2200, 1) | (ram, 0x990240, 4), (unique, 0x23d00, 4) | inferred |
| 17 | 0x34906c | if ((unique, 0x2200, 1)) goto (ram, 0x3490bc, 1) |  | (ram, 0x3490bc, 1), (unique, 0x2200, 1) | inferred |
| 18 | 0x34906c | (unique, 0x1000004f, 4) = copy((unique, 0x1000004b, 4)) | (unique, 0x1000004f, 4) | (unique, 0x1000004b, 4) | inferred |
| 19 | 0x34906c | (unique, 0x1000005b, 8) = copy((ram, 0x990238, 8)) | (unique, 0x1000005b, 8) | (ram, 0x990238, 8) | inferred |
| 20 | 0x349070 | (unique, 0x1000003b, 4) = int_mult((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x1000003b, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 21 | 0x349074 | (register, 0x107, 1) = int_sless((unique, 0x1000007f, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x1000007f, 4), (const, 0x0, 4) | inferred |
| 22 | 0x349074 | (unique, 0x1000007f, 4) = cast((unique, 0x1000003b, 4)) | (unique, 0x1000007f, 4) | (unique, 0x1000003b, 4) | inferred |
| 23 | 0x349078 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 24 | 0x349078 | (unique, 0x34700, 4) = (unique, 0x1000003b, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x1000003b, 4), (const, 0x1, 4) | exact |
| 25 | 0x349078 | (register, 0x4040, 8) = int_zext((unique, 0x34700, 4)) | (register, 0x4040, 8) | (unique, 0x34700, 4) | inferred |
| 26 | 0x349078 | (unique, 0x34700, 4) = phi((unique, 0x1000003b, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x1000003b, 4), (unique, 0x34700, 4) | inferred |
| 27 | 0x34907c | (unique, 0x26500, 4) = int_sright((unique, 0x10000083, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x10000083, 4), (const, 0x1, 4) | inferred |
| 28 | 0x34907c | (unique, 0x10000083, 4) = cast((unique, 0x34700, 4)) | (unique, 0x10000083, 4) | (unique, 0x34700, 4) | inferred |
| 29 | 0x349080 | (unique, 0x6bc00, 8) = int_left((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 30 | 0x349080 | (unique, 0x6bc00, 8) = int_sright((unique, 0x10000087, 8), (const, 0x21, 8)) | (unique, 0x6bc00, 8) | (unique, 0x10000087, 8), (const, 0x21, 8) | inferred |
| 31 | 0x349080 | (unique, 0x10000087, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x10000087, 8) | (unique, 0x6bc00, 8) | inferred |
| 32 | 0x349088 | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x6bc00, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x6bc00, 8) | inferred |
| 33 | 0x349088 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x7b, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x7b, 4) | inferred |
| 34 | 0x349088 | (ram, 0x990240, 4) = indirect((unique, 0x26500, 4), (const, 0x7b, 4)) | (ram, 0x990240, 4) | (unique, 0x26500, 4), (const, 0x7b, 4) | inferred |
| 35 | 0x349088 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x7b, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x7b, 4) | inferred |
| 36 | 0x349088 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x7b, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x7b, 4) | inferred |
| 37 | 0x349088 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x7b, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x7b, 4) | inferred |
| 38 | 0x349088 | (unique, 0x10000043, 8) = copy((ram, 0x990238, 8)) | (unique, 0x10000043, 8) | (ram, 0x990238, 8) | inferred |
| 39 | 0x349094 | (unique, 0x31600, 1) = int_notequal((ram, 0x990238, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x990238, 8), (const, 0x0, 8) | inferred |
| 40 | 0x349094 | if ((unique, 0x31600, 1)) goto (ram, 0x3490b4, 1) |  | (ram, 0x3490b4, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x349094 | (unique, 0x10000053, 4) = copy((unique, 0x1000004b, 4)) | (unique, 0x10000053, 4) | (unique, 0x1000004b, 4) | inferred |
| 42 | 0x349094 | (unique, 0x10000063, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8) | inferred |
| 43 | 0x349098 | (register, 0x4010, 8) = int_sext((unique, 0x1000008f, 4)) | (register, 0x4010, 8) | (unique, 0x1000008f, 4) | inferred |
| 44 | 0x349098 | (unique, 0x1000008f, 4) = cast((unique, 0x1000004b, 4)) | (unique, 0x1000008f, 4) | (unique, 0x1000004b, 4) | inferred |
| 45 | 0x3490a4 | (ram, 0x31bd80, 8)((unique, 0x10000093, 8), (ram, 0x990238, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x10000093, 8), (ram, 0x990238, 8), (r... | inferred |
| 46 | 0x3490a4 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x85, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x85, 4) | inferred |
| 47 | 0x3490a4 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x85, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x85, 4) | inferred |
| 48 | 0x3490a4 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x85, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x85, 4) | inferred |
| 49 | 0x3490a4 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x85, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x85, 4) | inferred |
| 50 | 0x3490a4 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x85, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x85, 4) | inferred |
| 51 | 0x3490a4 | (unique, 0x10000093, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x3490ac | (ram, 0x32dd10, 8)((unique, 0x1000009b, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x1000009b, 8) | inferred |
| 53 | 0x3490ac | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0x88, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0x88, 4) | inferred |
| 54 | 0x3490ac | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0x88, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0x88, 4) | inferred |
| 55 | 0x3490ac | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0x88, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0x88, 4) | inferred |
| 56 | 0x3490ac | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0x88, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0x88, 4) | inferred |
| 57 | 0x3490ac | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0x88, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0x88, 4) | inferred |
| 58 | 0x3490ac | (unique, 0x1000009b, 8) = cast((unique, 0x10000043, 8)) | (unique, 0x1000009b, 8) | (unique, 0x10000043, 8) | inferred |
| 59 | 0x3490b0 | (unique, 0x10000057, 4) = copy((ram, 0x990244, 4)) | (unique, 0x10000057, 4) | (ram, 0x990244, 4) | inferred |
| 60 | 0x3490b0 | (unique, 0x1000006b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8) | inferred |
| 61 | 0x3490c0 | (unique, 0xb700, 8) = int_sext((unique, 0x100000ab, 4)) | (unique, 0xb700, 8) | (unique, 0x100000ab, 4) | inferred |
| 62 | 0x3490c0 | (unique, 0x100000af, 8) = ptradd((ram, 0x990238, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x100000af, 8) | (ram, 0x990238, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 63 | 0x3490c0 | (register, 0x40d0, 4) = phi((unique, 0x1000004f, 4), (unique, 0x10000053, 4), (unique, 0x10000057, 4)) | (register, 0x40d0, 4) | (unique, 0x1000004f, 4), (unique, 0x10000053, 4), (unique, 0x100000... | inferred |
| 64 | 0x3490c0 | (unique, 0x10000073, 8) = phi((unique, 0x1000005b, 8), (unique, 0x10000063, 8), (unique, 0x1000006b, 8)) | (unique, 0x10000073, 8) | (unique, 0x1000005b, 8), (unique, 0x10000063, 8), (unique, 0x100000... | inferred |
| 65 | 0x3490c0 | (ram, 0x990240, 4) = phi((ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (ram, 0x990240, 4), (ram, 0x990240, 4) | inferred |
| 66 | 0x3490c0 | (ram, 0x990248, 8) = phi((ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (ram, 0x990248, 8), (ram, 0x990248, 8) | inferred |
| 67 | 0x3490c0 | (ram, 0x990250, 4) = phi((ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (ram, 0x990250, 4), (ram, 0x990250, 4) | inferred |
| 68 | 0x3490c0 | (ram, 0x990238, 8) = copy((unique, 0x100000a3, 8)) | (ram, 0x990238, 8) | (unique, 0x100000a3, 8) | inferred |
| 69 | 0x3490c0 | (unique, 0x100000a3, 8) = cast((unique, 0x10000073, 8)) | (unique, 0x100000a3, 8) | (unique, 0x10000073, 8) | inferred |
| 70 | 0x3490c0 | (unique, 0x100000ab, 4) = cast((register, 0x40d0, 4)) | (unique, 0x100000ab, 4) | (register, 0x40d0, 4) | inferred |
| 71 | 0x3490c0 | (unique, 0x22800, 8) = cast((unique, 0x100000af, 8)) | (unique, 0x22800, 8) | (unique, 0x100000af, 8) | inferred |
| 72 | 0x3490cc | *((unique, 0x22800, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x4a100, 1) | exact |
| 73 | 0x3490cc | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0xa0, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0xa0, 4) | inferred |
| 74 | 0x3490cc | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0xa0, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0xa0, 4) | inferred |
| 75 | 0x3490cc | (ram, 0x990244, 4) = indirect((unique, 0x1000007b, 4), (const, 0xa0, 4)) | (ram, 0x990244, 4) | (unique, 0x1000007b, 4), (const, 0xa0, 4) | inferred |
| 76 | 0x3490cc | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0xa0, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0xa0, 4) | inferred |
| 77 | 0x3490cc | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0xa0, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0xa0, 4) | inferred |
| 78 | 0x3490cc | (unique, 0x1000007b, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x1000007b, 4) | (unique, 0x23d00, 4) | inferred |
| 79 | 0x3490d0 | (unique, 0xbc00, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 80 | 0x3490d0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 81 | 0x3490d0 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0xa3, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0xa3, 4) | inferred |
| 82 | 0x3490d0 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0xa3, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0xa3, 4) | inferred |
| 83 | 0x3490d0 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0xa3, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0xa3, 4) | inferred |
| 84 | 0x3490d0 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0xa3, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0xa3, 4) | inferred |
| 85 | 0x3490d0 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0xa3, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0xa3, 4) | inferred |
| 86 | 0x3490d4 | (unique, 0xbc00, 8) = ptradd((unique, 0x22800, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 87 | 0x3490d4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 88 | 0x3490d4 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0xa6, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0xa6, 4) | inferred |
| 89 | 0x3490d4 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0xa6, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0xa6, 4) | inferred |
| 90 | 0x3490d4 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0xa6, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0xa6, 4) | inferred |
| 91 | 0x3490d4 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0xa6, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0xa6, 4) | inferred |
| 92 | 0x3490d4 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0xa6, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0xa6, 4) | inferred |
| 93 | 0x3490d8 | (unique, 0xbc00, 8) = ptradd((unique, 0x22800, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 94 | 0x3490d8 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 95 | 0x3490d8 | (ram, 0x990238, 8) = indirect((ram, 0x990238, 8), (const, 0xa9, 4)) | (ram, 0x990238, 8) | (ram, 0x990238, 8), (const, 0xa9, 4) | inferred |
| 96 | 0x3490d8 | (ram, 0x990240, 4) = indirect((ram, 0x990240, 4), (const, 0xa9, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4), (const, 0xa9, 4) | inferred |
| 97 | 0x3490d8 | (ram, 0x990244, 4) = indirect((ram, 0x990244, 4), (const, 0xa9, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4), (const, 0xa9, 4) | inferred |
| 98 | 0x3490d8 | (ram, 0x990248, 8) = indirect((ram, 0x990248, 8), (const, 0xa9, 4)) | (ram, 0x990248, 8) | (ram, 0x990248, 8), (const, 0xa9, 4) | inferred |
| 99 | 0x3490d8 | (ram, 0x990250, 4) = indirect((ram, 0x990250, 4), (const, 0xa9, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4), (const, 0xa9, 4) | inferred |
| 100 | 0x3490f0 | return  |  | (const, 0x0, 8) | inferred |
| 101 | 0x3490f0 | (ram, 0x990238, 8) = copy((ram, 0x990238, 8)) | (ram, 0x990238, 8) | (ram, 0x990238, 8) | inferred |
| 102 | 0x3490f0 | (ram, 0x990240, 4) = copy((ram, 0x990240, 4)) | (ram, 0x990240, 4) | (ram, 0x990240, 4) | inferred |
| 103 | 0x3490f0 | (ram, 0x990244, 4) = copy((ram, 0x990244, 4)) | (ram, 0x990244, 4) | (ram, 0x990244, 4) | inferred |
| 104 | 0x3490f0 | (ram, 0x990248, 8) = copy((ram, 0x990248, 8)) | (ram, 0x990248, 8) | (ram, 0x990248, 8) | inferred |
| 105 | 0x3490f0 | (ram, 0x990250, 4) = copy((ram, 0x990250, 4)) | (ram, 0x990250, 4) | (ram, 0x990250, 4) | inferred |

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
    BB0["Block 0\n0x349018\n0x349048"]
    BB1["Block 1\n0x34904c\n0x34905c"]
    BB2["Block 2\n0x349060\n0x34906c"]
    BB3["Block 3\n0x349070\n0x349078"]
    BB4["Block 4\n0x349078\n0x349078"]
    BB5["Block 5\n0x349078\n0x349094"]
    BB6["Block 6\n0x349098\n0x3490b0"]
    BB7["Block 7\n0x3490c0\n0x3490f0"]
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
| 0 | 0x349018 | 0x349048 | 0 | 2 |
| 1 | 0x34904c | 0x34905c | 1 | 1 |
| 2 | 0x349060 | 0x34906c | 2 | 2 |
| 3 | 0x349070 | 0x349078 | 1 | 2 |
| 4 | 0x349078 | 0x349078 | 1 | 1 |
| 5 | 0x349078 | 0x349094 | 2 | 2 |
| 6 | 0x349098 | 0x3490b0 | 1 | 1 |
| 7 | 0x3490c0 | 0x3490f0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x349018\n0x34904b"]
    BB1["Block 1\n0x34904c\n0x34905f"]
    BB2["Block 2\n0x349060\n0x34906f"]
    BB3["Block 3\n0x349070\n0x349097"]
    BB4["Block 4\n0x349098\n0x3490b3"]
    BB5["Block 5\n0x3490b4\n0x3490bb"]
    BB6["Block 6\n0x3490bc\n0x3490bf"]
    BB7["Block 7\n0x3490c0\n0x3490f3"]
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
| 0 | 0x349018 | 0x34904b | 13 |
| 1 | 0x34904c | 0x34905f | 5 |
| 2 | 0x349060 | 0x34906f | 4 |
| 3 | 0x349070 | 0x349097 | 10 |
| 4 | 0x349098 | 0x3490b3 | 7 |
| 5 | 0x3490b4 | 0x3490bb | 2 |
| 6 | 0x3490bc | 0x3490bf | 1 |
| 7 | 0x3490c0 | 0x3490f3 | 13 |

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
| parameter | v | GLubyte * |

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
    emu_glColor3ubv["emu_glColor3ubv"]
    malloc_callee["malloc"]
    emu_glColor3ubv -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    emu_glColor3ubv -->|"call"| memcpy_callee
    free_callee["free"]
    emu_glColor3ubv -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x349088` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3490a4` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3490ac` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8672f8` | — | — | INDIRECTION | No | Yes |
| `0x889550` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | emu_glColor3ubv | — | WRITE | Yes | Yes |
