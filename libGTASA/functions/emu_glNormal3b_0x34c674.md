# Function: `emu_glNormal3b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34c674` |
| **Signature** | `void emu_glNormal3b(GLbyte nx, GLbyte ny, GLbyte nz)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x34c674` .. `0x34c747` |

## Function Metadata

**Comment:**

EmuImmRendering.cpp:539
DWARF DIE: 4093e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34c674
 * Signature: void emu_glNormal3b(GLbyte nx, GLbyte ny, GLbyte nz)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: typedef GLbyte char | typedef GLbyte char
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: uint | uint
 */

/* EmuImmRendering.cpp:539
   DWARF DIE: 4093e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glNormal3b(GLbyte nx,GLbyte ny,GLbyte nz)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  undefined8 __ptr;
  undefined8 __dest;
  undefined4 uVar4;
  
  uVar4 = Imm.field_0.field_0.NormalArray.num;
                    /* Begin: inline void
                       Add3<signed_char,_RQVertexAttributeFormat::VAF_Byte>(EmuTypeBuffer * this,
                       char x, char y, char z)
                       Unresolved local var: char * ptr@[???] */
  if (Imm.field_0.field_0.NormalArray.typeSize == 0) {
    Imm.field_0.field_0.NormalArray.type = VAF_Byte;
    Imm.field_0.field_0.NormalArray.typeSize = 3;
    Imm.field_0._80_8_ = 0x300000003;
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
  pcVar1 = Imm.field_0.field_0.NormalArray.data + (int)uVar4;
  Imm.field_0.field_0.NormalArray.num = iVar2;
  *pcVar1 = nx;
  pcVar1[1] = ny;
  pcVar1[2] = nz;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34c674` | **COPY** | `(unique, 0x1000004b, 4)` | `(ram, 0x990224, 4)` | Direct copy/assignment of a value |
| 1 | `0x34c6a0` | **SUBPIECE** | `(ram, 0x99022c, 4)` | `(ram, 0x990228, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x34c6a4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x99022c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x34c6a4` | **CBRANCH** | `` | `(ram, 0x34c6bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x34c6b0` | **COPY** | `(ram, 0x990230, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 5 | `0x34c6b4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 6 | `0x34c6b8` | **COPY** | `(ram, 0x990228, 8)` | `(const, 0x300000003, 8)` | Direct copy/assignment of a value |
| 7 | `0x34c6bc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0x99022c, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x34c6bc` | **MULTIEQUAL** | `(ram, 0x990228, 8)` | `(ram, 0x990228, 8), (ram, 0x990228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x34c6bc` | **MULTIEQUAL** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4), (ram, 0x990230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x34c6c0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x990224, 4), (register, 0x4040, 4)` | Integer addition |
| 11 | `0x34c6c8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0x990220, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 12 | `0x34c6c8` | **CBRANCH** | `` | `(ram, 0x34c718, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 13 | `0x34c6c8` | **COPY** | `(unique, 0x1000004f, 4)` | `(unique, 0x1000004b, 4)` | Direct copy/assignment of a value |
| 14 | `0x34c6c8` | **COPY** | `(unique, 0x1000005b, 8)` | `(ram, 0x990218, 8)` | Direct copy/assignment of a value |
| 15 | `0x34c6cc` | **INT_MULT** | `(unique, 0x1000003b, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Integer multiplication |
| 16 | `0x34c6d0` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x1000007f, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 17 | `0x34c6d0` | **CAST** | `(unique, 0x1000007f, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| 18 | `0x34c6d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 19 | `0x34c6d4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x1000003b, 4), (const, 0x1, 4)` | Integer addition |
| 20 | `0x34c6d4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x34c6d4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x1000003b, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x34c6d8` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000083, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 23 | `0x34c6d8` | **CAST** | `(unique, 0x10000083, 4)` | `(unique, 0x34700, 4)` | Type cast without changing bit representation |
| 24 | `0x34c6dc` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Left bit shift |
| 25 | `0x34c6dc` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x10000087, 8), (const, 0x21, 8)` | Signed (arithmetic) right bit shift |
| 26 | `0x34c6dc` | **CAST** | `(unique, 0x10000087, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 27 | `0x34c6e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x6bc00, 8)` | Direct function call |
| 28 | `0x34c6e4` | **INDIRECT** | `(ram, 0x990218, 8)` | `(ram, 0x990218, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x34c6e4` | **INDIRECT** | `(ram, 0x990220, 4)` | `(unique, 0x26500, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x34c6e4` | **INDIRECT** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x34c6e4` | **INDIRECT** | `(ram, 0x990228, 8)` | `(ram, 0x990228, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x34c6e4` | **INDIRECT** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x34c6e4` | **COPY** | `(unique, 0x10000043, 8)` | `(ram, 0x990218, 8)` | Direct copy/assignment of a value |
| 34 | `0x34c6f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x990218, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x34c6f0` | **CBRANCH** | `` | `(ram, 0x34c710, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x34c6f0` | **COPY** | `(unique, 0x10000053, 4)` | `(unique, 0x1000004b, 4)` | Direct copy/assignment of a value |
| 37 | `0x34c6f0` | **COPY** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 38 | `0x34c6f4` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x1000008f, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x34c6f4` | **CAST** | `(unique, 0x1000008f, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| 40 | `0x34c700` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x10000093, 8), (ram, 0x990218, 8), (reg...` | Direct function call |
| 41 | `0x34c700` | **INDIRECT** | `(ram, 0x990218, 8)` | `(ram, 0x990218, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x34c700` | **INDIRECT** | `(ram, 0x990220, 4)` | `(ram, 0x990220, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x34c700` | **INDIRECT** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x34c700` | **INDIRECT** | `(ram, 0x990228, 8)` | `(ram, 0x990228, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x34c700` | **INDIRECT** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x34c700` | **CAST** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 47 | `0x34c708` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x1000009b, 8)` | Direct function call |
| 48 | `0x34c708` | **INDIRECT** | `(ram, 0x990218, 8)` | `(ram, 0x990218, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x34c708` | **INDIRECT** | `(ram, 0x990220, 4)` | `(ram, 0x990220, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x34c708` | **INDIRECT** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x34c708` | **INDIRECT** | `(ram, 0x990228, 8)` | `(ram, 0x990228, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x34c708` | **INDIRECT** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x34c708` | **CAST** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000043, 8)` | Type cast without changing bit representation |
| 54 | `0x34c70c` | **COPY** | `(unique, 0x10000057, 4)` | `(ram, 0x990224, 4)` | Direct copy/assignment of a value |
| 55 | `0x34c70c` | **COPY** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 56 | `0x34c71c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100000ab, 4)` | Sign-extend integer to a larger bit-width |
| 57 | `0x34c71c` | **PTRADD** | `(unique, 0x22800, 8)` | `(ram, 0x990218, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x34c71c` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x1000004f, 4), (unique, 0x10000053, 4), (unique, 0x10000057...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x34c71c` | **MULTIEQUAL** | `(unique, 0x10000073, 8)` | `(unique, 0x1000005b, 8), (unique, 0x10000063, 8), (unique, 0x1000006b...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x34c71c` | **MULTIEQUAL** | `(ram, 0x990220, 4)` | `(ram, 0x990220, 4), (ram, 0x990220, 4), (ram, 0x990220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x34c71c` | **MULTIEQUAL** | `(ram, 0x990228, 8)` | `(ram, 0x990228, 8), (ram, 0x990228, 8), (ram, 0x990228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x34c71c` | **MULTIEQUAL** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4), (ram, 0x990230, 4), (ram, 0x990230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x34c71c` | **COPY** | `(ram, 0x990218, 8)` | `(unique, 0x100000a3, 8)` | Direct copy/assignment of a value |
| 64 | `0x34c71c` | **CAST** | `(unique, 0x100000a3, 8)` | `(unique, 0x10000073, 8)` | Type cast without changing bit representation |
| 65 | `0x34c71c` | **CAST** | `(unique, 0x100000ab, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 66 | `0x34c724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x4000, 1)` | Store value to memory address |
| 67 | `0x34c724` | **INDIRECT** | `(ram, 0x990218, 8)` | `(ram, 0x990218, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x34c724` | **INDIRECT** | `(ram, 0x990220, 4)` | `(ram, 0x990220, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x34c724` | **INDIRECT** | `(ram, 0x990224, 4)` | `(unique, 0x1000007b, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x34c724` | **INDIRECT** | `(ram, 0x990228, 8)` | `(ram, 0x990228, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x34c724` | **INDIRECT** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x34c724` | **COPY** | `(unique, 0x1000007b, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 73 | `0x34c728` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x34c728` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 75 | `0x34c728` | **INDIRECT** | `(ram, 0x990218, 8)` | `(ram, 0x990218, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x34c728` | **INDIRECT** | `(ram, 0x990220, 4)` | `(ram, 0x990220, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x34c728` | **INDIRECT** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x34c728` | **INDIRECT** | `(ram, 0x990228, 8)` | `(ram, 0x990228, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x34c728` | **INDIRECT** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x34c72c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x34c72c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 82 | `0x34c72c` | **INDIRECT** | `(ram, 0x990218, 8)` | `(ram, 0x990218, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x34c72c` | **INDIRECT** | `(ram, 0x990220, 4)` | `(ram, 0x990220, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x34c72c` | **INDIRECT** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x34c72c` | **INDIRECT** | `(ram, 0x990228, 8)` | `(ram, 0x990228, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x34c72c` | **INDIRECT** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x34c744` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 88 | `0x34c744` | **COPY** | `(ram, 0x990218, 8)` | `(ram, 0x990218, 8)` | Direct copy/assignment of a value |
| 89 | `0x34c744` | **COPY** | `(ram, 0x990220, 4)` | `(ram, 0x990220, 4)` | Direct copy/assignment of a value |
| 90 | `0x34c744` | **COPY** | `(ram, 0x990224, 4)` | `(ram, 0x990224, 4)` | Direct copy/assignment of a value |
| 91 | `0x34c744` | **COPY** | `(ram, 0x990228, 8)` | `(ram, 0x990228, 8)` | Direct copy/assignment of a value |
| 92 | `0x34c744` | **COPY** | `(ram, 0x990230, 4)` | `(ram, 0x990230, 4)` | Direct copy/assignment of a value |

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
| nx | (register, 0x4000, 1) | ? | — | 154 | 154 | 0 |
| ny | (register, 0x4008, 1) | ? | — | 157 | 157 | 0 |
| nz | (register, 0x4010, 1) | ? | — | 160 | 160 | 0 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 69 | 490 | 421 |
| pcVar1 | (unique, 0x22800, 8) | ? | — | 146 | 159 | 13 |
| uVar4 | (unique, 0x1000004b, 4) | ? | — | 482 | 494 | 12 |
| uVar4 | (unique, 0x1000004f, 4) | ? | — | 367 | 483 | 116 |
| uVar4 | (unique, 0x10000053, 4) | ? | — | 367 | 484 | 117 |
| uVar4 | (unique, 0x10000057, 4) | ? | — | 367 | 485 | 118 |
| uVar4 | (register, 0x40d0, 4) | ? | — | 367 | 498 | 131 |
| __dest | (unique, 0x1000005b, 8) | ? | — | 440 | 486 | 46 |
| __dest | (unique, 0x10000063, 8) | ? | — | 440 | 487 | 47 |
| __dest | (unique, 0x1000006b, 8) | ? | — | 440 | 488 | 48 |
| __dest | (unique, 0x10000073, 8) | ? | — | 440 | 497 | 57 |
| __dest | (register, 0x4000, 8) | ? | — | 120 | 495 | 375 |
| __ptr | (unique, 0x10000043, 8) | ? | — | 481 | 496 | 15 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 107 | 492 | 385 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 106 | 218 | 112 |
| uVar3 | (unique, 0x1000003b, 4) | ? | — | 106 | 491 | 385 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nx | typedef GLbyte char | 1 |
| ny | typedef GLbyte char | 1 |
| nz | typedef GLbyte char | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x40d0, 4) | 0x34c71c | CAST@0x34c71c |
| __dest | (unique, 0x10000073, 8) | 0x34c71c | CAST@0x34c71c |
| uVar3 | (unique, 0x34700, 4) | 0x34c6d4 | INT_ZEXT@0x34c6d4, CAST@0x34c6d8 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 46

## Decompiler AST

Nodes: 195 | Edges: 194

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34c674 | — |
| block_1 | BlockNode | B1 | 0x34c6a8 | — |
| block_2 | BlockNode | B2 | 0x34c6bc | — |
| block_3 | BlockNode | B3 | 0x34c6cc | — |
| block_4 | BlockNode | B4 | 0x34c6d4 | — |
| block_5 | BlockNode | B5 | 0x34c6d4 | — |
| block_6 | BlockNode | B6 | 0x34c6f4 | — |
| block_7 | BlockNode | B7 | 0x34c71c | — |
| stmt_0 | StmtNode | assignment | 0x34c674 | 0 |
| expr_1 | ExprNode | (unique, 0x1000004b, 4) (ram, 0x990224, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x34c6a0 | 1 |
| expr_3 | ExprNode | (ram, 0x99022c, 4) (ram, 0x990228, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x34c6a4 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (ram, 0x99022c, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x34c6a4 | 3 |
| expr_7 | ExprNode | None (ram, 0x34c6bc, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x34c6b0 | 4 |
| expr_9 | ExprNode | (ram, 0x990230, 4) (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x34c6b4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (const, 0x3, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x34c6b8 | 6 |
| expr_13 | ExprNode | (ram, 0x990228, 8) (const, 0x300000003, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x34c6bc | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (ram, 0x99022c, 4), (register, 0x4040, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x34c6bc | 8 |
| expr_17 | ExprNode | (ram, 0x990228, 8) (ram, 0x990228, 8), (ram, 0x990228, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x34c6bc | 9 |
| expr_19 | ExprNode | (ram, 0x990230, 4) (ram, 0x990230, 4), (ram, 0x990230, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x34c6c0 | 10 |
| expr_21 | ExprNode | (unique, 0x23d00, 4) (ram, 0x990224, 4), (register, 0x4040, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x34c6c8 | 11 |
| expr_23 | ExprNode | (unique, 0x2200, 1) (ram, 0x990220, 4), (unique, 0x23d00, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x34c6c8 | 12 |
| expr_25 | ExprNode | None (ram, 0x34c718, 1), (unique, 0x2200, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x34c6c8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004f, 4) (unique, 0x1000004b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x34c6c8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000005b, 8) (ram, 0x990218, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x34c6cc | 15 |
| expr_31 | ExprNode | (unique, 0x1000003b, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x34c6d0 | 16 |
| expr_33 | ExprNode | (register, 0x107, 1) (unique, 0x1000007f, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x34c6d0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000007f, 4) (unique, 0x1000003b, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x34c6d4 | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x34c6d4 | 19 |
| expr_39 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000003b, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x34c6d4 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x34700, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x34c6d4 | 21 |
| expr_43 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000003b, 4), (unique, 0x34700, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x34c6d8 | 22 |
| expr_45 | ExprNode | (unique, 0x26500, 4) (unique, 0x10000083, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x34c6d8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000083, 4) (unique, 0x34700, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x34c6dc | 24 |
| expr_49 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x34c6dc | 25 |
| expr_51 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x10000087, 8), (const, 0x21, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x34c6dc | 26 |
| expr_53 | ExprNode | (unique, 0x10000087, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_54 | StmtNode | call | 0x34c6e4 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x6bc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x34c6e4 | 28 |
| expr_57 | ExprNode | (ram, 0x990218, 8) (ram, 0x990218, 8), (const, 0x78, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x34c6e4 | 29 |
| expr_59 | ExprNode | (ram, 0x990220, 4) (unique, 0x26500, 4), (const, 0x78, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x34c6e4 | 30 |
| expr_61 | ExprNode | (ram, 0x990224, 4) (ram, 0x990224, 4), (const, 0x78, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x34c6e4 | 31 |
| expr_63 | ExprNode | (ram, 0x990228, 8) (ram, 0x990228, 8), (const, 0x78, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x34c6e4 | 32 |
| expr_65 | ExprNode | (ram, 0x990230, 4) (ram, 0x990230, 4), (const, 0x78, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x34c6e4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000043, 8) (ram, 0x990218, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x34c6f0 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (ram, 0x990218, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x34c6f0 | 35 |
| expr_71 | ExprNode | None (ram, 0x34c710, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x34c6f0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000053, 4) (unique, 0x1000004b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x34c6f0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x34c6f4 | 38 |
| expr_77 | ExprNode | (register, 0x4010, 8) (unique, 0x1000008f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x34c6f4 | 39 |
| expr_79 | ExprNode | (unique, 0x1000008f, 4) (unique, 0x1000004b, 4) | — | — |
| stmt_80 | StmtNode | call | 0x34c700 | 40 |
| expr_81 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x10000093, 8), (ram, 0x990218, 8), (regist... | — | — |
| stmt_82 | StmtNode | assignment | 0x34c700 | 41 |
| expr_83 | ExprNode | (ram, 0x990218, 8) (ram, 0x990218, 8), (const, 0x82, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x34c700 | 42 |
| expr_85 | ExprNode | (ram, 0x990220, 4) (ram, 0x990220, 4), (const, 0x82, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x34c700 | 43 |
| expr_87 | ExprNode | (ram, 0x990224, 4) (ram, 0x990224, 4), (const, 0x82, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x34c700 | 44 |
| expr_89 | ExprNode | (ram, 0x990228, 8) (ram, 0x990228, 8), (const, 0x82, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x34c700 | 45 |
| expr_91 | ExprNode | (ram, 0x990230, 4) (ram, 0x990230, 4), (const, 0x82, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x34c700 | 46 |
| expr_93 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | call | 0x34c708 | 47 |
| expr_95 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x1000009b, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x34c708 | 48 |
| expr_97 | ExprNode | (ram, 0x990218, 8) (ram, 0x990218, 8), (const, 0x85, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x34c708 | 49 |
| expr_99 | ExprNode | (ram, 0x990220, 4) (ram, 0x990220, 4), (const, 0x85, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x34c708 | 50 |
| expr_101 | ExprNode | (ram, 0x990224, 4) (ram, 0x990224, 4), (const, 0x85, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x34c708 | 51 |
| expr_103 | ExprNode | (ram, 0x990228, 8) (ram, 0x990228, 8), (const, 0x85, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x34c708 | 52 |
| expr_105 | ExprNode | (ram, 0x990230, 4) (ram, 0x990230, 4), (const, 0x85, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x34c708 | 53 |
| expr_107 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000043, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x34c70c | 54 |
| expr_109 | ExprNode | (unique, 0x10000057, 4) (ram, 0x990224, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x34c70c | 55 |
| expr_111 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x34c71c | 56 |
| expr_113 | ExprNode | (unique, 0xb700, 8) (unique, 0x100000ab, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x34c71c | 57 |
| expr_115 | ExprNode | (unique, 0x22800, 8) (ram, 0x990218, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x34c71c | 58 |
| expr_117 | ExprNode | (register, 0x40d0, 4) (unique, 0x1000004f, 4), (unique, 0x10000053, 4), (uniq... | — | — |
| stmt_118 | StmtNode | assignment | 0x34c71c | 59 |
| expr_119 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000005b, 8), (unique, 0x10000063, 8), (un... | — | — |
| stmt_120 | StmtNode | assignment | 0x34c71c | 60 |
| expr_121 | ExprNode | (ram, 0x990220, 4) (ram, 0x990220, 4), (ram, 0x990220, 4), (ram, 0x990220, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x34c71c | 61 |
| expr_123 | ExprNode | (ram, 0x990228, 8) (ram, 0x990228, 8), (ram, 0x990228, 8), (ram, 0x990228, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x34c71c | 62 |
| expr_125 | ExprNode | (ram, 0x990230, 4) (ram, 0x990230, 4), (ram, 0x990230, 4), (ram, 0x990230, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x34c71c | 63 |
| expr_127 | ExprNode | (ram, 0x990218, 8) (unique, 0x100000a3, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x34c71c | 64 |
| expr_129 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x10000073, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x34c71c | 65 |
| expr_131 | ExprNode | (unique, 0x100000ab, 4) (register, 0x40d0, 4) | — | — |
| stmt_132 | StmtNode | store | 0x34c724 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x4000, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x34c724 | 67 |
| expr_135 | ExprNode | (ram, 0x990218, 8) (ram, 0x990218, 8), (const, 0x9a, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x34c724 | 68 |
| expr_137 | ExprNode | (ram, 0x990220, 4) (ram, 0x990220, 4), (const, 0x9a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x34c724 | 69 |
| expr_139 | ExprNode | (ram, 0x990224, 4) (unique, 0x1000007b, 4), (const, 0x9a, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x34c724 | 70 |
| expr_141 | ExprNode | (ram, 0x990228, 8) (ram, 0x990228, 8), (const, 0x9a, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x34c724 | 71 |
| expr_143 | ExprNode | (ram, 0x990230, 4) (ram, 0x990230, 4), (const, 0x9a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x34c724 | 72 |
| expr_145 | ExprNode | (unique, 0x1000007b, 4) (unique, 0x23d00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x34c728 | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_148 | StmtNode | store | 0x34c728 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x34c728 | 75 |
| expr_151 | ExprNode | (ram, 0x990218, 8) (ram, 0x990218, 8), (const, 0x9d, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x34c728 | 76 |
| expr_153 | ExprNode | (ram, 0x990220, 4) (ram, 0x990220, 4), (const, 0x9d, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x34c728 | 77 |
| expr_155 | ExprNode | (ram, 0x990224, 4) (ram, 0x990224, 4), (const, 0x9d, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x34c728 | 78 |
| expr_157 | ExprNode | (ram, 0x990228, 8) (ram, 0x990228, 8), (const, 0x9d, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x34c728 | 79 |
| expr_159 | ExprNode | (ram, 0x990230, 4) (ram, 0x990230, 4), (const, 0x9d, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x34c72c | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | store | 0x34c72c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x34c72c | 82 |
| expr_165 | ExprNode | (ram, 0x990218, 8) (ram, 0x990218, 8), (const, 0xa0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x34c72c | 83 |
| expr_167 | ExprNode | (ram, 0x990220, 4) (ram, 0x990220, 4), (const, 0xa0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x34c72c | 84 |
| expr_169 | ExprNode | (ram, 0x990224, 4) (ram, 0x990224, 4), (const, 0xa0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x34c72c | 85 |
| expr_171 | ExprNode | (ram, 0x990228, 8) (ram, 0x990228, 8), (const, 0xa0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x34c72c | 86 |
| expr_173 | ExprNode | (ram, 0x990230, 4) (ram, 0x990230, 4), (const, 0xa0, 4) | — | — |
| stmt_174 | StmtNode | return | 0x34c744 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x34c744 | 88 |
| expr_177 | ExprNode | (ram, 0x990218, 8) (ram, 0x990218, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x34c744 | 89 |
| expr_179 | ExprNode | (ram, 0x990220, 4) (ram, 0x990220, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x34c744 | 90 |
| expr_181 | ExprNode | (ram, 0x990224, 4) (ram, 0x990224, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x34c744 | 91 |
| expr_183 | ExprNode | (ram, 0x990228, 8) (ram, 0x990228, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x34c744 | 92 |
| expr_185 | ExprNode | (ram, 0x990230, 4) (ram, 0x990230, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34c674 | (unique, 0x1000004b, 4) = copy((ram, 0x990224, 4)) | (unique, 0x1000004b, 4) | (ram, 0x990224, 4) | inferred |
| 1 | 0x34c6a0 | (ram, 0x99022c, 4) = subpiece((ram, 0x990228, 8), (const, 0x4, 8)) | (ram, 0x99022c, 4) | (ram, 0x990228, 8), (const, 0x4, 8) | inferred |
| 2 | 0x34c6a4 | (unique, 0x31300, 1) = int_equal((ram, 0x99022c, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x99022c, 4), (const, 0x0, 4) | inferred |
| 3 | 0x34c6a4 | if ((unique, 0x31300, 1)) goto (ram, 0x34c6bc, 1) |  | (ram, 0x34c6bc, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x34c6b0 | (ram, 0x990230, 4) = copy((const, 0x1, 4)) | (ram, 0x990230, 4) | (const, 0x1, 4) | inferred |
| 5 | 0x34c6b4 | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 6 | 0x34c6b8 | (ram, 0x990228, 8) = copy((const, 0x300000003, 8)) | (ram, 0x990228, 8) | (const, 0x300000003, 8) | inferred |
| 7 | 0x34c6bc | (register, 0x4040, 4) = phi((ram, 0x99022c, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (ram, 0x99022c, 4), (register, 0x4040, 4) | inferred |
| 8 | 0x34c6bc | (ram, 0x990228, 8) = phi((ram, 0x990228, 8), (ram, 0x990228, 8)) | (ram, 0x990228, 8) | (ram, 0x990228, 8), (ram, 0x990228, 8) | inferred |
| 9 | 0x34c6bc | (ram, 0x990230, 4) = phi((ram, 0x990230, 4), (ram, 0x990230, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4), (ram, 0x990230, 4) | inferred |
| 10 | 0x34c6c0 | (unique, 0x23d00, 4) = (ram, 0x990224, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (ram, 0x990224, 4), (register, 0x4040, 4) | exact |
| 11 | 0x34c6c8 | (unique, 0x2200, 1) = int_sless((ram, 0x990220, 4), (unique, 0x23d00, 4)) | (unique, 0x2200, 1) | (ram, 0x990220, 4), (unique, 0x23d00, 4) | inferred |
| 12 | 0x34c6c8 | if ((unique, 0x2200, 1)) goto (ram, 0x34c718, 1) |  | (ram, 0x34c718, 1), (unique, 0x2200, 1) | inferred |
| 13 | 0x34c6c8 | (unique, 0x1000004f, 4) = copy((unique, 0x1000004b, 4)) | (unique, 0x1000004f, 4) | (unique, 0x1000004b, 4) | inferred |
| 14 | 0x34c6c8 | (unique, 0x1000005b, 8) = copy((ram, 0x990218, 8)) | (unique, 0x1000005b, 8) | (ram, 0x990218, 8) | inferred |
| 15 | 0x34c6cc | (unique, 0x1000003b, 4) = int_mult((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x1000003b, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 16 | 0x34c6d0 | (register, 0x107, 1) = int_sless((unique, 0x1000007f, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x1000007f, 4), (const, 0x0, 4) | inferred |
| 17 | 0x34c6d0 | (unique, 0x1000007f, 4) = cast((unique, 0x1000003b, 4)) | (unique, 0x1000007f, 4) | (unique, 0x1000003b, 4) | inferred |
| 18 | 0x34c6d4 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 19 | 0x34c6d4 | (unique, 0x34700, 4) = (unique, 0x1000003b, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x1000003b, 4), (const, 0x1, 4) | exact |
| 20 | 0x34c6d4 | (register, 0x4040, 8) = int_zext((unique, 0x34700, 4)) | (register, 0x4040, 8) | (unique, 0x34700, 4) | inferred |
| 21 | 0x34c6d4 | (unique, 0x34700, 4) = phi((unique, 0x1000003b, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x1000003b, 4), (unique, 0x34700, 4) | inferred |
| 22 | 0x34c6d8 | (unique, 0x26500, 4) = int_sright((unique, 0x10000083, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x10000083, 4), (const, 0x1, 4) | inferred |
| 23 | 0x34c6d8 | (unique, 0x10000083, 4) = cast((unique, 0x34700, 4)) | (unique, 0x10000083, 4) | (unique, 0x34700, 4) | inferred |
| 24 | 0x34c6dc | (unique, 0x6bc00, 8) = int_left((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 25 | 0x34c6dc | (unique, 0x6bc00, 8) = int_sright((unique, 0x10000087, 8), (const, 0x21, 8)) | (unique, 0x6bc00, 8) | (unique, 0x10000087, 8), (const, 0x21, 8) | inferred |
| 26 | 0x34c6dc | (unique, 0x10000087, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x10000087, 8) | (unique, 0x6bc00, 8) | inferred |
| 27 | 0x34c6e4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x6bc00, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x6bc00, 8) | inferred |
| 28 | 0x34c6e4 | (ram, 0x990218, 8) = indirect((ram, 0x990218, 8), (const, 0x78, 4)) | (ram, 0x990218, 8) | (ram, 0x990218, 8), (const, 0x78, 4) | inferred |
| 29 | 0x34c6e4 | (ram, 0x990220, 4) = indirect((unique, 0x26500, 4), (const, 0x78, 4)) | (ram, 0x990220, 4) | (unique, 0x26500, 4), (const, 0x78, 4) | inferred |
| 30 | 0x34c6e4 | (ram, 0x990224, 4) = indirect((ram, 0x990224, 4), (const, 0x78, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4), (const, 0x78, 4) | inferred |
| 31 | 0x34c6e4 | (ram, 0x990228, 8) = indirect((ram, 0x990228, 8), (const, 0x78, 4)) | (ram, 0x990228, 8) | (ram, 0x990228, 8), (const, 0x78, 4) | inferred |
| 32 | 0x34c6e4 | (ram, 0x990230, 4) = indirect((ram, 0x990230, 4), (const, 0x78, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4), (const, 0x78, 4) | inferred |
| 33 | 0x34c6e4 | (unique, 0x10000043, 8) = copy((ram, 0x990218, 8)) | (unique, 0x10000043, 8) | (ram, 0x990218, 8) | inferred |
| 34 | 0x34c6f0 | (unique, 0x31600, 1) = int_notequal((ram, 0x990218, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x990218, 8), (const, 0x0, 8) | inferred |
| 35 | 0x34c6f0 | if ((unique, 0x31600, 1)) goto (ram, 0x34c710, 1) |  | (ram, 0x34c710, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x34c6f0 | (unique, 0x10000053, 4) = copy((unique, 0x1000004b, 4)) | (unique, 0x10000053, 4) | (unique, 0x1000004b, 4) | inferred |
| 37 | 0x34c6f0 | (unique, 0x10000063, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x34c6f4 | (register, 0x4010, 8) = int_sext((unique, 0x1000008f, 4)) | (register, 0x4010, 8) | (unique, 0x1000008f, 4) | inferred |
| 39 | 0x34c6f4 | (unique, 0x1000008f, 4) = cast((unique, 0x1000004b, 4)) | (unique, 0x1000008f, 4) | (unique, 0x1000004b, 4) | inferred |
| 40 | 0x34c700 | (ram, 0x31bd80, 8)((unique, 0x10000093, 8), (ram, 0x990218, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x10000093, 8), (ram, 0x990218, 8), (r... | inferred |
| 41 | 0x34c700 | (ram, 0x990218, 8) = indirect((ram, 0x990218, 8), (const, 0x82, 4)) | (ram, 0x990218, 8) | (ram, 0x990218, 8), (const, 0x82, 4) | inferred |
| 42 | 0x34c700 | (ram, 0x990220, 4) = indirect((ram, 0x990220, 4), (const, 0x82, 4)) | (ram, 0x990220, 4) | (ram, 0x990220, 4), (const, 0x82, 4) | inferred |
| 43 | 0x34c700 | (ram, 0x990224, 4) = indirect((ram, 0x990224, 4), (const, 0x82, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4), (const, 0x82, 4) | inferred |
| 44 | 0x34c700 | (ram, 0x990228, 8) = indirect((ram, 0x990228, 8), (const, 0x82, 4)) | (ram, 0x990228, 8) | (ram, 0x990228, 8), (const, 0x82, 4) | inferred |
| 45 | 0x34c700 | (ram, 0x990230, 4) = indirect((ram, 0x990230, 4), (const, 0x82, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4), (const, 0x82, 4) | inferred |
| 46 | 0x34c700 | (unique, 0x10000093, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8) | inferred |
| 47 | 0x34c708 | (ram, 0x32dd10, 8)((unique, 0x1000009b, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x1000009b, 8) | inferred |
| 48 | 0x34c708 | (ram, 0x990218, 8) = indirect((ram, 0x990218, 8), (const, 0x85, 4)) | (ram, 0x990218, 8) | (ram, 0x990218, 8), (const, 0x85, 4) | inferred |
| 49 | 0x34c708 | (ram, 0x990220, 4) = indirect((ram, 0x990220, 4), (const, 0x85, 4)) | (ram, 0x990220, 4) | (ram, 0x990220, 4), (const, 0x85, 4) | inferred |
| 50 | 0x34c708 | (ram, 0x990224, 4) = indirect((ram, 0x990224, 4), (const, 0x85, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4), (const, 0x85, 4) | inferred |
| 51 | 0x34c708 | (ram, 0x990228, 8) = indirect((ram, 0x990228, 8), (const, 0x85, 4)) | (ram, 0x990228, 8) | (ram, 0x990228, 8), (const, 0x85, 4) | inferred |
| 52 | 0x34c708 | (ram, 0x990230, 4) = indirect((ram, 0x990230, 4), (const, 0x85, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4), (const, 0x85, 4) | inferred |
| 53 | 0x34c708 | (unique, 0x1000009b, 8) = cast((unique, 0x10000043, 8)) | (unique, 0x1000009b, 8) | (unique, 0x10000043, 8) | inferred |
| 54 | 0x34c70c | (unique, 0x10000057, 4) = copy((ram, 0x990224, 4)) | (unique, 0x10000057, 4) | (ram, 0x990224, 4) | inferred |
| 55 | 0x34c70c | (unique, 0x1000006b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8) | inferred |
| 56 | 0x34c71c | (unique, 0xb700, 8) = int_sext((unique, 0x100000ab, 4)) | (unique, 0xb700, 8) | (unique, 0x100000ab, 4) | inferred |
| 57 | 0x34c71c | (unique, 0x22800, 8) = ptradd((ram, 0x990218, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (ram, 0x990218, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 58 | 0x34c71c | (register, 0x40d0, 4) = phi((unique, 0x1000004f, 4), (unique, 0x10000053, 4), (unique, 0x10000057, 4)) | (register, 0x40d0, 4) | (unique, 0x1000004f, 4), (unique, 0x10000053, 4), (unique, 0x100000... | inferred |
| 59 | 0x34c71c | (unique, 0x10000073, 8) = phi((unique, 0x1000005b, 8), (unique, 0x10000063, 8), (unique, 0x1000006b, 8)) | (unique, 0x10000073, 8) | (unique, 0x1000005b, 8), (unique, 0x10000063, 8), (unique, 0x100000... | inferred |
| 60 | 0x34c71c | (ram, 0x990220, 4) = phi((ram, 0x990220, 4), (ram, 0x990220, 4), (ram, 0x990220, 4)) | (ram, 0x990220, 4) | (ram, 0x990220, 4), (ram, 0x990220, 4), (ram, 0x990220, 4) | inferred |
| 61 | 0x34c71c | (ram, 0x990228, 8) = phi((ram, 0x990228, 8), (ram, 0x990228, 8), (ram, 0x990228, 8)) | (ram, 0x990228, 8) | (ram, 0x990228, 8), (ram, 0x990228, 8), (ram, 0x990228, 8) | inferred |
| 62 | 0x34c71c | (ram, 0x990230, 4) = phi((ram, 0x990230, 4), (ram, 0x990230, 4), (ram, 0x990230, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4), (ram, 0x990230, 4), (ram, 0x990230, 4) | inferred |
| 63 | 0x34c71c | (ram, 0x990218, 8) = copy((unique, 0x100000a3, 8)) | (ram, 0x990218, 8) | (unique, 0x100000a3, 8) | inferred |
| 64 | 0x34c71c | (unique, 0x100000a3, 8) = cast((unique, 0x10000073, 8)) | (unique, 0x100000a3, 8) | (unique, 0x10000073, 8) | inferred |
| 65 | 0x34c71c | (unique, 0x100000ab, 4) = cast((register, 0x40d0, 4)) | (unique, 0x100000ab, 4) | (register, 0x40d0, 4) | inferred |
| 66 | 0x34c724 | *((unique, 0x22800, 8)) = (register, 0x4000, 1) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x4000, 1) | exact |
| 67 | 0x34c724 | (ram, 0x990218, 8) = indirect((ram, 0x990218, 8), (const, 0x9a, 4)) | (ram, 0x990218, 8) | (ram, 0x990218, 8), (const, 0x9a, 4) | inferred |
| 68 | 0x34c724 | (ram, 0x990220, 4) = indirect((ram, 0x990220, 4), (const, 0x9a, 4)) | (ram, 0x990220, 4) | (ram, 0x990220, 4), (const, 0x9a, 4) | inferred |
| 69 | 0x34c724 | (ram, 0x990224, 4) = indirect((unique, 0x1000007b, 4), (const, 0x9a, 4)) | (ram, 0x990224, 4) | (unique, 0x1000007b, 4), (const, 0x9a, 4) | inferred |
| 70 | 0x34c724 | (ram, 0x990228, 8) = indirect((ram, 0x990228, 8), (const, 0x9a, 4)) | (ram, 0x990228, 8) | (ram, 0x990228, 8), (const, 0x9a, 4) | inferred |
| 71 | 0x34c724 | (ram, 0x990230, 4) = indirect((ram, 0x990230, 4), (const, 0x9a, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4), (const, 0x9a, 4) | inferred |
| 72 | 0x34c724 | (unique, 0x1000007b, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x1000007b, 4) | (unique, 0x23d00, 4) | inferred |
| 73 | 0x34c728 | (unique, 0xbc00, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 74 | 0x34c728 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 75 | 0x34c728 | (ram, 0x990218, 8) = indirect((ram, 0x990218, 8), (const, 0x9d, 4)) | (ram, 0x990218, 8) | (ram, 0x990218, 8), (const, 0x9d, 4) | inferred |
| 76 | 0x34c728 | (ram, 0x990220, 4) = indirect((ram, 0x990220, 4), (const, 0x9d, 4)) | (ram, 0x990220, 4) | (ram, 0x990220, 4), (const, 0x9d, 4) | inferred |
| 77 | 0x34c728 | (ram, 0x990224, 4) = indirect((ram, 0x990224, 4), (const, 0x9d, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4), (const, 0x9d, 4) | inferred |
| 78 | 0x34c728 | (ram, 0x990228, 8) = indirect((ram, 0x990228, 8), (const, 0x9d, 4)) | (ram, 0x990228, 8) | (ram, 0x990228, 8), (const, 0x9d, 4) | inferred |
| 79 | 0x34c728 | (ram, 0x990230, 4) = indirect((ram, 0x990230, 4), (const, 0x9d, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4), (const, 0x9d, 4) | inferred |
| 80 | 0x34c72c | (unique, 0xbc00, 8) = ptradd((unique, 0x22800, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 81 | 0x34c72c | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 82 | 0x34c72c | (ram, 0x990218, 8) = indirect((ram, 0x990218, 8), (const, 0xa0, 4)) | (ram, 0x990218, 8) | (ram, 0x990218, 8), (const, 0xa0, 4) | inferred |
| 83 | 0x34c72c | (ram, 0x990220, 4) = indirect((ram, 0x990220, 4), (const, 0xa0, 4)) | (ram, 0x990220, 4) | (ram, 0x990220, 4), (const, 0xa0, 4) | inferred |
| 84 | 0x34c72c | (ram, 0x990224, 4) = indirect((ram, 0x990224, 4), (const, 0xa0, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4), (const, 0xa0, 4) | inferred |
| 85 | 0x34c72c | (ram, 0x990228, 8) = indirect((ram, 0x990228, 8), (const, 0xa0, 4)) | (ram, 0x990228, 8) | (ram, 0x990228, 8), (const, 0xa0, 4) | inferred |
| 86 | 0x34c72c | (ram, 0x990230, 4) = indirect((ram, 0x990230, 4), (const, 0xa0, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4), (const, 0xa0, 4) | inferred |
| 87 | 0x34c744 | return  |  | (const, 0x0, 8) | inferred |
| 88 | 0x34c744 | (ram, 0x990218, 8) = copy((ram, 0x990218, 8)) | (ram, 0x990218, 8) | (ram, 0x990218, 8) | inferred |
| 89 | 0x34c744 | (ram, 0x990220, 4) = copy((ram, 0x990220, 4)) | (ram, 0x990220, 4) | (ram, 0x990220, 4) | inferred |
| 90 | 0x34c744 | (ram, 0x990224, 4) = copy((ram, 0x990224, 4)) | (ram, 0x990224, 4) | (ram, 0x990224, 4) | inferred |
| 91 | 0x34c744 | (ram, 0x990228, 8) = copy((ram, 0x990228, 8)) | (ram, 0x990228, 8) | (ram, 0x990228, 8) | inferred |
| 92 | 0x34c744 | (ram, 0x990230, 4) = copy((ram, 0x990230, 4)) | (ram, 0x990230, 4) | (ram, 0x990230, 4) | inferred |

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
    BB0["Block 0\n0x34c674\n0x34c6a4"]
    BB1["Block 1\n0x34c6a8\n0x34c6b8"]
    BB2["Block 2\n0x34c6bc\n0x34c6c8"]
    BB3["Block 3\n0x34c6cc\n0x34c6d4"]
    BB4["Block 4\n0x34c6d4\n0x34c6d4"]
    BB5["Block 5\n0x34c6d4\n0x34c6f0"]
    BB6["Block 6\n0x34c6f4\n0x34c70c"]
    BB7["Block 7\n0x34c71c\n0x34c744"]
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
| 0 | 0x34c674 | 0x34c6a4 | 0 | 2 |
| 1 | 0x34c6a8 | 0x34c6b8 | 1 | 1 |
| 2 | 0x34c6bc | 0x34c6c8 | 2 | 2 |
| 3 | 0x34c6cc | 0x34c6d4 | 1 | 2 |
| 4 | 0x34c6d4 | 0x34c6d4 | 1 | 1 |
| 5 | 0x34c6d4 | 0x34c6f0 | 2 | 2 |
| 6 | 0x34c6f4 | 0x34c70c | 1 | 1 |
| 7 | 0x34c71c | 0x34c744 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x34c674\n0x34c6a7"]
    BB1["Block 1\n0x34c6a8\n0x34c6bb"]
    BB2["Block 2\n0x34c6bc\n0x34c6cb"]
    BB3["Block 3\n0x34c6cc\n0x34c6f3"]
    BB4["Block 4\n0x34c6f4\n0x34c70f"]
    BB5["Block 5\n0x34c710\n0x34c717"]
    BB6["Block 6\n0x34c718\n0x34c71b"]
    BB7["Block 7\n0x34c71c\n0x34c747"]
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
| 0 | 0x34c674 | 0x34c6a7 | 13 |
| 1 | 0x34c6a8 | 0x34c6bb | 5 |
| 2 | 0x34c6bc | 0x34c6cb | 4 |
| 3 | 0x34c6cc | 0x34c6f3 | 10 |
| 4 | 0x34c6f4 | 0x34c70f | 7 |
| 5 | 0x34c710 | 0x34c717 | 2 |
| 6 | 0x34c718 | 0x34c71b | 1 |
| 7 | 0x34c71c | 0x34c747 | 11 |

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
| parameter | nx | typedef GLbyte char |
| parameter | ny | typedef GLbyte char |
| parameter | nz | typedef GLbyte char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x22800, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glNormal3b["emu_glNormal3b"]
    malloc_callee["malloc"]
    emu_glNormal3b -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    emu_glNormal3b -->|"call"| memcpy_callee
    free_callee["free"]
    emu_glNormal3b -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x34c6e4` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x34c700` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x34c708` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8674c0` | — | — | INDIRECTION | No | Yes |
| `0x889fa0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | emu_glNormal3b | — | WRITE | Yes | Yes |
